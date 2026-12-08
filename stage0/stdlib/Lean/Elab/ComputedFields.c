// Lean compiler output
// Module: Lean.Elab.ComputedFields
// Imports: public import Lean.Meta.Constructions.CasesOn public import Lean.Compiler.ImplementedByAttr public import Lean.Elab.PreDefinition.WF.Eqns import Lean.Compiler.ExternAttr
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Pi_instInhabited___redArg___lam__0(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Meta_mkAppOptM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Environment_findAsync_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_AsyncConstantInfo_toConstantInfo(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t l_Lean_isExtern(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_addZetaDeltaFVarId___redArg(lean_object*, lean_object*);
uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Lean_MetavarContext_getExprAssignmentCore_x3f(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_WHNF_0__Lean_Meta_whnfCore_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_occurs(lean_object*, lean_object*);
lean_object* l_Lean_Meta_unfoldDefinition_x3f(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_isInductiveCore_x3f(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_WF_eqnInfoExt;
lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_constLevels_x21(lean_object*);
lean_object* l_Lean_Expr_instantiateLevelParams(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_unfoldDefinition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_setImplementedBy(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkCasesOnName(lean_object*);
lean_object* l_Lean_addDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_getInlineAttribute_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Meta_setInlineAttribute(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_compileDecls(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
extern lean_object* l_Lean_warningAsError;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDocString(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkAppM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_updatePrefix(lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_Lean_mkCasesOn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
uint8_t l_Lean_Expr_containsFVar(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_struct_o_u8 l_Lean_Core_instMonadOptionsCoreM_checkedOptions___unboxed(lean_object*);
lean_object* l_Lean_registerTagAttribute(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t);
uint8_t l_Lean_TagAttribute_hasTag(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDeclarationRanges(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "The `[computed_field]` attribute can only be used in the with-block of an inductive"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__2_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "elaboratingComputedFields"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__2_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__2_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__3_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__2_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(43, 7, 196, 5, 246, 241, 200, 84)}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__3_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__3_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2____boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2____boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "computed_field"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__2_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(221, 37, 61, 12, 59, 99, 42, 244)}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__2_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__2_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__3_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "Marks a function as a computed field of an inductive"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__3_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__3_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__4_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__4_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__4_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__5_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__5_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__5_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__6_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "ComputedFields"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__6_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__6_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__7_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "computedFieldAttr"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__7_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__7_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__4_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__5_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value_aux_1),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__6_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(61, 233, 103, 138, 4, 51, 157, 24)}};
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value_aux_2),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__7_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 92, 222, 191, 91, 60, 99, 108)}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_computedFieldAttr;
static const lean_string_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 537, .m_capacity = 537, .m_length = 528, .m_data = "Marks a function as a computed field of an inductive.\n\nComputed fields are specified in the with-block of an inductive type declaration. They can be used\nto allow certain values to be computed only once at the time of construction and then later be\naccessed immediately.\n\nExample:\n```\ninductive NatList where\n  | nil\n  | cons : Nat → NatList → NatList\nwith\n  @[computed_field] sum : NatList → Nat\n  | .nil => 0\n  | .cons x l => x + l.sum\n  @[computed_field] length : NatList → Nat\n  | .nil => 0\n  | .cons _ l => l.length + 1\n```"};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(41) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(66) << 1) | 1)),((lean_object*)(((size_t)(102) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__1_value),((lean_object*)(((size_t)(102) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(63) << 1) | 1)),((lean_object*)(((size_t)(19) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(63) << 1) | 1)),((lean_object*)(((size_t)(36) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__3_value),((lean_object*)(((size_t)(19) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__4_value),((lean_object*)(((size_t)(36) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___boxed(lean_object*);
static const lean_string_object l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "unsafeCast"};
static const lean_object* l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__0 = (const lean_object*)&l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__0_value;
static const lean_ctor_object l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__0_value),LEAN_SCALAR_PTR_LITERAL(190, 168, 242, 108, 36, 6, 114, 127)}};
static const lean_object* l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__1 = (const lean_object*)&l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__1_value;
static lean_once_cell_t l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__2;
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkUnsafeCastTo(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkUnsafeCastTo___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__1 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__2 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__0 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "` is not a constructor"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__2 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__2_value;
static lean_once_cell_t l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.MonadEnv"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__4 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__4_value;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Lean.isCtor\?"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__5 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__5_value;
static const lean_string_object l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__6 = (const lean_object*)&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__6_value;
static lean_once_cell_t l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7;
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_isScalarField(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_isScalarField___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1___closed__0 = (const lean_object*)&l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "loose bvar in expression"};
static const lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__2 = (const lean_object*)&l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__2_value;
static const lean_string_object l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Meta.whnfEasyCases"};
static const lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__1 = (const lean_object*)&l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__1_value;
static const lean_string_object l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Meta.WHNF"};
static const lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__0 = (const lean_object*)&l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__0_value;
static lean_once_cell_t l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` is not an inductive type"};
static const lean_object* l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__0 = (const lean_object*)&l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__1;
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__0 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__0_value;
static const lean_closure_object l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__1 = (const lean_object*)&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__1_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "computed field "};
static const lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__0 = (const lean_object*)&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__0_value;
static lean_once_cell_t l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1;
static const lean_string_object l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = " does not reduce for constructor "};
static const lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__2 = (const lean_object*)&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__2_value;
static lean_once_cell_t l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__3;
static lean_once_cell_t l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4;
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "'s type must not depend on indices"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "'s type must not depend on value"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_validateComputedFields(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_validateComputedFields___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0 = (const lean_object*)&l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_impl"};
static const lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__0 = (const lean_object*)&l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__0_value;
static const lean_ctor_object l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(130, 78, 106, 49, 240, 167, 66, 80)}};
static const lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__1 = (const lean_object*)&l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkImplType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkImplType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "m"};
static const lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___closed__0 = (const lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___closed__0_value;
static const lean_ctor_object l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(165, 239, 73, 172, 230, 126, 139, 134)}};
static const lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___closed__1 = (const lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___usize(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___closed__0 = (const lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(247, 80, 99, 121, 74, 33, 203, 108)}};
static const lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___closed__1 = (const lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__3;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__4;
static lean_once_cell_t l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "` is not a definition"};
static const lean_object* l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__0 = (const lean_object*)&l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__0_value;
static lean_once_cell_t l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__1;
static const lean_string_object l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Lean.isDefn\?"};
static const lean_object* l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__2 = (const lean_object*)&l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__2_value;
static lean_once_cell_t l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_ComputedFields_overrideCasesOn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "_override"};
static const lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___closed__0 = (const lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___closed__0_value;
static const lean_ctor_object l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 29, 17, 63, 243, 44, 199, 82)}};
static const lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1 = (const lean_object*)&l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideConstructors(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideConstructors___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2___boxed__const__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields___lam__0___boxed(lean_object**);
static const lean_string_object l_Lean_Elab_ComputedFields_overrideComputedFields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields___closed__0 = (const lean_object*)&l_Lean_Elab_ComputedFields_overrideComputedFields___closed__0_value;
static const lean_ctor_object l_Lean_Elab_ComputedFields_overrideComputedFields___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_ComputedFields_overrideComputedFields___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 101, 181, 186, 114, 114, 131, 189)}};
static const lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields___closed__1 = (const lean_object*)&l_Lean_Elab_ComputedFields_overrideComputedFields___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "computed fields require at least two constructors"};
static const lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__0 = (const lean_object*)&l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__0_value;
static lean_once_cell_t l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__1;
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__0_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__1 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__1_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__2 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__2_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__3 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__3_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__4 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__4_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__5 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__5_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__6 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__6_value;
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3_spec__8___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "' must be tagged with @[computed_field]"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__4(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_setComputedFields_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_setComputedFields_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_ComputedFields_setComputedFields___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_ComputedFields_setComputedFields___closed__0 = (const lean_object*)&l_Lean_Elab_ComputedFields_setComputedFields___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_setComputedFields(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_setComputedFields___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0);
v___x_3_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_5_);
lean_ctor_set(v___x_6_, 2, v___x_5_);
lean_ctor_set(v___x_6_, 3, v___x_5_);
lean_ctor_set(v___x_6_, 4, v___x_4_);
lean_ctor_set(v___x_6_, 5, v___x_4_);
lean_ctor_set(v___x_6_, 6, v___x_4_);
lean_ctor_set(v___x_6_, 7, v___x_4_);
lean_ctor_set(v___x_6_, 8, v___x_4_);
lean_ctor_set(v___x_6_, 9, v___x_4_);
lean_ctor_set(v___x_6_, 10, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__3(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_7_ = lean_unsigned_to_nat(32u);
v___x_8_ = lean_mk_empty_array_with_capacity(v___x_7_);
v___x_9_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
return v___x_9_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__4(void){
_start:
{
size_t v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_10_ = ((size_t)5ULL);
v___x_11_ = lean_unsigned_to_nat(0u);
v___x_12_ = lean_unsigned_to_nat(32u);
v___x_13_ = lean_mk_empty_array_with_capacity(v___x_12_);
v___x_14_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__3);
v___x_15_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_15_, 0, v___x_14_);
lean_ctor_set(v___x_15_, 1, v___x_13_);
lean_ctor_set(v___x_15_, 2, v___x_11_);
lean_ctor_set(v___x_15_, 3, v___x_11_);
lean_ctor_set_usize(v___x_15_, 4, v___x_10_);
return v___x_15_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__5(void){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_16_ = lean_box(1);
v___x_17_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__4);
v___x_18_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__1);
v___x_19_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
lean_ctor_set(v___x_19_, 1, v___x_17_);
lean_ctor_set(v___x_19_, 2, v___x_16_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0(lean_object* v_msgData_20_, lean_object* v___y_21_, lean_object* v___y_22_){
_start:
{
lean_object* v___x_24_; lean_object* v_toCold_25_; lean_object* v_env_26_; lean_object* v_options_27_; uint8_t v___x_28_; lean_object* v_env_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_24_ = lean_st_ref_get(v___y_22_);
v_toCold_25_ = lean_ctor_get(v___y_21_, 0);
v_env_26_ = lean_ctor_get(v___x_24_, 0);
lean_inc_ref(v_env_26_);
lean_dec(v___x_24_);
v_options_27_ = lean_ctor_get(v_toCold_25_, 2);
v___x_28_ = 0;
v_env_29_ = l_Lean_Environment_setRecordingDeps(v_env_26_, v___x_28_);
v___x_30_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__2);
v___x_31_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__5);
lean_inc_ref(v_options_27_);
v___x_32_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_32_, 0, v_env_29_);
lean_ctor_set(v___x_32_, 1, v___x_30_);
lean_ctor_set(v___x_32_, 2, v___x_31_);
lean_ctor_set(v___x_32_, 3, v_options_27_);
v___x_33_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_33_, 0, v___x_32_);
lean_ctor_set(v___x_33_, 1, v_msgData_20_);
v___x_34_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_34_, 0, v___x_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___boxed(lean_object* v_msgData_35_, lean_object* v___y_36_, lean_object* v___y_37_, lean_object* v___y_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0(v_msgData_35_, v___y_36_, v___y_37_);
lean_dec(v___y_37_);
lean_dec_ref(v___y_36_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___redArg(lean_object* v_msg_40_, lean_object* v___y_41_, lean_object* v___y_42_){
_start:
{
lean_object* v_ref_44_; lean_object* v___x_45_; lean_object* v_a_46_; lean_object* v___x_48_; uint8_t v_isShared_49_; uint8_t v_isSharedCheck_54_; 
v_ref_44_ = lean_ctor_get(v___y_41_, 2);
v___x_45_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0(v_msg_40_, v___y_41_, v___y_42_);
v_a_46_ = lean_ctor_get(v___x_45_, 0);
v_isSharedCheck_54_ = !lean_is_exclusive(v___x_45_);
if (v_isSharedCheck_54_ == 0)
{
v___x_48_ = v___x_45_;
v_isShared_49_ = v_isSharedCheck_54_;
goto v_resetjp_47_;
}
else
{
lean_inc(v_a_46_);
lean_dec(v___x_45_);
v___x_48_ = lean_box(0);
v_isShared_49_ = v_isSharedCheck_54_;
goto v_resetjp_47_;
}
v_resetjp_47_:
{
lean_object* v___x_50_; lean_object* v___x_52_; 
lean_inc(v_ref_44_);
v___x_50_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_50_, 0, v_ref_44_);
lean_ctor_set(v___x_50_, 1, v_a_46_);
if (v_isShared_49_ == 0)
{
lean_ctor_set_tag(v___x_48_, 1);
lean_ctor_set(v___x_48_, 0, v___x_50_);
v___x_52_ = v___x_48_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_53_; 
v_reuseFailAlloc_53_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_53_, 0, v___x_50_);
v___x_52_ = v_reuseFailAlloc_53_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
return v___x_52_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___redArg___boxed(lean_object* v_msg_55_, lean_object* v___y_56_, lean_object* v___y_57_, lean_object* v___y_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___redArg(v_msg_55_, v___y_56_, v___y_57_);
lean_dec(v___y_57_);
lean_dec_ref(v___y_56_);
return v_res_59_;
}
}
static lean_object* _init_l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_61_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_62_ = l_Lean_stringToMessageData(v___x_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_(lean_object* v_x_66_, lean_object* v___y_67_, lean_object* v___y_68_){
_start:
{
lean_struct_o_u8 v___x_70_; lean_object* v_map_71_; lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_70_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions___unboxed(v___y_67_);
v_map_71_ = v___x_70_.f0;
v___x_75_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__3_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_76_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_71_, v___x_75_);
lean_dec(v_map_71_);
if (lean_obj_tag(v___x_76_) == 0)
{
goto v___jp_72_;
}
else
{
lean_object* v_val_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_86_; 
v_val_77_ = lean_ctor_get(v___x_76_, 0);
v_isSharedCheck_86_ = !lean_is_exclusive(v___x_76_);
if (v_isSharedCheck_86_ == 0)
{
v___x_79_ = v___x_76_;
v_isShared_80_ = v_isSharedCheck_86_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_val_77_);
lean_dec(v___x_76_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_86_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
if (lean_obj_tag(v_val_77_) == 1)
{
uint8_t v_v_81_; 
v_v_81_ = lean_ctor_get_uint8(v_val_77_, 0);
lean_dec_ref_known(v_val_77_, 0);
if (v_v_81_ == 0)
{
lean_del_object(v___x_79_);
goto v___jp_72_;
}
else
{
lean_object* v___x_82_; lean_object* v___x_84_; 
v___x_82_ = lean_box(0);
if (v_isShared_80_ == 0)
{
lean_ctor_set_tag(v___x_79_, 0);
lean_ctor_set(v___x_79_, 0, v___x_82_);
v___x_84_ = v___x_79_;
goto v_reusejp_83_;
}
else
{
lean_object* v_reuseFailAlloc_85_; 
v_reuseFailAlloc_85_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_85_, 0, v___x_82_);
v___x_84_ = v_reuseFailAlloc_85_;
goto v_reusejp_83_;
}
v_reusejp_83_:
{
return v___x_84_;
}
}
}
else
{
lean_del_object(v___x_79_);
lean_dec(v_val_77_);
goto v___jp_72_;
}
}
}
v___jp_72_:
{
lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_73_ = lean_obj_once(&l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_, &l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__once, _init_l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0___closed__1_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_);
v___x_74_ = l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___redArg(v___x_73_, v___y_67_, v___y_68_);
return v___x_74_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2____boxed(lean_object* v_x_87_, lean_object* v___y_88_, lean_object* v___y_89_, lean_object* v___y_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___lam__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_(v_x_87_, v___y_88_, v___y_89_);
lean_dec(v___y_89_);
lean_dec_ref(v___y_88_);
lean_dec(v_x_87_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; uint8_t v___x_111_; lean_object* v___x_112_; uint8_t v___x_113_; lean_object* v___x_114_; 
v___f_107_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__0_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_108_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__2_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_109_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__3_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_110_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_111_ = 0;
v___x_112_ = lean_box(2);
v___x_113_ = 0;
v___x_114_ = l_Lean_registerTagAttribute(v___x_108_, v___x_109_, v___f_107_, v___x_110_, v___x_111_, v___x_112_, v___x_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2____boxed(lean_object* v_a_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_();
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0(lean_object* v_00_u03b1_117_, lean_object* v_msg_118_, lean_object* v___y_119_, lean_object* v___y_120_){
_start:
{
lean_object* v___x_122_; 
v___x_122_ = l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___redArg(v_msg_118_, v___y_119_, v___y_120_);
return v___x_122_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___boxed(lean_object* v_00_u03b1_123_, lean_object* v_msg_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0(v_00_u03b1_123_, v_msg_124_, v___y_125_, v___y_126_);
lean_dec(v___y_126_);
lean_dec_ref(v___y_125_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1(){
_start:
{
lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_131_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_132_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1___closed__0));
v___x_133_ = l_Lean_addBuiltinDocString(v___x_131_, v___x_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1___boxed(lean_object* v_a_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1();
return v_res_135_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3(){
_start:
{
lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_162_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__8_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_163_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___closed__6));
v___x_164_ = l_Lean_addBuiltinDeclarationRanges(v___x_162_, v___x_163_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3___boxed(lean_object* v_a_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3();
return v_res_166_;
}
}
static lean_object* _init_l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__2(void){
_start:
{
lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_170_ = lean_box(0);
v___x_171_ = lean_unsigned_to_nat(3u);
v___x_172_ = lean_mk_empty_array_with_capacity(v___x_171_);
v___x_173_ = lean_array_push(v___x_172_, v___x_170_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkUnsafeCastTo(lean_object* v_expectedType_174_, lean_object* v_e_175_, lean_object* v_a_176_, lean_object* v_a_177_, lean_object* v_a_178_, lean_object* v_a_179_){
_start:
{
lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_181_ = ((lean_object*)(l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__1));
v___x_182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_182_, 0, v_expectedType_174_);
v___x_183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_183_, 0, v_e_175_);
v___x_184_ = lean_obj_once(&l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__2, &l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__2_once, _init_l_Lean_Elab_ComputedFields_mkUnsafeCastTo___closed__2);
v___x_185_ = lean_array_push(v___x_184_, v___x_182_);
v___x_186_ = lean_array_push(v___x_185_, v___x_183_);
v___x_187_ = l_Lean_Meta_mkAppOptM(v___x_181_, v___x_186_, v_a_176_, v_a_177_, v_a_178_, v_a_179_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkUnsafeCastTo___boxed(lean_object* v_expectedType_188_, lean_object* v_e_189_, lean_object* v_a_190_, lean_object* v_a_191_, lean_object* v_a_192_, lean_object* v_a_193_, lean_object* v_a_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_Lean_Elab_ComputedFields_mkUnsafeCastTo(v_expectedType_188_, v_e_189_, v_a_190_, v_a_191_, v_a_192_, v_a_193_);
lean_dec(v_a_193_);
lean_dec_ref(v_a_192_);
lean_dec(v_a_191_);
lean_dec_ref(v_a_190_);
return v_res_195_;
}
}
static lean_object* _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = l_instMonadEIO___redArg();
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0(lean_object* v_msg_199_, lean_object* v___y_200_, lean_object* v___y_201_){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v_toApplicative_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_236_; 
v___x_203_ = lean_obj_once(&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0, &l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0_once, _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0);
v___x_204_ = l_StateRefT_x27_instMonad___redArg(v___x_203_);
v_toApplicative_205_ = lean_ctor_get(v___x_204_, 0);
v_isSharedCheck_236_ = !lean_is_exclusive(v___x_204_);
if (v_isSharedCheck_236_ == 0)
{
lean_object* v_unused_237_; 
v_unused_237_ = lean_ctor_get(v___x_204_, 1);
lean_dec(v_unused_237_);
v___x_207_ = v___x_204_;
v_isShared_208_ = v_isSharedCheck_236_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_toApplicative_205_);
lean_dec(v___x_204_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_236_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v_toFunctor_209_; lean_object* v_toSeq_210_; lean_object* v_toSeqLeft_211_; lean_object* v_toSeqRight_212_; lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_234_; 
v_toFunctor_209_ = lean_ctor_get(v_toApplicative_205_, 0);
v_toSeq_210_ = lean_ctor_get(v_toApplicative_205_, 2);
v_toSeqLeft_211_ = lean_ctor_get(v_toApplicative_205_, 3);
v_toSeqRight_212_ = lean_ctor_get(v_toApplicative_205_, 4);
v_isSharedCheck_234_ = !lean_is_exclusive(v_toApplicative_205_);
if (v_isSharedCheck_234_ == 0)
{
lean_object* v_unused_235_; 
v_unused_235_ = lean_ctor_get(v_toApplicative_205_, 1);
lean_dec(v_unused_235_);
v___x_214_ = v_toApplicative_205_;
v_isShared_215_ = v_isSharedCheck_234_;
goto v_resetjp_213_;
}
else
{
lean_inc(v_toSeqRight_212_);
lean_inc(v_toSeqLeft_211_);
lean_inc(v_toSeq_210_);
lean_inc(v_toFunctor_209_);
lean_dec(v_toApplicative_205_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_234_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v___f_216_; lean_object* v___f_217_; lean_object* v___f_218_; lean_object* v___f_219_; lean_object* v___x_220_; lean_object* v___f_221_; lean_object* v___f_222_; lean_object* v___f_223_; lean_object* v___x_225_; 
v___f_216_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__1));
v___f_217_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__2));
lean_inc_ref(v_toFunctor_209_);
v___f_218_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_218_, 0, v_toFunctor_209_);
v___f_219_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_219_, 0, v_toFunctor_209_);
v___x_220_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_220_, 0, v___f_218_);
lean_ctor_set(v___x_220_, 1, v___f_219_);
v___f_221_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_221_, 0, v_toSeqRight_212_);
v___f_222_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_222_, 0, v_toSeqLeft_211_);
v___f_223_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_223_, 0, v_toSeq_210_);
if (v_isShared_215_ == 0)
{
lean_ctor_set(v___x_214_, 4, v___f_221_);
lean_ctor_set(v___x_214_, 3, v___f_222_);
lean_ctor_set(v___x_214_, 2, v___f_223_);
lean_ctor_set(v___x_214_, 1, v___f_216_);
lean_ctor_set(v___x_214_, 0, v___x_220_);
v___x_225_ = v___x_214_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v___x_220_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v___f_216_);
lean_ctor_set(v_reuseFailAlloc_233_, 2, v___f_223_);
lean_ctor_set(v_reuseFailAlloc_233_, 3, v___f_222_);
lean_ctor_set(v_reuseFailAlloc_233_, 4, v___f_221_);
v___x_225_ = v_reuseFailAlloc_233_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
lean_object* v___x_227_; 
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v___f_217_);
lean_ctor_set(v___x_207_, 0, v___x_225_);
v___x_227_ = v___x_207_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v___x_225_);
lean_ctor_set(v_reuseFailAlloc_232_, 1, v___f_217_);
v___x_227_ = v_reuseFailAlloc_232_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_666__overap_230_; lean_object* v___x_231_; 
v___x_228_ = lean_box(0);
v___x_229_ = l_instInhabitedOfMonad___redArg(v___x_227_, v___x_228_);
v___x_666__overap_230_ = lean_panic_fn_borrowed(v___x_229_, v_msg_199_);
lean_dec(v___x_229_);
lean_inc(v___y_201_);
lean_inc_ref(v___y_200_);
v___x_231_ = lean_apply_3(v___x_666__overap_230_, v___y_200_, v___y_201_, lean_box(0));
return v___x_231_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___boxed(lean_object* v_msg_238_, lean_object* v___y_239_, lean_object* v___y_240_, lean_object* v___y_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0(v_msg_238_, v___y_239_, v___y_240_);
lean_dec(v___y_240_);
lean_dec_ref(v___y_239_);
return v_res_242_;
}
}
static lean_object* _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_244_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__0));
v___x_245_ = l_Lean_stringToMessageData(v___x_244_);
return v___x_245_;
}
}
static lean_object* _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3(void){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_247_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__2));
v___x_248_ = l_Lean_stringToMessageData(v___x_247_);
return v___x_248_;
}
}
static lean_object* _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7(void){
_start:
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_252_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__6));
v___x_253_ = lean_unsigned_to_nat(11u);
v___x_254_ = lean_unsigned_to_nat(122u);
v___x_255_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__5));
v___x_256_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__4));
v___x_257_ = l_mkPanicMessageWithDecl(v___x_256_, v___x_255_, v___x_254_, v___x_253_, v___x_252_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0(lean_object* v_constName_258_, lean_object* v___y_259_, lean_object* v___y_260_){
_start:
{
lean_object* v___x_270_; lean_object* v_env_271_; uint8_t v___x_272_; lean_object* v___x_273_; 
v___x_270_ = lean_st_ref_get(v___y_260_);
v_env_271_ = lean_ctor_get(v___x_270_, 0);
lean_inc_ref(v_env_271_);
lean_dec(v___x_270_);
v___x_272_ = 0;
lean_inc(v_constName_258_);
v___x_273_ = l_Lean_Environment_findAsync_x3f(v_env_271_, v_constName_258_, v___x_272_);
if (lean_obj_tag(v___x_273_) == 1)
{
lean_object* v_val_274_; uint8_t v_kind_275_; 
v_val_274_ = lean_ctor_get(v___x_273_, 0);
lean_inc(v_val_274_);
lean_dec_ref_known(v___x_273_, 1);
v_kind_275_ = lean_ctor_get_uint8(v_val_274_, sizeof(void*)*3);
if (v_kind_275_ == 6)
{
lean_object* v___x_276_; 
v___x_276_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_274_);
if (lean_obj_tag(v___x_276_) == 6)
{
lean_object* v_val_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_284_; 
lean_dec(v_constName_258_);
v_val_277_ = lean_ctor_get(v___x_276_, 0);
v_isSharedCheck_284_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_284_ == 0)
{
v___x_279_ = v___x_276_;
v_isShared_280_ = v_isSharedCheck_284_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_val_277_);
lean_dec(v___x_276_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_284_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v___x_282_; 
if (v_isShared_280_ == 0)
{
lean_ctor_set_tag(v___x_279_, 0);
v___x_282_ = v___x_279_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_val_277_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
return v___x_282_;
}
}
}
else
{
lean_object* v___x_285_; lean_object* v___x_286_; 
lean_dec_ref(v___x_276_);
v___x_285_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7, &l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7);
v___x_286_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0(v___x_285_, v___y_259_, v___y_260_);
if (lean_obj_tag(v___x_286_) == 0)
{
lean_object* v_a_287_; lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_295_; 
v_a_287_ = lean_ctor_get(v___x_286_, 0);
v_isSharedCheck_295_ = !lean_is_exclusive(v___x_286_);
if (v_isSharedCheck_295_ == 0)
{
v___x_289_ = v___x_286_;
v_isShared_290_ = v_isSharedCheck_295_;
goto v_resetjp_288_;
}
else
{
lean_inc(v_a_287_);
lean_dec(v___x_286_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_295_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
if (lean_obj_tag(v_a_287_) == 0)
{
lean_del_object(v___x_289_);
goto v___jp_262_;
}
else
{
lean_object* v_val_291_; lean_object* v___x_293_; 
lean_dec(v_constName_258_);
v_val_291_ = lean_ctor_get(v_a_287_, 0);
lean_inc(v_val_291_);
lean_dec_ref_known(v_a_287_, 1);
if (v_isShared_290_ == 0)
{
lean_ctor_set(v___x_289_, 0, v_val_291_);
v___x_293_ = v___x_289_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_294_; 
v_reuseFailAlloc_294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_294_, 0, v_val_291_);
v___x_293_ = v_reuseFailAlloc_294_;
goto v_reusejp_292_;
}
v_reusejp_292_:
{
return v___x_293_;
}
}
}
}
else
{
lean_object* v_a_296_; lean_object* v___x_298_; uint8_t v_isShared_299_; uint8_t v_isSharedCheck_303_; 
lean_dec(v_constName_258_);
v_a_296_ = lean_ctor_get(v___x_286_, 0);
v_isSharedCheck_303_ = !lean_is_exclusive(v___x_286_);
if (v_isSharedCheck_303_ == 0)
{
v___x_298_ = v___x_286_;
v_isShared_299_ = v_isSharedCheck_303_;
goto v_resetjp_297_;
}
else
{
lean_inc(v_a_296_);
lean_dec(v___x_286_);
v___x_298_ = lean_box(0);
v_isShared_299_ = v_isSharedCheck_303_;
goto v_resetjp_297_;
}
v_resetjp_297_:
{
lean_object* v___x_301_; 
if (v_isShared_299_ == 0)
{
v___x_301_ = v___x_298_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_a_296_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
}
}
}
else
{
lean_dec(v_val_274_);
goto v___jp_262_;
}
}
else
{
lean_dec(v___x_273_);
goto v___jp_262_;
}
v___jp_262_:
{
lean_object* v___x_263_; uint8_t v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_263_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1, &l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1);
v___x_264_ = 0;
v___x_265_ = l_Lean_MessageData_ofConstName(v_constName_258_, v___x_264_);
v___x_266_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_263_);
lean_ctor_set(v___x_266_, 1, v___x_265_);
v___x_267_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3, &l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3);
v___x_268_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_268_, 0, v___x_266_);
lean_ctor_set(v___x_268_, 1, v___x_267_);
v___x_269_ = l_Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0___redArg(v___x_268_, v___y_259_, v___y_260_);
return v___x_269_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___boxed(lean_object* v_constName_304_, lean_object* v___y_305_, lean_object* v___y_306_, lean_object* v___y_307_){
_start:
{
lean_object* v_res_308_; 
v_res_308_ = l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0(v_constName_304_, v___y_305_, v___y_306_);
lean_dec(v___y_306_);
lean_dec_ref(v___y_305_);
return v_res_308_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_isScalarField(lean_object* v_ctor_309_, lean_object* v_a_310_, lean_object* v_a_311_){
_start:
{
lean_object* v___x_313_; 
v___x_313_ = l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0(v_ctor_309_, v_a_310_, v_a_311_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v_a_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_325_; 
v_a_314_ = lean_ctor_get(v___x_313_, 0);
v_isSharedCheck_325_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_325_ == 0)
{
v___x_316_ = v___x_313_;
v_isShared_317_ = v_isSharedCheck_325_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_a_314_);
lean_dec(v___x_313_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_325_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v_numFields_318_; lean_object* v___x_319_; uint8_t v___x_320_; lean_object* v___x_321_; lean_object* v___x_323_; 
v_numFields_318_ = lean_ctor_get(v_a_314_, 4);
lean_inc(v_numFields_318_);
lean_dec(v_a_314_);
v___x_319_ = lean_unsigned_to_nat(0u);
v___x_320_ = lean_nat_dec_eq(v_numFields_318_, v___x_319_);
lean_dec(v_numFields_318_);
v___x_321_ = lean_box(v___x_320_);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 0, v___x_321_);
v___x_323_ = v___x_316_;
goto v_reusejp_322_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v___x_321_);
v___x_323_ = v_reuseFailAlloc_324_;
goto v_reusejp_322_;
}
v_reusejp_322_:
{
return v___x_323_;
}
}
}
else
{
lean_object* v_a_326_; lean_object* v___x_328_; uint8_t v_isShared_329_; uint8_t v_isSharedCheck_333_; 
v_a_326_ = lean_ctor_get(v___x_313_, 0);
v_isSharedCheck_333_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_333_ == 0)
{
v___x_328_ = v___x_313_;
v_isShared_329_ = v_isSharedCheck_333_;
goto v_resetjp_327_;
}
else
{
lean_inc(v_a_326_);
lean_dec(v___x_313_);
v___x_328_ = lean_box(0);
v_isShared_329_ = v_isSharedCheck_333_;
goto v_resetjp_327_;
}
v_resetjp_327_:
{
lean_object* v___x_331_; 
if (v_isShared_329_ == 0)
{
v___x_331_ = v___x_328_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v_a_326_);
v___x_331_ = v_reuseFailAlloc_332_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
return v___x_331_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_isScalarField___boxed(lean_object* v_ctor_334_, lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lean_Elab_ComputedFields_isScalarField(v_ctor_334_, v_a_335_, v_a_336_);
lean_dec(v_a_336_);
lean_dec_ref(v_a_335_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1_spec__2(lean_object* v_msgData_339_, lean_object* v___y_340_, lean_object* v___y_341_, lean_object* v___y_342_, lean_object* v___y_343_){
_start:
{
lean_object* v___x_345_; lean_object* v_env_346_; uint8_t v___x_347_; lean_object* v_env_348_; lean_object* v___x_349_; lean_object* v_toCold_350_; lean_object* v_mctx_351_; lean_object* v_lctx_352_; lean_object* v_options_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_345_ = lean_st_ref_get(v___y_343_);
v_env_346_ = lean_ctor_get(v___x_345_, 0);
lean_inc_ref(v_env_346_);
lean_dec(v___x_345_);
v___x_347_ = 0;
v_env_348_ = l_Lean_Environment_setRecordingDeps(v_env_346_, v___x_347_);
v___x_349_ = lean_st_ref_get(v___y_341_);
v_toCold_350_ = lean_ctor_get(v___y_342_, 0);
v_mctx_351_ = lean_ctor_get(v___x_349_, 0);
lean_inc_ref(v_mctx_351_);
lean_dec(v___x_349_);
v_lctx_352_ = lean_ctor_get(v___y_340_, 2);
v_options_353_ = lean_ctor_get(v_toCold_350_, 2);
lean_inc_ref(v_options_353_);
lean_inc_ref(v_lctx_352_);
v___x_354_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_354_, 0, v_env_348_);
lean_ctor_set(v___x_354_, 1, v_mctx_351_);
lean_ctor_set(v___x_354_, 2, v_lctx_352_);
lean_ctor_set(v___x_354_, 3, v_options_353_);
v___x_355_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_355_, 0, v___x_354_);
lean_ctor_set(v___x_355_, 1, v_msgData_339_);
v___x_356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_356_, 0, v___x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1_spec__2___boxed(lean_object* v_msgData_357_, lean_object* v___y_358_, lean_object* v___y_359_, lean_object* v___y_360_, lean_object* v___y_361_, lean_object* v___y_362_){
_start:
{
lean_object* v_res_363_; 
v_res_363_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1_spec__2(v_msgData_357_, v___y_358_, v___y_359_, v___y_360_, v___y_361_);
lean_dec(v___y_361_);
lean_dec_ref(v___y_360_);
lean_dec(v___y_359_);
lean_dec_ref(v___y_358_);
return v_res_363_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg(lean_object* v_msg_364_, lean_object* v___y_365_, lean_object* v___y_366_, lean_object* v___y_367_, lean_object* v___y_368_){
_start:
{
lean_object* v_ref_370_; lean_object* v___x_371_; lean_object* v_a_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_380_; 
v_ref_370_ = lean_ctor_get(v___y_367_, 2);
v___x_371_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1_spec__2(v_msg_364_, v___y_365_, v___y_366_, v___y_367_, v___y_368_);
v_a_372_ = lean_ctor_get(v___x_371_, 0);
v_isSharedCheck_380_ = !lean_is_exclusive(v___x_371_);
if (v_isSharedCheck_380_ == 0)
{
v___x_374_ = v___x_371_;
v_isShared_375_ = v_isSharedCheck_380_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_a_372_);
lean_dec(v___x_371_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_380_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
lean_object* v___x_376_; lean_object* v___x_378_; 
lean_inc(v_ref_370_);
v___x_376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_376_, 0, v_ref_370_);
lean_ctor_set(v___x_376_, 1, v_a_372_);
if (v_isShared_375_ == 0)
{
lean_ctor_set_tag(v___x_374_, 1);
lean_ctor_set(v___x_374_, 0, v___x_376_);
v___x_378_ = v___x_374_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v___x_376_);
v___x_378_ = v_reuseFailAlloc_379_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
return v___x_378_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg___boxed(lean_object* v_msg_381_, lean_object* v___y_382_, lean_object* v___y_383_, lean_object* v___y_384_, lean_object* v___y_385_, lean_object* v___y_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg(v_msg_381_, v___y_382_, v___y_383_, v___y_384_, v___y_385_);
lean_dec(v___y_385_);
lean_dec_ref(v___y_384_);
lean_dec(v___y_383_);
lean_dec_ref(v___y_382_);
return v_res_387_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___redArg(lean_object* v_k_388_, lean_object* v_t_389_){
_start:
{
if (lean_obj_tag(v_t_389_) == 0)
{
lean_object* v_k_390_; lean_object* v_l_391_; lean_object* v_r_392_; uint8_t v___x_393_; 
v_k_390_ = lean_ctor_get(v_t_389_, 1);
v_l_391_ = lean_ctor_get(v_t_389_, 3);
v_r_392_ = lean_ctor_get(v_t_389_, 4);
v___x_393_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_388_, v_k_390_);
switch(v___x_393_)
{
case 0:
{
v_t_389_ = v_l_391_;
goto _start;
}
case 1:
{
uint8_t v___x_395_; 
v___x_395_ = 1;
return v___x_395_;
}
default: 
{
v_t_389_ = v_r_392_;
goto _start;
}
}
}
else
{
uint8_t v___x_397_; 
v___x_397_ = 0;
return v___x_397_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_k_398_, lean_object* v_t_399_){
_start:
{
uint8_t v_res_400_; lean_object* v_r_401_; 
v_res_400_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___redArg(v_k_398_, v_t_399_);
lean_dec(v_t_399_);
lean_dec(v_k_398_);
v_r_401_ = lean_box(v_res_400_);
return v_r_401_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1(lean_object* v_msg_403_, lean_object* v___y_404_, lean_object* v___y_405_, lean_object* v___y_406_, lean_object* v___y_407_){
_start:
{
lean_object* v___f_409_; lean_object* v___x_3951__overap_410_; lean_object* v___x_411_; 
v___f_409_ = ((lean_object*)(l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1___closed__0));
v___x_3951__overap_410_ = lean_panic_fn_borrowed(v___f_409_, v_msg_403_);
lean_inc(v___y_407_);
lean_inc_ref(v___y_406_);
lean_inc(v___y_405_);
lean_inc_ref(v___y_404_);
v___x_411_ = lean_apply_5(v___x_3951__overap_410_, v___y_404_, v___y_405_, v___y_406_, v___y_407_, lean_box(0));
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1___boxed(lean_object* v_msg_412_, lean_object* v___y_413_, lean_object* v___y_414_, lean_object* v___y_415_, lean_object* v___y_416_, lean_object* v___y_417_){
_start:
{
lean_object* v_res_418_; 
v_res_418_ = l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1(v_msg_412_, v___y_413_, v___y_414_, v___y_415_, v___y_416_);
lean_dec(v___y_416_);
lean_dec_ref(v___y_415_);
lean_dec(v___y_414_);
lean_dec_ref(v___y_413_);
return v_res_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___redArg(lean_object* v_mvarId_419_, lean_object* v___y_420_){
_start:
{
lean_object* v___x_422_; lean_object* v_mctx_423_; lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_422_ = lean_st_ref_get(v___y_420_);
v_mctx_423_ = lean_ctor_get(v___x_422_, 0);
lean_inc_ref(v_mctx_423_);
lean_dec(v___x_422_);
v___x_424_ = l_Lean_MetavarContext_getExprAssignmentCore_x3f(v_mctx_423_, v_mvarId_419_);
lean_dec_ref(v_mctx_423_);
v___x_425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_425_, 0, v___x_424_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___redArg___boxed(lean_object* v_mvarId_426_, lean_object* v___y_427_, lean_object* v___y_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___redArg(v_mvarId_426_, v___y_427_);
lean_dec(v___y_427_);
lean_dec(v_mvarId_426_);
return v_res_429_;
}
}
static lean_object* _init_l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3(void){
_start:
{
lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
v___x_433_ = ((lean_object*)(l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__2));
v___x_434_ = lean_unsigned_to_nat(22u);
v___x_435_ = lean_unsigned_to_nat(419u);
v___x_436_ = ((lean_object*)(l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__1));
v___x_437_ = ((lean_object*)(l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__0));
v___x_438_ = l_mkPanicMessageWithDecl(v___x_437_, v___x_436_, v___x_435_, v___x_434_, v___x_433_);
return v___x_438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2(lean_object* v_ctorTerm_439_, lean_object* v_e_440_, lean_object* v_a_441_, lean_object* v_a_442_, lean_object* v_a_443_, lean_object* v_a_444_){
_start:
{
switch(lean_obj_tag(v_e_440_))
{
case 0:
{
lean_object* v___x_446_; lean_object* v___x_447_; 
lean_dec_ref_known(v_e_440_, 1);
lean_dec_ref(v_ctorTerm_439_);
v___x_446_ = lean_obj_once(&l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3, &l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3_once, _init_l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3);
v___x_447_ = l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1(v___x_446_, v_a_441_, v_a_442_, v_a_443_, v_a_444_);
return v___x_447_;
}
case 1:
{
lean_object* v_fvarId_448_; lean_object* v___x_449_; 
v_fvarId_448_ = lean_ctor_get(v_e_440_, 0);
lean_inc(v_fvarId_448_);
v___x_449_ = l_Lean_FVarId_getDecl___redArg(v_fvarId_448_, v_a_441_, v_a_443_, v_a_444_);
if (lean_obj_tag(v___x_449_) == 0)
{
lean_object* v_a_450_; lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_494_; 
v_a_450_ = lean_ctor_get(v___x_449_, 0);
v_isSharedCheck_494_ = !lean_is_exclusive(v___x_449_);
if (v_isSharedCheck_494_ == 0)
{
v___x_452_ = v___x_449_;
v_isShared_453_ = v_isSharedCheck_494_;
goto v_resetjp_451_;
}
else
{
lean_inc(v_a_450_);
lean_dec(v___x_449_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_494_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
if (lean_obj_tag(v_a_450_) == 1)
{
uint8_t v_nondep_454_; 
v_nondep_454_ = lean_ctor_get_uint8(v_a_450_, sizeof(void*)*5);
if (v_nondep_454_ == 0)
{
lean_object* v_value_455_; lean_object* v___y_457_; uint8_t v_trackZetaDelta_458_; lean_object* v___y_459_; lean_object* v___y_460_; lean_object* v___y_461_; lean_object* v___y_474_; lean_object* v___y_475_; lean_object* v___y_476_; lean_object* v___y_477_; uint8_t v___x_479_; 
v_value_455_ = lean_ctor_get(v_a_450_, 4);
lean_inc_ref(v_value_455_);
v___x_479_ = l_Lean_LocalDecl_isImplementationDetail(v_a_450_);
lean_dec_ref_known(v_a_450_, 5);
if (v___x_479_ == 0)
{
lean_object* v___x_480_; uint8_t v_zetaDelta_481_; 
v___x_480_ = l_Lean_Meta_Context_config(v_a_441_);
v_zetaDelta_481_ = lean_ctor_get_uint8(v___x_480_, 16);
lean_dec_ref(v___x_480_);
if (v_zetaDelta_481_ == 0)
{
uint8_t v_trackZetaDelta_482_; lean_object* v_zetaDeltaSet_483_; uint8_t v___x_484_; 
v_trackZetaDelta_482_ = lean_ctor_get_uint8(v_a_441_, sizeof(void*)*7);
v_zetaDeltaSet_483_ = lean_ctor_get(v_a_441_, 1);
v___x_484_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___redArg(v_fvarId_448_, v_zetaDeltaSet_483_);
if (v___x_484_ == 0)
{
lean_object* v___x_486_; 
lean_dec_ref(v_value_455_);
lean_dec_ref(v_ctorTerm_439_);
if (v_isShared_453_ == 0)
{
lean_ctor_set(v___x_452_, 0, v_e_440_);
v___x_486_ = v___x_452_;
goto v_reusejp_485_;
}
else
{
lean_object* v_reuseFailAlloc_487_; 
v_reuseFailAlloc_487_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_487_, 0, v_e_440_);
v___x_486_ = v_reuseFailAlloc_487_;
goto v_reusejp_485_;
}
v_reusejp_485_:
{
return v___x_486_;
}
}
else
{
lean_inc(v_fvarId_448_);
lean_del_object(v___x_452_);
lean_dec_ref_known(v_e_440_, 1);
v___y_457_ = v_a_441_;
v_trackZetaDelta_458_ = v_trackZetaDelta_482_;
v___y_459_ = v_a_442_;
v___y_460_ = v_a_443_;
v___y_461_ = v_a_444_;
goto v___jp_456_;
}
}
else
{
lean_inc(v_fvarId_448_);
lean_del_object(v___x_452_);
lean_dec_ref_known(v_e_440_, 1);
v___y_474_ = v_a_441_;
v___y_475_ = v_a_442_;
v___y_476_ = v_a_443_;
v___y_477_ = v_a_444_;
goto v___jp_473_;
}
}
else
{
lean_inc(v_fvarId_448_);
lean_del_object(v___x_452_);
lean_dec_ref_known(v_e_440_, 1);
v___y_474_ = v_a_441_;
v___y_475_ = v_a_442_;
v___y_476_ = v_a_443_;
v___y_477_ = v_a_444_;
goto v___jp_473_;
}
v___jp_456_:
{
if (v_trackZetaDelta_458_ == 0)
{
lean_dec(v_fvarId_448_);
v_e_440_ = v_value_455_;
v_a_441_ = v___y_457_;
v_a_442_ = v___y_459_;
v_a_443_ = v___y_460_;
v_a_444_ = v___y_461_;
goto _start;
}
else
{
lean_object* v___x_463_; 
v___x_463_ = l_Lean_Meta_addZetaDeltaFVarId___redArg(v_fvarId_448_, v___y_459_);
if (lean_obj_tag(v___x_463_) == 0)
{
lean_dec_ref_known(v___x_463_, 1);
v_e_440_ = v_value_455_;
v_a_441_ = v___y_457_;
v_a_442_ = v___y_459_;
v_a_443_ = v___y_460_;
v_a_444_ = v___y_461_;
goto _start;
}
else
{
lean_object* v_a_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_472_; 
lean_dec_ref(v_value_455_);
lean_dec_ref(v_ctorTerm_439_);
v_a_465_ = lean_ctor_get(v___x_463_, 0);
v_isSharedCheck_472_ = !lean_is_exclusive(v___x_463_);
if (v_isSharedCheck_472_ == 0)
{
v___x_467_ = v___x_463_;
v_isShared_468_ = v_isSharedCheck_472_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_a_465_);
lean_dec(v___x_463_);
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
v_reuseFailAlloc_471_ = lean_alloc_ctor(1, 1, 0);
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
}
}
v___jp_473_:
{
uint8_t v_trackZetaDelta_478_; 
v_trackZetaDelta_478_ = lean_ctor_get_uint8(v___y_474_, sizeof(void*)*7);
v___y_457_ = v___y_474_;
v_trackZetaDelta_458_ = v_trackZetaDelta_478_;
v___y_459_ = v___y_475_;
v___y_460_ = v___y_476_;
v___y_461_ = v___y_477_;
goto v___jp_456_;
}
}
else
{
lean_object* v___x_489_; 
lean_dec_ref_known(v_a_450_, 5);
lean_dec_ref(v_ctorTerm_439_);
if (v_isShared_453_ == 0)
{
lean_ctor_set(v___x_452_, 0, v_e_440_);
v___x_489_ = v___x_452_;
goto v_reusejp_488_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v_e_440_);
v___x_489_ = v_reuseFailAlloc_490_;
goto v_reusejp_488_;
}
v_reusejp_488_:
{
return v___x_489_;
}
}
}
else
{
lean_object* v___x_492_; 
lean_dec(v_a_450_);
lean_dec_ref(v_ctorTerm_439_);
if (v_isShared_453_ == 0)
{
lean_ctor_set(v___x_452_, 0, v_e_440_);
v___x_492_ = v___x_452_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_e_440_);
v___x_492_ = v_reuseFailAlloc_493_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
return v___x_492_;
}
}
}
}
else
{
lean_object* v_a_495_; lean_object* v___x_497_; uint8_t v_isShared_498_; uint8_t v_isSharedCheck_502_; 
lean_dec_ref_known(v_e_440_, 1);
lean_dec_ref(v_ctorTerm_439_);
v_a_495_ = lean_ctor_get(v___x_449_, 0);
v_isSharedCheck_502_ = !lean_is_exclusive(v___x_449_);
if (v_isSharedCheck_502_ == 0)
{
v___x_497_ = v___x_449_;
v_isShared_498_ = v_isSharedCheck_502_;
goto v_resetjp_496_;
}
else
{
lean_inc(v_a_495_);
lean_dec(v___x_449_);
v___x_497_ = lean_box(0);
v_isShared_498_ = v_isSharedCheck_502_;
goto v_resetjp_496_;
}
v_resetjp_496_:
{
lean_object* v___x_500_; 
if (v_isShared_498_ == 0)
{
v___x_500_ = v___x_497_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v_a_495_);
v___x_500_ = v_reuseFailAlloc_501_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
return v___x_500_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_503_; lean_object* v___x_504_; 
v_mvarId_503_ = lean_ctor_get(v_e_440_, 0);
v___x_504_ = l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___redArg(v_mvarId_503_, v_a_442_);
if (lean_obj_tag(v___x_504_) == 0)
{
lean_object* v_a_505_; lean_object* v___x_507_; uint8_t v_isShared_508_; uint8_t v_isSharedCheck_514_; 
v_a_505_ = lean_ctor_get(v___x_504_, 0);
v_isSharedCheck_514_ = !lean_is_exclusive(v___x_504_);
if (v_isSharedCheck_514_ == 0)
{
v___x_507_ = v___x_504_;
v_isShared_508_ = v_isSharedCheck_514_;
goto v_resetjp_506_;
}
else
{
lean_inc(v_a_505_);
lean_dec(v___x_504_);
v___x_507_ = lean_box(0);
v_isShared_508_ = v_isSharedCheck_514_;
goto v_resetjp_506_;
}
v_resetjp_506_:
{
if (lean_obj_tag(v_a_505_) == 0)
{
lean_object* v___x_510_; 
lean_dec_ref(v_ctorTerm_439_);
if (v_isShared_508_ == 0)
{
lean_ctor_set(v___x_507_, 0, v_e_440_);
v___x_510_ = v___x_507_;
goto v_reusejp_509_;
}
else
{
lean_object* v_reuseFailAlloc_511_; 
v_reuseFailAlloc_511_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_511_, 0, v_e_440_);
v___x_510_ = v_reuseFailAlloc_511_;
goto v_reusejp_509_;
}
v_reusejp_509_:
{
return v___x_510_;
}
}
else
{
lean_object* v_val_512_; 
lean_del_object(v___x_507_);
lean_dec_ref_known(v_e_440_, 1);
v_val_512_ = lean_ctor_get(v_a_505_, 0);
lean_inc(v_val_512_);
lean_dec_ref_known(v_a_505_, 1);
v_e_440_ = v_val_512_;
goto _start;
}
}
}
else
{
lean_object* v_a_515_; lean_object* v___x_517_; uint8_t v_isShared_518_; uint8_t v_isSharedCheck_522_; 
lean_dec_ref_known(v_e_440_, 1);
lean_dec_ref(v_ctorTerm_439_);
v_a_515_ = lean_ctor_get(v___x_504_, 0);
v_isSharedCheck_522_ = !lean_is_exclusive(v___x_504_);
if (v_isSharedCheck_522_ == 0)
{
v___x_517_ = v___x_504_;
v_isShared_518_ = v_isSharedCheck_522_;
goto v_resetjp_516_;
}
else
{
lean_inc(v_a_515_);
lean_dec(v___x_504_);
v___x_517_ = lean_box(0);
v_isShared_518_ = v_isSharedCheck_522_;
goto v_resetjp_516_;
}
v_resetjp_516_:
{
lean_object* v___x_520_; 
if (v_isShared_518_ == 0)
{
v___x_520_ = v___x_517_;
goto v_reusejp_519_;
}
else
{
lean_object* v_reuseFailAlloc_521_; 
v_reuseFailAlloc_521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_521_, 0, v_a_515_);
v___x_520_ = v_reuseFailAlloc_521_;
goto v_reusejp_519_;
}
v_reusejp_519_:
{
return v___x_520_;
}
}
}
}
case 3:
{
lean_object* v___x_523_; 
lean_dec_ref(v_ctorTerm_439_);
v___x_523_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_523_, 0, v_e_440_);
return v___x_523_;
}
case 6:
{
lean_object* v___x_524_; 
lean_dec_ref(v_ctorTerm_439_);
v___x_524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_524_, 0, v_e_440_);
return v___x_524_;
}
case 7:
{
lean_object* v___x_525_; 
lean_dec_ref(v_ctorTerm_439_);
v___x_525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_525_, 0, v_e_440_);
return v___x_525_;
}
case 9:
{
lean_object* v___x_526_; 
lean_dec_ref(v_ctorTerm_439_);
v___x_526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_526_, 0, v_e_440_);
return v___x_526_;
}
case 10:
{
lean_object* v_expr_527_; 
v_expr_527_ = lean_ctor_get(v_e_440_, 1);
lean_inc_ref(v_expr_527_);
lean_dec_ref_known(v_e_440_, 2);
v_e_440_ = v_expr_527_;
goto _start;
}
default: 
{
lean_object* v___x_529_; 
v___x_529_ = l___private_Lean_Meta_WHNF_0__Lean_Meta_whnfCore_go(v_e_440_, v_a_441_, v_a_442_, v_a_443_, v_a_444_);
if (lean_obj_tag(v___x_529_) == 0)
{
lean_object* v_a_530_; uint8_t v___x_531_; 
v_a_530_ = lean_ctor_get(v___x_529_, 0);
lean_inc_ref(v_ctorTerm_439_);
v___x_531_ = l_Lean_Expr_occurs(v_ctorTerm_439_, v_a_530_);
if (v___x_531_ == 0)
{
lean_dec_ref(v_ctorTerm_439_);
return v___x_529_;
}
else
{
uint8_t v___x_532_; lean_object* v___x_533_; 
lean_inc_n(v_a_530_, 2);
lean_dec_ref_known(v___x_529_, 1);
v___x_532_ = 0;
v___x_533_ = l_Lean_Meta_unfoldDefinition_x3f(v_a_530_, v___x_532_, v_a_441_, v_a_442_, v_a_443_, v_a_444_);
if (lean_obj_tag(v___x_533_) == 0)
{
lean_object* v_a_534_; lean_object* v___x_536_; uint8_t v_isShared_537_; uint8_t v_isSharedCheck_543_; 
v_a_534_ = lean_ctor_get(v___x_533_, 0);
v_isSharedCheck_543_ = !lean_is_exclusive(v___x_533_);
if (v_isSharedCheck_543_ == 0)
{
v___x_536_ = v___x_533_;
v_isShared_537_ = v_isSharedCheck_543_;
goto v_resetjp_535_;
}
else
{
lean_inc(v_a_534_);
lean_dec(v___x_533_);
v___x_536_ = lean_box(0);
v_isShared_537_ = v_isSharedCheck_543_;
goto v_resetjp_535_;
}
v_resetjp_535_:
{
if (lean_obj_tag(v_a_534_) == 0)
{
lean_object* v___x_539_; 
lean_dec_ref(v_ctorTerm_439_);
if (v_isShared_537_ == 0)
{
lean_ctor_set(v___x_536_, 0, v_a_530_);
v___x_539_ = v___x_536_;
goto v_reusejp_538_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v_a_530_);
v___x_539_ = v_reuseFailAlloc_540_;
goto v_reusejp_538_;
}
v_reusejp_538_:
{
return v___x_539_;
}
}
else
{
lean_object* v_val_541_; lean_object* v___x_542_; 
lean_del_object(v___x_536_);
lean_dec(v_a_530_);
v_val_541_ = lean_ctor_get(v_a_534_, 0);
lean_inc(v_val_541_);
lean_dec_ref_known(v_a_534_, 1);
v___x_542_ = l_Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0(v_ctorTerm_439_, v_val_541_, v_a_441_, v_a_442_, v_a_443_, v_a_444_);
return v___x_542_;
}
}
}
else
{
lean_object* v_a_544_; lean_object* v___x_546_; uint8_t v_isShared_547_; uint8_t v_isSharedCheck_551_; 
lean_dec(v_a_530_);
lean_dec_ref(v_ctorTerm_439_);
v_a_544_ = lean_ctor_get(v___x_533_, 0);
v_isSharedCheck_551_ = !lean_is_exclusive(v___x_533_);
if (v_isSharedCheck_551_ == 0)
{
v___x_546_ = v___x_533_;
v_isShared_547_ = v_isSharedCheck_551_;
goto v_resetjp_545_;
}
else
{
lean_inc(v_a_544_);
lean_dec(v___x_533_);
v___x_546_ = lean_box(0);
v_isShared_547_ = v_isSharedCheck_551_;
goto v_resetjp_545_;
}
v_resetjp_545_:
{
lean_object* v___x_549_; 
if (v_isShared_547_ == 0)
{
v___x_549_ = v___x_546_;
goto v_reusejp_548_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_a_544_);
v___x_549_ = v_reuseFailAlloc_550_;
goto v_reusejp_548_;
}
v_reusejp_548_:
{
return v___x_549_;
}
}
}
}
}
else
{
lean_dec_ref(v_ctorTerm_439_);
return v___x_529_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0(lean_object* v_ctorTerm_552_, lean_object* v_e_553_, lean_object* v_a_554_, lean_object* v_a_555_, lean_object* v_a_556_, lean_object* v_a_557_){
_start:
{
switch(lean_obj_tag(v_e_553_))
{
case 0:
{
lean_object* v___x_559_; lean_object* v___x_560_; 
lean_dec_ref_known(v_e_553_, 1);
lean_dec_ref(v_ctorTerm_552_);
v___x_559_ = lean_obj_once(&l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3, &l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3_once, _init_l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___closed__3);
v___x_560_ = l_panic___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__1(v___x_559_, v_a_554_, v_a_555_, v_a_556_, v_a_557_);
return v___x_560_;
}
case 1:
{
lean_object* v_fvarId_561_; lean_object* v___x_562_; 
v_fvarId_561_ = lean_ctor_get(v_e_553_, 0);
lean_inc(v_fvarId_561_);
v___x_562_ = l_Lean_FVarId_getDecl___redArg(v_fvarId_561_, v_a_554_, v_a_556_, v_a_557_);
if (lean_obj_tag(v___x_562_) == 0)
{
lean_object* v_a_563_; lean_object* v___x_565_; uint8_t v_isShared_566_; uint8_t v_isSharedCheck_607_; 
v_a_563_ = lean_ctor_get(v___x_562_, 0);
v_isSharedCheck_607_ = !lean_is_exclusive(v___x_562_);
if (v_isSharedCheck_607_ == 0)
{
v___x_565_ = v___x_562_;
v_isShared_566_ = v_isSharedCheck_607_;
goto v_resetjp_564_;
}
else
{
lean_inc(v_a_563_);
lean_dec(v___x_562_);
v___x_565_ = lean_box(0);
v_isShared_566_ = v_isSharedCheck_607_;
goto v_resetjp_564_;
}
v_resetjp_564_:
{
if (lean_obj_tag(v_a_563_) == 1)
{
uint8_t v_nondep_567_; 
v_nondep_567_ = lean_ctor_get_uint8(v_a_563_, sizeof(void*)*5);
if (v_nondep_567_ == 0)
{
lean_object* v_value_568_; lean_object* v___y_570_; uint8_t v_trackZetaDelta_571_; lean_object* v___y_572_; lean_object* v___y_573_; lean_object* v___y_574_; lean_object* v___y_587_; lean_object* v___y_588_; lean_object* v___y_589_; lean_object* v___y_590_; uint8_t v___x_592_; 
v_value_568_ = lean_ctor_get(v_a_563_, 4);
lean_inc_ref(v_value_568_);
v___x_592_ = l_Lean_LocalDecl_isImplementationDetail(v_a_563_);
lean_dec_ref_known(v_a_563_, 5);
if (v___x_592_ == 0)
{
lean_object* v___x_593_; uint8_t v_zetaDelta_594_; 
v___x_593_ = l_Lean_Meta_Context_config(v_a_554_);
v_zetaDelta_594_ = lean_ctor_get_uint8(v___x_593_, 16);
lean_dec_ref(v___x_593_);
if (v_zetaDelta_594_ == 0)
{
uint8_t v_trackZetaDelta_595_; lean_object* v_zetaDeltaSet_596_; uint8_t v___x_597_; 
v_trackZetaDelta_595_ = lean_ctor_get_uint8(v_a_554_, sizeof(void*)*7);
v_zetaDeltaSet_596_ = lean_ctor_get(v_a_554_, 1);
v___x_597_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___redArg(v_fvarId_561_, v_zetaDeltaSet_596_);
if (v___x_597_ == 0)
{
lean_object* v___x_599_; 
lean_dec_ref(v_value_568_);
lean_dec_ref(v_ctorTerm_552_);
if (v_isShared_566_ == 0)
{
lean_ctor_set(v___x_565_, 0, v_e_553_);
v___x_599_ = v___x_565_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_e_553_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
return v___x_599_;
}
}
else
{
lean_inc(v_fvarId_561_);
lean_del_object(v___x_565_);
lean_dec_ref_known(v_e_553_, 1);
v___y_570_ = v_a_554_;
v_trackZetaDelta_571_ = v_trackZetaDelta_595_;
v___y_572_ = v_a_555_;
v___y_573_ = v_a_556_;
v___y_574_ = v_a_557_;
goto v___jp_569_;
}
}
else
{
lean_inc(v_fvarId_561_);
lean_del_object(v___x_565_);
lean_dec_ref_known(v_e_553_, 1);
v___y_587_ = v_a_554_;
v___y_588_ = v_a_555_;
v___y_589_ = v_a_556_;
v___y_590_ = v_a_557_;
goto v___jp_586_;
}
}
else
{
lean_inc(v_fvarId_561_);
lean_del_object(v___x_565_);
lean_dec_ref_known(v_e_553_, 1);
v___y_587_ = v_a_554_;
v___y_588_ = v_a_555_;
v___y_589_ = v_a_556_;
v___y_590_ = v_a_557_;
goto v___jp_586_;
}
v___jp_569_:
{
if (v_trackZetaDelta_571_ == 0)
{
lean_object* v___x_575_; 
lean_dec(v_fvarId_561_);
v___x_575_ = l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2(v_ctorTerm_552_, v_value_568_, v___y_570_, v___y_572_, v___y_573_, v___y_574_);
return v___x_575_;
}
else
{
lean_object* v___x_576_; 
v___x_576_ = l_Lean_Meta_addZetaDeltaFVarId___redArg(v_fvarId_561_, v___y_572_);
if (lean_obj_tag(v___x_576_) == 0)
{
lean_object* v___x_577_; 
lean_dec_ref_known(v___x_576_, 1);
v___x_577_ = l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2(v_ctorTerm_552_, v_value_568_, v___y_570_, v___y_572_, v___y_573_, v___y_574_);
return v___x_577_;
}
else
{
lean_object* v_a_578_; lean_object* v___x_580_; uint8_t v_isShared_581_; uint8_t v_isSharedCheck_585_; 
lean_dec_ref(v_value_568_);
lean_dec_ref(v_ctorTerm_552_);
v_a_578_ = lean_ctor_get(v___x_576_, 0);
v_isSharedCheck_585_ = !lean_is_exclusive(v___x_576_);
if (v_isSharedCheck_585_ == 0)
{
v___x_580_ = v___x_576_;
v_isShared_581_ = v_isSharedCheck_585_;
goto v_resetjp_579_;
}
else
{
lean_inc(v_a_578_);
lean_dec(v___x_576_);
v___x_580_ = lean_box(0);
v_isShared_581_ = v_isSharedCheck_585_;
goto v_resetjp_579_;
}
v_resetjp_579_:
{
lean_object* v___x_583_; 
if (v_isShared_581_ == 0)
{
v___x_583_ = v___x_580_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v_a_578_);
v___x_583_ = v_reuseFailAlloc_584_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
return v___x_583_;
}
}
}
}
}
v___jp_586_:
{
uint8_t v_trackZetaDelta_591_; 
v_trackZetaDelta_591_ = lean_ctor_get_uint8(v___y_587_, sizeof(void*)*7);
v___y_570_ = v___y_587_;
v_trackZetaDelta_571_ = v_trackZetaDelta_591_;
v___y_572_ = v___y_588_;
v___y_573_ = v___y_589_;
v___y_574_ = v___y_590_;
goto v___jp_569_;
}
}
else
{
lean_object* v___x_602_; 
lean_dec_ref_known(v_a_563_, 5);
lean_dec_ref(v_ctorTerm_552_);
if (v_isShared_566_ == 0)
{
lean_ctor_set(v___x_565_, 0, v_e_553_);
v___x_602_ = v___x_565_;
goto v_reusejp_601_;
}
else
{
lean_object* v_reuseFailAlloc_603_; 
v_reuseFailAlloc_603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_603_, 0, v_e_553_);
v___x_602_ = v_reuseFailAlloc_603_;
goto v_reusejp_601_;
}
v_reusejp_601_:
{
return v___x_602_;
}
}
}
else
{
lean_object* v___x_605_; 
lean_dec(v_a_563_);
lean_dec_ref(v_ctorTerm_552_);
if (v_isShared_566_ == 0)
{
lean_ctor_set(v___x_565_, 0, v_e_553_);
v___x_605_ = v___x_565_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v_e_553_);
v___x_605_ = v_reuseFailAlloc_606_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
return v___x_605_;
}
}
}
}
else
{
lean_object* v_a_608_; lean_object* v___x_610_; uint8_t v_isShared_611_; uint8_t v_isSharedCheck_615_; 
lean_dec_ref_known(v_e_553_, 1);
lean_dec_ref(v_ctorTerm_552_);
v_a_608_ = lean_ctor_get(v___x_562_, 0);
v_isSharedCheck_615_ = !lean_is_exclusive(v___x_562_);
if (v_isSharedCheck_615_ == 0)
{
v___x_610_ = v___x_562_;
v_isShared_611_ = v_isSharedCheck_615_;
goto v_resetjp_609_;
}
else
{
lean_inc(v_a_608_);
lean_dec(v___x_562_);
v___x_610_ = lean_box(0);
v_isShared_611_ = v_isSharedCheck_615_;
goto v_resetjp_609_;
}
v_resetjp_609_:
{
lean_object* v___x_613_; 
if (v_isShared_611_ == 0)
{
v___x_613_ = v___x_610_;
goto v_reusejp_612_;
}
else
{
lean_object* v_reuseFailAlloc_614_; 
v_reuseFailAlloc_614_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_614_, 0, v_a_608_);
v___x_613_ = v_reuseFailAlloc_614_;
goto v_reusejp_612_;
}
v_reusejp_612_:
{
return v___x_613_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_616_; lean_object* v___x_617_; 
v_mvarId_616_ = lean_ctor_get(v_e_553_, 0);
v___x_617_ = l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___redArg(v_mvarId_616_, v_a_555_);
if (lean_obj_tag(v___x_617_) == 0)
{
lean_object* v_a_618_; lean_object* v___x_620_; uint8_t v_isShared_621_; uint8_t v_isSharedCheck_627_; 
v_a_618_ = lean_ctor_get(v___x_617_, 0);
v_isSharedCheck_627_ = !lean_is_exclusive(v___x_617_);
if (v_isSharedCheck_627_ == 0)
{
v___x_620_ = v___x_617_;
v_isShared_621_ = v_isSharedCheck_627_;
goto v_resetjp_619_;
}
else
{
lean_inc(v_a_618_);
lean_dec(v___x_617_);
v___x_620_ = lean_box(0);
v_isShared_621_ = v_isSharedCheck_627_;
goto v_resetjp_619_;
}
v_resetjp_619_:
{
if (lean_obj_tag(v_a_618_) == 0)
{
lean_object* v___x_623_; 
lean_dec_ref(v_ctorTerm_552_);
if (v_isShared_621_ == 0)
{
lean_ctor_set(v___x_620_, 0, v_e_553_);
v___x_623_ = v___x_620_;
goto v_reusejp_622_;
}
else
{
lean_object* v_reuseFailAlloc_624_; 
v_reuseFailAlloc_624_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_624_, 0, v_e_553_);
v___x_623_ = v_reuseFailAlloc_624_;
goto v_reusejp_622_;
}
v_reusejp_622_:
{
return v___x_623_;
}
}
else
{
lean_object* v_val_625_; lean_object* v___x_626_; 
lean_del_object(v___x_620_);
lean_dec_ref_known(v_e_553_, 1);
v_val_625_ = lean_ctor_get(v_a_618_, 0);
lean_inc(v_val_625_);
lean_dec_ref_known(v_a_618_, 1);
v___x_626_ = l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2(v_ctorTerm_552_, v_val_625_, v_a_554_, v_a_555_, v_a_556_, v_a_557_);
return v___x_626_;
}
}
}
else
{
lean_object* v_a_628_; lean_object* v___x_630_; uint8_t v_isShared_631_; uint8_t v_isSharedCheck_635_; 
lean_dec_ref_known(v_e_553_, 1);
lean_dec_ref(v_ctorTerm_552_);
v_a_628_ = lean_ctor_get(v___x_617_, 0);
v_isSharedCheck_635_ = !lean_is_exclusive(v___x_617_);
if (v_isSharedCheck_635_ == 0)
{
v___x_630_ = v___x_617_;
v_isShared_631_ = v_isSharedCheck_635_;
goto v_resetjp_629_;
}
else
{
lean_inc(v_a_628_);
lean_dec(v___x_617_);
v___x_630_ = lean_box(0);
v_isShared_631_ = v_isSharedCheck_635_;
goto v_resetjp_629_;
}
v_resetjp_629_:
{
lean_object* v___x_633_; 
if (v_isShared_631_ == 0)
{
v___x_633_ = v___x_630_;
goto v_reusejp_632_;
}
else
{
lean_object* v_reuseFailAlloc_634_; 
v_reuseFailAlloc_634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_634_, 0, v_a_628_);
v___x_633_ = v_reuseFailAlloc_634_;
goto v_reusejp_632_;
}
v_reusejp_632_:
{
return v___x_633_;
}
}
}
}
case 3:
{
lean_object* v___x_636_; 
lean_dec_ref(v_ctorTerm_552_);
v___x_636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_636_, 0, v_e_553_);
return v___x_636_;
}
case 6:
{
lean_object* v___x_637_; 
lean_dec_ref(v_ctorTerm_552_);
v___x_637_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_637_, 0, v_e_553_);
return v___x_637_;
}
case 7:
{
lean_object* v___x_638_; 
lean_dec_ref(v_ctorTerm_552_);
v___x_638_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_638_, 0, v_e_553_);
return v___x_638_;
}
case 9:
{
lean_object* v___x_639_; 
lean_dec_ref(v_ctorTerm_552_);
v___x_639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_639_, 0, v_e_553_);
return v___x_639_;
}
case 10:
{
lean_object* v_expr_640_; lean_object* v___x_641_; 
v_expr_640_ = lean_ctor_get(v_e_553_, 1);
lean_inc_ref(v_expr_640_);
lean_dec_ref_known(v_e_553_, 2);
v___x_641_ = l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2(v_ctorTerm_552_, v_expr_640_, v_a_554_, v_a_555_, v_a_556_, v_a_557_);
return v___x_641_;
}
default: 
{
lean_object* v___x_642_; 
v___x_642_ = l___private_Lean_Meta_WHNF_0__Lean_Meta_whnfCore_go(v_e_553_, v_a_554_, v_a_555_, v_a_556_, v_a_557_);
if (lean_obj_tag(v___x_642_) == 0)
{
lean_object* v_a_643_; uint8_t v___x_644_; 
v_a_643_ = lean_ctor_get(v___x_642_, 0);
lean_inc_ref(v_ctorTerm_552_);
v___x_644_ = l_Lean_Expr_occurs(v_ctorTerm_552_, v_a_643_);
if (v___x_644_ == 0)
{
lean_dec_ref(v_ctorTerm_552_);
return v___x_642_;
}
else
{
uint8_t v___x_645_; lean_object* v___x_646_; 
lean_inc_n(v_a_643_, 2);
lean_dec_ref_known(v___x_642_, 1);
v___x_645_ = 0;
v___x_646_ = l_Lean_Meta_unfoldDefinition_x3f(v_a_643_, v___x_645_, v_a_554_, v_a_555_, v_a_556_, v_a_557_);
if (lean_obj_tag(v___x_646_) == 0)
{
lean_object* v_a_647_; lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_656_; 
v_a_647_ = lean_ctor_get(v___x_646_, 0);
v_isSharedCheck_656_ = !lean_is_exclusive(v___x_646_);
if (v_isSharedCheck_656_ == 0)
{
v___x_649_ = v___x_646_;
v_isShared_650_ = v_isSharedCheck_656_;
goto v_resetjp_648_;
}
else
{
lean_inc(v_a_647_);
lean_dec(v___x_646_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_656_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
if (lean_obj_tag(v_a_647_) == 0)
{
lean_object* v___x_652_; 
lean_dec_ref(v_ctorTerm_552_);
if (v_isShared_650_ == 0)
{
lean_ctor_set(v___x_649_, 0, v_a_643_);
v___x_652_ = v___x_649_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v_a_643_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
else
{
lean_object* v_val_654_; lean_object* v___x_655_; 
lean_del_object(v___x_649_);
lean_dec(v_a_643_);
v_val_654_ = lean_ctor_get(v_a_647_, 0);
lean_inc(v_val_654_);
lean_dec_ref_known(v_a_647_, 1);
v___x_655_ = l_Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0(v_ctorTerm_552_, v_val_654_, v_a_554_, v_a_555_, v_a_556_, v_a_557_);
return v___x_655_;
}
}
}
else
{
lean_object* v_a_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_664_; 
lean_dec(v_a_643_);
lean_dec_ref(v_ctorTerm_552_);
v_a_657_ = lean_ctor_get(v___x_646_, 0);
v_isSharedCheck_664_ = !lean_is_exclusive(v___x_646_);
if (v_isSharedCheck_664_ == 0)
{
v___x_659_ = v___x_646_;
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_a_657_);
lean_dec(v___x_646_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_664_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___x_662_; 
if (v_isShared_660_ == 0)
{
v___x_662_ = v___x_659_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v_a_657_);
v___x_662_ = v_reuseFailAlloc_663_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
return v___x_662_;
}
}
}
}
}
else
{
lean_dec_ref(v_ctorTerm_552_);
return v___x_642_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0(lean_object* v_ctorTerm_665_, lean_object* v_e_666_, lean_object* v_a_667_, lean_object* v_a_668_, lean_object* v_a_669_, lean_object* v_a_670_){
_start:
{
lean_object* v___x_672_; 
v___x_672_ = l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0(v_ctorTerm_665_, v_e_666_, v_a_667_, v_a_668_, v_a_669_, v_a_670_);
return v___x_672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0___boxed(lean_object* v_ctorTerm_673_, lean_object* v_e_674_, lean_object* v_a_675_, lean_object* v_a_676_, lean_object* v_a_677_, lean_object* v_a_678_, lean_object* v_a_679_){
_start:
{
lean_object* v_res_680_; 
v_res_680_ = l_Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0(v_ctorTerm_673_, v_e_674_, v_a_675_, v_a_676_, v_a_677_, v_a_678_);
lean_dec(v_a_678_);
lean_dec_ref(v_a_677_);
lean_dec(v_a_676_);
lean_dec_ref(v_a_675_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2___boxed(lean_object* v_ctorTerm_681_, lean_object* v_e_682_, lean_object* v_a_683_, lean_object* v_a_684_, lean_object* v_a_685_, lean_object* v_a_686_, lean_object* v_a_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__2(v_ctorTerm_681_, v_e_682_, v_a_683_, v_a_684_, v_a_685_, v_a_686_);
lean_dec(v_a_686_);
lean_dec_ref(v_a_685_);
lean_dec(v_a_684_);
lean_dec_ref(v_a_683_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0___boxed(lean_object* v_ctorTerm_689_, lean_object* v_e_690_, lean_object* v_a_691_, lean_object* v_a_692_, lean_object* v_a_693_, lean_object* v_a_694_, lean_object* v_a_695_){
_start:
{
lean_object* v_res_696_; 
v_res_696_ = l_Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0(v_ctorTerm_689_, v_e_690_, v_a_691_, v_a_692_, v_a_693_, v_a_694_);
lean_dec(v_a_694_);
lean_dec_ref(v_a_693_);
lean_dec(v_a_692_);
lean_dec_ref(v_a_691_);
return v_res_696_;
}
}
static lean_object* _init_l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__1(void){
_start:
{
lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_698_ = ((lean_object*)(l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__0));
v___x_699_ = l_Lean_stringToMessageData(v___x_698_);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3(lean_object* v_constName_700_, lean_object* v___y_701_, lean_object* v___y_702_, lean_object* v___y_703_, lean_object* v___y_704_){
_start:
{
lean_object* v___x_706_; lean_object* v_env_707_; lean_object* v___x_708_; 
v___x_706_ = lean_st_ref_get(v___y_704_);
v_env_707_ = lean_ctor_get(v___x_706_, 0);
lean_inc_ref(v_env_707_);
lean_dec(v___x_706_);
lean_inc(v_constName_700_);
v___x_708_ = l_Lean_isInductiveCore_x3f(v_env_707_, v_constName_700_);
if (lean_obj_tag(v___x_708_) == 0)
{
lean_object* v___x_709_; uint8_t v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_709_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1, &l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1);
v___x_710_ = 0;
v___x_711_ = l_Lean_MessageData_ofConstName(v_constName_700_, v___x_710_);
v___x_712_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_712_, 0, v___x_709_);
lean_ctor_set(v___x_712_, 1, v___x_711_);
v___x_713_ = lean_obj_once(&l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__1, &l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__1_once, _init_l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___closed__1);
v___x_714_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_714_, 0, v___x_712_);
lean_ctor_set(v___x_714_, 1, v___x_713_);
v___x_715_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg(v___x_714_, v___y_701_, v___y_702_, v___y_703_, v___y_704_);
return v___x_715_;
}
else
{
lean_object* v_val_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_723_; 
lean_dec(v_constName_700_);
v_val_716_ = lean_ctor_get(v___x_708_, 0);
v_isSharedCheck_723_ = !lean_is_exclusive(v___x_708_);
if (v_isSharedCheck_723_ == 0)
{
v___x_718_ = v___x_708_;
v_isShared_719_ = v_isSharedCheck_723_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_val_716_);
lean_dec(v___x_708_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_723_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_721_; 
if (v_isShared_719_ == 0)
{
lean_ctor_set_tag(v___x_718_, 0);
v___x_721_ = v___x_718_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v_val_716_);
v___x_721_ = v_reuseFailAlloc_722_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
return v___x_721_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3___boxed(lean_object* v_constName_724_, lean_object* v___y_725_, lean_object* v___y_726_, lean_object* v___y_727_, lean_object* v___y_728_, lean_object* v___y_729_){
_start:
{
lean_object* v_res_730_; 
v_res_730_ = l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3(v_constName_724_, v___y_725_, v___y_726_, v___y_727_, v___y_728_);
lean_dec(v___y_728_);
lean_dec_ref(v___y_727_);
lean_dec(v___y_726_);
lean_dec_ref(v___y_725_);
return v_res_730_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4(lean_object* v_msg_733_, lean_object* v___y_734_, lean_object* v___y_735_, lean_object* v___y_736_, lean_object* v___y_737_){
_start:
{
lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v_toApplicative_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_802_; 
v___x_739_ = lean_obj_once(&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0, &l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0_once, _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0);
v___x_740_ = l_StateRefT_x27_instMonad___redArg(v___x_739_);
v_toApplicative_741_ = lean_ctor_get(v___x_740_, 0);
v_isSharedCheck_802_ = !lean_is_exclusive(v___x_740_);
if (v_isSharedCheck_802_ == 0)
{
lean_object* v_unused_803_; 
v_unused_803_ = lean_ctor_get(v___x_740_, 1);
lean_dec(v_unused_803_);
v___x_743_ = v___x_740_;
v_isShared_744_ = v_isSharedCheck_802_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_toApplicative_741_);
lean_dec(v___x_740_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_802_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v_toFunctor_745_; lean_object* v_toSeq_746_; lean_object* v_toSeqLeft_747_; lean_object* v_toSeqRight_748_; lean_object* v___x_750_; uint8_t v_isShared_751_; uint8_t v_isSharedCheck_800_; 
v_toFunctor_745_ = lean_ctor_get(v_toApplicative_741_, 0);
v_toSeq_746_ = lean_ctor_get(v_toApplicative_741_, 2);
v_toSeqLeft_747_ = lean_ctor_get(v_toApplicative_741_, 3);
v_toSeqRight_748_ = lean_ctor_get(v_toApplicative_741_, 4);
v_isSharedCheck_800_ = !lean_is_exclusive(v_toApplicative_741_);
if (v_isSharedCheck_800_ == 0)
{
lean_object* v_unused_801_; 
v_unused_801_ = lean_ctor_get(v_toApplicative_741_, 1);
lean_dec(v_unused_801_);
v___x_750_ = v_toApplicative_741_;
v_isShared_751_ = v_isSharedCheck_800_;
goto v_resetjp_749_;
}
else
{
lean_inc(v_toSeqRight_748_);
lean_inc(v_toSeqLeft_747_);
lean_inc(v_toSeq_746_);
lean_inc(v_toFunctor_745_);
lean_dec(v_toApplicative_741_);
v___x_750_ = lean_box(0);
v_isShared_751_ = v_isSharedCheck_800_;
goto v_resetjp_749_;
}
v_resetjp_749_:
{
lean_object* v___f_752_; lean_object* v___f_753_; lean_object* v___f_754_; lean_object* v___f_755_; lean_object* v___x_756_; lean_object* v___f_757_; lean_object* v___f_758_; lean_object* v___f_759_; lean_object* v___x_761_; 
v___f_752_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__1));
v___f_753_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__2));
lean_inc_ref(v_toFunctor_745_);
v___f_754_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_754_, 0, v_toFunctor_745_);
v___f_755_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_755_, 0, v_toFunctor_745_);
v___x_756_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_756_, 0, v___f_754_);
lean_ctor_set(v___x_756_, 1, v___f_755_);
v___f_757_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_757_, 0, v_toSeqRight_748_);
v___f_758_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_758_, 0, v_toSeqLeft_747_);
v___f_759_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_759_, 0, v_toSeq_746_);
if (v_isShared_751_ == 0)
{
lean_ctor_set(v___x_750_, 4, v___f_757_);
lean_ctor_set(v___x_750_, 3, v___f_758_);
lean_ctor_set(v___x_750_, 2, v___f_759_);
lean_ctor_set(v___x_750_, 1, v___f_752_);
lean_ctor_set(v___x_750_, 0, v___x_756_);
v___x_761_ = v___x_750_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v___x_756_);
lean_ctor_set(v_reuseFailAlloc_799_, 1, v___f_752_);
lean_ctor_set(v_reuseFailAlloc_799_, 2, v___f_759_);
lean_ctor_set(v_reuseFailAlloc_799_, 3, v___f_758_);
lean_ctor_set(v_reuseFailAlloc_799_, 4, v___f_757_);
v___x_761_ = v_reuseFailAlloc_799_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
lean_object* v___x_763_; 
if (v_isShared_744_ == 0)
{
lean_ctor_set(v___x_743_, 1, v___f_753_);
lean_ctor_set(v___x_743_, 0, v___x_761_);
v___x_763_ = v___x_743_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v___x_761_);
lean_ctor_set(v_reuseFailAlloc_798_, 1, v___f_753_);
v___x_763_ = v_reuseFailAlloc_798_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
lean_object* v___x_764_; lean_object* v_toApplicative_765_; lean_object* v___x_767_; uint8_t v_isShared_768_; uint8_t v_isSharedCheck_796_; 
v___x_764_ = l_StateRefT_x27_instMonad___redArg(v___x_763_);
v_toApplicative_765_ = lean_ctor_get(v___x_764_, 0);
v_isSharedCheck_796_ = !lean_is_exclusive(v___x_764_);
if (v_isSharedCheck_796_ == 0)
{
lean_object* v_unused_797_; 
v_unused_797_ = lean_ctor_get(v___x_764_, 1);
lean_dec(v_unused_797_);
v___x_767_ = v___x_764_;
v_isShared_768_ = v_isSharedCheck_796_;
goto v_resetjp_766_;
}
else
{
lean_inc(v_toApplicative_765_);
lean_dec(v___x_764_);
v___x_767_ = lean_box(0);
v_isShared_768_ = v_isSharedCheck_796_;
goto v_resetjp_766_;
}
v_resetjp_766_:
{
lean_object* v_toFunctor_769_; lean_object* v_toSeq_770_; lean_object* v_toSeqLeft_771_; lean_object* v_toSeqRight_772_; lean_object* v___x_774_; uint8_t v_isShared_775_; uint8_t v_isSharedCheck_794_; 
v_toFunctor_769_ = lean_ctor_get(v_toApplicative_765_, 0);
v_toSeq_770_ = lean_ctor_get(v_toApplicative_765_, 2);
v_toSeqLeft_771_ = lean_ctor_get(v_toApplicative_765_, 3);
v_toSeqRight_772_ = lean_ctor_get(v_toApplicative_765_, 4);
v_isSharedCheck_794_ = !lean_is_exclusive(v_toApplicative_765_);
if (v_isSharedCheck_794_ == 0)
{
lean_object* v_unused_795_; 
v_unused_795_ = lean_ctor_get(v_toApplicative_765_, 1);
lean_dec(v_unused_795_);
v___x_774_ = v_toApplicative_765_;
v_isShared_775_ = v_isSharedCheck_794_;
goto v_resetjp_773_;
}
else
{
lean_inc(v_toSeqRight_772_);
lean_inc(v_toSeqLeft_771_);
lean_inc(v_toSeq_770_);
lean_inc(v_toFunctor_769_);
lean_dec(v_toApplicative_765_);
v___x_774_ = lean_box(0);
v_isShared_775_ = v_isSharedCheck_794_;
goto v_resetjp_773_;
}
v_resetjp_773_:
{
lean_object* v___f_776_; lean_object* v___f_777_; lean_object* v___f_778_; lean_object* v___f_779_; lean_object* v___x_780_; lean_object* v___f_781_; lean_object* v___f_782_; lean_object* v___f_783_; lean_object* v___x_785_; 
v___f_776_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__0));
v___f_777_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__1));
lean_inc_ref(v_toFunctor_769_);
v___f_778_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_778_, 0, v_toFunctor_769_);
v___f_779_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_779_, 0, v_toFunctor_769_);
v___x_780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_780_, 0, v___f_778_);
lean_ctor_set(v___x_780_, 1, v___f_779_);
v___f_781_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_781_, 0, v_toSeqRight_772_);
v___f_782_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_782_, 0, v_toSeqLeft_771_);
v___f_783_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_783_, 0, v_toSeq_770_);
if (v_isShared_775_ == 0)
{
lean_ctor_set(v___x_774_, 4, v___f_781_);
lean_ctor_set(v___x_774_, 3, v___f_782_);
lean_ctor_set(v___x_774_, 2, v___f_783_);
lean_ctor_set(v___x_774_, 1, v___f_776_);
lean_ctor_set(v___x_774_, 0, v___x_780_);
v___x_785_ = v___x_774_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_793_; 
v_reuseFailAlloc_793_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_793_, 0, v___x_780_);
lean_ctor_set(v_reuseFailAlloc_793_, 1, v___f_776_);
lean_ctor_set(v_reuseFailAlloc_793_, 2, v___f_783_);
lean_ctor_set(v_reuseFailAlloc_793_, 3, v___f_782_);
lean_ctor_set(v_reuseFailAlloc_793_, 4, v___f_781_);
v___x_785_ = v_reuseFailAlloc_793_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
lean_object* v___x_787_; 
if (v_isShared_768_ == 0)
{
lean_ctor_set(v___x_767_, 1, v___f_777_);
lean_ctor_set(v___x_767_, 0, v___x_785_);
v___x_787_ = v___x_767_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v___x_785_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v___f_777_);
v___x_787_ = v_reuseFailAlloc_792_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_3941__overap_790_; lean_object* v___x_791_; 
v___x_788_ = lean_box(0);
v___x_789_ = l_instInhabitedOfMonad___redArg(v___x_787_, v___x_788_);
v___x_3941__overap_790_ = lean_panic_fn_borrowed(v___x_789_, v_msg_733_);
lean_dec(v___x_789_);
lean_inc(v___y_737_);
lean_inc_ref(v___y_736_);
lean_inc(v___y_735_);
lean_inc_ref(v___y_734_);
v___x_791_ = lean_apply_5(v___x_3941__overap_790_, v___y_734_, v___y_735_, v___y_736_, v___y_737_, lean_box(0));
return v___x_791_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___boxed(lean_object* v_msg_804_, lean_object* v___y_805_, lean_object* v___y_806_, lean_object* v___y_807_, lean_object* v___y_808_, lean_object* v___y_809_){
_start:
{
lean_object* v_res_810_; 
v_res_810_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4(v_msg_804_, v___y_805_, v___y_806_, v___y_807_, v___y_808_);
lean_dec(v___y_808_);
lean_dec_ref(v___y_807_);
lean_dec(v___y_806_);
lean_dec_ref(v___y_805_);
return v_res_810_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2(lean_object* v_constName_811_, lean_object* v___y_812_, lean_object* v___y_813_, lean_object* v___y_814_, lean_object* v___y_815_){
_start:
{
lean_object* v___x_825_; lean_object* v_env_826_; uint8_t v___x_827_; lean_object* v___x_828_; 
v___x_825_ = lean_st_ref_get(v___y_815_);
v_env_826_ = lean_ctor_get(v___x_825_, 0);
lean_inc_ref(v_env_826_);
lean_dec(v___x_825_);
v___x_827_ = 0;
lean_inc(v_constName_811_);
v___x_828_ = l_Lean_Environment_findAsync_x3f(v_env_826_, v_constName_811_, v___x_827_);
if (lean_obj_tag(v___x_828_) == 1)
{
lean_object* v_val_829_; uint8_t v_kind_830_; 
v_val_829_ = lean_ctor_get(v___x_828_, 0);
lean_inc(v_val_829_);
lean_dec_ref_known(v___x_828_, 1);
v_kind_830_ = lean_ctor_get_uint8(v_val_829_, sizeof(void*)*3);
if (v_kind_830_ == 6)
{
lean_object* v___x_831_; 
v___x_831_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_829_);
if (lean_obj_tag(v___x_831_) == 6)
{
lean_object* v_val_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_839_; 
lean_dec(v_constName_811_);
v_val_832_ = lean_ctor_get(v___x_831_, 0);
v_isSharedCheck_839_ = !lean_is_exclusive(v___x_831_);
if (v_isSharedCheck_839_ == 0)
{
v___x_834_ = v___x_831_;
v_isShared_835_ = v_isSharedCheck_839_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_val_832_);
lean_dec(v___x_831_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_839_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_837_; 
if (v_isShared_835_ == 0)
{
lean_ctor_set_tag(v___x_834_, 0);
v___x_837_ = v___x_834_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_val_832_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
return v___x_837_;
}
}
}
else
{
lean_object* v___x_840_; lean_object* v___x_841_; 
lean_dec_ref(v___x_831_);
v___x_840_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7, &l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__7);
v___x_841_ = l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4(v___x_840_, v___y_812_, v___y_813_, v___y_814_, v___y_815_);
if (lean_obj_tag(v___x_841_) == 0)
{
lean_object* v_a_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_850_; 
v_a_842_ = lean_ctor_get(v___x_841_, 0);
v_isSharedCheck_850_ = !lean_is_exclusive(v___x_841_);
if (v_isSharedCheck_850_ == 0)
{
v___x_844_ = v___x_841_;
v_isShared_845_ = v_isSharedCheck_850_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_a_842_);
lean_dec(v___x_841_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_850_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
if (lean_obj_tag(v_a_842_) == 0)
{
lean_del_object(v___x_844_);
goto v___jp_817_;
}
else
{
lean_object* v_val_846_; lean_object* v___x_848_; 
lean_dec(v_constName_811_);
v_val_846_ = lean_ctor_get(v_a_842_, 0);
lean_inc(v_val_846_);
lean_dec_ref_known(v_a_842_, 1);
if (v_isShared_845_ == 0)
{
lean_ctor_set(v___x_844_, 0, v_val_846_);
v___x_848_ = v___x_844_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_849_; 
v_reuseFailAlloc_849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_849_, 0, v_val_846_);
v___x_848_ = v_reuseFailAlloc_849_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
return v___x_848_;
}
}
}
}
else
{
lean_object* v_a_851_; lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_858_; 
lean_dec(v_constName_811_);
v_a_851_ = lean_ctor_get(v___x_841_, 0);
v_isSharedCheck_858_ = !lean_is_exclusive(v___x_841_);
if (v_isSharedCheck_858_ == 0)
{
v___x_853_ = v___x_841_;
v_isShared_854_ = v_isSharedCheck_858_;
goto v_resetjp_852_;
}
else
{
lean_inc(v_a_851_);
lean_dec(v___x_841_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_858_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v___x_856_; 
if (v_isShared_854_ == 0)
{
v___x_856_ = v___x_853_;
goto v_reusejp_855_;
}
else
{
lean_object* v_reuseFailAlloc_857_; 
v_reuseFailAlloc_857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_857_, 0, v_a_851_);
v___x_856_ = v_reuseFailAlloc_857_;
goto v_reusejp_855_;
}
v_reusejp_855_:
{
return v___x_856_;
}
}
}
}
}
else
{
lean_dec(v_val_829_);
goto v___jp_817_;
}
}
else
{
lean_dec(v___x_828_);
goto v___jp_817_;
}
v___jp_817_:
{
lean_object* v___x_818_; uint8_t v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_818_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1, &l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1);
v___x_819_ = 0;
v___x_820_ = l_Lean_MessageData_ofConstName(v_constName_811_, v___x_819_);
v___x_821_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_821_, 0, v___x_818_);
lean_ctor_set(v___x_821_, 1, v___x_820_);
v___x_822_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3, &l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__3);
v___x_823_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_823_, 0, v___x_821_);
lean_ctor_set(v___x_823_, 1, v___x_822_);
v___x_824_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg(v___x_823_, v___y_812_, v___y_813_, v___y_814_, v___y_815_);
return v___x_824_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2___boxed(lean_object* v_constName_859_, lean_object* v___y_860_, lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_){
_start:
{
lean_object* v_res_865_; 
v_res_865_ = l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2(v_constName_859_, v___y_860_, v___y_861_, v___y_862_, v___y_863_);
lean_dec(v___y_863_);
lean_dec_ref(v___y_862_);
lean_dec(v___y_861_);
lean_dec_ref(v___y_860_);
return v_res_865_;
}
}
static lean_object* _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1(void){
_start:
{
lean_object* v___x_867_; lean_object* v___x_868_; 
v___x_867_ = ((lean_object*)(l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__0));
v___x_868_ = l_Lean_stringToMessageData(v___x_867_);
return v___x_868_;
}
}
static lean_object* _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__3(void){
_start:
{
lean_object* v___x_870_; lean_object* v___x_871_; 
v___x_870_ = ((lean_object*)(l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__2));
v___x_871_ = l_Lean_stringToMessageData(v___x_870_);
return v___x_871_;
}
}
static lean_object* _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4(void){
_start:
{
lean_object* v___x_872_; lean_object* v_dummy_873_; 
v___x_872_ = lean_box(0);
v_dummy_873_ = l_Lean_Expr_sort___override(v___x_872_);
return v_dummy_873_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue(lean_object* v_computedField_874_, lean_object* v_ctorTerm_875_, lean_object* v_a_876_, lean_object* v_a_877_, lean_object* v_a_878_, lean_object* v_a_879_){
_start:
{
lean_object* v___x_881_; lean_object* v_ctorName_882_; lean_object* v_val_884_; lean_object* v___y_885_; lean_object* v___y_886_; lean_object* v___y_887_; lean_object* v___y_888_; lean_object* v___x_900_; 
v___x_881_ = l_Lean_Expr_getAppFn(v_ctorTerm_875_);
v_ctorName_882_ = l_Lean_Expr_constName_x21(v___x_881_);
lean_dec_ref(v___x_881_);
lean_inc(v_ctorName_882_);
v___x_900_ = l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2(v_ctorName_882_, v_a_876_, v_a_877_, v_a_878_, v_a_879_);
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v_a_901_; lean_object* v_induct_902_; lean_object* v___x_903_; 
v_a_901_ = lean_ctor_get(v___x_900_, 0);
lean_inc(v_a_901_);
lean_dec_ref_known(v___x_900_, 1);
v_induct_902_ = lean_ctor_get(v_a_901_, 1);
lean_inc(v_induct_902_);
lean_dec(v_a_901_);
v___x_903_ = l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3(v_induct_902_, v_a_876_, v_a_877_, v_a_878_, v_a_879_);
if (lean_obj_tag(v___x_903_) == 0)
{
lean_object* v_a_904_; lean_object* v_numParams_905_; lean_object* v_numIndices_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; 
v_a_904_ = lean_ctor_get(v___x_903_, 0);
lean_inc(v_a_904_);
lean_dec_ref_known(v___x_903_, 1);
v_numParams_905_ = lean_ctor_get(v_a_904_, 1);
lean_inc(v_numParams_905_);
v_numIndices_906_ = lean_ctor_get(v_a_904_, 2);
lean_inc(v_numIndices_906_);
lean_dec(v_a_904_);
v___x_907_ = lean_nat_add(v_numParams_905_, v_numIndices_906_);
lean_dec(v_numIndices_906_);
lean_dec(v_numParams_905_);
v___x_908_ = lean_box(0);
v___x_909_ = lean_mk_array(v___x_907_, v___x_908_);
lean_inc_ref(v_ctorTerm_875_);
v___x_910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_910_, 0, v_ctorTerm_875_);
v___x_911_ = lean_unsigned_to_nat(1u);
v___x_912_ = lean_mk_empty_array_with_capacity(v___x_911_);
v___x_913_ = lean_array_push(v___x_912_, v___x_910_);
v___x_914_ = l_Array_append___redArg(v___x_909_, v___x_913_);
lean_dec_ref(v___x_913_);
lean_inc(v_computedField_874_);
v___x_915_ = l_Lean_Meta_mkAppOptM(v_computedField_874_, v___x_914_, v_a_876_, v_a_877_, v_a_878_, v_a_879_);
if (lean_obj_tag(v___x_915_) == 0)
{
lean_object* v_a_916_; lean_object* v___x_917_; lean_object* v_env_918_; lean_object* v___x_919_; lean_object* v_toEnvExtension_920_; lean_object* v_asyncMode_921_; uint8_t v___x_922_; lean_object* v___x_923_; 
v_a_916_ = lean_ctor_get(v___x_915_, 0);
lean_inc(v_a_916_);
lean_dec_ref_known(v___x_915_, 1);
v___x_917_ = lean_st_ref_get(v_a_879_);
v_env_918_ = lean_ctor_get(v___x_917_, 0);
lean_inc_ref(v_env_918_);
lean_dec(v___x_917_);
v___x_919_ = l_Lean_Elab_WF_eqnInfoExt;
v_toEnvExtension_920_ = lean_ctor_get(v___x_919_, 0);
v_asyncMode_921_ = lean_ctor_get(v_toEnvExtension_920_, 2);
v___x_922_ = 0;
lean_inc(v_computedField_874_);
v___x_923_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_919_, v_env_918_, v_computedField_874_, v_asyncMode_921_, v___x_922_);
if (lean_obj_tag(v___x_923_) == 1)
{
lean_object* v_val_924_; lean_object* v_levelParams_925_; lean_object* v_value_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v_dummy_930_; lean_object* v_nargs_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; 
v_val_924_ = lean_ctor_get(v___x_923_, 0);
lean_inc(v_val_924_);
lean_dec_ref_known(v___x_923_, 1);
v_levelParams_925_ = lean_ctor_get(v_val_924_, 1);
lean_inc(v_levelParams_925_);
v_value_926_ = lean_ctor_get(v_val_924_, 3);
lean_inc_ref(v_value_926_);
lean_dec(v_val_924_);
v___x_927_ = l_Lean_Expr_getAppFn(v_a_916_);
v___x_928_ = l_Lean_Expr_constLevels_x21(v___x_927_);
lean_dec_ref(v___x_927_);
v___x_929_ = l_Lean_Expr_instantiateLevelParams(v_value_926_, v_levelParams_925_, v___x_928_);
lean_dec(v___x_928_);
lean_dec(v_levelParams_925_);
lean_dec_ref(v_value_926_);
v_dummy_930_ = lean_obj_once(&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4, &l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4_once, _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4);
v_nargs_931_ = l_Lean_Expr_getAppNumArgs(v_a_916_);
lean_inc(v_nargs_931_);
v___x_932_ = lean_mk_array(v_nargs_931_, v_dummy_930_);
v___x_933_ = lean_nat_sub(v_nargs_931_, v___x_911_);
lean_dec(v_nargs_931_);
v___x_934_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_916_, v___x_932_, v___x_933_);
v___x_935_ = l_Lean_mkAppN(v___x_929_, v___x_934_);
lean_dec_ref(v___x_934_);
v_val_884_ = v___x_935_;
v___y_885_ = v_a_876_;
v___y_886_ = v_a_877_;
v___y_887_ = v_a_878_;
v___y_888_ = v_a_879_;
goto v___jp_883_;
}
else
{
lean_object* v___x_936_; 
lean_dec(v___x_923_);
v___x_936_ = l_Lean_Meta_unfoldDefinition(v_a_916_, v_a_876_, v_a_877_, v_a_878_, v_a_879_);
if (lean_obj_tag(v___x_936_) == 0)
{
lean_object* v_a_937_; 
v_a_937_ = lean_ctor_get(v___x_936_, 0);
lean_inc(v_a_937_);
lean_dec_ref_known(v___x_936_, 1);
v_val_884_ = v_a_937_;
v___y_885_ = v_a_876_;
v___y_886_ = v_a_877_;
v___y_887_ = v_a_878_;
v___y_888_ = v_a_879_;
goto v___jp_883_;
}
else
{
lean_dec(v_ctorName_882_);
lean_dec_ref(v_ctorTerm_875_);
lean_dec(v_computedField_874_);
return v___x_936_;
}
}
}
else
{
lean_dec(v_ctorName_882_);
lean_dec_ref(v_ctorTerm_875_);
lean_dec(v_computedField_874_);
return v___x_915_;
}
}
else
{
lean_object* v_a_938_; lean_object* v___x_940_; uint8_t v_isShared_941_; uint8_t v_isSharedCheck_945_; 
lean_dec(v_ctorName_882_);
lean_dec_ref(v_ctorTerm_875_);
lean_dec(v_computedField_874_);
v_a_938_ = lean_ctor_get(v___x_903_, 0);
v_isSharedCheck_945_ = !lean_is_exclusive(v___x_903_);
if (v_isSharedCheck_945_ == 0)
{
v___x_940_ = v___x_903_;
v_isShared_941_ = v_isSharedCheck_945_;
goto v_resetjp_939_;
}
else
{
lean_inc(v_a_938_);
lean_dec(v___x_903_);
v___x_940_ = lean_box(0);
v_isShared_941_ = v_isSharedCheck_945_;
goto v_resetjp_939_;
}
v_resetjp_939_:
{
lean_object* v___x_943_; 
if (v_isShared_941_ == 0)
{
v___x_943_ = v___x_940_;
goto v_reusejp_942_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v_a_938_);
v___x_943_ = v_reuseFailAlloc_944_;
goto v_reusejp_942_;
}
v_reusejp_942_:
{
return v___x_943_;
}
}
}
}
else
{
lean_object* v_a_946_; lean_object* v___x_948_; uint8_t v_isShared_949_; uint8_t v_isSharedCheck_953_; 
lean_dec(v_ctorName_882_);
lean_dec_ref(v_ctorTerm_875_);
lean_dec(v_computedField_874_);
v_a_946_ = lean_ctor_get(v___x_900_, 0);
v_isSharedCheck_953_ = !lean_is_exclusive(v___x_900_);
if (v_isSharedCheck_953_ == 0)
{
v___x_948_ = v___x_900_;
v_isShared_949_ = v_isSharedCheck_953_;
goto v_resetjp_947_;
}
else
{
lean_inc(v_a_946_);
lean_dec(v___x_900_);
v___x_948_ = lean_box(0);
v_isShared_949_ = v_isSharedCheck_953_;
goto v_resetjp_947_;
}
v_resetjp_947_:
{
lean_object* v___x_951_; 
if (v_isShared_949_ == 0)
{
v___x_951_ = v___x_948_;
goto v_reusejp_950_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v_a_946_);
v___x_951_ = v_reuseFailAlloc_952_;
goto v_reusejp_950_;
}
v_reusejp_950_:
{
return v___x_951_;
}
}
}
v___jp_883_:
{
lean_object* v___x_889_; 
lean_inc_ref(v_ctorTerm_875_);
v___x_889_ = l_Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0(v_ctorTerm_875_, v_val_884_, v___y_885_, v___y_886_, v___y_887_, v___y_888_);
if (lean_obj_tag(v___x_889_) == 0)
{
lean_object* v_a_890_; uint8_t v___x_891_; 
v_a_890_ = lean_ctor_get(v___x_889_, 0);
v___x_891_ = l_Lean_Expr_occurs(v_ctorTerm_875_, v_a_890_);
if (v___x_891_ == 0)
{
lean_dec(v_ctorName_882_);
lean_dec(v_computedField_874_);
return v___x_889_;
}
else
{
lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; 
lean_dec_ref_known(v___x_889_, 1);
v___x_892_ = lean_obj_once(&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1, &l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1_once, _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1);
v___x_893_ = l_Lean_MessageData_ofName(v_computedField_874_);
v___x_894_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_894_, 0, v___x_892_);
lean_ctor_set(v___x_894_, 1, v___x_893_);
v___x_895_ = lean_obj_once(&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__3, &l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__3_once, _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__3);
v___x_896_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_896_, 0, v___x_894_);
lean_ctor_set(v___x_896_, 1, v___x_895_);
v___x_897_ = l_Lean_MessageData_ofName(v_ctorName_882_);
v___x_898_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_898_, 0, v___x_896_);
lean_ctor_set(v___x_898_, 1, v___x_897_);
v___x_899_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg(v___x_898_, v___y_885_, v___y_886_, v___y_887_, v___y_888_);
return v___x_899_;
}
}
else
{
lean_dec(v_ctorName_882_);
lean_dec_ref(v_ctorTerm_875_);
lean_dec(v_computedField_874_);
return v___x_889_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_getComputedFieldValue___boxed(lean_object* v_computedField_954_, lean_object* v_ctorTerm_955_, lean_object* v_a_956_, lean_object* v_a_957_, lean_object* v_a_958_, lean_object* v_a_959_, lean_object* v_a_960_){
_start:
{
lean_object* v_res_961_; 
v_res_961_ = l_Lean_Elab_ComputedFields_getComputedFieldValue(v_computedField_954_, v_ctorTerm_955_, v_a_956_, v_a_957_, v_a_958_, v_a_959_);
lean_dec(v_a_959_);
lean_dec_ref(v_a_958_);
lean_dec(v_a_957_);
lean_dec_ref(v_a_956_);
return v_res_961_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1(lean_object* v_00_u03b1_962_, lean_object* v_msg_963_, lean_object* v___y_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_){
_start:
{
lean_object* v___x_969_; 
v___x_969_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg(v_msg_963_, v___y_964_, v___y_965_, v___y_966_, v___y_967_);
return v___x_969_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___boxed(lean_object* v_00_u03b1_970_, lean_object* v_msg_971_, lean_object* v___y_972_, lean_object* v___y_973_, lean_object* v___y_974_, lean_object* v___y_975_, lean_object* v___y_976_){
_start:
{
lean_object* v_res_977_; 
v_res_977_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1(v_00_u03b1_970_, v_msg_971_, v___y_972_, v___y_973_, v___y_974_, v___y_975_);
lean_dec(v___y_975_);
lean_dec_ref(v___y_974_);
lean_dec(v___y_973_);
lean_dec_ref(v___y_972_);
return v_res_977_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4(lean_object* v_mvarId_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_){
_start:
{
lean_object* v___x_984_; 
v___x_984_ = l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___redArg(v_mvarId_978_, v___y_980_);
return v___x_984_;
}
}
LEAN_EXPORT lean_object* l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4___boxed(lean_object* v_mvarId_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_, lean_object* v___y_989_, lean_object* v___y_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l_Lean_getExprMVarAssignment_x3f___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__4(v_mvarId_985_, v___y_986_, v___y_987_, v___y_988_, v___y_989_);
lean_dec(v___y_989_);
lean_dec_ref(v___y_988_);
lean_dec(v___y_987_);
lean_dec_ref(v___y_986_);
lean_dec(v_mvarId_985_);
return v_res_991_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_992_, lean_object* v_k_993_, lean_object* v_t_994_){
_start:
{
uint8_t v___x_995_; 
v___x_995_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___redArg(v_k_993_, v_t_994_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_996_, lean_object* v_k_997_, lean_object* v_t_998_){
_start:
{
uint8_t v_res_999_; lean_object* v_r_1000_; 
v_res_999_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Meta_whnfEasyCases___at___00Lean_Meta_whnfHeadPred___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__0_spec__0_spec__3(v_00_u03b2_996_, v_k_997_, v_t_998_);
lean_dec(v_t_998_);
lean_dec(v_k_997_);
v_r_1000_ = lean_box(v_res_999_);
return v_r_1000_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__0(lean_object* v_a_1001_, lean_object* v_as_1002_, size_t v_i_1003_, size_t v_stop_1004_){
_start:
{
uint8_t v___x_1005_; 
v___x_1005_ = lean_usize_dec_eq(v_i_1003_, v_stop_1004_);
if (v___x_1005_ == 0)
{
lean_object* v___x_1006_; lean_object* v___x_1007_; uint8_t v___x_1008_; 
v___x_1006_ = lean_array_uget_borrowed(v_as_1002_, v_i_1003_);
v___x_1007_ = l_Lean_Expr_fvarId_x21(v___x_1006_);
v___x_1008_ = l_Lean_Expr_containsFVar(v_a_1001_, v___x_1007_);
lean_dec(v___x_1007_);
if (v___x_1008_ == 0)
{
size_t v___x_1009_; size_t v___x_1010_; 
v___x_1009_ = ((size_t)1ULL);
v___x_1010_ = lean_usize_add(v_i_1003_, v___x_1009_);
v_i_1003_ = v___x_1010_;
goto _start;
}
else
{
return v___x_1008_;
}
}
else
{
uint8_t v___x_1012_; 
v___x_1012_ = 0;
return v___x_1012_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__0___boxed(lean_object* v_a_1013_, lean_object* v_as_1014_, lean_object* v_i_1015_, lean_object* v_stop_1016_){
_start:
{
size_t v_i_boxed_1017_; size_t v_stop_boxed_1018_; uint8_t v_res_1019_; lean_object* v_r_1020_; 
v_i_boxed_1017_ = lean_unbox_usize(v_i_1015_);
lean_dec(v_i_1015_);
v_stop_boxed_1018_ = lean_unbox_usize(v_stop_1016_);
lean_dec(v_stop_1016_);
v_res_1019_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__0(v_a_1013_, v_as_1014_, v_i_boxed_1017_, v_stop_boxed_1018_);
lean_dec_ref(v_as_1014_);
lean_dec_ref(v_a_1013_);
v_r_1020_ = lean_box(v_res_1019_);
return v_r_1020_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(lean_object* v_msg_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_){
_start:
{
lean_object* v_ref_1027_; lean_object* v___x_1028_; lean_object* v_a_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1037_; 
v_ref_1027_ = lean_ctor_get(v___y_1024_, 2);
v___x_1028_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1_spec__2(v_msg_1021_, v___y_1022_, v___y_1023_, v___y_1024_, v___y_1025_);
v_a_1029_ = lean_ctor_get(v___x_1028_, 0);
v_isSharedCheck_1037_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1037_ == 0)
{
v___x_1031_ = v___x_1028_;
v_isShared_1032_ = v_isSharedCheck_1037_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_a_1029_);
lean_dec(v___x_1028_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1037_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v___x_1033_; lean_object* v___x_1035_; 
lean_inc(v_ref_1027_);
v___x_1033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1033_, 0, v_ref_1027_);
lean_ctor_set(v___x_1033_, 1, v_a_1029_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set_tag(v___x_1031_, 1);
lean_ctor_set(v___x_1031_, 0, v___x_1033_);
v___x_1035_ = v___x_1031_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1036_; 
v_reuseFailAlloc_1036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1036_, 0, v___x_1033_);
v___x_1035_ = v_reuseFailAlloc_1036_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
return v___x_1035_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg___boxed(lean_object* v_msg_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_, lean_object* v___y_1043_){
_start:
{
lean_object* v_res_1044_; 
v_res_1044_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(v_msg_1038_, v___y_1039_, v___y_1040_, v___y_1041_, v___y_1042_);
lean_dec(v___y_1042_);
lean_dec_ref(v___y_1041_);
lean_dec(v___y_1040_);
lean_dec_ref(v___y_1039_);
return v_res_1044_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1(void){
_start:
{
lean_object* v___x_1046_; lean_object* v___x_1047_; 
v___x_1046_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__0));
v___x_1047_ = l_Lean_stringToMessageData(v___x_1046_);
return v___x_1047_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__3(void){
_start:
{
lean_object* v___x_1049_; lean_object* v___x_1050_; 
v___x_1049_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__2));
v___x_1050_ = l_Lean_stringToMessageData(v___x_1049_);
return v___x_1050_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2(lean_object* v_indices_1051_, lean_object* v_val_1052_, lean_object* v_as_1053_, size_t v_sz_1054_, size_t v_i_1055_, lean_object* v_b_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_){
_start:
{
uint8_t v___x_1063_; 
v___x_1063_ = lean_usize_dec_lt(v_i_1055_, v_sz_1054_);
if (v___x_1063_ == 0)
{
lean_object* v___x_1064_; 
v___x_1064_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1064_, 0, v_b_1056_);
return v___x_1064_;
}
else
{
lean_object* v_a_1066_; lean_object* v___x_1070_; lean_object* v_a_1071_; lean_object* v___x_1072_; 
v___x_1070_ = lean_box(0);
v_a_1071_ = lean_array_uget_borrowed(v_as_1053_, v_i_1055_);
lean_inc(v___y_1061_);
lean_inc_ref(v___y_1060_);
lean_inc(v___y_1059_);
lean_inc_ref(v___y_1058_);
lean_inc(v_a_1071_);
v___x_1072_ = lean_infer_type(v_a_1071_, v___y_1058_, v___y_1059_, v___y_1060_, v___y_1061_);
if (lean_obj_tag(v___x_1072_) == 0)
{
lean_object* v_a_1073_; lean_object* v___y_1075_; lean_object* v___y_1076_; lean_object* v___y_1077_; lean_object* v___y_1078_; lean_object* v___y_1079_; lean_object* v___x_1105_; uint8_t v___x_1106_; 
v_a_1073_ = lean_ctor_get(v___x_1072_, 0);
lean_inc(v_a_1073_);
lean_dec_ref_known(v___x_1072_, 1);
v___x_1105_ = l_Lean_Expr_fvarId_x21(v_val_1052_);
v___x_1106_ = l_Lean_Expr_containsFVar(v_a_1073_, v___x_1105_);
lean_dec(v___x_1105_);
if (v___x_1106_ == 0)
{
v___y_1075_ = v___y_1057_;
v___y_1076_ = v___y_1058_;
v___y_1077_ = v___y_1059_;
v___y_1078_ = v___y_1060_;
v___y_1079_ = v___y_1061_;
goto v___jp_1074_;
}
else
{
lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1107_ = lean_obj_once(&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1, &l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1_once, _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1);
lean_inc(v_a_1071_);
v___x_1108_ = l_Lean_MessageData_ofExpr(v_a_1071_);
v___x_1109_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1109_, 0, v___x_1107_);
lean_ctor_set(v___x_1109_, 1, v___x_1108_);
v___x_1110_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__3);
v___x_1111_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1111_, 0, v___x_1109_);
lean_ctor_set(v___x_1111_, 1, v___x_1110_);
lean_inc(v_a_1073_);
v___x_1112_ = l_Lean_indentExpr(v_a_1073_);
v___x_1113_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1113_, 0, v___x_1111_);
lean_ctor_set(v___x_1113_, 1, v___x_1112_);
v___x_1114_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(v___x_1113_, v___y_1058_, v___y_1059_, v___y_1060_, v___y_1061_);
if (lean_obj_tag(v___x_1114_) == 0)
{
lean_dec_ref_known(v___x_1114_, 1);
v___y_1075_ = v___y_1057_;
v___y_1076_ = v___y_1058_;
v___y_1077_ = v___y_1059_;
v___y_1078_ = v___y_1060_;
v___y_1079_ = v___y_1061_;
goto v___jp_1074_;
}
else
{
lean_dec(v_a_1073_);
return v___x_1114_;
}
}
v___jp_1074_:
{
lean_object* v___x_1080_; lean_object* v___x_1081_; uint8_t v___x_1082_; 
v___x_1080_ = lean_unsigned_to_nat(0u);
v___x_1081_ = lean_array_get_size(v_indices_1051_);
v___x_1082_ = lean_nat_dec_lt(v___x_1080_, v___x_1081_);
if (v___x_1082_ == 0)
{
if (v___x_1082_ == 0)
{
lean_dec(v_a_1073_);
v_a_1066_ = v___x_1070_;
goto v___jp_1065_;
}
else
{
if (v___x_1082_ == 0)
{
lean_dec(v_a_1073_);
v_a_1066_ = v___x_1070_;
goto v___jp_1065_;
}
else
{
size_t v___x_1083_; size_t v___x_1084_; uint8_t v___x_1085_; 
v___x_1083_ = ((size_t)0ULL);
v___x_1084_ = lean_usize_of_nat(v___x_1081_);
v___x_1085_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__0(v_a_1073_, v_indices_1051_, v___x_1083_, v___x_1084_);
if (v___x_1085_ == 0)
{
lean_dec(v_a_1073_);
v_a_1066_ = v___x_1070_;
goto v___jp_1065_;
}
else
{
lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1086_ = lean_obj_once(&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1, &l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1_once, _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1);
lean_inc(v_a_1071_);
v___x_1087_ = l_Lean_MessageData_ofExpr(v_a_1071_);
v___x_1088_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1088_, 0, v___x_1086_);
lean_ctor_set(v___x_1088_, 1, v___x_1087_);
v___x_1089_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1);
v___x_1090_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1090_, 0, v___x_1088_);
lean_ctor_set(v___x_1090_, 1, v___x_1089_);
v___x_1091_ = l_Lean_indentExpr(v_a_1073_);
v___x_1092_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1090_);
lean_ctor_set(v___x_1092_, 1, v___x_1091_);
v___x_1093_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(v___x_1092_, v___y_1076_, v___y_1077_, v___y_1078_, v___y_1079_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_dec_ref_known(v___x_1093_, 1);
v_a_1066_ = v___x_1070_;
goto v___jp_1065_;
}
else
{
return v___x_1093_;
}
}
}
}
}
else
{
size_t v___x_1094_; size_t v___x_1095_; uint8_t v___x_1096_; 
v___x_1094_ = ((size_t)0ULL);
v___x_1095_ = lean_usize_of_nat(v___x_1081_);
v___x_1096_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__0(v_a_1073_, v_indices_1051_, v___x_1094_, v___x_1095_);
if (v___x_1096_ == 0)
{
lean_dec(v_a_1073_);
v_a_1066_ = v___x_1070_;
goto v___jp_1065_;
}
else
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1097_ = lean_obj_once(&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1, &l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1_once, _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__1);
lean_inc(v_a_1071_);
v___x_1098_ = l_Lean_MessageData_ofExpr(v_a_1071_);
v___x_1099_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1097_);
lean_ctor_set(v___x_1099_, 1, v___x_1098_);
v___x_1100_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___closed__1);
v___x_1101_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1101_, 0, v___x_1099_);
lean_ctor_set(v___x_1101_, 1, v___x_1100_);
v___x_1102_ = l_Lean_indentExpr(v_a_1073_);
v___x_1103_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1101_);
lean_ctor_set(v___x_1103_, 1, v___x_1102_);
v___x_1104_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(v___x_1103_, v___y_1076_, v___y_1077_, v___y_1078_, v___y_1079_);
if (lean_obj_tag(v___x_1104_) == 0)
{
lean_dec_ref_known(v___x_1104_, 1);
v_a_1066_ = v___x_1070_;
goto v___jp_1065_;
}
else
{
return v___x_1104_;
}
}
}
}
}
else
{
lean_object* v_a_1115_; lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1122_; 
v_a_1115_ = lean_ctor_get(v___x_1072_, 0);
v_isSharedCheck_1122_ = !lean_is_exclusive(v___x_1072_);
if (v_isSharedCheck_1122_ == 0)
{
v___x_1117_ = v___x_1072_;
v_isShared_1118_ = v_isSharedCheck_1122_;
goto v_resetjp_1116_;
}
else
{
lean_inc(v_a_1115_);
lean_dec(v___x_1072_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1122_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
lean_object* v___x_1120_; 
if (v_isShared_1118_ == 0)
{
v___x_1120_ = v___x_1117_;
goto v_reusejp_1119_;
}
else
{
lean_object* v_reuseFailAlloc_1121_; 
v_reuseFailAlloc_1121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1121_, 0, v_a_1115_);
v___x_1120_ = v_reuseFailAlloc_1121_;
goto v_reusejp_1119_;
}
v_reusejp_1119_:
{
return v___x_1120_;
}
}
}
v___jp_1065_:
{
size_t v___x_1067_; size_t v___x_1068_; 
v___x_1067_ = ((size_t)1ULL);
v___x_1068_ = lean_usize_add(v_i_1055_, v___x_1067_);
v_i_1055_ = v___x_1068_;
v_b_1056_ = v_a_1066_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2___boxed(lean_object* v_indices_1123_, lean_object* v_val_1124_, lean_object* v_as_1125_, lean_object* v_sz_1126_, lean_object* v_i_1127_, lean_object* v_b_1128_, lean_object* v___y_1129_, lean_object* v___y_1130_, lean_object* v___y_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_){
_start:
{
size_t v_sz_boxed_1135_; size_t v_i_boxed_1136_; lean_object* v_res_1137_; 
v_sz_boxed_1135_ = lean_unbox_usize(v_sz_1126_);
lean_dec(v_sz_1126_);
v_i_boxed_1136_ = lean_unbox_usize(v_i_1127_);
lean_dec(v_i_1127_);
v_res_1137_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2(v_indices_1123_, v_val_1124_, v_as_1125_, v_sz_boxed_1135_, v_i_boxed_1136_, v_b_1128_, v___y_1129_, v___y_1130_, v___y_1131_, v___y_1132_, v___y_1133_);
lean_dec(v___y_1133_);
lean_dec_ref(v___y_1132_);
lean_dec(v___y_1131_);
lean_dec_ref(v___y_1130_);
lean_dec_ref(v___y_1129_);
lean_dec_ref(v_as_1125_);
lean_dec_ref(v_val_1124_);
lean_dec_ref(v_indices_1123_);
return v_res_1137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_validateComputedFields(lean_object* v_a_1138_, lean_object* v_a_1139_, lean_object* v_a_1140_, lean_object* v_a_1141_, lean_object* v_a_1142_){
_start:
{
lean_object* v_compFieldVars_1144_; lean_object* v_indices_1145_; lean_object* v_val_1146_; lean_object* v___x_1147_; size_t v_sz_1148_; size_t v___x_1149_; lean_object* v___x_1150_; 
v_compFieldVars_1144_ = lean_ctor_get(v_a_1138_, 4);
v_indices_1145_ = lean_ctor_get(v_a_1138_, 5);
v_val_1146_ = lean_ctor_get(v_a_1138_, 6);
v___x_1147_ = lean_box(0);
v_sz_1148_ = lean_array_size(v_compFieldVars_1144_);
v___x_1149_ = ((size_t)0ULL);
v___x_1150_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__2(v_indices_1145_, v_val_1146_, v_compFieldVars_1144_, v_sz_1148_, v___x_1149_, v___x_1147_, v_a_1138_, v_a_1139_, v_a_1140_, v_a_1141_, v_a_1142_);
if (lean_obj_tag(v___x_1150_) == 0)
{
lean_object* v___x_1152_; uint8_t v_isShared_1153_; uint8_t v_isSharedCheck_1157_; 
v_isSharedCheck_1157_ = !lean_is_exclusive(v___x_1150_);
if (v_isSharedCheck_1157_ == 0)
{
lean_object* v_unused_1158_; 
v_unused_1158_ = lean_ctor_get(v___x_1150_, 0);
lean_dec(v_unused_1158_);
v___x_1152_ = v___x_1150_;
v_isShared_1153_ = v_isSharedCheck_1157_;
goto v_resetjp_1151_;
}
else
{
lean_dec(v___x_1150_);
v___x_1152_ = lean_box(0);
v_isShared_1153_ = v_isSharedCheck_1157_;
goto v_resetjp_1151_;
}
v_resetjp_1151_:
{
lean_object* v___x_1155_; 
if (v_isShared_1153_ == 0)
{
lean_ctor_set(v___x_1152_, 0, v___x_1147_);
v___x_1155_ = v___x_1152_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v___x_1147_);
v___x_1155_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
return v___x_1155_;
}
}
}
else
{
return v___x_1150_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_validateComputedFields___boxed(lean_object* v_a_1159_, lean_object* v_a_1160_, lean_object* v_a_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_, lean_object* v_a_1164_){
_start:
{
lean_object* v_res_1165_; 
v_res_1165_ = l_Lean_Elab_ComputedFields_validateComputedFields(v_a_1159_, v_a_1160_, v_a_1161_, v_a_1162_, v_a_1163_);
lean_dec(v_a_1163_);
lean_dec_ref(v_a_1162_);
lean_dec(v_a_1161_);
lean_dec_ref(v_a_1160_);
lean_dec_ref(v_a_1159_);
return v_res_1165_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1(lean_object* v_00_u03b1_1166_, lean_object* v_msg_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_){
_start:
{
lean_object* v___x_1174_; 
v___x_1174_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(v_msg_1167_, v___y_1169_, v___y_1170_, v___y_1171_, v___y_1172_);
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___boxed(lean_object* v_00_u03b1_1175_, lean_object* v_msg_1176_, lean_object* v___y_1177_, lean_object* v___y_1178_, lean_object* v___y_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_){
_start:
{
lean_object* v_res_1183_; 
v_res_1183_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1(v_00_u03b1_1175_, v_msg_1176_, v___y_1177_, v___y_1178_, v___y_1179_, v___y_1180_, v___y_1181_);
lean_dec(v___y_1181_);
lean_dec_ref(v___y_1180_);
lean_dec(v___y_1179_);
lean_dec_ref(v___y_1178_);
lean_dec_ref(v___y_1177_);
return v_res_1183_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg___lam__0(lean_object* v_k_1184_, lean_object* v___y_1185_, lean_object* v_b_1186_, lean_object* v_c_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_){
_start:
{
lean_object* v___x_1193_; 
lean_inc(v___y_1191_);
lean_inc_ref(v___y_1190_);
lean_inc(v___y_1189_);
lean_inc_ref(v___y_1188_);
lean_inc_ref(v___y_1185_);
v___x_1193_ = lean_apply_8(v_k_1184_, v_b_1186_, v_c_1187_, v___y_1185_, v___y_1188_, v___y_1189_, v___y_1190_, v___y_1191_, lean_box(0));
return v___x_1193_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg___lam__0___boxed(lean_object* v_k_1194_, lean_object* v___y_1195_, lean_object* v_b_1196_, lean_object* v_c_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_){
_start:
{
lean_object* v_res_1203_; 
v_res_1203_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg___lam__0(v_k_1194_, v___y_1195_, v_b_1196_, v_c_1197_, v___y_1198_, v___y_1199_, v___y_1200_, v___y_1201_);
lean_dec(v___y_1201_);
lean_dec_ref(v___y_1200_);
lean_dec(v___y_1199_);
lean_dec_ref(v___y_1198_);
lean_dec_ref(v___y_1195_);
return v_res_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(lean_object* v_type_1204_, lean_object* v_k_1205_, uint8_t v_cleanupAnnotations_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_){
_start:
{
lean_object* v___f_1213_; uint8_t v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; 
lean_inc_ref(v___y_1207_);
v___f_1213_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg___lam__0___boxed), 9, 2);
lean_closure_set(v___f_1213_, 0, v_k_1205_);
lean_closure_set(v___f_1213_, 1, v___y_1207_);
v___x_1214_ = 0;
v___x_1215_ = lean_box(0);
v___x_1216_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_1214_, v___x_1215_, v_type_1204_, v___f_1213_, v_cleanupAnnotations_1206_, v___x_1214_, v___y_1208_, v___y_1209_, v___y_1210_, v___y_1211_);
if (lean_obj_tag(v___x_1216_) == 0)
{
return v___x_1216_;
}
else
{
lean_object* v_a_1217_; lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1224_; 
v_a_1217_ = lean_ctor_get(v___x_1216_, 0);
v_isSharedCheck_1224_ = !lean_is_exclusive(v___x_1216_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1219_ = v___x_1216_;
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
else
{
lean_inc(v_a_1217_);
lean_dec(v___x_1216_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v___x_1222_; 
if (v_isShared_1220_ == 0)
{
v___x_1222_ = v___x_1219_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v_a_1217_);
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
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg___boxed(lean_object* v_type_1225_, lean_object* v_k_1226_, lean_object* v_cleanupAnnotations_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1234_; lean_object* v_res_1235_; 
v_cleanupAnnotations_boxed_1234_ = lean_unbox(v_cleanupAnnotations_1227_);
v_res_1235_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(v_type_1225_, v_k_1226_, v_cleanupAnnotations_boxed_1234_, v___y_1228_, v___y_1229_, v___y_1230_, v___y_1231_, v___y_1232_);
lean_dec(v___y_1232_);
lean_dec_ref(v___y_1231_);
lean_dec(v___y_1230_);
lean_dec_ref(v___y_1229_);
lean_dec_ref(v___y_1228_);
return v_res_1235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0(lean_object* v_00_u03b1_1236_, lean_object* v_type_1237_, lean_object* v_k_1238_, uint8_t v_cleanupAnnotations_1239_, lean_object* v___y_1240_, lean_object* v___y_1241_, lean_object* v___y_1242_, lean_object* v___y_1243_, lean_object* v___y_1244_){
_start:
{
lean_object* v___x_1246_; 
v___x_1246_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(v_type_1237_, v_k_1238_, v_cleanupAnnotations_1239_, v___y_1240_, v___y_1241_, v___y_1242_, v___y_1243_, v___y_1244_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___boxed(lean_object* v_00_u03b1_1247_, lean_object* v_type_1248_, lean_object* v_k_1249_, lean_object* v_cleanupAnnotations_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1257_; lean_object* v_res_1258_; 
v_cleanupAnnotations_boxed_1257_ = lean_unbox(v_cleanupAnnotations_1250_);
v_res_1258_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0(v_00_u03b1_1247_, v_type_1248_, v_k_1249_, v_cleanupAnnotations_boxed_1257_, v___y_1251_, v___y_1252_, v___y_1253_, v___y_1254_, v___y_1255_);
lean_dec(v___y_1255_);
lean_dec_ref(v___y_1254_);
lean_dec(v___y_1253_);
lean_dec_ref(v___y_1252_);
lean_dec_ref(v___y_1251_);
return v_res_1258_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0(lean_object* v___x_1261_, lean_object* v_lparams_1262_, lean_object* v_head_1263_, lean_object* v_params_1264_, lean_object* v___x_1265_, lean_object* v_compFieldVars_1266_, lean_object* v_fields_1267_, lean_object* v_retTy_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_){
_start:
{
lean_object* v___x_1275_; lean_object* v_dummy_1276_; lean_object* v_nargs_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; 
v___x_1275_ = l_Lean_mkConst(v___x_1261_, v_lparams_1262_);
v_dummy_1276_ = lean_obj_once(&l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4, &l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4_once, _init_l_Lean_Elab_ComputedFields_getComputedFieldValue___closed__4);
v_nargs_1277_ = l_Lean_Expr_getAppNumArgs(v_retTy_1268_);
lean_inc(v_nargs_1277_);
v___x_1278_ = lean_mk_array(v_nargs_1277_, v_dummy_1276_);
v___x_1279_ = lean_unsigned_to_nat(1u);
v___x_1280_ = lean_nat_sub(v_nargs_1277_, v___x_1279_);
lean_dec(v_nargs_1277_);
v___x_1281_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_retTy_1268_, v___x_1278_, v___x_1280_);
v___x_1282_ = l_Lean_mkAppN(v___x_1275_, v___x_1281_);
lean_dec_ref(v___x_1281_);
lean_inc(v_head_1263_);
v___x_1283_ = l_Lean_Elab_ComputedFields_isScalarField(v_head_1263_, v___y_1272_, v___y_1273_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v_a_1284_; uint8_t v___x_1285_; lean_object* v___y_1287_; uint8_t v___x_1311_; 
v_a_1284_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_a_1284_);
lean_dec_ref_known(v___x_1283_, 1);
v___x_1285_ = 1;
v___x_1311_ = lean_unbox(v_a_1284_);
lean_dec(v_a_1284_);
if (v___x_1311_ == 0)
{
v___y_1287_ = v_compFieldVars_1266_;
goto v___jp_1286_;
}
else
{
lean_object* v___x_1312_; 
v___x_1312_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0));
v___y_1287_ = v___x_1312_;
goto v___jp_1286_;
}
v___jp_1286_:
{
lean_object* v___x_1288_; lean_object* v___x_1289_; uint8_t v___x_1290_; uint8_t v___x_1291_; lean_object* v___x_1292_; 
v___x_1288_ = l_Array_append___redArg(v_params_1264_, v___y_1287_);
v___x_1289_ = l_Array_append___redArg(v___x_1288_, v_fields_1267_);
v___x_1290_ = 0;
v___x_1291_ = 1;
v___x_1292_ = l_Lean_Meta_mkForallFVars(v___x_1289_, v___x_1282_, v___x_1290_, v___x_1285_, v___x_1285_, v___x_1291_, v___y_1270_, v___y_1271_, v___y_1272_, v___y_1273_);
lean_dec_ref(v___x_1289_);
if (lean_obj_tag(v___x_1292_) == 0)
{
lean_object* v_a_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1302_; 
v_a_1293_ = lean_ctor_get(v___x_1292_, 0);
v_isSharedCheck_1302_ = !lean_is_exclusive(v___x_1292_);
if (v_isSharedCheck_1302_ == 0)
{
v___x_1295_ = v___x_1292_;
v_isShared_1296_ = v_isSharedCheck_1302_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_a_1293_);
lean_dec(v___x_1292_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1302_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1300_; 
v___x_1297_ = l_Lean_Name_append(v_head_1263_, v___x_1265_);
v___x_1298_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1297_);
lean_ctor_set(v___x_1298_, 1, v_a_1293_);
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 0, v___x_1298_);
v___x_1300_ = v___x_1295_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1301_; 
v_reuseFailAlloc_1301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1301_, 0, v___x_1298_);
v___x_1300_ = v_reuseFailAlloc_1301_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
return v___x_1300_;
}
}
}
else
{
lean_object* v_a_1303_; lean_object* v___x_1305_; uint8_t v_isShared_1306_; uint8_t v_isSharedCheck_1310_; 
lean_dec(v___x_1265_);
lean_dec(v_head_1263_);
v_a_1303_ = lean_ctor_get(v___x_1292_, 0);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1292_);
if (v_isSharedCheck_1310_ == 0)
{
v___x_1305_ = v___x_1292_;
v_isShared_1306_ = v_isSharedCheck_1310_;
goto v_resetjp_1304_;
}
else
{
lean_inc(v_a_1303_);
lean_dec(v___x_1292_);
v___x_1305_ = lean_box(0);
v_isShared_1306_ = v_isSharedCheck_1310_;
goto v_resetjp_1304_;
}
v_resetjp_1304_:
{
lean_object* v___x_1308_; 
if (v_isShared_1306_ == 0)
{
v___x_1308_ = v___x_1305_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_a_1303_);
v___x_1308_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
return v___x_1308_;
}
}
}
}
}
else
{
lean_object* v_a_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1320_; 
lean_dec_ref(v___x_1282_);
lean_dec(v___x_1265_);
lean_dec_ref(v_params_1264_);
lean_dec(v_head_1263_);
v_a_1313_ = lean_ctor_get(v___x_1283_, 0);
v_isSharedCheck_1320_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1320_ == 0)
{
v___x_1315_ = v___x_1283_;
v_isShared_1316_ = v_isSharedCheck_1320_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_a_1313_);
lean_dec(v___x_1283_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1320_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___x_1318_; 
if (v_isShared_1316_ == 0)
{
v___x_1318_ = v___x_1315_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v_a_1313_);
v___x_1318_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
return v___x_1318_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___boxed(lean_object* v___x_1321_, lean_object* v_lparams_1322_, lean_object* v_head_1323_, lean_object* v_params_1324_, lean_object* v___x_1325_, lean_object* v_compFieldVars_1326_, lean_object* v_fields_1327_, lean_object* v_retTy_1328_, lean_object* v___y_1329_, lean_object* v___y_1330_, lean_object* v___y_1331_, lean_object* v___y_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_){
_start:
{
lean_object* v_res_1335_; 
v_res_1335_ = l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0(v___x_1321_, v_lparams_1322_, v_head_1323_, v_params_1324_, v___x_1325_, v_compFieldVars_1326_, v_fields_1327_, v_retTy_1328_, v___y_1329_, v___y_1330_, v___y_1331_, v___y_1332_, v___y_1333_);
lean_dec(v___y_1333_);
lean_dec_ref(v___y_1332_);
lean_dec(v___y_1331_);
lean_dec_ref(v___y_1330_);
lean_dec_ref(v___y_1329_);
lean_dec_ref(v_fields_1327_);
lean_dec_ref(v_compFieldVars_1326_);
return v_res_1335_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1(lean_object* v___x_1339_, lean_object* v_lparams_1340_, lean_object* v_params_1341_, lean_object* v_compFieldVars_1342_, lean_object* v_x_1343_, lean_object* v_x_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_, lean_object* v___y_1348_, lean_object* v___y_1349_){
_start:
{
if (lean_obj_tag(v_x_1343_) == 0)
{
lean_object* v___x_1351_; lean_object* v___x_1352_; 
lean_dec_ref(v_compFieldVars_1342_);
lean_dec_ref(v_params_1341_);
lean_dec(v_lparams_1340_);
lean_dec(v___x_1339_);
v___x_1351_ = l_List_reverse___redArg(v_x_1344_);
v___x_1352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1352_, 0, v___x_1351_);
return v___x_1352_;
}
else
{
lean_object* v_head_1353_; lean_object* v_tail_1354_; lean_object* v___x_1356_; uint8_t v_isShared_1357_; uint8_t v_isSharedCheck_1387_; 
v_head_1353_ = lean_ctor_get(v_x_1343_, 0);
v_tail_1354_ = lean_ctor_get(v_x_1343_, 1);
v_isSharedCheck_1387_ = !lean_is_exclusive(v_x_1343_);
if (v_isSharedCheck_1387_ == 0)
{
v___x_1356_ = v_x_1343_;
v_isShared_1357_ = v_isSharedCheck_1387_;
goto v_resetjp_1355_;
}
else
{
lean_inc(v_tail_1354_);
lean_inc(v_head_1353_);
lean_dec(v_x_1343_);
v___x_1356_ = lean_box(0);
v_isShared_1357_ = v_isSharedCheck_1387_;
goto v_resetjp_1355_;
}
v_resetjp_1355_:
{
lean_object* v___x_1358_; lean_object* v___f_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
v___x_1358_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__1));
lean_inc_ref(v_compFieldVars_1342_);
lean_inc_ref(v_params_1341_);
lean_inc(v_head_1353_);
lean_inc_n(v_lparams_1340_, 2);
lean_inc(v___x_1339_);
v___f_1359_ = lean_alloc_closure((void*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___boxed), 14, 6);
lean_closure_set(v___f_1359_, 0, v___x_1339_);
lean_closure_set(v___f_1359_, 1, v_lparams_1340_);
lean_closure_set(v___f_1359_, 2, v_head_1353_);
lean_closure_set(v___f_1359_, 3, v_params_1341_);
lean_closure_set(v___f_1359_, 4, v___x_1358_);
lean_closure_set(v___f_1359_, 5, v_compFieldVars_1342_);
v___x_1360_ = l_Lean_mkConst(v_head_1353_, v_lparams_1340_);
v___x_1361_ = l_Lean_mkAppN(v___x_1360_, v_params_1341_);
lean_inc(v___y_1349_);
lean_inc_ref(v___y_1348_);
lean_inc(v___y_1347_);
lean_inc_ref(v___y_1346_);
v___x_1362_ = lean_infer_type(v___x_1361_, v___y_1346_, v___y_1347_, v___y_1348_, v___y_1349_);
if (lean_obj_tag(v___x_1362_) == 0)
{
lean_object* v_a_1363_; uint8_t v___x_1364_; lean_object* v___x_1365_; 
v_a_1363_ = lean_ctor_get(v___x_1362_, 0);
lean_inc(v_a_1363_);
lean_dec_ref_known(v___x_1362_, 1);
v___x_1364_ = 0;
v___x_1365_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(v_a_1363_, v___f_1359_, v___x_1364_, v___y_1345_, v___y_1346_, v___y_1347_, v___y_1348_, v___y_1349_);
if (lean_obj_tag(v___x_1365_) == 0)
{
lean_object* v_a_1366_; lean_object* v___x_1368_; 
v_a_1366_ = lean_ctor_get(v___x_1365_, 0);
lean_inc(v_a_1366_);
lean_dec_ref_known(v___x_1365_, 1);
if (v_isShared_1357_ == 0)
{
lean_ctor_set(v___x_1356_, 1, v_x_1344_);
lean_ctor_set(v___x_1356_, 0, v_a_1366_);
v___x_1368_ = v___x_1356_;
goto v_reusejp_1367_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v_a_1366_);
lean_ctor_set(v_reuseFailAlloc_1370_, 1, v_x_1344_);
v___x_1368_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1367_;
}
v_reusejp_1367_:
{
v_x_1343_ = v_tail_1354_;
v_x_1344_ = v___x_1368_;
goto _start;
}
}
else
{
lean_object* v_a_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1378_; 
lean_del_object(v___x_1356_);
lean_dec(v_tail_1354_);
lean_dec(v_x_1344_);
lean_dec_ref(v_compFieldVars_1342_);
lean_dec_ref(v_params_1341_);
lean_dec(v_lparams_1340_);
lean_dec(v___x_1339_);
v_a_1371_ = lean_ctor_get(v___x_1365_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v___x_1365_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1373_ = v___x_1365_;
v_isShared_1374_ = v_isSharedCheck_1378_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_a_1371_);
lean_dec(v___x_1365_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1378_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v___x_1376_; 
if (v_isShared_1374_ == 0)
{
v___x_1376_ = v___x_1373_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v_a_1371_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
}
}
else
{
lean_object* v_a_1379_; lean_object* v___x_1381_; uint8_t v_isShared_1382_; uint8_t v_isSharedCheck_1386_; 
lean_dec_ref(v___f_1359_);
lean_del_object(v___x_1356_);
lean_dec(v_tail_1354_);
lean_dec(v_x_1344_);
lean_dec_ref(v_compFieldVars_1342_);
lean_dec_ref(v_params_1341_);
lean_dec(v_lparams_1340_);
lean_dec(v___x_1339_);
v_a_1379_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1381_ = v___x_1362_;
v_isShared_1382_ = v_isSharedCheck_1386_;
goto v_resetjp_1380_;
}
else
{
lean_inc(v_a_1379_);
lean_dec(v___x_1362_);
v___x_1381_ = lean_box(0);
v_isShared_1382_ = v_isSharedCheck_1386_;
goto v_resetjp_1380_;
}
v_resetjp_1380_:
{
lean_object* v___x_1384_; 
if (v_isShared_1382_ == 0)
{
v___x_1384_ = v___x_1381_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v_a_1379_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
return v___x_1384_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___boxed(lean_object* v___x_1388_, lean_object* v_lparams_1389_, lean_object* v_params_1390_, lean_object* v_compFieldVars_1391_, lean_object* v_x_1392_, lean_object* v_x_1393_, lean_object* v___y_1394_, lean_object* v___y_1395_, lean_object* v___y_1396_, lean_object* v___y_1397_, lean_object* v___y_1398_, lean_object* v___y_1399_){
_start:
{
lean_object* v_res_1400_; 
v_res_1400_ = l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1(v___x_1388_, v_lparams_1389_, v_params_1390_, v_compFieldVars_1391_, v_x_1392_, v_x_1393_, v___y_1394_, v___y_1395_, v___y_1396_, v___y_1397_, v___y_1398_);
lean_dec(v___y_1398_);
lean_dec_ref(v___y_1397_);
lean_dec(v___y_1396_);
lean_dec_ref(v___y_1395_);
lean_dec_ref(v___y_1394_);
return v_res_1400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkImplType(lean_object* v_a_1401_, lean_object* v_a_1402_, lean_object* v_a_1403_, lean_object* v_a_1404_, lean_object* v_a_1405_){
_start:
{
lean_object* v_toInductiveVal_1407_; lean_object* v_toConstantVal_1408_; lean_object* v_lparams_1409_; lean_object* v_params_1410_; lean_object* v_compFieldVars_1411_; lean_object* v_numParams_1412_; lean_object* v_ctors_1413_; uint8_t v_isUnsafe_1414_; uint8_t v_isImpredicative_1415_; uint8_t v_isK_1416_; uint8_t v_hasProjections_1417_; uint8_t v_hasEta_1418_; uint8_t v_hasLargeElim_1419_; lean_object* v_name_1420_; lean_object* v_levelParams_1421_; lean_object* v_type_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; 
v_toInductiveVal_1407_ = lean_ctor_get(v_a_1401_, 0);
v_toConstantVal_1408_ = lean_ctor_get(v_toInductiveVal_1407_, 0);
v_lparams_1409_ = lean_ctor_get(v_a_1401_, 1);
v_params_1410_ = lean_ctor_get(v_a_1401_, 2);
v_compFieldVars_1411_ = lean_ctor_get(v_a_1401_, 4);
v_numParams_1412_ = lean_ctor_get(v_toInductiveVal_1407_, 1);
v_ctors_1413_ = lean_ctor_get(v_toInductiveVal_1407_, 4);
v_isUnsafe_1414_ = lean_ctor_get_uint8(v_toInductiveVal_1407_, sizeof(void*)*6 + 1);
v_isImpredicative_1415_ = lean_ctor_get_uint8(v_toInductiveVal_1407_, sizeof(void*)*6 + 2);
v_isK_1416_ = lean_ctor_get_uint8(v_toInductiveVal_1407_, sizeof(void*)*6 + 3);
v_hasProjections_1417_ = lean_ctor_get_uint8(v_toInductiveVal_1407_, sizeof(void*)*6 + 4);
v_hasEta_1418_ = lean_ctor_get_uint8(v_toInductiveVal_1407_, sizeof(void*)*6 + 5);
v_hasLargeElim_1419_ = lean_ctor_get_uint8(v_toInductiveVal_1407_, sizeof(void*)*6 + 6);
v_name_1420_ = lean_ctor_get(v_toConstantVal_1408_, 0);
v_levelParams_1421_ = lean_ctor_get(v_toConstantVal_1408_, 1);
v_type_1422_ = lean_ctor_get(v_toConstantVal_1408_, 2);
v___x_1423_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__1));
lean_inc(v_name_1420_);
v___x_1424_ = l_Lean_Name_append(v_name_1420_, v___x_1423_);
v___x_1425_ = lean_box(0);
lean_inc(v_ctors_1413_);
lean_inc_ref(v_compFieldVars_1411_);
lean_inc_ref(v_params_1410_);
lean_inc(v_lparams_1409_);
lean_inc(v___x_1424_);
v___x_1426_ = l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1(v___x_1424_, v_lparams_1409_, v_params_1410_, v_compFieldVars_1411_, v_ctors_1413_, v___x_1425_, v_a_1401_, v_a_1402_, v_a_1403_, v_a_1404_, v_a_1405_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_object* v_a_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; uint8_t v___x_1431_; lean_object* v___x_1432_; 
v_a_1427_ = lean_ctor_get(v___x_1426_, 0);
lean_inc(v_a_1427_);
lean_dec_ref_known(v___x_1426_, 1);
lean_inc_ref(v_type_1422_);
lean_inc(v___x_1424_);
v___x_1428_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1428_, 0, v___x_1424_);
lean_ctor_set(v___x_1428_, 1, v_type_1422_);
lean_ctor_set(v___x_1428_, 2, v_a_1427_);
lean_ctor_set_uint8(v___x_1428_, sizeof(void*)*3, v_isImpredicative_1415_);
lean_ctor_set_uint8(v___x_1428_, sizeof(void*)*3 + 1, v_isK_1416_);
lean_ctor_set_uint8(v___x_1428_, sizeof(void*)*3 + 2, v_hasProjections_1417_);
lean_ctor_set_uint8(v___x_1428_, sizeof(void*)*3 + 3, v_hasEta_1418_);
lean_ctor_set_uint8(v___x_1428_, sizeof(void*)*3 + 4, v_hasLargeElim_1419_);
v___x_1429_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1429_, 0, v___x_1428_);
lean_ctor_set(v___x_1429_, 1, v___x_1425_);
lean_inc(v_numParams_1412_);
lean_inc(v_levelParams_1421_);
v___x_1430_ = lean_alloc_ctor(6, 3, 1);
lean_ctor_set(v___x_1430_, 0, v_levelParams_1421_);
lean_ctor_set(v___x_1430_, 1, v_numParams_1412_);
lean_ctor_set(v___x_1430_, 2, v___x_1429_);
lean_ctor_set_uint8(v___x_1430_, sizeof(void*)*3, v_isUnsafe_1414_);
v___x_1431_ = 0;
v___x_1432_ = l_Lean_addDecl(v___x_1430_, v___x_1431_, v_a_1404_, v_a_1405_);
if (lean_obj_tag(v___x_1432_) == 0)
{
lean_object* v___x_1434_; uint8_t v_isShared_1435_; uint8_t v_isSharedCheck_1439_; 
v_isSharedCheck_1439_ = !lean_is_exclusive(v___x_1432_);
if (v_isSharedCheck_1439_ == 0)
{
lean_object* v_unused_1440_; 
v_unused_1440_ = lean_ctor_get(v___x_1432_, 0);
lean_dec(v_unused_1440_);
v___x_1434_ = v___x_1432_;
v_isShared_1435_ = v_isSharedCheck_1439_;
goto v_resetjp_1433_;
}
else
{
lean_dec(v___x_1432_);
v___x_1434_ = lean_box(0);
v_isShared_1435_ = v_isSharedCheck_1439_;
goto v_resetjp_1433_;
}
v_resetjp_1433_:
{
lean_object* v___x_1437_; 
if (v_isShared_1435_ == 0)
{
lean_ctor_set(v___x_1434_, 0, v___x_1424_);
v___x_1437_ = v___x_1434_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v___x_1424_);
v___x_1437_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
return v___x_1437_;
}
}
}
else
{
lean_object* v_a_1441_; lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1448_; 
lean_dec(v___x_1424_);
v_a_1441_ = lean_ctor_get(v___x_1432_, 0);
v_isSharedCheck_1448_ = !lean_is_exclusive(v___x_1432_);
if (v_isSharedCheck_1448_ == 0)
{
v___x_1443_ = v___x_1432_;
v_isShared_1444_ = v_isSharedCheck_1448_;
goto v_resetjp_1442_;
}
else
{
lean_inc(v_a_1441_);
lean_dec(v___x_1432_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1448_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v___x_1446_; 
if (v_isShared_1444_ == 0)
{
v___x_1446_ = v___x_1443_;
goto v_reusejp_1445_;
}
else
{
lean_object* v_reuseFailAlloc_1447_; 
v_reuseFailAlloc_1447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1447_, 0, v_a_1441_);
v___x_1446_ = v_reuseFailAlloc_1447_;
goto v_reusejp_1445_;
}
v_reusejp_1445_:
{
return v___x_1446_;
}
}
}
}
else
{
lean_object* v_a_1449_; lean_object* v___x_1451_; uint8_t v_isShared_1452_; uint8_t v_isSharedCheck_1456_; 
lean_dec(v___x_1424_);
v_a_1449_ = lean_ctor_get(v___x_1426_, 0);
v_isSharedCheck_1456_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1456_ == 0)
{
v___x_1451_ = v___x_1426_;
v_isShared_1452_ = v_isSharedCheck_1456_;
goto v_resetjp_1450_;
}
else
{
lean_inc(v_a_1449_);
lean_dec(v___x_1426_);
v___x_1451_ = lean_box(0);
v_isShared_1452_ = v_isSharedCheck_1456_;
goto v_resetjp_1450_;
}
v_resetjp_1450_:
{
lean_object* v___x_1454_; 
if (v_isShared_1452_ == 0)
{
v___x_1454_ = v___x_1451_;
goto v_reusejp_1453_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v_a_1449_);
v___x_1454_ = v_reuseFailAlloc_1455_;
goto v_reusejp_1453_;
}
v_reusejp_1453_:
{
return v___x_1454_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkImplType___boxed(lean_object* v_a_1457_, lean_object* v_a_1458_, lean_object* v_a_1459_, lean_object* v_a_1460_, lean_object* v_a_1461_, lean_object* v_a_1462_){
_start:
{
lean_object* v_res_1463_; 
v_res_1463_ = l_Lean_Elab_ComputedFields_mkImplType(v_a_1457_, v_a_1458_, v_a_1459_, v_a_1460_, v_a_1461_);
lean_dec(v_a_1461_);
lean_dec_ref(v_a_1460_);
lean_dec(v_a_1459_);
lean_dec_ref(v_a_1458_);
lean_dec_ref(v_a_1457_);
return v_res_1463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___lam__0(lean_object* v_k_1464_, lean_object* v___y_1465_, lean_object* v_b_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_, lean_object* v___y_1469_, lean_object* v___y_1470_){
_start:
{
lean_object* v___x_1472_; 
lean_inc(v___y_1470_);
lean_inc_ref(v___y_1469_);
lean_inc(v___y_1468_);
lean_inc_ref(v___y_1467_);
lean_inc_ref(v___y_1465_);
v___x_1472_ = lean_apply_7(v_k_1464_, v_b_1466_, v___y_1465_, v___y_1467_, v___y_1468_, v___y_1469_, v___y_1470_, lean_box(0));
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___lam__0___boxed(lean_object* v_k_1473_, lean_object* v___y_1474_, lean_object* v_b_1475_, lean_object* v___y_1476_, lean_object* v___y_1477_, lean_object* v___y_1478_, lean_object* v___y_1479_, lean_object* v___y_1480_){
_start:
{
lean_object* v_res_1481_; 
v_res_1481_ = l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___lam__0(v_k_1473_, v___y_1474_, v_b_1475_, v___y_1476_, v___y_1477_, v___y_1478_, v___y_1479_);
lean_dec(v___y_1479_);
lean_dec_ref(v___y_1478_);
lean_dec(v___y_1477_);
lean_dec_ref(v___y_1476_);
lean_dec_ref(v___y_1474_);
return v_res_1481_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg(lean_object* v_name_1482_, lean_object* v_type_1483_, lean_object* v_val_1484_, lean_object* v_k_1485_, uint8_t v_nondep_1486_, uint8_t v_kind_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_, lean_object* v___y_1490_, lean_object* v___y_1491_, lean_object* v___y_1492_){
_start:
{
lean_object* v___f_1494_; lean_object* v___x_1495_; 
lean_inc_ref(v___y_1488_);
v___f_1494_ = lean_alloc_closure((void*)(l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1494_, 0, v_k_1485_);
lean_closure_set(v___f_1494_, 1, v___y_1488_);
v___x_1495_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_1482_, v_type_1483_, v_val_1484_, v___f_1494_, v_nondep_1486_, v_kind_1487_, v___y_1489_, v___y_1490_, v___y_1491_, v___y_1492_);
if (lean_obj_tag(v___x_1495_) == 0)
{
return v___x_1495_;
}
else
{
lean_object* v_a_1496_; lean_object* v___x_1498_; uint8_t v_isShared_1499_; uint8_t v_isSharedCheck_1503_; 
v_a_1496_ = lean_ctor_get(v___x_1495_, 0);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1495_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1498_ = v___x_1495_;
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
else
{
lean_inc(v_a_1496_);
lean_dec(v___x_1495_);
v___x_1498_ = lean_box(0);
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
v_resetjp_1497_:
{
lean_object* v___x_1501_; 
if (v_isShared_1499_ == 0)
{
v___x_1501_ = v___x_1498_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_a_1496_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___boxed(lean_object* v_name_1504_, lean_object* v_type_1505_, lean_object* v_val_1506_, lean_object* v_k_1507_, lean_object* v_nondep_1508_, lean_object* v_kind_1509_, lean_object* v___y_1510_, lean_object* v___y_1511_, lean_object* v___y_1512_, lean_object* v___y_1513_, lean_object* v___y_1514_, lean_object* v___y_1515_){
_start:
{
uint8_t v_nondep_boxed_1516_; uint8_t v_kind_boxed_1517_; lean_object* v_res_1518_; 
v_nondep_boxed_1516_ = lean_unbox(v_nondep_1508_);
v_kind_boxed_1517_ = lean_unbox(v_kind_1509_);
v_res_1518_ = l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg(v_name_1504_, v_type_1505_, v_val_1506_, v_k_1507_, v_nondep_boxed_1516_, v_kind_boxed_1517_, v___y_1510_, v___y_1511_, v___y_1512_, v___y_1513_, v___y_1514_);
lean_dec(v___y_1514_);
lean_dec_ref(v___y_1513_);
lean_dec(v___y_1512_);
lean_dec_ref(v___y_1511_);
lean_dec_ref(v___y_1510_);
return v_res_1518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2(lean_object* v_00_u03b1_1519_, lean_object* v_name_1520_, lean_object* v_type_1521_, lean_object* v_val_1522_, lean_object* v_k_1523_, uint8_t v_nondep_1524_, uint8_t v_kind_1525_, lean_object* v___y_1526_, lean_object* v___y_1527_, lean_object* v___y_1528_, lean_object* v___y_1529_, lean_object* v___y_1530_){
_start:
{
lean_object* v___x_1532_; 
v___x_1532_ = l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg(v_name_1520_, v_type_1521_, v_val_1522_, v_k_1523_, v_nondep_1524_, v_kind_1525_, v___y_1526_, v___y_1527_, v___y_1528_, v___y_1529_, v___y_1530_);
return v___x_1532_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___boxed(lean_object* v_00_u03b1_1533_, lean_object* v_name_1534_, lean_object* v_type_1535_, lean_object* v_val_1536_, lean_object* v_k_1537_, lean_object* v_nondep_1538_, lean_object* v_kind_1539_, lean_object* v___y_1540_, lean_object* v___y_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_, lean_object* v___y_1544_, lean_object* v___y_1545_){
_start:
{
uint8_t v_nondep_boxed_1546_; uint8_t v_kind_boxed_1547_; lean_object* v_res_1548_; 
v_nondep_boxed_1546_ = lean_unbox(v_nondep_1538_);
v_kind_boxed_1547_ = lean_unbox(v_kind_1539_);
v_res_1548_ = l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2(v_00_u03b1_1533_, v_name_1534_, v_type_1535_, v_val_1536_, v_k_1537_, v_nondep_boxed_1546_, v_kind_boxed_1547_, v___y_1540_, v___y_1541_, v___y_1542_, v___y_1543_, v___y_1544_);
lean_dec(v___y_1544_);
lean_dec_ref(v___y_1543_);
lean_dec(v___y_1542_);
lean_dec_ref(v___y_1541_);
lean_dec_ref(v___y_1540_);
return v_res_1548_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__0(lean_object* v___x_1549_, lean_object* v___x_1550_, lean_object* v_majorImpl_1551_, lean_object* v_m_1552_, lean_object* v___y_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_, lean_object* v___y_1557_){
_start:
{
lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; uint8_t v___x_1564_; uint8_t v___x_1565_; uint8_t v___x_1566_; lean_object* v___x_1567_; 
v___x_1559_ = lean_mk_empty_array_with_capacity(v___x_1549_);
lean_inc_ref(v_m_1552_);
lean_inc_ref(v___x_1559_);
v___x_1560_ = lean_array_push(v___x_1559_, v_m_1552_);
v___x_1561_ = l_Array_append___redArg(v___x_1560_, v___x_1550_);
v___x_1562_ = lean_array_push(v___x_1559_, v_majorImpl_1551_);
v___x_1563_ = l_Array_append___redArg(v___x_1561_, v___x_1562_);
lean_dec_ref(v___x_1562_);
v___x_1564_ = 0;
v___x_1565_ = 1;
v___x_1566_ = 1;
v___x_1567_ = l_Lean_Meta_mkLambdaFVars(v___x_1563_, v_m_1552_, v___x_1564_, v___x_1565_, v___x_1564_, v___x_1565_, v___x_1566_, v___y_1554_, v___y_1555_, v___y_1556_, v___y_1557_);
lean_dec_ref(v___x_1563_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__0___boxed(lean_object* v___x_1568_, lean_object* v___x_1569_, lean_object* v_majorImpl_1570_, lean_object* v_m_1571_, lean_object* v___y_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_, lean_object* v___y_1576_, lean_object* v___y_1577_){
_start:
{
lean_object* v_res_1578_; 
v_res_1578_ = l_Lean_Elab_ComputedFields_overrideCasesOn___lam__0(v___x_1568_, v___x_1569_, v_majorImpl_1570_, v_m_1571_, v___y_1572_, v___y_1573_, v___y_1574_, v___y_1575_, v___y_1576_);
lean_dec(v___y_1576_);
lean_dec_ref(v___y_1575_);
lean_dec(v___y_1574_);
lean_dec_ref(v___y_1573_);
lean_dec_ref(v___y_1572_);
lean_dec_ref(v___x_1569_);
lean_dec(v___x_1568_);
return v_res_1578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1(lean_object* v___x_1582_, lean_object* v___x_1583_, lean_object* v_constMotive_1584_, lean_object* v_majorImpl_1585_, lean_object* v___y_1586_, lean_object* v___y_1587_, lean_object* v___y_1588_, lean_object* v___y_1589_, lean_object* v___y_1590_){
_start:
{
lean_object* v___f_1592_; lean_object* v___x_1593_; 
v___f_1592_ = lean_alloc_closure((void*)(l_Lean_Elab_ComputedFields_overrideCasesOn___lam__0___boxed), 10, 3);
lean_closure_set(v___f_1592_, 0, v___x_1582_);
lean_closure_set(v___f_1592_, 1, v___x_1583_);
lean_closure_set(v___f_1592_, 2, v_majorImpl_1585_);
lean_inc(v___y_1590_);
lean_inc_ref(v___y_1589_);
lean_inc(v___y_1588_);
lean_inc_ref(v___y_1587_);
lean_inc_ref(v_constMotive_1584_);
v___x_1593_ = lean_infer_type(v_constMotive_1584_, v___y_1587_, v___y_1588_, v___y_1589_, v___y_1590_);
if (lean_obj_tag(v___x_1593_) == 0)
{
lean_object* v_a_1594_; lean_object* v___x_1595_; uint8_t v___x_1596_; uint8_t v___x_1597_; lean_object* v___x_1598_; 
v_a_1594_ = lean_ctor_get(v___x_1593_, 0);
lean_inc(v_a_1594_);
lean_dec_ref_known(v___x_1593_, 1);
v___x_1595_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___closed__1));
v___x_1596_ = 0;
v___x_1597_ = 0;
v___x_1598_ = l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg(v___x_1595_, v_a_1594_, v_constMotive_1584_, v___f_1592_, v___x_1596_, v___x_1597_, v___y_1586_, v___y_1587_, v___y_1588_, v___y_1589_, v___y_1590_);
return v___x_1598_;
}
else
{
lean_dec_ref(v___f_1592_);
lean_dec_ref(v_constMotive_1584_);
return v___x_1593_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___boxed(lean_object* v___x_1599_, lean_object* v___x_1600_, lean_object* v_constMotive_1601_, lean_object* v_majorImpl_1602_, lean_object* v___y_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_, lean_object* v___y_1606_, lean_object* v___y_1607_, lean_object* v___y_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1(v___x_1599_, v___x_1600_, v_constMotive_1601_, v_majorImpl_1602_, v___y_1603_, v___y_1604_, v___y_1605_, v___y_1606_, v___y_1607_);
lean_dec(v___y_1607_);
lean_dec_ref(v___y_1606_);
lean_dec(v___y_1605_);
lean_dec_ref(v___y_1604_);
lean_dec_ref(v___y_1603_);
return v_res_1609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___redArg(lean_object* v_name_1610_, uint8_t v_bi_1611_, lean_object* v_type_1612_, lean_object* v_k_1613_, uint8_t v_kind_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_, lean_object* v___y_1617_, lean_object* v___y_1618_, lean_object* v___y_1619_){
_start:
{
lean_object* v___f_1621_; lean_object* v___x_1622_; 
lean_inc_ref(v___y_1615_);
v___f_1621_ = lean_alloc_closure((void*)(l_Lean_Meta_withLetDecl___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__2___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1621_, 0, v_k_1613_);
lean_closure_set(v___f_1621_, 1, v___y_1615_);
v___x_1622_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_1610_, v_bi_1611_, v_type_1612_, v___f_1621_, v_kind_1614_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_);
if (lean_obj_tag(v___x_1622_) == 0)
{
return v___x_1622_;
}
else
{
lean_object* v_a_1623_; lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1630_; 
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
v_reuseFailAlloc_1629_ = lean_alloc_ctor(1, 1, 0);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___redArg___boxed(lean_object* v_name_1631_, lean_object* v_bi_1632_, lean_object* v_type_1633_, lean_object* v_k_1634_, lean_object* v_kind_1635_, lean_object* v___y_1636_, lean_object* v___y_1637_, lean_object* v___y_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_){
_start:
{
uint8_t v_bi_boxed_1642_; uint8_t v_kind_boxed_1643_; lean_object* v_res_1644_; 
v_bi_boxed_1642_ = lean_unbox(v_bi_1632_);
v_kind_boxed_1643_ = lean_unbox(v_kind_1635_);
v_res_1644_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___redArg(v_name_1631_, v_bi_boxed_1642_, v_type_1633_, v_k_1634_, v_kind_boxed_1643_, v___y_1636_, v___y_1637_, v___y_1638_, v___y_1639_, v___y_1640_);
lean_dec(v___y_1640_);
lean_dec_ref(v___y_1639_);
lean_dec(v___y_1638_);
lean_dec_ref(v___y_1637_);
lean_dec_ref(v___y_1636_);
return v_res_1644_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___redArg(lean_object* v_name_1645_, lean_object* v_type_1646_, lean_object* v_k_1647_, lean_object* v___y_1648_, lean_object* v___y_1649_, lean_object* v___y_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_){
_start:
{
uint8_t v___x_1654_; uint8_t v___x_1655_; lean_object* v___x_1656_; 
v___x_1654_ = 0;
v___x_1655_ = 0;
v___x_1656_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___redArg(v_name_1645_, v___x_1654_, v_type_1646_, v_k_1647_, v___x_1655_, v___y_1648_, v___y_1649_, v___y_1650_, v___y_1651_, v___y_1652_);
return v___x_1656_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___redArg___boxed(lean_object* v_name_1657_, lean_object* v_type_1658_, lean_object* v_k_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_, lean_object* v___y_1665_){
_start:
{
lean_object* v_res_1666_; 
v_res_1666_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___redArg(v_name_1657_, v_type_1658_, v_k_1659_, v___y_1660_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_);
lean_dec(v___y_1664_);
lean_dec_ref(v___y_1663_);
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec_ref(v___y_1660_);
return v_res_1666_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__5(lean_object* v_a_1667_, lean_object* v_a_1668_){
_start:
{
if (lean_obj_tag(v_a_1667_) == 0)
{
lean_object* v___x_1669_; 
v___x_1669_ = l_List_reverse___redArg(v_a_1668_);
return v___x_1669_;
}
else
{
lean_object* v_head_1670_; lean_object* v_tail_1671_; lean_object* v___x_1673_; uint8_t v_isShared_1674_; uint8_t v_isSharedCheck_1680_; 
v_head_1670_ = lean_ctor_get(v_a_1667_, 0);
v_tail_1671_ = lean_ctor_get(v_a_1667_, 1);
v_isSharedCheck_1680_ = !lean_is_exclusive(v_a_1667_);
if (v_isSharedCheck_1680_ == 0)
{
v___x_1673_ = v_a_1667_;
v_isShared_1674_ = v_isSharedCheck_1680_;
goto v_resetjp_1672_;
}
else
{
lean_inc(v_tail_1671_);
lean_inc(v_head_1670_);
lean_dec(v_a_1667_);
v___x_1673_ = lean_box(0);
v_isShared_1674_ = v_isSharedCheck_1680_;
goto v_resetjp_1672_;
}
v_resetjp_1672_:
{
lean_object* v___x_1675_; lean_object* v___x_1677_; 
v___x_1675_ = l_Lean_mkLevelParam(v_head_1670_);
if (v_isShared_1674_ == 0)
{
lean_ctor_set(v___x_1673_, 1, v_a_1668_);
lean_ctor_set(v___x_1673_, 0, v___x_1675_);
v___x_1677_ = v___x_1673_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v___x_1675_);
lean_ctor_set(v_reuseFailAlloc_1679_, 1, v_a_1668_);
v___x_1677_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
v_a_1667_ = v_tail_1671_;
v_a_1668_ = v___x_1677_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg___usize(lean_object* v_array_1681_, size_t v_start_1682_, size_t v_stop_1683_, lean_object* v_b_1684_){
_start:
{
uint8_t v___x_1685_; 
v___x_1685_ = lean_usize_dec_lt(v_start_1682_, v_stop_1683_);
if (v___x_1685_ == 0)
{
return v_b_1684_;
}
else
{
lean_object* v___x_1686_; lean_object* v___x_1687_; size_t v___x_1688_; size_t v___x_1689_; 
v___x_1686_ = lean_array_uget_borrowed(v_array_1681_, v_start_1682_);
lean_inc(v___x_1686_);
v___x_1687_ = lean_array_push(v_b_1684_, v___x_1686_);
v___x_1688_ = ((size_t)1ULL);
v___x_1689_ = lean_usize_add(v_start_1682_, v___x_1688_);
v_start_1682_ = v___x_1689_;
v_b_1684_ = v___x_1687_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(lean_object* v_array_1691_, lean_object* v_start_1692_, lean_object* v_stop_1693_, lean_object* v_b_1694_){
_start:
{
uint8_t v___x_1702_; 
v___x_1702_ = lean_is_scalar(v_start_1692_);
if (v___x_1702_ == 0)
{
goto v___jp_1695_;
}
else
{
uint8_t v___x_1703_; 
v___x_1703_ = lean_is_scalar(v_stop_1693_);
if (v___x_1703_ == 0)
{
goto v___jp_1695_;
}
else
{
size_t v___x_1704_; size_t v___x_1705_; lean_object* v___x_1706_; 
v___x_1704_ = lean_usize_of_nat(v_start_1692_);
lean_dec(v_start_1692_);
v___x_1705_ = lean_usize_of_nat(v_stop_1693_);
v___x_1706_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg___usize(v_array_1691_, v___x_1704_, v___x_1705_, v_b_1694_);
return v___x_1706_;
}
}
v___jp_1695_:
{
uint8_t v___x_1696_; 
v___x_1696_ = lean_nat_dec_lt(v_start_1692_, v_stop_1693_);
if (v___x_1696_ == 0)
{
lean_dec(v_start_1692_);
return v_b_1694_;
}
else
{
lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1697_ = lean_unsigned_to_nat(1u);
v___x_1698_ = lean_nat_add(v_start_1692_, v___x_1697_);
v___x_1699_ = lean_array_fget_borrowed(v_array_1691_, v_start_1692_);
lean_dec(v_start_1692_);
lean_inc(v___x_1699_);
v___x_1700_ = lean_array_push(v_b_1694_, v___x_1699_);
v_start_1692_ = v___x_1698_;
v_b_1694_ = v___x_1700_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg___usize___boxed(lean_object* v_array_1707_, lean_object* v_start_1708_, lean_object* v_stop_1709_, lean_object* v_b_1710_){
_start:
{
size_t v_start_boxed_1711_; size_t v_stop_boxed_1712_; lean_object* v_res_1713_; 
v_start_boxed_1711_ = lean_unbox_usize(v_start_1708_);
lean_dec(v_start_1708_);
v_stop_boxed_1712_ = lean_unbox_usize(v_stop_1709_);
lean_dec(v_stop_1709_);
v_res_1713_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg___usize(v_array_1707_, v_start_boxed_1711_, v_stop_boxed_1712_, v_b_1710_);
lean_dec_ref(v_array_1707_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg___boxed(lean_object* v_array_1714_, lean_object* v_start_1715_, lean_object* v_stop_1716_, lean_object* v_b_1717_){
_start:
{
lean_object* v_res_1718_; 
v_res_1718_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(v_array_1714_, v_start_1715_, v_stop_1716_, v_b_1717_);
lean_dec(v_stop_1716_);
lean_dec_ref(v_array_1714_);
return v_res_1718_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___lam__0(lean_object* v_b_1719_, lean_object* v_a_1720_, lean_object* v_constMotive_1721_, uint8_t v___x_1722_, lean_object* v_compFieldVars_1723_, lean_object* v_args_1724_, lean_object* v_x_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_, lean_object* v___y_1729_, lean_object* v___y_1730_){
_start:
{
lean_object* v___x_1732_; 
v___x_1732_ = l_Lean_Elab_ComputedFields_isScalarField(v_b_1719_, v___y_1729_, v___y_1730_);
if (lean_obj_tag(v___x_1732_) == 0)
{
lean_object* v_a_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; 
v_a_1733_ = lean_ctor_get(v___x_1732_, 0);
lean_inc(v_a_1733_);
lean_dec_ref_known(v___x_1732_, 1);
v___x_1734_ = l_Lean_mkAppN(v_a_1720_, v_args_1724_);
v___x_1735_ = l_Lean_Elab_ComputedFields_mkUnsafeCastTo(v_constMotive_1721_, v___x_1734_, v___y_1727_, v___y_1728_, v___y_1729_, v___y_1730_);
if (lean_obj_tag(v___x_1735_) == 0)
{
lean_object* v_a_1736_; lean_object* v___y_1738_; uint8_t v___x_1743_; 
v_a_1736_ = lean_ctor_get(v___x_1735_, 0);
lean_inc(v_a_1736_);
lean_dec_ref_known(v___x_1735_, 1);
v___x_1743_ = lean_unbox(v_a_1733_);
lean_dec(v_a_1733_);
if (v___x_1743_ == 0)
{
v___y_1738_ = v_compFieldVars_1723_;
goto v___jp_1737_;
}
else
{
lean_object* v___x_1744_; 
lean_dec_ref(v_compFieldVars_1723_);
v___x_1744_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0));
v___y_1738_ = v___x_1744_;
goto v___jp_1737_;
}
v___jp_1737_:
{
lean_object* v___x_1739_; uint8_t v___x_1740_; uint8_t v___x_1741_; lean_object* v___x_1742_; 
v___x_1739_ = l_Array_append___redArg(v___y_1738_, v_args_1724_);
v___x_1740_ = 0;
v___x_1741_ = 1;
v___x_1742_ = l_Lean_Meta_mkLambdaFVars(v___x_1739_, v_a_1736_, v___x_1740_, v___x_1722_, v___x_1740_, v___x_1722_, v___x_1741_, v___y_1727_, v___y_1728_, v___y_1729_, v___y_1730_);
lean_dec_ref(v___x_1739_);
return v___x_1742_;
}
}
else
{
lean_dec(v_a_1733_);
lean_dec_ref(v_compFieldVars_1723_);
return v___x_1735_;
}
}
else
{
lean_object* v_a_1745_; lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1752_; 
lean_dec_ref(v_compFieldVars_1723_);
lean_dec_ref(v_constMotive_1721_);
lean_dec_ref(v_a_1720_);
v_a_1745_ = lean_ctor_get(v___x_1732_, 0);
v_isSharedCheck_1752_ = !lean_is_exclusive(v___x_1732_);
if (v_isSharedCheck_1752_ == 0)
{
v___x_1747_ = v___x_1732_;
v_isShared_1748_ = v_isSharedCheck_1752_;
goto v_resetjp_1746_;
}
else
{
lean_inc(v_a_1745_);
lean_dec(v___x_1732_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1752_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
lean_object* v___x_1750_; 
if (v_isShared_1748_ == 0)
{
v___x_1750_ = v___x_1747_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1751_; 
v_reuseFailAlloc_1751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1751_, 0, v_a_1745_);
v___x_1750_ = v_reuseFailAlloc_1751_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
return v___x_1750_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___lam__0___boxed(lean_object* v_b_1753_, lean_object* v_a_1754_, lean_object* v_constMotive_1755_, lean_object* v___x_1756_, lean_object* v_compFieldVars_1757_, lean_object* v_args_1758_, lean_object* v_x_1759_, lean_object* v___y_1760_, lean_object* v___y_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_, lean_object* v___y_1765_){
_start:
{
uint8_t v___x_12738__boxed_1766_; lean_object* v_res_1767_; 
v___x_12738__boxed_1766_ = lean_unbox(v___x_1756_);
v_res_1767_ = l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___lam__0(v_b_1753_, v_a_1754_, v_constMotive_1755_, v___x_12738__boxed_1766_, v_compFieldVars_1757_, v_args_1758_, v_x_1759_, v___y_1760_, v___y_1761_, v___y_1762_, v___y_1763_, v___y_1764_);
lean_dec(v___y_1764_);
lean_dec_ref(v___y_1763_);
lean_dec(v___y_1762_);
lean_dec_ref(v___y_1761_);
lean_dec_ref(v___y_1760_);
lean_dec_ref(v_x_1759_);
lean_dec_ref(v_args_1758_);
return v_res_1767_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___usize(lean_object* v_constMotive_1768_, lean_object* v_compFieldVars_1769_, lean_object* v_as_1770_, lean_object* v_bs_1771_, size_t v_i_1772_, lean_object* v_cs_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_, lean_object* v___y_1777_, lean_object* v___y_1778_){
_start:
{
size_t v___x_1780_; uint8_t v___x_1781_; 
v___x_1780_ = lean_array_size(v_as_1770_);
v___x_1781_ = lean_usize_dec_lt(v_i_1772_, v___x_1780_);
if (v___x_1781_ == 0)
{
lean_object* v___x_1782_; 
lean_dec_ref(v_compFieldVars_1769_);
lean_dec_ref(v_constMotive_1768_);
v___x_1782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1782_, 0, v_cs_1773_);
return v___x_1782_;
}
else
{
size_t v___x_1783_; uint8_t v___x_1784_; 
v___x_1783_ = lean_array_size(v_bs_1771_);
v___x_1784_ = lean_usize_dec_lt(v_i_1772_, v___x_1783_);
if (v___x_1784_ == 0)
{
lean_object* v___x_1785_; 
lean_dec_ref(v_compFieldVars_1769_);
lean_dec_ref(v_constMotive_1768_);
v___x_1785_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1785_, 0, v_cs_1773_);
return v___x_1785_;
}
else
{
lean_object* v_a_1786_; lean_object* v_b_1787_; lean_object* v___x_1788_; lean_object* v___f_1789_; lean_object* v___x_1790_; 
v_a_1786_ = lean_array_uget_borrowed(v_as_1770_, v_i_1772_);
v_b_1787_ = lean_array_uget_borrowed(v_bs_1771_, v_i_1772_);
v___x_1788_ = lean_box(v___x_1784_);
lean_inc_ref(v_compFieldVars_1769_);
lean_inc_ref(v_constMotive_1768_);
lean_inc_n(v_a_1786_, 2);
lean_inc(v_b_1787_);
v___f_1789_ = lean_alloc_closure((void*)(l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___lam__0___boxed), 13, 5);
lean_closure_set(v___f_1789_, 0, v_b_1787_);
lean_closure_set(v___f_1789_, 1, v_a_1786_);
lean_closure_set(v___f_1789_, 2, v_constMotive_1768_);
lean_closure_set(v___f_1789_, 3, v___x_1788_);
lean_closure_set(v___f_1789_, 4, v_compFieldVars_1769_);
lean_inc(v___y_1778_);
lean_inc_ref(v___y_1777_);
lean_inc(v___y_1776_);
lean_inc_ref(v___y_1775_);
v___x_1790_ = lean_infer_type(v_a_1786_, v___y_1775_, v___y_1776_, v___y_1777_, v___y_1778_);
if (lean_obj_tag(v___x_1790_) == 0)
{
lean_object* v_a_1791_; uint8_t v___x_1792_; lean_object* v___x_1793_; 
v_a_1791_ = lean_ctor_get(v___x_1790_, 0);
lean_inc(v_a_1791_);
lean_dec_ref_known(v___x_1790_, 1);
v___x_1792_ = 0;
v___x_1793_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(v_a_1791_, v___f_1789_, v___x_1792_, v___y_1774_, v___y_1775_, v___y_1776_, v___y_1777_, v___y_1778_);
if (lean_obj_tag(v___x_1793_) == 0)
{
lean_object* v_a_1794_; lean_object* v___x_1795_; size_t v___x_1796_; size_t v___x_1797_; 
v_a_1794_ = lean_ctor_get(v___x_1793_, 0);
lean_inc(v_a_1794_);
lean_dec_ref_known(v___x_1793_, 1);
v___x_1795_ = lean_array_push(v_cs_1773_, v_a_1794_);
v___x_1796_ = ((size_t)1ULL);
v___x_1797_ = lean_usize_add(v_i_1772_, v___x_1796_);
v_i_1772_ = v___x_1797_;
v_cs_1773_ = v___x_1795_;
goto _start;
}
else
{
lean_object* v_a_1799_; lean_object* v___x_1801_; uint8_t v_isShared_1802_; uint8_t v_isSharedCheck_1806_; 
lean_dec_ref(v_cs_1773_);
lean_dec_ref(v_compFieldVars_1769_);
lean_dec_ref(v_constMotive_1768_);
v_a_1799_ = lean_ctor_get(v___x_1793_, 0);
v_isSharedCheck_1806_ = !lean_is_exclusive(v___x_1793_);
if (v_isSharedCheck_1806_ == 0)
{
v___x_1801_ = v___x_1793_;
v_isShared_1802_ = v_isSharedCheck_1806_;
goto v_resetjp_1800_;
}
else
{
lean_inc(v_a_1799_);
lean_dec(v___x_1793_);
v___x_1801_ = lean_box(0);
v_isShared_1802_ = v_isSharedCheck_1806_;
goto v_resetjp_1800_;
}
v_resetjp_1800_:
{
lean_object* v___x_1804_; 
if (v_isShared_1802_ == 0)
{
v___x_1804_ = v___x_1801_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1805_; 
v_reuseFailAlloc_1805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1805_, 0, v_a_1799_);
v___x_1804_ = v_reuseFailAlloc_1805_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
return v___x_1804_;
}
}
}
}
else
{
lean_object* v_a_1807_; lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1814_; 
lean_dec_ref(v___f_1789_);
lean_dec_ref(v_cs_1773_);
lean_dec_ref(v_compFieldVars_1769_);
lean_dec_ref(v_constMotive_1768_);
v_a_1807_ = lean_ctor_get(v___x_1790_, 0);
v_isSharedCheck_1814_ = !lean_is_exclusive(v___x_1790_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1809_ = v___x_1790_;
v_isShared_1810_ = v_isSharedCheck_1814_;
goto v_resetjp_1808_;
}
else
{
lean_inc(v_a_1807_);
lean_dec(v___x_1790_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1814_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
lean_object* v___x_1812_; 
if (v_isShared_1810_ == 0)
{
v___x_1812_ = v___x_1809_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v_a_1807_);
v___x_1812_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
return v___x_1812_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4(lean_object* v_constMotive_1815_, lean_object* v_compFieldVars_1816_, lean_object* v_as_1817_, lean_object* v_bs_1818_, lean_object* v_i_1819_, lean_object* v_cs_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_, lean_object* v___y_1825_){
_start:
{
uint8_t v___x_1827_; 
v___x_1827_ = lean_is_scalar(v_i_1819_);
if (v___x_1827_ == 0)
{
lean_object* v___x_1828_; uint8_t v___x_1829_; 
v___x_1828_ = lean_array_get_size(v_as_1817_);
v___x_1829_ = lean_nat_dec_lt(v_i_1819_, v___x_1828_);
if (v___x_1829_ == 0)
{
lean_object* v___x_1830_; 
lean_dec(v_i_1819_);
lean_dec_ref(v_compFieldVars_1816_);
lean_dec_ref(v_constMotive_1815_);
v___x_1830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1830_, 0, v_cs_1820_);
return v___x_1830_;
}
else
{
lean_object* v___x_1831_; uint8_t v___x_1832_; 
v___x_1831_ = lean_array_get_size(v_bs_1818_);
v___x_1832_ = lean_nat_dec_lt(v_i_1819_, v___x_1831_);
if (v___x_1832_ == 0)
{
lean_object* v___x_1833_; 
lean_dec(v_i_1819_);
lean_dec_ref(v_compFieldVars_1816_);
lean_dec_ref(v_constMotive_1815_);
v___x_1833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1833_, 0, v_cs_1820_);
return v___x_1833_;
}
else
{
lean_object* v_a_1834_; lean_object* v_b_1835_; lean_object* v___x_1836_; lean_object* v___f_1837_; lean_object* v___x_1838_; 
v_a_1834_ = lean_array_fget_borrowed(v_as_1817_, v_i_1819_);
v_b_1835_ = lean_array_fget_borrowed(v_bs_1818_, v_i_1819_);
v___x_1836_ = lean_box(v___x_1832_);
lean_inc_ref(v_compFieldVars_1816_);
lean_inc_ref(v_constMotive_1815_);
lean_inc_n(v_a_1834_, 2);
lean_inc(v_b_1835_);
v___f_1837_ = lean_alloc_closure((void*)(l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___lam__0___boxed), 13, 5);
lean_closure_set(v___f_1837_, 0, v_b_1835_);
lean_closure_set(v___f_1837_, 1, v_a_1834_);
lean_closure_set(v___f_1837_, 2, v_constMotive_1815_);
lean_closure_set(v___f_1837_, 3, v___x_1836_);
lean_closure_set(v___f_1837_, 4, v_compFieldVars_1816_);
lean_inc(v___y_1825_);
lean_inc_ref(v___y_1824_);
lean_inc(v___y_1823_);
lean_inc_ref(v___y_1822_);
v___x_1838_ = lean_infer_type(v_a_1834_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_);
if (lean_obj_tag(v___x_1838_) == 0)
{
lean_object* v_a_1839_; lean_object* v___x_1840_; 
v_a_1839_ = lean_ctor_get(v___x_1838_, 0);
lean_inc(v_a_1839_);
lean_dec_ref_known(v___x_1838_, 1);
v___x_1840_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(v_a_1839_, v___f_1837_, v___x_1827_, v___y_1821_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_);
if (lean_obj_tag(v___x_1840_) == 0)
{
lean_object* v_a_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; 
v_a_1841_ = lean_ctor_get(v___x_1840_, 0);
lean_inc(v_a_1841_);
lean_dec_ref_known(v___x_1840_, 1);
v___x_1842_ = lean_unsigned_to_nat(1u);
v___x_1843_ = lean_nat_add(v_i_1819_, v___x_1842_);
lean_dec(v_i_1819_);
v___x_1844_ = lean_array_push(v_cs_1820_, v_a_1841_);
v_i_1819_ = v___x_1843_;
v_cs_1820_ = v___x_1844_;
goto _start;
}
else
{
lean_object* v_a_1846_; lean_object* v___x_1848_; uint8_t v_isShared_1849_; uint8_t v_isSharedCheck_1853_; 
lean_dec_ref(v_cs_1820_);
lean_dec(v_i_1819_);
lean_dec_ref(v_compFieldVars_1816_);
lean_dec_ref(v_constMotive_1815_);
v_a_1846_ = lean_ctor_get(v___x_1840_, 0);
v_isSharedCheck_1853_ = !lean_is_exclusive(v___x_1840_);
if (v_isSharedCheck_1853_ == 0)
{
v___x_1848_ = v___x_1840_;
v_isShared_1849_ = v_isSharedCheck_1853_;
goto v_resetjp_1847_;
}
else
{
lean_inc(v_a_1846_);
lean_dec(v___x_1840_);
v___x_1848_ = lean_box(0);
v_isShared_1849_ = v_isSharedCheck_1853_;
goto v_resetjp_1847_;
}
v_resetjp_1847_:
{
lean_object* v___x_1851_; 
if (v_isShared_1849_ == 0)
{
v___x_1851_ = v___x_1848_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v_a_1846_);
v___x_1851_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
return v___x_1851_;
}
}
}
}
else
{
lean_object* v_a_1854_; lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1861_; 
lean_dec_ref(v___f_1837_);
lean_dec_ref(v_cs_1820_);
lean_dec(v_i_1819_);
lean_dec_ref(v_compFieldVars_1816_);
lean_dec_ref(v_constMotive_1815_);
v_a_1854_ = lean_ctor_get(v___x_1838_, 0);
v_isSharedCheck_1861_ = !lean_is_exclusive(v___x_1838_);
if (v_isSharedCheck_1861_ == 0)
{
v___x_1856_ = v___x_1838_;
v_isShared_1857_ = v_isSharedCheck_1861_;
goto v_resetjp_1855_;
}
else
{
lean_inc(v_a_1854_);
lean_dec(v___x_1838_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1861_;
goto v_resetjp_1855_;
}
v_resetjp_1855_:
{
lean_object* v___x_1859_; 
if (v_isShared_1857_ == 0)
{
v___x_1859_ = v___x_1856_;
goto v_reusejp_1858_;
}
else
{
lean_object* v_reuseFailAlloc_1860_; 
v_reuseFailAlloc_1860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1860_, 0, v_a_1854_);
v___x_1859_ = v_reuseFailAlloc_1860_;
goto v_reusejp_1858_;
}
v_reusejp_1858_:
{
return v___x_1859_;
}
}
}
}
}
}
else
{
size_t v___x_1862_; lean_object* v___x_1863_; 
v___x_1862_ = lean_usize_of_nat(v_i_1819_);
lean_dec(v_i_1819_);
v___x_1863_ = l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___usize(v_constMotive_1815_, v_compFieldVars_1816_, v_as_1817_, v_bs_1818_, v___x_1862_, v_cs_1820_, v___y_1821_, v___y_1822_, v___y_1823_, v___y_1824_, v___y_1825_);
return v___x_1863_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___usize___boxed(lean_object* v_constMotive_1864_, lean_object* v_compFieldVars_1865_, lean_object* v_as_1866_, lean_object* v_bs_1867_, lean_object* v_i_1868_, lean_object* v_cs_1869_, lean_object* v___y_1870_, lean_object* v___y_1871_, lean_object* v___y_1872_, lean_object* v___y_1873_, lean_object* v___y_1874_, lean_object* v___y_1875_){
_start:
{
size_t v_i_boxed_1876_; lean_object* v_res_1877_; 
v_i_boxed_1876_ = lean_unbox_usize(v_i_1868_);
lean_dec(v_i_1868_);
v_res_1877_ = l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___usize(v_constMotive_1864_, v_compFieldVars_1865_, v_as_1866_, v_bs_1867_, v_i_boxed_1876_, v_cs_1869_, v___y_1870_, v___y_1871_, v___y_1872_, v___y_1873_, v___y_1874_);
lean_dec(v___y_1874_);
lean_dec_ref(v___y_1873_);
lean_dec(v___y_1872_);
lean_dec_ref(v___y_1871_);
lean_dec_ref(v___y_1870_);
lean_dec_ref(v_bs_1867_);
lean_dec_ref(v_as_1866_);
return v_res_1877_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4___boxed(lean_object* v_constMotive_1878_, lean_object* v_compFieldVars_1879_, lean_object* v_as_1880_, lean_object* v_bs_1881_, lean_object* v_i_1882_, lean_object* v_cs_1883_, lean_object* v___y_1884_, lean_object* v___y_1885_, lean_object* v___y_1886_, lean_object* v___y_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_){
_start:
{
lean_object* v_res_1890_; 
v_res_1890_ = l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4(v_constMotive_1878_, v_compFieldVars_1879_, v_as_1880_, v_bs_1881_, v_i_1882_, v_cs_1883_, v___y_1884_, v___y_1885_, v___y_1886_, v___y_1887_, v___y_1888_);
lean_dec(v___y_1888_);
lean_dec_ref(v___y_1887_);
lean_dec(v___y_1886_);
lean_dec_ref(v___y_1885_);
lean_dec_ref(v___y_1884_);
lean_dec_ref(v_bs_1881_);
lean_dec_ref(v_as_1880_);
return v_res_1890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2(lean_object* v_numIndices_1894_, lean_object* v___x_1895_, lean_object* v___x_1896_, lean_object* v_lparams_1897_, lean_object* v_params_1898_, lean_object* v_ctors_1899_, lean_object* v_compFieldVars_1900_, lean_object* v_levelParams_1901_, lean_object* v_xs_1902_, lean_object* v_constMotive_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_){
_start:
{
lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___f_1913_; lean_object* v___f_1914_; lean_object* v___f_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___f_1919_; lean_object* v___x_1920_; lean_object* v_lower_1922_; lean_object* v_upper_1923_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; uint8_t v___x_1968_; 
v___x_1910_ = lean_unsigned_to_nat(1u);
v___x_1911_ = lean_nat_add(v_numIndices_1894_, v___x_1910_);
lean_inc(v___x_1911_);
lean_inc_ref(v_xs_1902_);
v___x_1912_ = l_Array_toSubarray___redArg(v_xs_1902_, v___x_1910_, v___x_1911_);
v___f_1913_ = lean_ctor_get(v___x_1912_, 0);
lean_inc_ref(v___f_1913_);
v___f_1914_ = lean_ctor_get(v___x_1912_, 1);
lean_inc(v___f_1914_);
v___f_1915_ = lean_ctor_get(v___x_1912_, 2);
lean_inc(v___f_1915_);
lean_dec_ref(v___x_1912_);
v___x_1916_ = lean_unsigned_to_nat(0u);
v___x_1917_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0));
v___x_1918_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(v___f_1913_, v___f_1914_, v___f_1915_, v___x_1917_);
lean_dec(v___f_1915_);
lean_dec_ref(v___f_1913_);
lean_inc_ref(v_constMotive_1903_);
lean_inc_ref(v___x_1918_);
v___f_1919_ = lean_alloc_closure((void*)(l_Lean_Elab_ComputedFields_overrideCasesOn___lam__1___boxed), 10, 3);
lean_closure_set(v___f_1919_, 0, v___x_1910_);
lean_closure_set(v___f_1919_, 1, v___x_1918_);
lean_closure_set(v___f_1919_, 2, v_constMotive_1903_);
v___x_1920_ = lean_array_get_borrowed(v___x_1895_, v_xs_1902_, v___x_1911_);
lean_dec(v___x_1911_);
v___x_1965_ = lean_unsigned_to_nat(2u);
v___x_1966_ = lean_nat_add(v_numIndices_1894_, v___x_1965_);
v___x_1967_ = lean_array_get_size(v_xs_1902_);
v___x_1968_ = lean_nat_dec_le(v___x_1966_, v___x_1916_);
if (v___x_1968_ == 0)
{
v_lower_1922_ = v___x_1966_;
v_upper_1923_ = v___x_1967_;
goto v___jp_1921_;
}
else
{
lean_dec(v___x_1966_);
v_lower_1922_ = v___x_1916_;
v_upper_1923_ = v___x_1967_;
goto v___jp_1921_;
}
v___jp_1921_:
{
lean_object* v___x_1924_; lean_object* v___f_1925_; lean_object* v___f_1926_; lean_object* v___f_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; 
lean_inc_ref(v_xs_1902_);
v___x_1924_ = l_Array_toSubarray___redArg(v_xs_1902_, v_lower_1922_, v_upper_1923_);
v___f_1925_ = lean_ctor_get(v___x_1924_, 0);
lean_inc_ref(v___f_1925_);
v___f_1926_ = lean_ctor_get(v___x_1924_, 1);
lean_inc(v___f_1926_);
v___f_1927_ = lean_ctor_get(v___x_1924_, 2);
lean_inc(v___f_1927_);
lean_dec_ref(v___x_1924_);
v___x_1928_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(v___f_1925_, v___f_1926_, v___f_1927_, v___x_1917_);
lean_dec(v___f_1927_);
lean_dec_ref(v___f_1925_);
lean_inc(v___x_1896_);
v___x_1929_ = l_Lean_mkConst(v___x_1896_, v_lparams_1897_);
lean_inc_ref(v_params_1898_);
v___x_1930_ = l_Array_append___redArg(v_params_1898_, v___x_1918_);
v___x_1931_ = l_Lean_mkAppN(v___x_1929_, v___x_1930_);
lean_dec_ref(v___x_1930_);
v___x_1932_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___closed__1));
lean_inc_ref(v___x_1931_);
v___x_1933_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___redArg(v___x_1932_, v___x_1931_, v___f_1919_, v___y_1904_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_);
if (lean_obj_tag(v___x_1933_) == 0)
{
lean_object* v_a_1934_; lean_object* v___x_1935_; 
v_a_1934_ = lean_ctor_get(v___x_1933_, 0);
lean_inc(v_a_1934_);
lean_dec_ref_known(v___x_1933_, 1);
lean_inc(v___x_1920_);
v___x_1935_ = l_Lean_Elab_ComputedFields_mkUnsafeCastTo(v___x_1931_, v___x_1920_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_);
if (lean_obj_tag(v___x_1935_) == 0)
{
lean_object* v_a_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; 
v_a_1936_ = lean_ctor_get(v___x_1935_, 0);
lean_inc(v_a_1936_);
lean_dec_ref_known(v___x_1935_, 1);
v___x_1937_ = lean_array_mk(v_ctors_1899_);
v___x_1938_ = l_Array_zipWithMAux___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__4(v_constMotive_1903_, v_compFieldVars_1900_, v___x_1928_, v___x_1937_, v___x_1916_, v___x_1917_, v___y_1904_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_);
lean_dec_ref(v___x_1937_);
lean_dec_ref(v___x_1928_);
if (lean_obj_tag(v___x_1938_) == 0)
{
lean_object* v_a_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; uint8_t v___x_1953_; uint8_t v___x_1954_; uint8_t v___x_1955_; lean_object* v___x_1956_; 
v_a_1939_ = lean_ctor_get(v___x_1938_, 0);
lean_inc(v_a_1939_);
lean_dec_ref_known(v___x_1938_, 1);
lean_inc_ref(v_params_1898_);
v___x_1940_ = l_Array_append___redArg(v_params_1898_, v_xs_1902_);
lean_dec_ref(v_xs_1902_);
v___x_1941_ = l_Lean_mkCasesOnName(v___x_1896_);
v___x_1942_ = lean_box(0);
v___x_1943_ = l_List_mapTR_loop___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__5(v_levelParams_1901_, v___x_1942_);
v___x_1944_ = l_Lean_mkConst(v___x_1941_, v___x_1943_);
v___x_1945_ = lean_mk_empty_array_with_capacity(v___x_1910_);
lean_inc_ref(v___x_1945_);
v___x_1946_ = lean_array_push(v___x_1945_, v_a_1934_);
v___x_1947_ = l_Array_append___redArg(v_params_1898_, v___x_1946_);
lean_dec_ref(v___x_1946_);
v___x_1948_ = l_Array_append___redArg(v___x_1947_, v___x_1918_);
lean_dec_ref(v___x_1918_);
v___x_1949_ = lean_array_push(v___x_1945_, v_a_1936_);
v___x_1950_ = l_Array_append___redArg(v___x_1948_, v___x_1949_);
lean_dec_ref(v___x_1949_);
v___x_1951_ = l_Array_append___redArg(v___x_1950_, v_a_1939_);
lean_dec(v_a_1939_);
v___x_1952_ = l_Lean_mkAppN(v___x_1944_, v___x_1951_);
lean_dec_ref(v___x_1951_);
v___x_1953_ = 0;
v___x_1954_ = 1;
v___x_1955_ = 1;
v___x_1956_ = l_Lean_Meta_mkLambdaFVars(v___x_1940_, v___x_1952_, v___x_1953_, v___x_1954_, v___x_1953_, v___x_1954_, v___x_1955_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_);
lean_dec_ref(v___x_1940_);
return v___x_1956_;
}
else
{
lean_object* v_a_1957_; lean_object* v___x_1959_; uint8_t v_isShared_1960_; uint8_t v_isSharedCheck_1964_; 
lean_dec(v_a_1936_);
lean_dec(v_a_1934_);
lean_dec_ref(v___x_1918_);
lean_dec_ref(v_xs_1902_);
lean_dec(v_levelParams_1901_);
lean_dec_ref(v_params_1898_);
lean_dec(v___x_1896_);
v_a_1957_ = lean_ctor_get(v___x_1938_, 0);
v_isSharedCheck_1964_ = !lean_is_exclusive(v___x_1938_);
if (v_isSharedCheck_1964_ == 0)
{
v___x_1959_ = v___x_1938_;
v_isShared_1960_ = v_isSharedCheck_1964_;
goto v_resetjp_1958_;
}
else
{
lean_inc(v_a_1957_);
lean_dec(v___x_1938_);
v___x_1959_ = lean_box(0);
v_isShared_1960_ = v_isSharedCheck_1964_;
goto v_resetjp_1958_;
}
v_resetjp_1958_:
{
lean_object* v___x_1962_; 
if (v_isShared_1960_ == 0)
{
v___x_1962_ = v___x_1959_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v_a_1957_);
v___x_1962_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
return v___x_1962_;
}
}
}
}
else
{
lean_dec(v_a_1934_);
lean_dec_ref(v___x_1928_);
lean_dec_ref(v___x_1918_);
lean_dec_ref(v_constMotive_1903_);
lean_dec_ref(v_xs_1902_);
lean_dec(v_levelParams_1901_);
lean_dec_ref(v_compFieldVars_1900_);
lean_dec(v_ctors_1899_);
lean_dec_ref(v_params_1898_);
lean_dec(v___x_1896_);
return v___x_1935_;
}
}
else
{
lean_dec_ref(v___x_1931_);
lean_dec_ref(v___x_1928_);
lean_dec_ref(v___x_1918_);
lean_dec_ref(v_constMotive_1903_);
lean_dec_ref(v_xs_1902_);
lean_dec(v_levelParams_1901_);
lean_dec_ref(v_compFieldVars_1900_);
lean_dec(v_ctors_1899_);
lean_dec_ref(v_params_1898_);
lean_dec(v___x_1896_);
return v___x_1933_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___boxed(lean_object* v_numIndices_1969_, lean_object* v___x_1970_, lean_object* v___x_1971_, lean_object* v_lparams_1972_, lean_object* v_params_1973_, lean_object* v_ctors_1974_, lean_object* v_compFieldVars_1975_, lean_object* v_levelParams_1976_, lean_object* v_xs_1977_, lean_object* v_constMotive_1978_, lean_object* v___y_1979_, lean_object* v___y_1980_, lean_object* v___y_1981_, lean_object* v___y_1982_, lean_object* v___y_1983_, lean_object* v___y_1984_){
_start:
{
lean_object* v_res_1985_; 
v_res_1985_ = l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2(v_numIndices_1969_, v___x_1970_, v___x_1971_, v_lparams_1972_, v_params_1973_, v_ctors_1974_, v_compFieldVars_1975_, v_levelParams_1976_, v_xs_1977_, v_constMotive_1978_, v___y_1979_, v___y_1980_, v___y_1981_, v___y_1982_, v___y_1983_);
lean_dec(v___y_1983_);
lean_dec_ref(v___y_1982_);
lean_dec(v___y_1981_);
lean_dec_ref(v___y_1980_);
lean_dec_ref(v___y_1979_);
lean_dec_ref(v___x_1970_);
lean_dec(v_numIndices_1969_);
return v_res_1985_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg___closed__0(void){
_start:
{
lean_object* v___x_1986_; lean_object* v___x_1987_; 
v___x_1986_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0);
v___x_1987_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1987_, 0, v___x_1986_);
return v___x_1987_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg(){
_start:
{
lean_object* v___x_1989_; 
v___x_1989_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg___closed__0);
return v___x_1989_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg___boxed(lean_object* v___dummy_1990_){
_start:
{
lean_object* v_res_1991_; 
v_res_1991_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg();
return v_res_1991_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0(void){
_start:
{
lean_object* v___x_1992_; lean_object* v___x_1993_; 
v___x_1992_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00__private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2__spec__0_spec__0___closed__0);
v___x_1993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1993_, 0, v___x_1992_);
return v___x_1993_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1(void){
_start:
{
lean_object* v___x_1994_; lean_object* v___x_1995_; 
v___x_1994_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0);
v___x_1995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1995_, 0, v___x_1994_);
lean_ctor_set(v___x_1995_, 1, v___x_1994_);
return v___x_1995_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2(void){
_start:
{
lean_object* v___x_1996_; 
v___x_1996_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10___redArg();
return v___x_1996_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__3(void){
_start:
{
lean_object* v___x_1997_; lean_object* v___x_1998_; 
v___x_1997_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0);
v___x_1998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1998_, 0, v___x_1997_);
lean_ctor_set(v___x_1998_, 1, v___x_1997_);
return v___x_1998_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__4(void){
_start:
{
lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; 
v___x_1999_ = lean_unsigned_to_nat(0u);
v___x_2000_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0);
v___x_2001_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2001_, 0, v___x_2000_);
lean_ctor_set(v___x_2001_, 1, v___x_2000_);
lean_ctor_set(v___x_2001_, 2, v___x_1999_);
return v___x_2001_;
}
}
static lean_object* _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5(void){
_start:
{
lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; 
v___x_2002_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__4, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__4_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__4);
v___x_2003_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__3, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__3_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__3);
v___x_2004_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__0);
v___x_2005_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2);
v___x_2006_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2006_, 0, v___x_2005_);
lean_ctor_set(v___x_2006_, 1, v___x_2004_);
lean_ctor_set(v___x_2006_, 2, v___x_2003_);
lean_ctor_set(v___x_2006_, 3, v___x_2004_);
lean_ctor_set(v___x_2006_, 4, v___x_2004_);
lean_ctor_set(v___x_2006_, 5, v___x_2004_);
lean_ctor_set(v___x_2006_, 6, v___x_2002_);
return v___x_2006_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg(lean_object* v_env_2007_, lean_object* v___y_2008_, lean_object* v___y_2009_){
_start:
{
lean_object* v___x_2011_; lean_object* v_nextMacroScope_2012_; lean_object* v_ngen_2013_; lean_object* v_auxDeclNGen_2014_; lean_object* v_traceState_2015_; lean_object* v_recordedDeps_2016_; lean_object* v_messages_2017_; lean_object* v_infoState_2018_; lean_object* v_snapshotTasks_2019_; lean_object* v___x_2021_; uint8_t v_isShared_2022_; uint8_t v_isSharedCheck_2045_; 
v___x_2011_ = lean_st_ref_take(v___y_2009_);
v_nextMacroScope_2012_ = lean_ctor_get(v___x_2011_, 1);
v_ngen_2013_ = lean_ctor_get(v___x_2011_, 2);
v_auxDeclNGen_2014_ = lean_ctor_get(v___x_2011_, 3);
v_traceState_2015_ = lean_ctor_get(v___x_2011_, 4);
v_recordedDeps_2016_ = lean_ctor_get(v___x_2011_, 6);
v_messages_2017_ = lean_ctor_get(v___x_2011_, 7);
v_infoState_2018_ = lean_ctor_get(v___x_2011_, 8);
v_snapshotTasks_2019_ = lean_ctor_get(v___x_2011_, 9);
v_isSharedCheck_2045_ = !lean_is_exclusive(v___x_2011_);
if (v_isSharedCheck_2045_ == 0)
{
lean_object* v_unused_2046_; lean_object* v_unused_2047_; 
v_unused_2046_ = lean_ctor_get(v___x_2011_, 5);
lean_dec(v_unused_2046_);
v_unused_2047_ = lean_ctor_get(v___x_2011_, 0);
lean_dec(v_unused_2047_);
v___x_2021_ = v___x_2011_;
v_isShared_2022_ = v_isSharedCheck_2045_;
goto v_resetjp_2020_;
}
else
{
lean_inc(v_snapshotTasks_2019_);
lean_inc(v_infoState_2018_);
lean_inc(v_messages_2017_);
lean_inc(v_recordedDeps_2016_);
lean_inc(v_traceState_2015_);
lean_inc(v_auxDeclNGen_2014_);
lean_inc(v_ngen_2013_);
lean_inc(v_nextMacroScope_2012_);
lean_dec(v___x_2011_);
v___x_2021_ = lean_box(0);
v_isShared_2022_ = v_isSharedCheck_2045_;
goto v_resetjp_2020_;
}
v_resetjp_2020_:
{
lean_object* v___x_2023_; lean_object* v___x_2025_; 
v___x_2023_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 5, v___x_2023_);
lean_ctor_set(v___x_2021_, 0, v_env_2007_);
v___x_2025_ = v___x_2021_;
goto v_reusejp_2024_;
}
else
{
lean_object* v_reuseFailAlloc_2044_; 
v_reuseFailAlloc_2044_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2044_, 0, v_env_2007_);
lean_ctor_set(v_reuseFailAlloc_2044_, 1, v_nextMacroScope_2012_);
lean_ctor_set(v_reuseFailAlloc_2044_, 2, v_ngen_2013_);
lean_ctor_set(v_reuseFailAlloc_2044_, 3, v_auxDeclNGen_2014_);
lean_ctor_set(v_reuseFailAlloc_2044_, 4, v_traceState_2015_);
lean_ctor_set(v_reuseFailAlloc_2044_, 5, v___x_2023_);
lean_ctor_set(v_reuseFailAlloc_2044_, 6, v_recordedDeps_2016_);
lean_ctor_set(v_reuseFailAlloc_2044_, 7, v_messages_2017_);
lean_ctor_set(v_reuseFailAlloc_2044_, 8, v_infoState_2018_);
lean_ctor_set(v_reuseFailAlloc_2044_, 9, v_snapshotTasks_2019_);
v___x_2025_ = v_reuseFailAlloc_2044_;
goto v_reusejp_2024_;
}
v_reusejp_2024_:
{
lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v_mctx_2028_; lean_object* v_zetaDeltaFVarIds_2029_; lean_object* v_postponed_2030_; lean_object* v_diag_2031_; lean_object* v___x_2033_; uint8_t v_isShared_2034_; uint8_t v_isSharedCheck_2042_; 
v___x_2026_ = lean_st_ref_put(v___y_2009_, v___x_2025_);
v___x_2027_ = lean_st_ref_take(v___y_2008_);
v_mctx_2028_ = lean_ctor_get(v___x_2027_, 0);
v_zetaDeltaFVarIds_2029_ = lean_ctor_get(v___x_2027_, 2);
v_postponed_2030_ = lean_ctor_get(v___x_2027_, 3);
v_diag_2031_ = lean_ctor_get(v___x_2027_, 4);
v_isSharedCheck_2042_ = !lean_is_exclusive(v___x_2027_);
if (v_isSharedCheck_2042_ == 0)
{
lean_object* v_unused_2043_; 
v_unused_2043_ = lean_ctor_get(v___x_2027_, 1);
lean_dec(v_unused_2043_);
v___x_2033_ = v___x_2027_;
v_isShared_2034_ = v_isSharedCheck_2042_;
goto v_resetjp_2032_;
}
else
{
lean_inc(v_diag_2031_);
lean_inc(v_postponed_2030_);
lean_inc(v_zetaDeltaFVarIds_2029_);
lean_inc(v_mctx_2028_);
lean_dec(v___x_2027_);
v___x_2033_ = lean_box(0);
v_isShared_2034_ = v_isSharedCheck_2042_;
goto v_resetjp_2032_;
}
v_resetjp_2032_:
{
lean_object* v___x_2035_; lean_object* v___x_2036_; lean_object* v___x_2038_; 
v___x_2035_ = lean_box(0);
v___x_2036_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5);
if (v_isShared_2034_ == 0)
{
lean_ctor_set(v___x_2033_, 1, v___x_2036_);
v___x_2038_ = v___x_2033_;
goto v_reusejp_2037_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v_mctx_2028_);
lean_ctor_set(v_reuseFailAlloc_2041_, 1, v___x_2036_);
lean_ctor_set(v_reuseFailAlloc_2041_, 2, v_zetaDeltaFVarIds_2029_);
lean_ctor_set(v_reuseFailAlloc_2041_, 3, v_postponed_2030_);
lean_ctor_set(v_reuseFailAlloc_2041_, 4, v_diag_2031_);
v___x_2038_ = v_reuseFailAlloc_2041_;
goto v_reusejp_2037_;
}
v_reusejp_2037_:
{
lean_object* v___x_2039_; lean_object* v___x_2040_; 
v___x_2039_ = lean_st_ref_put(v___y_2008_, v___x_2038_);
v___x_2040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2040_, 0, v___x_2035_);
return v___x_2040_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___boxed(lean_object* v_env_2048_, lean_object* v___y_2049_, lean_object* v___y_2050_, lean_object* v___y_2051_){
_start:
{
lean_object* v_res_2052_; 
v_res_2052_ = l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg(v_env_2048_, v___y_2049_, v___y_2050_);
lean_dec(v___y_2050_);
lean_dec(v___y_2049_);
return v_res_2052_;
}
}
LEAN_EXPORT lean_object* l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6(lean_object* v_declName_2053_, lean_object* v_impName_2054_, lean_object* v___y_2055_, lean_object* v___y_2056_, lean_object* v___y_2057_, lean_object* v___y_2058_, lean_object* v___y_2059_){
_start:
{
lean_object* v___x_2061_; lean_object* v_env_2062_; lean_object* v___x_2063_; 
v___x_2061_ = lean_st_ref_get(v___y_2059_);
v_env_2062_ = lean_ctor_get(v___x_2061_, 0);
lean_inc_ref(v_env_2062_);
lean_dec(v___x_2061_);
v___x_2063_ = l_Lean_Compiler_setImplementedBy(v_env_2062_, v_declName_2053_, v_impName_2054_);
if (lean_obj_tag(v___x_2063_) == 0)
{
lean_object* v_a_2064_; lean_object* v___x_2066_; uint8_t v_isShared_2067_; uint8_t v_isSharedCheck_2073_; 
v_a_2064_ = lean_ctor_get(v___x_2063_, 0);
v_isSharedCheck_2073_ = !lean_is_exclusive(v___x_2063_);
if (v_isSharedCheck_2073_ == 0)
{
v___x_2066_ = v___x_2063_;
v_isShared_2067_ = v_isSharedCheck_2073_;
goto v_resetjp_2065_;
}
else
{
lean_inc(v_a_2064_);
lean_dec(v___x_2063_);
v___x_2066_ = lean_box(0);
v_isShared_2067_ = v_isSharedCheck_2073_;
goto v_resetjp_2065_;
}
v_resetjp_2065_:
{
lean_object* v___x_2069_; 
if (v_isShared_2067_ == 0)
{
lean_ctor_set_tag(v___x_2066_, 3);
v___x_2069_ = v___x_2066_;
goto v_reusejp_2068_;
}
else
{
lean_object* v_reuseFailAlloc_2072_; 
v_reuseFailAlloc_2072_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2072_, 0, v_a_2064_);
v___x_2069_ = v_reuseFailAlloc_2072_;
goto v_reusejp_2068_;
}
v_reusejp_2068_:
{
lean_object* v___x_2070_; lean_object* v___x_2071_; 
v___x_2070_ = l_Lean_MessageData_ofFormat(v___x_2069_);
v___x_2071_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(v___x_2070_, v___y_2056_, v___y_2057_, v___y_2058_, v___y_2059_);
return v___x_2071_;
}
}
}
else
{
lean_object* v_a_2074_; lean_object* v___x_2075_; 
v_a_2074_ = lean_ctor_get(v___x_2063_, 0);
lean_inc(v_a_2074_);
lean_dec_ref_known(v___x_2063_, 1);
v___x_2075_ = l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg(v_a_2074_, v___y_2057_, v___y_2059_);
return v___x_2075_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6___boxed(lean_object* v_declName_2076_, lean_object* v_impName_2077_, lean_object* v___y_2078_, lean_object* v___y_2079_, lean_object* v___y_2080_, lean_object* v___y_2081_, lean_object* v___y_2082_, lean_object* v___y_2083_){
_start:
{
lean_object* v_res_2084_; 
v_res_2084_ = l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6(v_declName_2076_, v_impName_2077_, v___y_2078_, v___y_2079_, v___y_2080_, v___y_2081_, v___y_2082_);
lean_dec(v___y_2082_);
lean_dec_ref(v___y_2081_);
lean_dec(v___y_2080_);
lean_dec_ref(v___y_2079_);
lean_dec_ref(v___y_2078_);
return v_res_2084_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0_spec__0(lean_object* v_msg_2085_, lean_object* v___y_2086_, lean_object* v___y_2087_, lean_object* v___y_2088_, lean_object* v___y_2089_, lean_object* v___y_2090_){
_start:
{
lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v_toApplicative_2094_; lean_object* v___x_2096_; uint8_t v_isShared_2097_; uint8_t v_isSharedCheck_2156_; 
v___x_2092_ = lean_obj_once(&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0, &l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0_once, _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0);
v___x_2093_ = l_StateRefT_x27_instMonad___redArg(v___x_2092_);
v_toApplicative_2094_ = lean_ctor_get(v___x_2093_, 0);
v_isSharedCheck_2156_ = !lean_is_exclusive(v___x_2093_);
if (v_isSharedCheck_2156_ == 0)
{
lean_object* v_unused_2157_; 
v_unused_2157_ = lean_ctor_get(v___x_2093_, 1);
lean_dec(v_unused_2157_);
v___x_2096_ = v___x_2093_;
v_isShared_2097_ = v_isSharedCheck_2156_;
goto v_resetjp_2095_;
}
else
{
lean_inc(v_toApplicative_2094_);
lean_dec(v___x_2093_);
v___x_2096_ = lean_box(0);
v_isShared_2097_ = v_isSharedCheck_2156_;
goto v_resetjp_2095_;
}
v_resetjp_2095_:
{
lean_object* v_toFunctor_2098_; lean_object* v_toSeq_2099_; lean_object* v_toSeqLeft_2100_; lean_object* v_toSeqRight_2101_; lean_object* v___x_2103_; uint8_t v_isShared_2104_; uint8_t v_isSharedCheck_2154_; 
v_toFunctor_2098_ = lean_ctor_get(v_toApplicative_2094_, 0);
v_toSeq_2099_ = lean_ctor_get(v_toApplicative_2094_, 2);
v_toSeqLeft_2100_ = lean_ctor_get(v_toApplicative_2094_, 3);
v_toSeqRight_2101_ = lean_ctor_get(v_toApplicative_2094_, 4);
v_isSharedCheck_2154_ = !lean_is_exclusive(v_toApplicative_2094_);
if (v_isSharedCheck_2154_ == 0)
{
lean_object* v_unused_2155_; 
v_unused_2155_ = lean_ctor_get(v_toApplicative_2094_, 1);
lean_dec(v_unused_2155_);
v___x_2103_ = v_toApplicative_2094_;
v_isShared_2104_ = v_isSharedCheck_2154_;
goto v_resetjp_2102_;
}
else
{
lean_inc(v_toSeqRight_2101_);
lean_inc(v_toSeqLeft_2100_);
lean_inc(v_toSeq_2099_);
lean_inc(v_toFunctor_2098_);
lean_dec(v_toApplicative_2094_);
v___x_2103_ = lean_box(0);
v_isShared_2104_ = v_isSharedCheck_2154_;
goto v_resetjp_2102_;
}
v_resetjp_2102_:
{
lean_object* v___f_2105_; lean_object* v___f_2106_; lean_object* v___f_2107_; lean_object* v___f_2108_; lean_object* v___x_2109_; lean_object* v___f_2110_; lean_object* v___f_2111_; lean_object* v___f_2112_; lean_object* v___x_2114_; 
v___f_2105_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__1));
v___f_2106_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__2));
lean_inc_ref(v_toFunctor_2098_);
v___f_2107_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2107_, 0, v_toFunctor_2098_);
v___f_2108_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2108_, 0, v_toFunctor_2098_);
v___x_2109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2109_, 0, v___f_2107_);
lean_ctor_set(v___x_2109_, 1, v___f_2108_);
v___f_2110_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2110_, 0, v_toSeqRight_2101_);
v___f_2111_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2111_, 0, v_toSeqLeft_2100_);
v___f_2112_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2112_, 0, v_toSeq_2099_);
if (v_isShared_2104_ == 0)
{
lean_ctor_set(v___x_2103_, 4, v___f_2110_);
lean_ctor_set(v___x_2103_, 3, v___f_2111_);
lean_ctor_set(v___x_2103_, 2, v___f_2112_);
lean_ctor_set(v___x_2103_, 1, v___f_2105_);
lean_ctor_set(v___x_2103_, 0, v___x_2109_);
v___x_2114_ = v___x_2103_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2153_; 
v_reuseFailAlloc_2153_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2153_, 0, v___x_2109_);
lean_ctor_set(v_reuseFailAlloc_2153_, 1, v___f_2105_);
lean_ctor_set(v_reuseFailAlloc_2153_, 2, v___f_2112_);
lean_ctor_set(v_reuseFailAlloc_2153_, 3, v___f_2111_);
lean_ctor_set(v_reuseFailAlloc_2153_, 4, v___f_2110_);
v___x_2114_ = v_reuseFailAlloc_2153_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
lean_object* v___x_2116_; 
if (v_isShared_2097_ == 0)
{
lean_ctor_set(v___x_2096_, 1, v___f_2106_);
lean_ctor_set(v___x_2096_, 0, v___x_2114_);
v___x_2116_ = v___x_2096_;
goto v_reusejp_2115_;
}
else
{
lean_object* v_reuseFailAlloc_2152_; 
v_reuseFailAlloc_2152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2152_, 0, v___x_2114_);
lean_ctor_set(v_reuseFailAlloc_2152_, 1, v___f_2106_);
v___x_2116_ = v_reuseFailAlloc_2152_;
goto v_reusejp_2115_;
}
v_reusejp_2115_:
{
lean_object* v___x_2117_; lean_object* v_toApplicative_2118_; lean_object* v___x_2120_; uint8_t v_isShared_2121_; uint8_t v_isSharedCheck_2150_; 
v___x_2117_ = l_StateRefT_x27_instMonad___redArg(v___x_2116_);
v_toApplicative_2118_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2150_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2150_ == 0)
{
lean_object* v_unused_2151_; 
v_unused_2151_ = lean_ctor_get(v___x_2117_, 1);
lean_dec(v_unused_2151_);
v___x_2120_ = v___x_2117_;
v_isShared_2121_ = v_isSharedCheck_2150_;
goto v_resetjp_2119_;
}
else
{
lean_inc(v_toApplicative_2118_);
lean_dec(v___x_2117_);
v___x_2120_ = lean_box(0);
v_isShared_2121_ = v_isSharedCheck_2150_;
goto v_resetjp_2119_;
}
v_resetjp_2119_:
{
lean_object* v_toFunctor_2122_; lean_object* v_toSeq_2123_; lean_object* v_toSeqLeft_2124_; lean_object* v_toSeqRight_2125_; lean_object* v___x_2127_; uint8_t v_isShared_2128_; uint8_t v_isSharedCheck_2148_; 
v_toFunctor_2122_ = lean_ctor_get(v_toApplicative_2118_, 0);
v_toSeq_2123_ = lean_ctor_get(v_toApplicative_2118_, 2);
v_toSeqLeft_2124_ = lean_ctor_get(v_toApplicative_2118_, 3);
v_toSeqRight_2125_ = lean_ctor_get(v_toApplicative_2118_, 4);
v_isSharedCheck_2148_ = !lean_is_exclusive(v_toApplicative_2118_);
if (v_isSharedCheck_2148_ == 0)
{
lean_object* v_unused_2149_; 
v_unused_2149_ = lean_ctor_get(v_toApplicative_2118_, 1);
lean_dec(v_unused_2149_);
v___x_2127_ = v_toApplicative_2118_;
v_isShared_2128_ = v_isSharedCheck_2148_;
goto v_resetjp_2126_;
}
else
{
lean_inc(v_toSeqRight_2125_);
lean_inc(v_toSeqLeft_2124_);
lean_inc(v_toSeq_2123_);
lean_inc(v_toFunctor_2122_);
lean_dec(v_toApplicative_2118_);
v___x_2127_ = lean_box(0);
v_isShared_2128_ = v_isSharedCheck_2148_;
goto v_resetjp_2126_;
}
v_resetjp_2126_:
{
lean_object* v___f_2129_; lean_object* v___f_2130_; lean_object* v___f_2131_; lean_object* v___f_2132_; lean_object* v___x_2133_; lean_object* v___f_2134_; lean_object* v___f_2135_; lean_object* v___f_2136_; lean_object* v___x_2138_; 
v___f_2129_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__0));
v___f_2130_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__1));
lean_inc_ref(v_toFunctor_2122_);
v___f_2131_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2131_, 0, v_toFunctor_2122_);
v___f_2132_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2132_, 0, v_toFunctor_2122_);
v___x_2133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2133_, 0, v___f_2131_);
lean_ctor_set(v___x_2133_, 1, v___f_2132_);
v___f_2134_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2134_, 0, v_toSeqRight_2125_);
v___f_2135_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2135_, 0, v_toSeqLeft_2124_);
v___f_2136_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2136_, 0, v_toSeq_2123_);
if (v_isShared_2128_ == 0)
{
lean_ctor_set(v___x_2127_, 4, v___f_2134_);
lean_ctor_set(v___x_2127_, 3, v___f_2135_);
lean_ctor_set(v___x_2127_, 2, v___f_2136_);
lean_ctor_set(v___x_2127_, 1, v___f_2129_);
lean_ctor_set(v___x_2127_, 0, v___x_2133_);
v___x_2138_ = v___x_2127_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v___x_2133_);
lean_ctor_set(v_reuseFailAlloc_2147_, 1, v___f_2129_);
lean_ctor_set(v_reuseFailAlloc_2147_, 2, v___f_2136_);
lean_ctor_set(v_reuseFailAlloc_2147_, 3, v___f_2135_);
lean_ctor_set(v_reuseFailAlloc_2147_, 4, v___f_2134_);
v___x_2138_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
lean_object* v___x_2140_; 
if (v_isShared_2121_ == 0)
{
lean_ctor_set(v___x_2120_, 1, v___f_2130_);
lean_ctor_set(v___x_2120_, 0, v___x_2138_);
v___x_2140_ = v___x_2120_;
goto v_reusejp_2139_;
}
else
{
lean_object* v_reuseFailAlloc_2146_; 
v_reuseFailAlloc_2146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2146_, 0, v___x_2138_);
lean_ctor_set(v_reuseFailAlloc_2146_, 1, v___f_2130_);
v___x_2140_ = v_reuseFailAlloc_2146_;
goto v_reusejp_2139_;
}
v_reusejp_2139_:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_11069__overap_2144_; lean_object* v___x_2145_; 
v___x_2141_ = l_ReaderT_instMonad___redArg(v___x_2140_);
v___x_2142_ = lean_box(0);
v___x_2143_ = l_instInhabitedOfMonad___redArg(v___x_2141_, v___x_2142_);
v___x_11069__overap_2144_ = lean_panic_fn_borrowed(v___x_2143_, v_msg_2085_);
lean_dec(v___x_2143_);
lean_inc(v___y_2090_);
lean_inc_ref(v___y_2089_);
lean_inc(v___y_2088_);
lean_inc_ref(v___y_2087_);
lean_inc_ref(v___y_2086_);
v___x_2145_ = lean_apply_6(v___x_11069__overap_2144_, v___y_2086_, v___y_2087_, v___y_2088_, v___y_2089_, v___y_2090_, lean_box(0));
return v___x_2145_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0_spec__0___boxed(lean_object* v_msg_2158_, lean_object* v___y_2159_, lean_object* v___y_2160_, lean_object* v___y_2161_, lean_object* v___y_2162_, lean_object* v___y_2163_, lean_object* v___y_2164_){
_start:
{
lean_object* v_res_2165_; 
v_res_2165_ = l_panic___at___00Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0_spec__0(v_msg_2158_, v___y_2159_, v___y_2160_, v___y_2161_, v___y_2162_, v___y_2163_);
lean_dec(v___y_2163_);
lean_dec_ref(v___y_2162_);
lean_dec(v___y_2161_);
lean_dec_ref(v___y_2160_);
lean_dec_ref(v___y_2159_);
return v_res_2165_;
}
}
static lean_object* _init_l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2167_; lean_object* v___x_2168_; 
v___x_2167_ = ((lean_object*)(l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__0));
v___x_2168_ = l_Lean_stringToMessageData(v___x_2167_);
return v___x_2168_;
}
}
static lean_object* _init_l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__3(void){
_start:
{
lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; 
v___x_2170_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__6));
v___x_2171_ = lean_unsigned_to_nat(11u);
v___x_2172_ = lean_unsigned_to_nat(115u);
v___x_2173_ = ((lean_object*)(l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__2));
v___x_2174_ = ((lean_object*)(l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__4));
v___x_2175_ = l_mkPanicMessageWithDecl(v___x_2174_, v___x_2173_, v___x_2172_, v___x_2171_, v___x_2170_);
return v___x_2175_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0(lean_object* v_constName_2176_, lean_object* v___y_2177_, lean_object* v___y_2178_, lean_object* v___y_2179_, lean_object* v___y_2180_, lean_object* v___y_2181_){
_start:
{
lean_object* v___x_2191_; lean_object* v_env_2192_; uint8_t v___x_2193_; lean_object* v___x_2194_; 
v___x_2191_ = lean_st_ref_get(v___y_2181_);
v_env_2192_ = lean_ctor_get(v___x_2191_, 0);
lean_inc_ref(v_env_2192_);
lean_dec(v___x_2191_);
v___x_2193_ = 0;
lean_inc(v_constName_2176_);
v___x_2194_ = l_Lean_Environment_findAsync_x3f(v_env_2192_, v_constName_2176_, v___x_2193_);
if (lean_obj_tag(v___x_2194_) == 1)
{
lean_object* v_val_2195_; uint8_t v_kind_2196_; 
v_val_2195_ = lean_ctor_get(v___x_2194_, 0);
lean_inc(v_val_2195_);
lean_dec_ref_known(v___x_2194_, 1);
v_kind_2196_ = lean_ctor_get_uint8(v_val_2195_, sizeof(void*)*3);
if (v_kind_2196_ == 0)
{
lean_object* v___x_2197_; 
v___x_2197_ = l_Lean_AsyncConstantInfo_toConstantInfo(v_val_2195_);
if (lean_obj_tag(v___x_2197_) == 1)
{
lean_object* v_val_2198_; lean_object* v___x_2200_; uint8_t v_isShared_2201_; uint8_t v_isSharedCheck_2205_; 
lean_dec(v_constName_2176_);
v_val_2198_ = lean_ctor_get(v___x_2197_, 0);
v_isSharedCheck_2205_ = !lean_is_exclusive(v___x_2197_);
if (v_isSharedCheck_2205_ == 0)
{
v___x_2200_ = v___x_2197_;
v_isShared_2201_ = v_isSharedCheck_2205_;
goto v_resetjp_2199_;
}
else
{
lean_inc(v_val_2198_);
lean_dec(v___x_2197_);
v___x_2200_ = lean_box(0);
v_isShared_2201_ = v_isSharedCheck_2205_;
goto v_resetjp_2199_;
}
v_resetjp_2199_:
{
lean_object* v___x_2203_; 
if (v_isShared_2201_ == 0)
{
lean_ctor_set_tag(v___x_2200_, 0);
v___x_2203_ = v___x_2200_;
goto v_reusejp_2202_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_val_2198_);
v___x_2203_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2202_;
}
v_reusejp_2202_:
{
return v___x_2203_;
}
}
}
else
{
lean_object* v___x_2206_; lean_object* v___x_2207_; 
lean_dec_ref(v___x_2197_);
v___x_2206_ = lean_obj_once(&l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__3, &l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__3_once, _init_l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__3);
v___x_2207_ = l_panic___at___00Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0_spec__0(v___x_2206_, v___y_2177_, v___y_2178_, v___y_2179_, v___y_2180_, v___y_2181_);
if (lean_obj_tag(v___x_2207_) == 0)
{
lean_object* v_a_2208_; lean_object* v___x_2210_; uint8_t v_isShared_2211_; uint8_t v_isSharedCheck_2216_; 
v_a_2208_ = lean_ctor_get(v___x_2207_, 0);
v_isSharedCheck_2216_ = !lean_is_exclusive(v___x_2207_);
if (v_isSharedCheck_2216_ == 0)
{
v___x_2210_ = v___x_2207_;
v_isShared_2211_ = v_isSharedCheck_2216_;
goto v_resetjp_2209_;
}
else
{
lean_inc(v_a_2208_);
lean_dec(v___x_2207_);
v___x_2210_ = lean_box(0);
v_isShared_2211_ = v_isSharedCheck_2216_;
goto v_resetjp_2209_;
}
v_resetjp_2209_:
{
if (lean_obj_tag(v_a_2208_) == 0)
{
lean_del_object(v___x_2210_);
goto v___jp_2183_;
}
else
{
lean_object* v_val_2212_; lean_object* v___x_2214_; 
lean_dec(v_constName_2176_);
v_val_2212_ = lean_ctor_get(v_a_2208_, 0);
lean_inc(v_val_2212_);
lean_dec_ref_known(v_a_2208_, 1);
if (v_isShared_2211_ == 0)
{
lean_ctor_set(v___x_2210_, 0, v_val_2212_);
v___x_2214_ = v___x_2210_;
goto v_reusejp_2213_;
}
else
{
lean_object* v_reuseFailAlloc_2215_; 
v_reuseFailAlloc_2215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2215_, 0, v_val_2212_);
v___x_2214_ = v_reuseFailAlloc_2215_;
goto v_reusejp_2213_;
}
v_reusejp_2213_:
{
return v___x_2214_;
}
}
}
}
else
{
lean_object* v_a_2217_; lean_object* v___x_2219_; uint8_t v_isShared_2220_; uint8_t v_isSharedCheck_2224_; 
lean_dec(v_constName_2176_);
v_a_2217_ = lean_ctor_get(v___x_2207_, 0);
v_isSharedCheck_2224_ = !lean_is_exclusive(v___x_2207_);
if (v_isSharedCheck_2224_ == 0)
{
v___x_2219_ = v___x_2207_;
v_isShared_2220_ = v_isSharedCheck_2224_;
goto v_resetjp_2218_;
}
else
{
lean_inc(v_a_2217_);
lean_dec(v___x_2207_);
v___x_2219_ = lean_box(0);
v_isShared_2220_ = v_isSharedCheck_2224_;
goto v_resetjp_2218_;
}
v_resetjp_2218_:
{
lean_object* v___x_2222_; 
if (v_isShared_2220_ == 0)
{
v___x_2222_ = v___x_2219_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v_a_2217_);
v___x_2222_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
return v___x_2222_;
}
}
}
}
}
else
{
lean_dec(v_val_2195_);
goto v___jp_2183_;
}
}
else
{
lean_dec(v___x_2194_);
goto v___jp_2183_;
}
v___jp_2183_:
{
lean_object* v___x_2184_; uint8_t v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; 
v___x_2184_ = lean_obj_once(&l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1, &l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1_once, _init_l_Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0___closed__1);
v___x_2185_ = 0;
v___x_2186_ = l_Lean_MessageData_ofConstName(v_constName_2176_, v___x_2185_);
v___x_2187_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2187_, 0, v___x_2184_);
lean_ctor_set(v___x_2187_, 1, v___x_2186_);
v___x_2188_ = lean_obj_once(&l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__1, &l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__1_once, _init_l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___closed__1);
v___x_2189_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2189_, 0, v___x_2187_);
lean_ctor_set(v___x_2189_, 1, v___x_2188_);
v___x_2190_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_validateComputedFields_spec__1___redArg(v___x_2189_, v___y_2178_, v___y_2179_, v___y_2180_, v___y_2181_);
return v___x_2190_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0___boxed(lean_object* v_constName_2225_, lean_object* v___y_2226_, lean_object* v___y_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_, lean_object* v___y_2230_, lean_object* v___y_2231_){
_start:
{
lean_object* v_res_2232_; 
v_res_2232_ = l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0(v_constName_2225_, v___y_2226_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_);
lean_dec(v___y_2230_);
lean_dec_ref(v___y_2229_);
lean_dec(v___y_2228_);
lean_dec_ref(v___y_2227_);
lean_dec_ref(v___y_2226_);
return v_res_2232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn(lean_object* v_a_2236_, lean_object* v_a_2237_, lean_object* v_a_2238_, lean_object* v_a_2239_, lean_object* v_a_2240_){
_start:
{
lean_object* v_toInductiveVal_2242_; lean_object* v_toConstantVal_2243_; lean_object* v_lparams_2244_; lean_object* v_params_2245_; lean_object* v_compFieldVars_2246_; lean_object* v_numIndices_2247_; lean_object* v_ctors_2248_; lean_object* v_name_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; 
v_toInductiveVal_2242_ = lean_ctor_get(v_a_2236_, 0);
v_toConstantVal_2243_ = lean_ctor_get(v_toInductiveVal_2242_, 0);
v_lparams_2244_ = lean_ctor_get(v_a_2236_, 1);
v_params_2245_ = lean_ctor_get(v_a_2236_, 2);
v_compFieldVars_2246_ = lean_ctor_get(v_a_2236_, 4);
v_numIndices_2247_ = lean_ctor_get(v_toInductiveVal_2242_, 2);
v_ctors_2248_ = lean_ctor_get(v_toInductiveVal_2242_, 4);
v_name_2249_ = lean_ctor_get(v_toConstantVal_2243_, 0);
v___x_2250_ = l_Lean_instInhabitedExpr;
lean_inc(v_name_2249_);
v___x_2251_ = l_Lean_mkCasesOnName(v_name_2249_);
lean_inc(v___x_2251_);
v___x_2252_ = l_Lean_getConstInfoDefn___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__0(v___x_2251_, v_a_2236_, v_a_2237_, v_a_2238_, v_a_2239_, v_a_2240_);
if (lean_obj_tag(v___x_2252_) == 0)
{
lean_object* v_a_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; 
v_a_2253_ = lean_ctor_get(v___x_2252_, 0);
lean_inc(v_a_2253_);
lean_dec_ref_known(v___x_2252_, 1);
v___x_2254_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__1));
lean_inc(v_name_2249_);
v___x_2255_ = l_Lean_Name_append(v_name_2249_, v___x_2254_);
lean_inc(v___x_2255_);
v___x_2256_ = l_Lean_mkCasesOn(v___x_2255_, v_a_2237_, v_a_2238_, v_a_2239_, v_a_2240_);
if (lean_obj_tag(v___x_2256_) == 0)
{
lean_object* v___x_2258_; uint8_t v_isShared_2259_; uint8_t v_isSharedCheck_2316_; 
v_isSharedCheck_2316_ = !lean_is_exclusive(v___x_2256_);
if (v_isSharedCheck_2316_ == 0)
{
lean_object* v_unused_2317_; 
v_unused_2317_ = lean_ctor_get(v___x_2256_, 0);
lean_dec(v_unused_2317_);
v___x_2258_ = v___x_2256_;
v_isShared_2259_ = v_isSharedCheck_2316_;
goto v_resetjp_2257_;
}
else
{
lean_dec(v___x_2256_);
v___x_2258_ = lean_box(0);
v_isShared_2259_ = v_isSharedCheck_2316_;
goto v_resetjp_2257_;
}
v_resetjp_2257_:
{
lean_object* v_toConstantVal_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2312_; 
v_toConstantVal_2260_ = lean_ctor_get(v_a_2253_, 0);
v_isSharedCheck_2312_ = !lean_is_exclusive(v_a_2253_);
if (v_isSharedCheck_2312_ == 0)
{
lean_object* v_unused_2313_; lean_object* v_unused_2314_; lean_object* v_unused_2315_; 
v_unused_2313_ = lean_ctor_get(v_a_2253_, 3);
lean_dec(v_unused_2313_);
v_unused_2314_ = lean_ctor_get(v_a_2253_, 2);
lean_dec(v_unused_2314_);
v_unused_2315_ = lean_ctor_get(v_a_2253_, 1);
lean_dec(v_unused_2315_);
v___x_2262_ = v_a_2253_;
v_isShared_2263_ = v_isSharedCheck_2312_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_toConstantVal_2260_);
lean_dec(v_a_2253_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2312_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
lean_object* v_levelParams_2264_; lean_object* v_type_2265_; lean_object* v___x_2267_; uint8_t v_isShared_2268_; uint8_t v_isSharedCheck_2310_; 
v_levelParams_2264_ = lean_ctor_get(v_toConstantVal_2260_, 1);
v_type_2265_ = lean_ctor_get(v_toConstantVal_2260_, 2);
v_isSharedCheck_2310_ = !lean_is_exclusive(v_toConstantVal_2260_);
if (v_isSharedCheck_2310_ == 0)
{
lean_object* v_unused_2311_; 
v_unused_2311_ = lean_ctor_get(v_toConstantVal_2260_, 0);
lean_dec(v_unused_2311_);
v___x_2267_ = v_toConstantVal_2260_;
v_isShared_2268_ = v_isSharedCheck_2310_;
goto v_resetjp_2266_;
}
else
{
lean_inc(v_type_2265_);
lean_inc(v_levelParams_2264_);
lean_dec(v_toConstantVal_2260_);
v___x_2267_ = lean_box(0);
v_isShared_2268_ = v_isSharedCheck_2310_;
goto v_resetjp_2266_;
}
v_resetjp_2266_:
{
lean_object* v___f_2269_; lean_object* v___x_2270_; 
lean_inc(v_levelParams_2264_);
lean_inc_ref(v_compFieldVars_2246_);
lean_inc(v_ctors_2248_);
lean_inc_ref(v_params_2245_);
lean_inc(v_lparams_2244_);
lean_inc(v_numIndices_2247_);
v___f_2269_ = lean_alloc_closure((void*)(l_Lean_Elab_ComputedFields_overrideCasesOn___lam__2___boxed), 16, 8);
lean_closure_set(v___f_2269_, 0, v_numIndices_2247_);
lean_closure_set(v___f_2269_, 1, v___x_2250_);
lean_closure_set(v___f_2269_, 2, v___x_2255_);
lean_closure_set(v___f_2269_, 3, v_lparams_2244_);
lean_closure_set(v___f_2269_, 4, v_params_2245_);
lean_closure_set(v___f_2269_, 5, v_ctors_2248_);
lean_closure_set(v___f_2269_, 6, v_compFieldVars_2246_);
lean_closure_set(v___f_2269_, 7, v_levelParams_2264_);
lean_inc_ref(v_type_2265_);
v___x_2270_ = l_Lean_Meta_instantiateForall(v_type_2265_, v_params_2245_, v_a_2237_, v_a_2238_, v_a_2239_, v_a_2240_);
if (lean_obj_tag(v___x_2270_) == 0)
{
lean_object* v_a_2271_; uint8_t v___x_2272_; lean_object* v___x_2273_; 
v_a_2271_ = lean_ctor_get(v___x_2270_, 0);
lean_inc(v_a_2271_);
lean_dec_ref_known(v___x_2270_, 1);
v___x_2272_ = 0;
v___x_2273_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(v_a_2271_, v___f_2269_, v___x_2272_, v_a_2236_, v_a_2237_, v_a_2238_, v_a_2239_, v_a_2240_);
if (lean_obj_tag(v___x_2273_) == 0)
{
lean_object* v_a_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2278_; 
v_a_2274_ = lean_ctor_get(v___x_2273_, 0);
lean_inc(v_a_2274_);
lean_dec_ref_known(v___x_2273_, 1);
v___x_2275_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1));
lean_inc(v___x_2251_);
v___x_2276_ = l_Lean_Name_append(v___x_2251_, v___x_2275_);
lean_inc(v___x_2276_);
if (v_isShared_2268_ == 0)
{
lean_ctor_set(v___x_2267_, 0, v___x_2276_);
v___x_2278_ = v___x_2267_;
goto v_reusejp_2277_;
}
else
{
lean_object* v_reuseFailAlloc_2293_; 
v_reuseFailAlloc_2293_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2293_, 0, v___x_2276_);
lean_ctor_set(v_reuseFailAlloc_2293_, 1, v_levelParams_2264_);
lean_ctor_set(v_reuseFailAlloc_2293_, 2, v_type_2265_);
v___x_2278_ = v_reuseFailAlloc_2293_;
goto v_reusejp_2277_;
}
v_reusejp_2277_:
{
lean_object* v___x_2279_; uint8_t v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2284_; 
v___x_2279_ = lean_box(0);
v___x_2280_ = 0;
v___x_2281_ = lean_box(0);
lean_inc(v___x_2276_);
v___x_2282_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2282_, 0, v___x_2276_);
lean_ctor_set(v___x_2282_, 1, v___x_2281_);
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 3, v___x_2282_);
lean_ctor_set(v___x_2262_, 2, v___x_2279_);
lean_ctor_set(v___x_2262_, 1, v_a_2274_);
lean_ctor_set(v___x_2262_, 0, v___x_2278_);
v___x_2284_ = v___x_2262_;
goto v_reusejp_2283_;
}
else
{
lean_object* v_reuseFailAlloc_2292_; 
v_reuseFailAlloc_2292_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_2292_, 0, v___x_2278_);
lean_ctor_set(v_reuseFailAlloc_2292_, 1, v_a_2274_);
lean_ctor_set(v_reuseFailAlloc_2292_, 2, v___x_2279_);
lean_ctor_set(v_reuseFailAlloc_2292_, 3, v___x_2282_);
v___x_2284_ = v_reuseFailAlloc_2292_;
goto v_reusejp_2283_;
}
v_reusejp_2283_:
{
lean_object* v___x_2286_; 
lean_ctor_set_uint8(v___x_2284_, sizeof(void*)*4, v___x_2280_);
if (v_isShared_2259_ == 0)
{
lean_ctor_set_tag(v___x_2258_, 1);
lean_ctor_set(v___x_2258_, 0, v___x_2284_);
v___x_2286_ = v___x_2258_;
goto v_reusejp_2285_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v___x_2284_);
v___x_2286_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2285_;
}
v_reusejp_2285_:
{
lean_object* v___x_2287_; 
v___x_2287_ = l_Lean_addDecl(v___x_2286_, v___x_2272_, v_a_2239_, v_a_2240_);
if (lean_obj_tag(v___x_2287_) == 0)
{
uint8_t v___x_2288_; lean_object* v___x_2289_; 
lean_dec_ref_known(v___x_2287_, 1);
v___x_2288_ = 0;
lean_inc(v___x_2276_);
v___x_2289_ = l_Lean_Meta_setInlineAttribute(v___x_2276_, v___x_2288_, v_a_2237_, v_a_2238_, v_a_2239_, v_a_2240_);
if (lean_obj_tag(v___x_2289_) == 0)
{
lean_object* v___x_2290_; 
lean_dec_ref_known(v___x_2289_, 1);
v___x_2290_ = l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6(v___x_2251_, v___x_2276_, v_a_2236_, v_a_2237_, v_a_2238_, v_a_2239_, v_a_2240_);
return v___x_2290_;
}
else
{
lean_dec(v___x_2276_);
lean_dec(v___x_2251_);
return v___x_2289_;
}
}
else
{
lean_dec(v___x_2276_);
lean_dec(v___x_2251_);
return v___x_2287_;
}
}
}
}
}
else
{
lean_object* v_a_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2301_; 
lean_del_object(v___x_2267_);
lean_dec_ref(v_type_2265_);
lean_dec(v_levelParams_2264_);
lean_del_object(v___x_2262_);
lean_del_object(v___x_2258_);
lean_dec(v___x_2251_);
v_a_2294_ = lean_ctor_get(v___x_2273_, 0);
v_isSharedCheck_2301_ = !lean_is_exclusive(v___x_2273_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2296_ = v___x_2273_;
v_isShared_2297_ = v_isSharedCheck_2301_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_a_2294_);
lean_dec(v___x_2273_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2301_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
lean_object* v___x_2299_; 
if (v_isShared_2297_ == 0)
{
v___x_2299_ = v___x_2296_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v_a_2294_);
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
else
{
lean_object* v_a_2302_; lean_object* v___x_2304_; uint8_t v_isShared_2305_; uint8_t v_isSharedCheck_2309_; 
lean_dec_ref(v___f_2269_);
lean_del_object(v___x_2267_);
lean_dec_ref(v_type_2265_);
lean_dec(v_levelParams_2264_);
lean_del_object(v___x_2262_);
lean_del_object(v___x_2258_);
lean_dec(v___x_2251_);
v_a_2302_ = lean_ctor_get(v___x_2270_, 0);
v_isSharedCheck_2309_ = !lean_is_exclusive(v___x_2270_);
if (v_isSharedCheck_2309_ == 0)
{
v___x_2304_ = v___x_2270_;
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
else
{
lean_inc(v_a_2302_);
lean_dec(v___x_2270_);
v___x_2304_ = lean_box(0);
v_isShared_2305_ = v_isSharedCheck_2309_;
goto v_resetjp_2303_;
}
v_resetjp_2303_:
{
lean_object* v___x_2307_; 
if (v_isShared_2305_ == 0)
{
v___x_2307_ = v___x_2304_;
goto v_reusejp_2306_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v_a_2302_);
v___x_2307_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2306_;
}
v_reusejp_2306_:
{
return v___x_2307_;
}
}
}
}
}
}
}
else
{
lean_dec(v___x_2255_);
lean_dec(v_a_2253_);
lean_dec(v___x_2251_);
return v___x_2256_;
}
}
else
{
lean_object* v_a_2318_; lean_object* v___x_2320_; uint8_t v_isShared_2321_; uint8_t v_isSharedCheck_2325_; 
lean_dec(v___x_2251_);
v_a_2318_ = lean_ctor_get(v___x_2252_, 0);
v_isSharedCheck_2325_ = !lean_is_exclusive(v___x_2252_);
if (v_isSharedCheck_2325_ == 0)
{
v___x_2320_ = v___x_2252_;
v_isShared_2321_ = v_isSharedCheck_2325_;
goto v_resetjp_2319_;
}
else
{
lean_inc(v_a_2318_);
lean_dec(v___x_2252_);
v___x_2320_ = lean_box(0);
v_isShared_2321_ = v_isSharedCheck_2325_;
goto v_resetjp_2319_;
}
v_resetjp_2319_:
{
lean_object* v___x_2323_; 
if (v_isShared_2321_ == 0)
{
v___x_2323_ = v___x_2320_;
goto v_reusejp_2322_;
}
else
{
lean_object* v_reuseFailAlloc_2324_; 
v_reuseFailAlloc_2324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2324_, 0, v_a_2318_);
v___x_2323_ = v_reuseFailAlloc_2324_;
goto v_reusejp_2322_;
}
v_reusejp_2322_:
{
return v___x_2323_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideCasesOn___boxed(lean_object* v_a_2326_, lean_object* v_a_2327_, lean_object* v_a_2328_, lean_object* v_a_2329_, lean_object* v_a_2330_, lean_object* v_a_2331_){
_start:
{
lean_object* v_res_2332_; 
v_res_2332_ = l_Lean_Elab_ComputedFields_overrideCasesOn(v_a_2326_, v_a_2327_, v_a_2328_, v_a_2329_, v_a_2330_);
lean_dec(v_a_2330_);
lean_dec_ref(v_a_2329_);
lean_dec(v_a_2328_);
lean_dec_ref(v_a_2327_);
lean_dec_ref(v_a_2326_);
return v_res_2332_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat(lean_object* v_inst_2333_, lean_object* v_R_2334_, lean_object* v_array_2335_, lean_object* v_start_2336_, lean_object* v_stop_2337_, lean_object* v_b_2338_){
_start:
{
lean_object* v___x_2339_; 
v___x_2339_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(v_array_2335_, v_start_2336_, v_stop_2337_, v_b_2338_);
return v___x_2339_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___boxed(lean_object* v_inst_2340_, lean_object* v_R_2341_, lean_object* v_array_2342_, lean_object* v_start_2343_, lean_object* v_stop_2344_, lean_object* v_b_2345_){
_start:
{
lean_object* v_res_2346_; 
v_res_2346_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat(v_inst_2340_, v_R_2341_, v_array_2342_, v_start_2343_, v_stop_2344_, v_b_2345_);
lean_dec(v_stop_2344_);
lean_dec_ref(v_array_2342_);
return v_res_2346_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1(lean_object* v_inst_2347_, lean_object* v_R_2348_, lean_object* v_a_2349_, lean_object* v_b_2350_){
_start:
{
lean_object* v___f_2351_; lean_object* v___f_2352_; lean_object* v___f_2353_; lean_object* v___x_2354_; 
v___f_2351_ = lean_ctor_get(v_a_2349_, 0);
lean_inc_ref(v___f_2351_);
v___f_2352_ = lean_ctor_get(v_a_2349_, 1);
lean_inc(v___f_2352_);
v___f_2353_ = lean_ctor_get(v_a_2349_, 2);
lean_inc(v___f_2353_);
lean_dec_ref(v_a_2349_);
v___x_2354_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(v___f_2351_, v___f_2352_, v___f_2353_, v_b_2350_);
lean_dec(v___f_2353_);
lean_dec_ref(v___f_2351_);
return v___x_2354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4(lean_object* v_00_u03b1_2355_, lean_object* v_name_2356_, uint8_t v_bi_2357_, lean_object* v_type_2358_, lean_object* v_k_2359_, uint8_t v_kind_2360_, lean_object* v___y_2361_, lean_object* v___y_2362_, lean_object* v___y_2363_, lean_object* v___y_2364_, lean_object* v___y_2365_){
_start:
{
lean_object* v___x_2367_; 
v___x_2367_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___redArg(v_name_2356_, v_bi_2357_, v_type_2358_, v_k_2359_, v_kind_2360_, v___y_2361_, v___y_2362_, v___y_2363_, v___y_2364_, v___y_2365_);
return v___x_2367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4___boxed(lean_object* v_00_u03b1_2368_, lean_object* v_name_2369_, lean_object* v_bi_2370_, lean_object* v_type_2371_, lean_object* v_k_2372_, lean_object* v_kind_2373_, lean_object* v___y_2374_, lean_object* v___y_2375_, lean_object* v___y_2376_, lean_object* v___y_2377_, lean_object* v___y_2378_, lean_object* v___y_2379_){
_start:
{
uint8_t v_bi_boxed_2380_; uint8_t v_kind_boxed_2381_; lean_object* v_res_2382_; 
v_bi_boxed_2380_ = lean_unbox(v_bi_2370_);
v_kind_boxed_2381_ = lean_unbox(v_kind_2373_);
v_res_2382_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3_spec__4(v_00_u03b1_2368_, v_name_2369_, v_bi_boxed_2380_, v_type_2371_, v_k_2372_, v_kind_boxed_2381_, v___y_2374_, v___y_2375_, v___y_2376_, v___y_2377_, v___y_2378_);
lean_dec(v___y_2378_);
lean_dec_ref(v___y_2377_);
lean_dec(v___y_2376_);
lean_dec_ref(v___y_2375_);
lean_dec_ref(v___y_2374_);
return v_res_2382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3(lean_object* v_00_u03b1_2383_, lean_object* v_name_2384_, lean_object* v_type_2385_, lean_object* v_k_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_, lean_object* v___y_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_){
_start:
{
lean_object* v___x_2393_; 
v___x_2393_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___redArg(v_name_2384_, v_type_2385_, v_k_2386_, v___y_2387_, v___y_2388_, v___y_2389_, v___y_2390_, v___y_2391_);
return v___x_2393_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___boxed(lean_object* v_00_u03b1_2394_, lean_object* v_name_2395_, lean_object* v_type_2396_, lean_object* v_k_2397_, lean_object* v___y_2398_, lean_object* v___y_2399_, lean_object* v___y_2400_, lean_object* v___y_2401_, lean_object* v___y_2402_, lean_object* v___y_2403_){
_start:
{
lean_object* v_res_2404_; 
v_res_2404_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3(v_00_u03b1_2394_, v_name_2395_, v_type_2396_, v_k_2397_, v___y_2398_, v___y_2399_, v___y_2400_, v___y_2401_, v___y_2402_);
lean_dec(v___y_2402_);
lean_dec_ref(v___y_2401_);
lean_dec(v___y_2400_);
lean_dec_ref(v___y_2399_);
lean_dec_ref(v___y_2398_);
return v_res_2404_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8(lean_object* v_env_2405_, lean_object* v___y_2406_, lean_object* v___y_2407_, lean_object* v___y_2408_, lean_object* v___y_2409_, lean_object* v___y_2410_){
_start:
{
lean_object* v___x_2412_; 
v___x_2412_ = l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg(v_env_2405_, v___y_2408_, v___y_2410_);
return v___x_2412_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___boxed(lean_object* v_env_2413_, lean_object* v___y_2414_, lean_object* v___y_2415_, lean_object* v___y_2416_, lean_object* v___y_2417_, lean_object* v___y_2418_, lean_object* v___y_2419_){
_start:
{
lean_object* v_res_2420_; 
v_res_2420_ = l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8(v_env_2413_, v___y_2414_, v___y_2415_, v___y_2416_, v___y_2417_, v___y_2418_);
lean_dec(v___y_2418_);
lean_dec_ref(v___y_2417_);
lean_dec(v___y_2416_);
lean_dec_ref(v___y_2415_);
lean_dec_ref(v___y_2414_);
return v_res_2420_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9_spec__10(lean_object* v_00_u03b2_2421_){
_start:
{
lean_object* v___x_2422_; 
v___x_2422_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2);
return v___x_2422_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9___redArg(){
_start:
{
lean_object* v___x_2424_; 
v___x_2424_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2);
return v___x_2424_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9___redArg___boxed(lean_object* v___dummy_2425_){
_start:
{
lean_object* v_res_2426_; 
v_res_2426_ = l_Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9___redArg();
return v_res_2426_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8_spec__9(lean_object* v_00_u03b2_2427_){
_start:
{
lean_object* v___x_2428_; 
v___x_2428_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__2);
return v___x_2428_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___redArg(lean_object* v___x_2429_, size_t v_sz_2430_, size_t v_i_2431_, lean_object* v_bs_2432_, lean_object* v___y_2433_, lean_object* v___y_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_){
_start:
{
uint8_t v___x_2438_; 
v___x_2438_ = lean_usize_dec_lt(v_i_2431_, v_sz_2430_);
if (v___x_2438_ == 0)
{
lean_object* v___x_2439_; 
lean_dec_ref(v___x_2429_);
v___x_2439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2439_, 0, v_bs_2432_);
return v___x_2439_;
}
else
{
lean_object* v_v_2440_; lean_object* v___x_2441_; lean_object* v_bs_x27_2442_; lean_object* v___x_2443_; 
v_v_2440_ = lean_array_uget(v_bs_2432_, v_i_2431_);
v___x_2441_ = lean_unsigned_to_nat(0u);
v_bs_x27_2442_ = lean_array_uset(v_bs_2432_, v_i_2431_, v___x_2441_);
lean_inc_ref(v___x_2429_);
v___x_2443_ = l_Lean_Elab_ComputedFields_getComputedFieldValue(v_v_2440_, v___x_2429_, v___y_2433_, v___y_2434_, v___y_2435_, v___y_2436_);
if (lean_obj_tag(v___x_2443_) == 0)
{
lean_object* v_a_2444_; size_t v___x_2445_; size_t v___x_2446_; lean_object* v___x_2447_; 
v_a_2444_ = lean_ctor_get(v___x_2443_, 0);
lean_inc(v_a_2444_);
lean_dec_ref_known(v___x_2443_, 1);
v___x_2445_ = ((size_t)1ULL);
v___x_2446_ = lean_usize_add(v_i_2431_, v___x_2445_);
v___x_2447_ = lean_array_uset(v_bs_x27_2442_, v_i_2431_, v_a_2444_);
v_i_2431_ = v___x_2446_;
v_bs_2432_ = v___x_2447_;
goto _start;
}
else
{
lean_object* v_a_2449_; lean_object* v___x_2451_; uint8_t v_isShared_2452_; uint8_t v_isSharedCheck_2456_; 
lean_dec_ref(v_bs_x27_2442_);
lean_dec_ref(v___x_2429_);
v_a_2449_ = lean_ctor_get(v___x_2443_, 0);
v_isSharedCheck_2456_ = !lean_is_exclusive(v___x_2443_);
if (v_isSharedCheck_2456_ == 0)
{
v___x_2451_ = v___x_2443_;
v_isShared_2452_ = v_isSharedCheck_2456_;
goto v_resetjp_2450_;
}
else
{
lean_inc(v_a_2449_);
lean_dec(v___x_2443_);
v___x_2451_ = lean_box(0);
v_isShared_2452_ = v_isSharedCheck_2456_;
goto v_resetjp_2450_;
}
v_resetjp_2450_:
{
lean_object* v___x_2454_; 
if (v_isShared_2452_ == 0)
{
v___x_2454_ = v___x_2451_;
goto v_reusejp_2453_;
}
else
{
lean_object* v_reuseFailAlloc_2455_; 
v_reuseFailAlloc_2455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2455_, 0, v_a_2449_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___redArg___boxed(lean_object* v___x_2457_, lean_object* v_sz_2458_, lean_object* v_i_2459_, lean_object* v_bs_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_, lean_object* v___y_2463_, lean_object* v___y_2464_, lean_object* v___y_2465_){
_start:
{
size_t v_sz_boxed_2466_; size_t v_i_boxed_2467_; lean_object* v_res_2468_; 
v_sz_boxed_2466_ = lean_unbox_usize(v_sz_2458_);
lean_dec(v_sz_2458_);
v_i_boxed_2467_ = lean_unbox_usize(v_i_2459_);
lean_dec(v_i_2459_);
v_res_2468_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___redArg(v___x_2457_, v_sz_boxed_2466_, v_i_boxed_2467_, v_bs_2460_, v___y_2461_, v___y_2462_, v___y_2463_, v___y_2464_);
lean_dec(v___y_2464_);
lean_dec_ref(v___y_2463_);
lean_dec(v___y_2462_);
lean_dec_ref(v___y_2461_);
return v_res_2468_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__0(lean_object* v_head_2469_, lean_object* v_compFields_2470_, lean_object* v___x_2471_, lean_object* v___y_2472_, lean_object* v___y_2473_, lean_object* v___y_2474_, lean_object* v___y_2475_, lean_object* v___y_2476_){
_start:
{
lean_object* v___x_2478_; 
v___x_2478_ = l_Lean_Elab_ComputedFields_isScalarField(v_head_2469_, v___y_2475_, v___y_2476_);
if (lean_obj_tag(v___x_2478_) == 0)
{
lean_object* v_a_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2491_; 
v_a_2479_ = lean_ctor_get(v___x_2478_, 0);
v_isSharedCheck_2491_ = !lean_is_exclusive(v___x_2478_);
if (v_isSharedCheck_2491_ == 0)
{
v___x_2481_ = v___x_2478_;
v_isShared_2482_ = v_isSharedCheck_2491_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_a_2479_);
lean_dec(v___x_2478_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2491_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
uint8_t v___x_2483_; 
v___x_2483_ = lean_unbox(v_a_2479_);
lean_dec(v_a_2479_);
if (v___x_2483_ == 0)
{
size_t v_sz_2484_; size_t v___x_2485_; lean_object* v___x_2486_; 
lean_del_object(v___x_2481_);
v_sz_2484_ = lean_array_size(v_compFields_2470_);
v___x_2485_ = ((size_t)0ULL);
v___x_2486_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___redArg(v___x_2471_, v_sz_2484_, v___x_2485_, v_compFields_2470_, v___y_2473_, v___y_2474_, v___y_2475_, v___y_2476_);
return v___x_2486_;
}
else
{
lean_object* v___x_2487_; lean_object* v___x_2489_; 
lean_dec_ref(v___x_2471_);
lean_dec_ref(v_compFields_2470_);
v___x_2487_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0));
if (v_isShared_2482_ == 0)
{
lean_ctor_set(v___x_2481_, 0, v___x_2487_);
v___x_2489_ = v___x_2481_;
goto v_reusejp_2488_;
}
else
{
lean_object* v_reuseFailAlloc_2490_; 
v_reuseFailAlloc_2490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2490_, 0, v___x_2487_);
v___x_2489_ = v_reuseFailAlloc_2490_;
goto v_reusejp_2488_;
}
v_reusejp_2488_:
{
return v___x_2489_;
}
}
}
}
else
{
lean_object* v_a_2492_; lean_object* v___x_2494_; uint8_t v_isShared_2495_; uint8_t v_isSharedCheck_2499_; 
lean_dec_ref(v___x_2471_);
lean_dec_ref(v_compFields_2470_);
v_a_2492_ = lean_ctor_get(v___x_2478_, 0);
v_isSharedCheck_2499_ = !lean_is_exclusive(v___x_2478_);
if (v_isSharedCheck_2499_ == 0)
{
v___x_2494_ = v___x_2478_;
v_isShared_2495_ = v_isSharedCheck_2499_;
goto v_resetjp_2493_;
}
else
{
lean_inc(v_a_2492_);
lean_dec(v___x_2478_);
v___x_2494_ = lean_box(0);
v_isShared_2495_ = v_isSharedCheck_2499_;
goto v_resetjp_2493_;
}
v_resetjp_2493_:
{
lean_object* v___x_2497_; 
if (v_isShared_2495_ == 0)
{
v___x_2497_ = v___x_2494_;
goto v_reusejp_2496_;
}
else
{
lean_object* v_reuseFailAlloc_2498_; 
v_reuseFailAlloc_2498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2498_, 0, v_a_2492_);
v___x_2497_ = v_reuseFailAlloc_2498_;
goto v_reusejp_2496_;
}
v_reusejp_2496_:
{
return v___x_2497_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__0___boxed(lean_object* v_head_2500_, lean_object* v_compFields_2501_, lean_object* v___x_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_, lean_object* v___y_2505_, lean_object* v___y_2506_, lean_object* v___y_2507_, lean_object* v___y_2508_){
_start:
{
lean_object* v_res_2509_; 
v_res_2509_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__0(v_head_2500_, v_compFields_2501_, v___x_2502_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_, v___y_2507_);
lean_dec(v___y_2507_);
lean_dec_ref(v___y_2506_);
lean_dec(v___y_2505_);
lean_dec_ref(v___y_2504_);
lean_dec_ref(v___y_2503_);
return v_res_2509_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___lam__0(lean_object* v___y_2510_, uint8_t v_isExporting_2511_, lean_object* v___x_2512_, lean_object* v___y_2513_, lean_object* v___x_2514_, lean_object* v_a_x3f_2515_){
_start:
{
lean_object* v___x_2517_; lean_object* v_env_2518_; lean_object* v_nextMacroScope_2519_; lean_object* v_ngen_2520_; lean_object* v_auxDeclNGen_2521_; lean_object* v_traceState_2522_; lean_object* v_recordedDeps_2523_; lean_object* v_messages_2524_; lean_object* v_infoState_2525_; lean_object* v_snapshotTasks_2526_; lean_object* v___x_2528_; uint8_t v_isShared_2529_; uint8_t v_isSharedCheck_2551_; 
v___x_2517_ = lean_st_ref_take(v___y_2510_);
v_env_2518_ = lean_ctor_get(v___x_2517_, 0);
v_nextMacroScope_2519_ = lean_ctor_get(v___x_2517_, 1);
v_ngen_2520_ = lean_ctor_get(v___x_2517_, 2);
v_auxDeclNGen_2521_ = lean_ctor_get(v___x_2517_, 3);
v_traceState_2522_ = lean_ctor_get(v___x_2517_, 4);
v_recordedDeps_2523_ = lean_ctor_get(v___x_2517_, 6);
v_messages_2524_ = lean_ctor_get(v___x_2517_, 7);
v_infoState_2525_ = lean_ctor_get(v___x_2517_, 8);
v_snapshotTasks_2526_ = lean_ctor_get(v___x_2517_, 9);
v_isSharedCheck_2551_ = !lean_is_exclusive(v___x_2517_);
if (v_isSharedCheck_2551_ == 0)
{
lean_object* v_unused_2552_; 
v_unused_2552_ = lean_ctor_get(v___x_2517_, 5);
lean_dec(v_unused_2552_);
v___x_2528_ = v___x_2517_;
v_isShared_2529_ = v_isSharedCheck_2551_;
goto v_resetjp_2527_;
}
else
{
lean_inc(v_snapshotTasks_2526_);
lean_inc(v_infoState_2525_);
lean_inc(v_messages_2524_);
lean_inc(v_recordedDeps_2523_);
lean_inc(v_traceState_2522_);
lean_inc(v_auxDeclNGen_2521_);
lean_inc(v_ngen_2520_);
lean_inc(v_nextMacroScope_2519_);
lean_inc(v_env_2518_);
lean_dec(v___x_2517_);
v___x_2528_ = lean_box(0);
v_isShared_2529_ = v_isSharedCheck_2551_;
goto v_resetjp_2527_;
}
v_resetjp_2527_:
{
lean_object* v___x_2530_; lean_object* v___x_2532_; 
v___x_2530_ = l_Lean_Environment_setExporting(v_env_2518_, v_isExporting_2511_);
if (v_isShared_2529_ == 0)
{
lean_ctor_set(v___x_2528_, 5, v___x_2512_);
lean_ctor_set(v___x_2528_, 0, v___x_2530_);
v___x_2532_ = v___x_2528_;
goto v_reusejp_2531_;
}
else
{
lean_object* v_reuseFailAlloc_2550_; 
v_reuseFailAlloc_2550_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2550_, 0, v___x_2530_);
lean_ctor_set(v_reuseFailAlloc_2550_, 1, v_nextMacroScope_2519_);
lean_ctor_set(v_reuseFailAlloc_2550_, 2, v_ngen_2520_);
lean_ctor_set(v_reuseFailAlloc_2550_, 3, v_auxDeclNGen_2521_);
lean_ctor_set(v_reuseFailAlloc_2550_, 4, v_traceState_2522_);
lean_ctor_set(v_reuseFailAlloc_2550_, 5, v___x_2512_);
lean_ctor_set(v_reuseFailAlloc_2550_, 6, v_recordedDeps_2523_);
lean_ctor_set(v_reuseFailAlloc_2550_, 7, v_messages_2524_);
lean_ctor_set(v_reuseFailAlloc_2550_, 8, v_infoState_2525_);
lean_ctor_set(v_reuseFailAlloc_2550_, 9, v_snapshotTasks_2526_);
v___x_2532_ = v_reuseFailAlloc_2550_;
goto v_reusejp_2531_;
}
v_reusejp_2531_:
{
lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v_mctx_2535_; lean_object* v_zetaDeltaFVarIds_2536_; lean_object* v_postponed_2537_; lean_object* v_diag_2538_; lean_object* v___x_2540_; uint8_t v_isShared_2541_; uint8_t v_isSharedCheck_2548_; 
v___x_2533_ = lean_st_ref_put(v___y_2510_, v___x_2532_);
v___x_2534_ = lean_st_ref_take(v___y_2513_);
v_mctx_2535_ = lean_ctor_get(v___x_2534_, 0);
v_zetaDeltaFVarIds_2536_ = lean_ctor_get(v___x_2534_, 2);
v_postponed_2537_ = lean_ctor_get(v___x_2534_, 3);
v_diag_2538_ = lean_ctor_get(v___x_2534_, 4);
v_isSharedCheck_2548_ = !lean_is_exclusive(v___x_2534_);
if (v_isSharedCheck_2548_ == 0)
{
lean_object* v_unused_2549_; 
v_unused_2549_ = lean_ctor_get(v___x_2534_, 1);
lean_dec(v_unused_2549_);
v___x_2540_ = v___x_2534_;
v_isShared_2541_ = v_isSharedCheck_2548_;
goto v_resetjp_2539_;
}
else
{
lean_inc(v_diag_2538_);
lean_inc(v_postponed_2537_);
lean_inc(v_zetaDeltaFVarIds_2536_);
lean_inc(v_mctx_2535_);
lean_dec(v___x_2534_);
v___x_2540_ = lean_box(0);
v_isShared_2541_ = v_isSharedCheck_2548_;
goto v_resetjp_2539_;
}
v_resetjp_2539_:
{
lean_object* v___x_2542_; lean_object* v___x_2544_; 
v___x_2542_ = lean_box(0);
if (v_isShared_2541_ == 0)
{
lean_ctor_set(v___x_2540_, 1, v___x_2514_);
v___x_2544_ = v___x_2540_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2547_; 
v_reuseFailAlloc_2547_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2547_, 0, v_mctx_2535_);
lean_ctor_set(v_reuseFailAlloc_2547_, 1, v___x_2514_);
lean_ctor_set(v_reuseFailAlloc_2547_, 2, v_zetaDeltaFVarIds_2536_);
lean_ctor_set(v_reuseFailAlloc_2547_, 3, v_postponed_2537_);
lean_ctor_set(v_reuseFailAlloc_2547_, 4, v_diag_2538_);
v___x_2544_ = v_reuseFailAlloc_2547_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
lean_object* v___x_2545_; lean_object* v___x_2546_; 
v___x_2545_ = lean_st_ref_put(v___y_2513_, v___x_2544_);
v___x_2546_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2546_, 0, v___x_2542_);
return v___x_2546_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___lam__0___boxed(lean_object* v___y_2553_, lean_object* v_isExporting_2554_, lean_object* v___x_2555_, lean_object* v___y_2556_, lean_object* v___x_2557_, lean_object* v_a_x3f_2558_, lean_object* v___y_2559_){
_start:
{
uint8_t v_isExporting_boxed_2560_; lean_object* v_res_2561_; 
v_isExporting_boxed_2560_ = lean_unbox(v_isExporting_2554_);
v_res_2561_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___lam__0(v___y_2553_, v_isExporting_boxed_2560_, v___x_2555_, v___y_2556_, v___x_2557_, v_a_x3f_2558_);
lean_dec(v_a_x3f_2558_);
lean_dec(v___y_2556_);
lean_dec(v___y_2553_);
return v_res_2561_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg(lean_object* v_x_2562_, uint8_t v_isExporting_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_){
_start:
{
lean_object* v___x_2570_; lean_object* v_env_2571_; lean_object* v___x_2572_; uint8_t v_isModule_2573_; 
v___x_2570_ = lean_st_ref_get(v___y_2568_);
v_env_2571_ = lean_ctor_get(v___x_2570_, 0);
lean_inc_ref(v_env_2571_);
lean_dec(v___x_2570_);
v___x_2572_ = l_Lean_Environment_header(v_env_2571_);
v_isModule_2573_ = lean_ctor_get_uint8(v___x_2572_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_2572_);
if (v_isModule_2573_ == 0)
{
lean_object* v___x_2574_; 
lean_dec_ref(v_env_2571_);
lean_inc(v___y_2568_);
lean_inc_ref(v___y_2567_);
lean_inc(v___y_2566_);
lean_inc_ref(v___y_2565_);
lean_inc_ref(v___y_2564_);
v___x_2574_ = lean_apply_6(v_x_2562_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_, v___y_2568_, lean_box(0));
return v___x_2574_;
}
else
{
uint8_t v_isExporting_2575_; 
v_isExporting_2575_ = lean_ctor_get_uint8(v_env_2571_, sizeof(void*)*13);
lean_dec_ref(v_env_2571_);
if (v_isExporting_2563_ == 0)
{
if (v_isExporting_2575_ == 0)
{
lean_object* v___x_2642_; 
lean_inc(v___y_2568_);
lean_inc_ref(v___y_2567_);
lean_inc(v___y_2566_);
lean_inc_ref(v___y_2565_);
lean_inc_ref(v___y_2564_);
v___x_2642_ = lean_apply_6(v_x_2562_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_, v___y_2568_, lean_box(0));
return v___x_2642_;
}
else
{
goto v___jp_2576_;
}
}
else
{
if (v_isExporting_2575_ == 0)
{
goto v___jp_2576_;
}
else
{
lean_object* v___x_2643_; 
lean_inc(v___y_2568_);
lean_inc_ref(v___y_2567_);
lean_inc(v___y_2566_);
lean_inc_ref(v___y_2565_);
lean_inc_ref(v___y_2564_);
v___x_2643_ = lean_apply_6(v_x_2562_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_, v___y_2568_, lean_box(0));
return v___x_2643_;
}
}
v___jp_2576_:
{
lean_object* v___x_2577_; lean_object* v_env_2578_; lean_object* v_nextMacroScope_2579_; lean_object* v_ngen_2580_; lean_object* v_auxDeclNGen_2581_; lean_object* v_traceState_2582_; lean_object* v_recordedDeps_2583_; lean_object* v_messages_2584_; lean_object* v_infoState_2585_; lean_object* v_snapshotTasks_2586_; lean_object* v___x_2588_; uint8_t v_isShared_2589_; uint8_t v_isSharedCheck_2640_; 
v___x_2577_ = lean_st_ref_take(v___y_2568_);
v_env_2578_ = lean_ctor_get(v___x_2577_, 0);
v_nextMacroScope_2579_ = lean_ctor_get(v___x_2577_, 1);
v_ngen_2580_ = lean_ctor_get(v___x_2577_, 2);
v_auxDeclNGen_2581_ = lean_ctor_get(v___x_2577_, 3);
v_traceState_2582_ = lean_ctor_get(v___x_2577_, 4);
v_recordedDeps_2583_ = lean_ctor_get(v___x_2577_, 6);
v_messages_2584_ = lean_ctor_get(v___x_2577_, 7);
v_infoState_2585_ = lean_ctor_get(v___x_2577_, 8);
v_snapshotTasks_2586_ = lean_ctor_get(v___x_2577_, 9);
v_isSharedCheck_2640_ = !lean_is_exclusive(v___x_2577_);
if (v_isSharedCheck_2640_ == 0)
{
lean_object* v_unused_2641_; 
v_unused_2641_ = lean_ctor_get(v___x_2577_, 5);
lean_dec(v_unused_2641_);
v___x_2588_ = v___x_2577_;
v_isShared_2589_ = v_isSharedCheck_2640_;
goto v_resetjp_2587_;
}
else
{
lean_inc(v_snapshotTasks_2586_);
lean_inc(v_infoState_2585_);
lean_inc(v_messages_2584_);
lean_inc(v_recordedDeps_2583_);
lean_inc(v_traceState_2582_);
lean_inc(v_auxDeclNGen_2581_);
lean_inc(v_ngen_2580_);
lean_inc(v_nextMacroScope_2579_);
lean_inc(v_env_2578_);
lean_dec(v___x_2577_);
v___x_2588_ = lean_box(0);
v_isShared_2589_ = v_isSharedCheck_2640_;
goto v_resetjp_2587_;
}
v_resetjp_2587_:
{
lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2593_; 
v___x_2590_ = l_Lean_Environment_setExporting(v_env_2578_, v_isExporting_2563_);
v___x_2591_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__1);
if (v_isShared_2589_ == 0)
{
lean_ctor_set(v___x_2588_, 5, v___x_2591_);
lean_ctor_set(v___x_2588_, 0, v___x_2590_);
v___x_2593_ = v___x_2588_;
goto v_reusejp_2592_;
}
else
{
lean_object* v_reuseFailAlloc_2639_; 
v_reuseFailAlloc_2639_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2639_, 0, v___x_2590_);
lean_ctor_set(v_reuseFailAlloc_2639_, 1, v_nextMacroScope_2579_);
lean_ctor_set(v_reuseFailAlloc_2639_, 2, v_ngen_2580_);
lean_ctor_set(v_reuseFailAlloc_2639_, 3, v_auxDeclNGen_2581_);
lean_ctor_set(v_reuseFailAlloc_2639_, 4, v_traceState_2582_);
lean_ctor_set(v_reuseFailAlloc_2639_, 5, v___x_2591_);
lean_ctor_set(v_reuseFailAlloc_2639_, 6, v_recordedDeps_2583_);
lean_ctor_set(v_reuseFailAlloc_2639_, 7, v_messages_2584_);
lean_ctor_set(v_reuseFailAlloc_2639_, 8, v_infoState_2585_);
lean_ctor_set(v_reuseFailAlloc_2639_, 9, v_snapshotTasks_2586_);
v___x_2593_ = v_reuseFailAlloc_2639_;
goto v_reusejp_2592_;
}
v_reusejp_2592_:
{
lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v_mctx_2596_; lean_object* v_zetaDeltaFVarIds_2597_; lean_object* v_postponed_2598_; lean_object* v_diag_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2637_; 
v___x_2594_ = lean_st_ref_put(v___y_2568_, v___x_2593_);
v___x_2595_ = lean_st_ref_take(v___y_2566_);
v_mctx_2596_ = lean_ctor_get(v___x_2595_, 0);
v_zetaDeltaFVarIds_2597_ = lean_ctor_get(v___x_2595_, 2);
v_postponed_2598_ = lean_ctor_get(v___x_2595_, 3);
v_diag_2599_ = lean_ctor_get(v___x_2595_, 4);
v_isSharedCheck_2637_ = !lean_is_exclusive(v___x_2595_);
if (v_isSharedCheck_2637_ == 0)
{
lean_object* v_unused_2638_; 
v_unused_2638_ = lean_ctor_get(v___x_2595_, 1);
lean_dec(v_unused_2638_);
v___x_2601_ = v___x_2595_;
v_isShared_2602_ = v_isSharedCheck_2637_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_diag_2599_);
lean_inc(v_postponed_2598_);
lean_inc(v_zetaDeltaFVarIds_2597_);
lean_inc(v_mctx_2596_);
lean_dec(v___x_2595_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2637_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___x_2603_; lean_object* v___x_2605_; 
v___x_2603_ = lean_obj_once(&l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5, &l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5_once, _init_l_Lean_setEnv___at___00Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6_spec__8___redArg___closed__5);
if (v_isShared_2602_ == 0)
{
lean_ctor_set(v___x_2601_, 1, v___x_2603_);
v___x_2605_ = v___x_2601_;
goto v_reusejp_2604_;
}
else
{
lean_object* v_reuseFailAlloc_2636_; 
v_reuseFailAlloc_2636_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2636_, 0, v_mctx_2596_);
lean_ctor_set(v_reuseFailAlloc_2636_, 1, v___x_2603_);
lean_ctor_set(v_reuseFailAlloc_2636_, 2, v_zetaDeltaFVarIds_2597_);
lean_ctor_set(v_reuseFailAlloc_2636_, 3, v_postponed_2598_);
lean_ctor_set(v_reuseFailAlloc_2636_, 4, v_diag_2599_);
v___x_2605_ = v_reuseFailAlloc_2636_;
goto v_reusejp_2604_;
}
v_reusejp_2604_:
{
lean_object* v___x_2606_; lean_object* v_r_2607_; 
v___x_2606_ = lean_st_ref_put(v___y_2566_, v___x_2605_);
lean_inc(v___y_2568_);
lean_inc_ref(v___y_2567_);
lean_inc(v___y_2566_);
lean_inc_ref(v___y_2565_);
lean_inc_ref(v___y_2564_);
v_r_2607_ = lean_apply_6(v_x_2562_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_, v___y_2568_, lean_box(0));
if (lean_obj_tag(v_r_2607_) == 0)
{
lean_object* v_a_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2624_; 
v_a_2608_ = lean_ctor_get(v_r_2607_, 0);
v_isSharedCheck_2624_ = !lean_is_exclusive(v_r_2607_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2610_ = v_r_2607_;
v_isShared_2611_ = v_isSharedCheck_2624_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_a_2608_);
lean_dec(v_r_2607_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2624_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
lean_object* v___x_2613_; 
lean_inc(v_a_2608_);
if (v_isShared_2611_ == 0)
{
lean_ctor_set_tag(v___x_2610_, 1);
v___x_2613_ = v___x_2610_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v_a_2608_);
v___x_2613_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
lean_object* v___x_2614_; lean_object* v___x_2616_; uint8_t v_isShared_2617_; uint8_t v_isSharedCheck_2621_; 
v___x_2614_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___lam__0(v___y_2568_, v_isExporting_2575_, v___x_2591_, v___y_2566_, v___x_2603_, v___x_2613_);
lean_dec_ref(v___x_2613_);
v_isSharedCheck_2621_ = !lean_is_exclusive(v___x_2614_);
if (v_isSharedCheck_2621_ == 0)
{
lean_object* v_unused_2622_; 
v_unused_2622_ = lean_ctor_get(v___x_2614_, 0);
lean_dec(v_unused_2622_);
v___x_2616_ = v___x_2614_;
v_isShared_2617_ = v_isSharedCheck_2621_;
goto v_resetjp_2615_;
}
else
{
lean_dec(v___x_2614_);
v___x_2616_ = lean_box(0);
v_isShared_2617_ = v_isSharedCheck_2621_;
goto v_resetjp_2615_;
}
v_resetjp_2615_:
{
lean_object* v___x_2619_; 
if (v_isShared_2617_ == 0)
{
lean_ctor_set(v___x_2616_, 0, v_a_2608_);
v___x_2619_ = v___x_2616_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2620_; 
v_reuseFailAlloc_2620_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2620_, 0, v_a_2608_);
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
else
{
lean_object* v_a_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; lean_object* v___x_2629_; uint8_t v_isShared_2630_; uint8_t v_isSharedCheck_2634_; 
v_a_2625_ = lean_ctor_get(v_r_2607_, 0);
lean_inc(v_a_2625_);
lean_dec_ref_known(v_r_2607_, 1);
v___x_2626_ = lean_box(0);
v___x_2627_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___lam__0(v___y_2568_, v_isExporting_2575_, v___x_2591_, v___y_2566_, v___x_2603_, v___x_2626_);
v_isSharedCheck_2634_ = !lean_is_exclusive(v___x_2627_);
if (v_isSharedCheck_2634_ == 0)
{
lean_object* v_unused_2635_; 
v_unused_2635_ = lean_ctor_get(v___x_2627_, 0);
lean_dec(v_unused_2635_);
v___x_2629_ = v___x_2627_;
v_isShared_2630_ = v_isSharedCheck_2634_;
goto v_resetjp_2628_;
}
else
{
lean_dec(v___x_2627_);
v___x_2629_ = lean_box(0);
v_isShared_2630_ = v_isSharedCheck_2634_;
goto v_resetjp_2628_;
}
v_resetjp_2628_:
{
lean_object* v___x_2632_; 
if (v_isShared_2630_ == 0)
{
lean_ctor_set_tag(v___x_2629_, 1);
lean_ctor_set(v___x_2629_, 0, v_a_2625_);
v___x_2632_ = v___x_2629_;
goto v_reusejp_2631_;
}
else
{
lean_object* v_reuseFailAlloc_2633_; 
v_reuseFailAlloc_2633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2633_, 0, v_a_2625_);
v___x_2632_ = v_reuseFailAlloc_2633_;
goto v_reusejp_2631_;
}
v_reusejp_2631_:
{
return v___x_2632_;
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
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg___boxed(lean_object* v_x_2644_, lean_object* v_isExporting_2645_, lean_object* v___y_2646_, lean_object* v___y_2647_, lean_object* v___y_2648_, lean_object* v___y_2649_, lean_object* v___y_2650_, lean_object* v___y_2651_){
_start:
{
uint8_t v_isExporting_boxed_2652_; lean_object* v_res_2653_; 
v_isExporting_boxed_2652_ = lean_unbox(v_isExporting_2645_);
v_res_2653_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg(v_x_2644_, v_isExporting_boxed_2652_, v___y_2646_, v___y_2647_, v___y_2648_, v___y_2649_, v___y_2650_);
lean_dec(v___y_2650_);
lean_dec_ref(v___y_2649_);
lean_dec(v___y_2648_);
lean_dec_ref(v___y_2647_);
lean_dec_ref(v___y_2646_);
return v_res_2653_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg(lean_object* v_x_2654_, uint8_t v_when_2655_, lean_object* v___y_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_){
_start:
{
if (v_when_2655_ == 0)
{
lean_object* v___x_2662_; 
lean_inc(v___y_2660_);
lean_inc_ref(v___y_2659_);
lean_inc(v___y_2658_);
lean_inc_ref(v___y_2657_);
lean_inc_ref(v___y_2656_);
v___x_2662_ = lean_apply_6(v_x_2654_, v___y_2656_, v___y_2657_, v___y_2658_, v___y_2659_, v___y_2660_, lean_box(0));
return v___x_2662_;
}
else
{
uint8_t v___x_2663_; lean_object* v___x_2664_; 
v___x_2663_ = 0;
v___x_2664_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg(v_x_2654_, v___x_2663_, v___y_2656_, v___y_2657_, v___y_2658_, v___y_2659_, v___y_2660_);
return v___x_2664_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg___boxed(lean_object* v_x_2665_, lean_object* v_when_2666_, lean_object* v___y_2667_, lean_object* v___y_2668_, lean_object* v___y_2669_, lean_object* v___y_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_){
_start:
{
uint8_t v_when_boxed_2673_; lean_object* v_res_2674_; 
v_when_boxed_2673_ = lean_unbox(v_when_2666_);
v_res_2674_ = l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg(v_x_2665_, v_when_boxed_2673_, v___y_2667_, v___y_2668_, v___y_2669_, v___y_2670_, v___y_2671_);
lean_dec(v___y_2671_);
lean_dec_ref(v___y_2670_);
lean_dec(v___y_2669_);
lean_dec_ref(v___y_2668_);
lean_dec_ref(v___y_2667_);
return v_res_2674_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__1(lean_object* v_params_2675_, lean_object* v___x_2676_, lean_object* v_head_2677_, lean_object* v_compFields_2678_, lean_object* v_lparams_2679_, lean_object* v_levelParams_2680_, lean_object* v___x_2681_, lean_object* v_fields_2682_, lean_object* v_retTy_2683_, lean_object* v___y_2684_, lean_object* v___y_2685_, lean_object* v___y_2686_, lean_object* v___y_2687_, lean_object* v___y_2688_){
_start:
{
lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___f_2692_; uint8_t v___x_2693_; lean_object* v___x_2694_; 
lean_inc_ref(v_params_2675_);
v___x_2690_ = l_Array_append___redArg(v_params_2675_, v_fields_2682_);
lean_inc_ref(v___x_2676_);
v___x_2691_ = l_Lean_mkAppN(v___x_2676_, v___x_2690_);
lean_inc(v_head_2677_);
v___f_2692_ = lean_alloc_closure((void*)(l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__0___boxed), 9, 3);
lean_closure_set(v___f_2692_, 0, v_head_2677_);
lean_closure_set(v___f_2692_, 1, v_compFields_2678_);
lean_closure_set(v___f_2692_, 2, v___x_2691_);
v___x_2693_ = 1;
v___x_2694_ = l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg(v___f_2692_, v___x_2693_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_);
if (lean_obj_tag(v___x_2694_) == 0)
{
lean_object* v_a_2695_; lean_object* v___x_2696_; 
v_a_2695_ = lean_ctor_get(v___x_2694_, 0);
lean_inc(v_a_2695_);
lean_dec_ref_known(v___x_2694_, 1);
lean_inc(v___y_2688_);
lean_inc_ref(v___y_2687_);
lean_inc(v___y_2686_);
lean_inc_ref(v___y_2685_);
v___x_2696_ = lean_infer_type(v___x_2676_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_);
if (lean_obj_tag(v___x_2696_) == 0)
{
lean_object* v_a_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; 
v_a_2697_ = lean_ctor_get(v___x_2696_, 0);
lean_inc(v_a_2697_);
lean_dec_ref_known(v___x_2696_, 1);
v___x_2698_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__1));
lean_inc(v_head_2677_);
v___x_2699_ = l_Lean_Name_append(v_head_2677_, v___x_2698_);
v___x_2700_ = l_Lean_mkConst(v___x_2699_, v_lparams_2679_);
v___x_2701_ = l_Array_append___redArg(v_params_2675_, v_a_2695_);
lean_dec(v_a_2695_);
v___x_2702_ = l_Array_append___redArg(v___x_2701_, v_fields_2682_);
v___x_2703_ = l_Lean_mkAppN(v___x_2700_, v___x_2702_);
lean_dec_ref(v___x_2702_);
v___x_2704_ = l_Lean_Elab_ComputedFields_mkUnsafeCastTo(v_retTy_2683_, v___x_2703_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_);
if (lean_obj_tag(v___x_2704_) == 0)
{
lean_object* v_a_2705_; uint8_t v___x_2706_; uint8_t v___x_2707_; lean_object* v___x_2708_; 
v_a_2705_ = lean_ctor_get(v___x_2704_, 0);
lean_inc(v_a_2705_);
lean_dec_ref_known(v___x_2704_, 1);
v___x_2706_ = 0;
v___x_2707_ = 1;
v___x_2708_ = l_Lean_Meta_mkLambdaFVars(v___x_2690_, v_a_2705_, v___x_2706_, v___x_2693_, v___x_2706_, v___x_2693_, v___x_2707_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_);
lean_dec_ref(v___x_2690_);
if (lean_obj_tag(v___x_2708_) == 0)
{
lean_object* v_a_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; uint8_t v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; 
v_a_2709_ = lean_ctor_get(v___x_2708_, 0);
lean_inc(v_a_2709_);
lean_dec_ref_known(v___x_2708_, 1);
v___x_2710_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1));
lean_inc(v_head_2677_);
v___x_2711_ = l_Lean_Name_append(v_head_2677_, v___x_2710_);
lean_inc_n(v___x_2711_, 2);
v___x_2712_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2712_, 0, v___x_2711_);
lean_ctor_set(v___x_2712_, 1, v_levelParams_2680_);
lean_ctor_set(v___x_2712_, 2, v_a_2697_);
v___x_2713_ = lean_box(0);
v___x_2714_ = 0;
v___x_2715_ = lean_box(0);
v___x_2716_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2716_, 0, v___x_2711_);
lean_ctor_set(v___x_2716_, 1, v___x_2715_);
v___x_2717_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2717_, 0, v___x_2712_);
lean_ctor_set(v___x_2717_, 1, v_a_2709_);
lean_ctor_set(v___x_2717_, 2, v___x_2713_);
lean_ctor_set(v___x_2717_, 3, v___x_2716_);
lean_ctor_set_uint8(v___x_2717_, sizeof(void*)*4, v___x_2714_);
v___x_2718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2717_);
v___x_2719_ = l_Lean_addDecl(v___x_2718_, v___x_2706_, v___y_2687_, v___y_2688_);
if (lean_obj_tag(v___x_2719_) == 0)
{
lean_object* v___x_2720_; 
lean_dec_ref_known(v___x_2719_, 1);
lean_inc(v___x_2711_);
lean_inc(v_head_2677_);
v___x_2720_ = l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6(v_head_2677_, v___x_2711_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_);
if (lean_obj_tag(v___x_2720_) == 0)
{
lean_object* v___x_2721_; 
lean_dec_ref_known(v___x_2720_, 1);
v___x_2721_ = l_Lean_Elab_ComputedFields_isScalarField(v_head_2677_, v___y_2687_, v___y_2688_);
if (lean_obj_tag(v___x_2721_) == 0)
{
lean_object* v_a_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2732_; 
v_a_2722_ = lean_ctor_get(v___x_2721_, 0);
v_isSharedCheck_2732_ = !lean_is_exclusive(v___x_2721_);
if (v_isSharedCheck_2732_ == 0)
{
v___x_2724_ = v___x_2721_;
v_isShared_2725_ = v_isSharedCheck_2732_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_a_2722_);
lean_dec(v___x_2721_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2732_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
uint8_t v___x_2726_; 
v___x_2726_ = lean_unbox(v_a_2722_);
lean_dec(v_a_2722_);
if (v___x_2726_ == 0)
{
lean_object* v___x_2728_; 
lean_dec(v___x_2711_);
if (v_isShared_2725_ == 0)
{
lean_ctor_set(v___x_2724_, 0, v___x_2681_);
v___x_2728_ = v___x_2724_;
goto v_reusejp_2727_;
}
else
{
lean_object* v_reuseFailAlloc_2729_; 
v_reuseFailAlloc_2729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2729_, 0, v___x_2681_);
v___x_2728_ = v_reuseFailAlloc_2729_;
goto v_reusejp_2727_;
}
v_reusejp_2727_:
{
return v___x_2728_;
}
}
else
{
uint8_t v___x_2730_; lean_object* v___x_2731_; 
lean_del_object(v___x_2724_);
v___x_2730_ = 0;
v___x_2731_ = l_Lean_Meta_setInlineAttribute(v___x_2711_, v___x_2730_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_);
return v___x_2731_;
}
}
}
else
{
lean_object* v_a_2733_; lean_object* v___x_2735_; uint8_t v_isShared_2736_; uint8_t v_isSharedCheck_2740_; 
lean_dec(v___x_2711_);
v_a_2733_ = lean_ctor_get(v___x_2721_, 0);
v_isSharedCheck_2740_ = !lean_is_exclusive(v___x_2721_);
if (v_isSharedCheck_2740_ == 0)
{
v___x_2735_ = v___x_2721_;
v_isShared_2736_ = v_isSharedCheck_2740_;
goto v_resetjp_2734_;
}
else
{
lean_inc(v_a_2733_);
lean_dec(v___x_2721_);
v___x_2735_ = lean_box(0);
v_isShared_2736_ = v_isSharedCheck_2740_;
goto v_resetjp_2734_;
}
v_resetjp_2734_:
{
lean_object* v___x_2738_; 
if (v_isShared_2736_ == 0)
{
v___x_2738_ = v___x_2735_;
goto v_reusejp_2737_;
}
else
{
lean_object* v_reuseFailAlloc_2739_; 
v_reuseFailAlloc_2739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2739_, 0, v_a_2733_);
v___x_2738_ = v_reuseFailAlloc_2739_;
goto v_reusejp_2737_;
}
v_reusejp_2737_:
{
return v___x_2738_;
}
}
}
}
else
{
lean_dec(v___x_2711_);
lean_dec(v_head_2677_);
return v___x_2720_;
}
}
else
{
lean_dec(v___x_2711_);
lean_dec(v_head_2677_);
return v___x_2719_;
}
}
else
{
lean_object* v_a_2741_; lean_object* v___x_2743_; uint8_t v_isShared_2744_; uint8_t v_isSharedCheck_2748_; 
lean_dec(v_a_2697_);
lean_dec(v_levelParams_2680_);
lean_dec(v_head_2677_);
v_a_2741_ = lean_ctor_get(v___x_2708_, 0);
v_isSharedCheck_2748_ = !lean_is_exclusive(v___x_2708_);
if (v_isSharedCheck_2748_ == 0)
{
v___x_2743_ = v___x_2708_;
v_isShared_2744_ = v_isSharedCheck_2748_;
goto v_resetjp_2742_;
}
else
{
lean_inc(v_a_2741_);
lean_dec(v___x_2708_);
v___x_2743_ = lean_box(0);
v_isShared_2744_ = v_isSharedCheck_2748_;
goto v_resetjp_2742_;
}
v_resetjp_2742_:
{
lean_object* v___x_2746_; 
if (v_isShared_2744_ == 0)
{
v___x_2746_ = v___x_2743_;
goto v_reusejp_2745_;
}
else
{
lean_object* v_reuseFailAlloc_2747_; 
v_reuseFailAlloc_2747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2747_, 0, v_a_2741_);
v___x_2746_ = v_reuseFailAlloc_2747_;
goto v_reusejp_2745_;
}
v_reusejp_2745_:
{
return v___x_2746_;
}
}
}
}
else
{
lean_object* v_a_2749_; lean_object* v___x_2751_; uint8_t v_isShared_2752_; uint8_t v_isSharedCheck_2756_; 
lean_dec(v_a_2697_);
lean_dec_ref(v___x_2690_);
lean_dec(v_levelParams_2680_);
lean_dec(v_head_2677_);
v_a_2749_ = lean_ctor_get(v___x_2704_, 0);
v_isSharedCheck_2756_ = !lean_is_exclusive(v___x_2704_);
if (v_isSharedCheck_2756_ == 0)
{
v___x_2751_ = v___x_2704_;
v_isShared_2752_ = v_isSharedCheck_2756_;
goto v_resetjp_2750_;
}
else
{
lean_inc(v_a_2749_);
lean_dec(v___x_2704_);
v___x_2751_ = lean_box(0);
v_isShared_2752_ = v_isSharedCheck_2756_;
goto v_resetjp_2750_;
}
v_resetjp_2750_:
{
lean_object* v___x_2754_; 
if (v_isShared_2752_ == 0)
{
v___x_2754_ = v___x_2751_;
goto v_reusejp_2753_;
}
else
{
lean_object* v_reuseFailAlloc_2755_; 
v_reuseFailAlloc_2755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2755_, 0, v_a_2749_);
v___x_2754_ = v_reuseFailAlloc_2755_;
goto v_reusejp_2753_;
}
v_reusejp_2753_:
{
return v___x_2754_;
}
}
}
}
else
{
lean_object* v_a_2757_; lean_object* v___x_2759_; uint8_t v_isShared_2760_; uint8_t v_isSharedCheck_2764_; 
lean_dec(v_a_2695_);
lean_dec_ref(v___x_2690_);
lean_dec_ref(v_retTy_2683_);
lean_dec(v_levelParams_2680_);
lean_dec(v_lparams_2679_);
lean_dec(v_head_2677_);
lean_dec_ref(v_params_2675_);
v_a_2757_ = lean_ctor_get(v___x_2696_, 0);
v_isSharedCheck_2764_ = !lean_is_exclusive(v___x_2696_);
if (v_isSharedCheck_2764_ == 0)
{
v___x_2759_ = v___x_2696_;
v_isShared_2760_ = v_isSharedCheck_2764_;
goto v_resetjp_2758_;
}
else
{
lean_inc(v_a_2757_);
lean_dec(v___x_2696_);
v___x_2759_ = lean_box(0);
v_isShared_2760_ = v_isSharedCheck_2764_;
goto v_resetjp_2758_;
}
v_resetjp_2758_:
{
lean_object* v___x_2762_; 
if (v_isShared_2760_ == 0)
{
v___x_2762_ = v___x_2759_;
goto v_reusejp_2761_;
}
else
{
lean_object* v_reuseFailAlloc_2763_; 
v_reuseFailAlloc_2763_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2763_, 0, v_a_2757_);
v___x_2762_ = v_reuseFailAlloc_2763_;
goto v_reusejp_2761_;
}
v_reusejp_2761_:
{
return v___x_2762_;
}
}
}
}
else
{
lean_object* v_a_2765_; lean_object* v___x_2767_; uint8_t v_isShared_2768_; uint8_t v_isSharedCheck_2772_; 
lean_dec_ref(v___x_2690_);
lean_dec_ref(v_retTy_2683_);
lean_dec(v_levelParams_2680_);
lean_dec(v_lparams_2679_);
lean_dec(v_head_2677_);
lean_dec_ref(v___x_2676_);
lean_dec_ref(v_params_2675_);
v_a_2765_ = lean_ctor_get(v___x_2694_, 0);
v_isSharedCheck_2772_ = !lean_is_exclusive(v___x_2694_);
if (v_isSharedCheck_2772_ == 0)
{
v___x_2767_ = v___x_2694_;
v_isShared_2768_ = v_isSharedCheck_2772_;
goto v_resetjp_2766_;
}
else
{
lean_inc(v_a_2765_);
lean_dec(v___x_2694_);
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
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__1___boxed(lean_object* v_params_2773_, lean_object* v___x_2774_, lean_object* v_head_2775_, lean_object* v_compFields_2776_, lean_object* v_lparams_2777_, lean_object* v_levelParams_2778_, lean_object* v___x_2779_, lean_object* v_fields_2780_, lean_object* v_retTy_2781_, lean_object* v___y_2782_, lean_object* v___y_2783_, lean_object* v___y_2784_, lean_object* v___y_2785_, lean_object* v___y_2786_, lean_object* v___y_2787_){
_start:
{
lean_object* v_res_2788_; 
v_res_2788_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__1(v_params_2773_, v___x_2774_, v_head_2775_, v_compFields_2776_, v_lparams_2777_, v_levelParams_2778_, v___x_2779_, v_fields_2780_, v_retTy_2781_, v___y_2782_, v___y_2783_, v___y_2784_, v___y_2785_, v___y_2786_);
lean_dec(v___y_2786_);
lean_dec_ref(v___y_2785_);
lean_dec(v___y_2784_);
lean_dec_ref(v___y_2783_);
lean_dec_ref(v___y_2782_);
lean_dec_ref(v_fields_2780_);
return v_res_2788_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg(lean_object* v_lparams_2789_, lean_object* v_params_2790_, lean_object* v_compFields_2791_, lean_object* v_levelParams_2792_, lean_object* v_as_x27_2793_, lean_object* v_b_2794_, lean_object* v___y_2795_, lean_object* v___y_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_, lean_object* v___y_2799_){
_start:
{
if (lean_obj_tag(v_as_x27_2793_) == 0)
{
lean_object* v___x_2801_; 
lean_dec(v_levelParams_2792_);
lean_dec_ref(v_compFields_2791_);
lean_dec_ref(v_params_2790_);
lean_dec(v_lparams_2789_);
v___x_2801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2801_, 0, v_b_2794_);
return v___x_2801_;
}
else
{
lean_object* v_head_2802_; lean_object* v_tail_2803_; lean_object* v___x_2804_; lean_object* v___x_2805_; lean_object* v___f_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; 
v_head_2802_ = lean_ctor_get(v_as_x27_2793_, 0);
v_tail_2803_ = lean_ctor_get(v_as_x27_2793_, 1);
v___x_2804_ = lean_box(0);
lean_inc_n(v_lparams_2789_, 2);
lean_inc_n(v_head_2802_, 2);
v___x_2805_ = l_Lean_mkConst(v_head_2802_, v_lparams_2789_);
lean_inc(v_levelParams_2792_);
lean_inc_ref(v_compFields_2791_);
lean_inc_ref(v___x_2805_);
lean_inc_ref(v_params_2790_);
v___f_2806_ = lean_alloc_closure((void*)(l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___lam__1___boxed), 15, 7);
lean_closure_set(v___f_2806_, 0, v_params_2790_);
lean_closure_set(v___f_2806_, 1, v___x_2805_);
lean_closure_set(v___f_2806_, 2, v_head_2802_);
lean_closure_set(v___f_2806_, 3, v_compFields_2791_);
lean_closure_set(v___f_2806_, 4, v_lparams_2789_);
lean_closure_set(v___f_2806_, 5, v_levelParams_2792_);
lean_closure_set(v___f_2806_, 6, v___x_2804_);
v___x_2807_ = l_Lean_mkAppN(v___x_2805_, v_params_2790_);
lean_inc(v___y_2799_);
lean_inc_ref(v___y_2798_);
lean_inc(v___y_2797_);
lean_inc_ref(v___y_2796_);
v___x_2808_ = lean_infer_type(v___x_2807_, v___y_2796_, v___y_2797_, v___y_2798_, v___y_2799_);
if (lean_obj_tag(v___x_2808_) == 0)
{
lean_object* v_a_2809_; uint8_t v___x_2810_; lean_object* v___x_2811_; 
v_a_2809_ = lean_ctor_get(v___x_2808_, 0);
lean_inc(v_a_2809_);
lean_dec_ref_known(v___x_2808_, 1);
v___x_2810_ = 0;
v___x_2811_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(v_a_2809_, v___f_2806_, v___x_2810_, v___y_2795_, v___y_2796_, v___y_2797_, v___y_2798_, v___y_2799_);
if (lean_obj_tag(v___x_2811_) == 0)
{
lean_dec_ref_known(v___x_2811_, 1);
v_as_x27_2793_ = v_tail_2803_;
v_b_2794_ = v___x_2804_;
goto _start;
}
else
{
lean_dec(v_levelParams_2792_);
lean_dec_ref(v_compFields_2791_);
lean_dec_ref(v_params_2790_);
lean_dec(v_lparams_2789_);
return v___x_2811_;
}
}
else
{
lean_object* v_a_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2820_; 
lean_dec_ref(v___f_2806_);
lean_dec(v_levelParams_2792_);
lean_dec_ref(v_compFields_2791_);
lean_dec_ref(v_params_2790_);
lean_dec(v_lparams_2789_);
v_a_2813_ = lean_ctor_get(v___x_2808_, 0);
v_isSharedCheck_2820_ = !lean_is_exclusive(v___x_2808_);
if (v_isSharedCheck_2820_ == 0)
{
v___x_2815_ = v___x_2808_;
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_a_2813_);
lean_dec(v___x_2808_);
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
v_reuseFailAlloc_2819_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg___boxed(lean_object* v_lparams_2821_, lean_object* v_params_2822_, lean_object* v_compFields_2823_, lean_object* v_levelParams_2824_, lean_object* v_as_x27_2825_, lean_object* v_b_2826_, lean_object* v___y_2827_, lean_object* v___y_2828_, lean_object* v___y_2829_, lean_object* v___y_2830_, lean_object* v___y_2831_, lean_object* v___y_2832_){
_start:
{
lean_object* v_res_2833_; 
v_res_2833_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg(v_lparams_2821_, v_params_2822_, v_compFields_2823_, v_levelParams_2824_, v_as_x27_2825_, v_b_2826_, v___y_2827_, v___y_2828_, v___y_2829_, v___y_2830_, v___y_2831_);
lean_dec(v___y_2831_);
lean_dec_ref(v___y_2830_);
lean_dec(v___y_2829_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v___y_2827_);
lean_dec(v_as_x27_2825_);
return v_res_2833_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideConstructors(lean_object* v_a_2834_, lean_object* v_a_2835_, lean_object* v_a_2836_, lean_object* v_a_2837_, lean_object* v_a_2838_){
_start:
{
lean_object* v_toInductiveVal_2840_; lean_object* v_toConstantVal_2841_; lean_object* v_lparams_2842_; lean_object* v_params_2843_; lean_object* v_compFields_2844_; lean_object* v_ctors_2845_; lean_object* v_levelParams_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; 
v_toInductiveVal_2840_ = lean_ctor_get(v_a_2834_, 0);
v_toConstantVal_2841_ = lean_ctor_get(v_toInductiveVal_2840_, 0);
v_lparams_2842_ = lean_ctor_get(v_a_2834_, 1);
v_params_2843_ = lean_ctor_get(v_a_2834_, 2);
v_compFields_2844_ = lean_ctor_get(v_a_2834_, 3);
v_ctors_2845_ = lean_ctor_get(v_toInductiveVal_2840_, 4);
v_levelParams_2846_ = lean_ctor_get(v_toConstantVal_2841_, 1);
v___x_2847_ = lean_box(0);
lean_inc(v_levelParams_2846_);
lean_inc_ref(v_compFields_2844_);
lean_inc_ref(v_params_2843_);
lean_inc(v_lparams_2842_);
v___x_2848_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg(v_lparams_2842_, v_params_2843_, v_compFields_2844_, v_levelParams_2846_, v_ctors_2845_, v___x_2847_, v_a_2834_, v_a_2835_, v_a_2836_, v_a_2837_, v_a_2838_);
if (lean_obj_tag(v___x_2848_) == 0)
{
lean_object* v___x_2850_; uint8_t v_isShared_2851_; uint8_t v_isSharedCheck_2855_; 
v_isSharedCheck_2855_ = !lean_is_exclusive(v___x_2848_);
if (v_isSharedCheck_2855_ == 0)
{
lean_object* v_unused_2856_; 
v_unused_2856_ = lean_ctor_get(v___x_2848_, 0);
lean_dec(v_unused_2856_);
v___x_2850_ = v___x_2848_;
v_isShared_2851_ = v_isSharedCheck_2855_;
goto v_resetjp_2849_;
}
else
{
lean_dec(v___x_2848_);
v___x_2850_ = lean_box(0);
v_isShared_2851_ = v_isSharedCheck_2855_;
goto v_resetjp_2849_;
}
v_resetjp_2849_:
{
lean_object* v___x_2853_; 
if (v_isShared_2851_ == 0)
{
lean_ctor_set(v___x_2850_, 0, v___x_2847_);
v___x_2853_ = v___x_2850_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2847_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
return v___x_2853_;
}
}
}
else
{
return v___x_2848_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideConstructors___boxed(lean_object* v_a_2857_, lean_object* v_a_2858_, lean_object* v_a_2859_, lean_object* v_a_2860_, lean_object* v_a_2861_, lean_object* v_a_2862_){
_start:
{
lean_object* v_res_2863_; 
v_res_2863_ = l_Lean_Elab_ComputedFields_overrideConstructors(v_a_2857_, v_a_2858_, v_a_2859_, v_a_2860_, v_a_2861_);
lean_dec(v_a_2861_);
lean_dec_ref(v_a_2860_);
lean_dec(v_a_2859_);
lean_dec_ref(v_a_2858_);
lean_dec_ref(v_a_2857_);
return v_res_2863_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0(lean_object* v___x_2864_, size_t v_sz_2865_, size_t v_i_2866_, lean_object* v_bs_2867_, lean_object* v___y_2868_, lean_object* v___y_2869_, lean_object* v___y_2870_, lean_object* v___y_2871_, lean_object* v___y_2872_){
_start:
{
lean_object* v___x_2874_; 
v___x_2874_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___redArg(v___x_2864_, v_sz_2865_, v_i_2866_, v_bs_2867_, v___y_2869_, v___y_2870_, v___y_2871_, v___y_2872_);
return v___x_2874_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0___boxed(lean_object* v___x_2875_, lean_object* v_sz_2876_, lean_object* v_i_2877_, lean_object* v_bs_2878_, lean_object* v___y_2879_, lean_object* v___y_2880_, lean_object* v___y_2881_, lean_object* v___y_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_){
_start:
{
size_t v_sz_boxed_2885_; size_t v_i_boxed_2886_; lean_object* v_res_2887_; 
v_sz_boxed_2885_ = lean_unbox_usize(v_sz_2876_);
lean_dec(v_sz_2876_);
v_i_boxed_2886_ = lean_unbox_usize(v_i_2877_);
lean_dec(v_i_2877_);
v_res_2887_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__0(v___x_2875_, v_sz_boxed_2885_, v_i_boxed_2886_, v_bs_2878_, v___y_2879_, v___y_2880_, v___y_2881_, v___y_2882_, v___y_2883_);
lean_dec(v___y_2883_);
lean_dec_ref(v___y_2882_);
lean_dec(v___y_2881_);
lean_dec_ref(v___y_2880_);
lean_dec_ref(v___y_2879_);
return v_res_2887_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1(lean_object* v_00_u03b1_2888_, lean_object* v_x_2889_, uint8_t v_when_2890_, lean_object* v___y_2891_, lean_object* v___y_2892_, lean_object* v___y_2893_, lean_object* v___y_2894_, lean_object* v___y_2895_){
_start:
{
lean_object* v___x_2897_; 
v___x_2897_ = l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg(v_x_2889_, v_when_2890_, v___y_2891_, v___y_2892_, v___y_2893_, v___y_2894_, v___y_2895_);
return v___x_2897_;
}
}
LEAN_EXPORT lean_object* l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___boxed(lean_object* v_00_u03b1_2898_, lean_object* v_x_2899_, lean_object* v_when_2900_, lean_object* v___y_2901_, lean_object* v___y_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_, lean_object* v___y_2905_, lean_object* v___y_2906_){
_start:
{
uint8_t v_when_boxed_2907_; lean_object* v_res_2908_; 
v_when_boxed_2907_ = lean_unbox(v_when_2900_);
v_res_2908_ = l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1(v_00_u03b1_2898_, v_x_2899_, v_when_boxed_2907_, v___y_2901_, v___y_2902_, v___y_2903_, v___y_2904_, v___y_2905_);
lean_dec(v___y_2905_);
lean_dec_ref(v___y_2904_);
lean_dec(v___y_2903_);
lean_dec_ref(v___y_2902_);
lean_dec_ref(v___y_2901_);
return v_res_2908_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2(lean_object* v_lparams_2909_, lean_object* v_params_2910_, lean_object* v_compFields_2911_, lean_object* v_levelParams_2912_, lean_object* v_as_2913_, lean_object* v_as_x27_2914_, lean_object* v_b_2915_, lean_object* v_a_2916_, lean_object* v___y_2917_, lean_object* v___y_2918_, lean_object* v___y_2919_, lean_object* v___y_2920_, lean_object* v___y_2921_){
_start:
{
lean_object* v___x_2923_; 
v___x_2923_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___redArg(v_lparams_2909_, v_params_2910_, v_compFields_2911_, v_levelParams_2912_, v_as_x27_2914_, v_b_2915_, v___y_2917_, v___y_2918_, v___y_2919_, v___y_2920_, v___y_2921_);
return v___x_2923_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2___boxed(lean_object* v_lparams_2924_, lean_object* v_params_2925_, lean_object* v_compFields_2926_, lean_object* v_levelParams_2927_, lean_object* v_as_2928_, lean_object* v_as_x27_2929_, lean_object* v_b_2930_, lean_object* v_a_2931_, lean_object* v___y_2932_, lean_object* v___y_2933_, lean_object* v___y_2934_, lean_object* v___y_2935_, lean_object* v___y_2936_, lean_object* v___y_2937_){
_start:
{
lean_object* v_res_2938_; 
v_res_2938_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__2(v_lparams_2924_, v_params_2925_, v_compFields_2926_, v_levelParams_2927_, v_as_2928_, v_as_x27_2929_, v_b_2930_, v_a_2931_, v___y_2932_, v___y_2933_, v___y_2934_, v___y_2935_, v___y_2936_);
lean_dec(v___y_2936_);
lean_dec_ref(v___y_2935_);
lean_dec(v___y_2934_);
lean_dec_ref(v___y_2933_);
lean_dec_ref(v___y_2932_);
lean_dec(v_as_x27_2929_);
lean_dec(v_as_2928_);
return v_res_2938_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1(lean_object* v_00_u03b1_2939_, lean_object* v_x_2940_, uint8_t v_isExporting_2941_, lean_object* v___y_2942_, lean_object* v___y_2943_, lean_object* v___y_2944_, lean_object* v___y_2945_, lean_object* v___y_2946_){
_start:
{
lean_object* v___x_2948_; 
v___x_2948_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___redArg(v_x_2940_, v_isExporting_2941_, v___y_2942_, v___y_2943_, v___y_2944_, v___y_2945_, v___y_2946_);
return v___x_2948_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1___boxed(lean_object* v_00_u03b1_2949_, lean_object* v_x_2950_, lean_object* v_isExporting_2951_, lean_object* v___y_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_, lean_object* v___y_2955_, lean_object* v___y_2956_, lean_object* v___y_2957_){
_start:
{
uint8_t v_isExporting_boxed_2958_; lean_object* v_res_2959_; 
v_isExporting_boxed_2958_ = lean_unbox(v_isExporting_2951_);
v_res_2959_ = l_Lean_withExporting___at___00Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1_spec__1(v_00_u03b1_2949_, v_x_2950_, v_isExporting_boxed_2958_, v___y_2952_, v___y_2953_, v___y_2954_, v___y_2955_, v___y_2956_);
lean_dec(v___y_2956_);
lean_dec_ref(v___y_2955_);
lean_dec(v___y_2954_);
lean_dec_ref(v___y_2953_);
lean_dec_ref(v___y_2952_);
return v_res_2959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___lam__0(lean_object* v_v_2960_, lean_object* v_compFieldVars_2961_, lean_object* v___x_2962_, uint8_t v___x_2963_, lean_object* v_params_2964_, lean_object* v___x_2965_, lean_object* v_a_2966_, uint8_t v___x_2967_, lean_object* v_fields_2968_, lean_object* v_x_2969_, lean_object* v___y_2970_, lean_object* v___y_2971_, lean_object* v___y_2972_, lean_object* v___y_2973_, lean_object* v___y_2974_){
_start:
{
lean_object* v___x_2976_; 
v___x_2976_ = l_Lean_Elab_ComputedFields_isScalarField(v_v_2960_, v___y_2973_, v___y_2974_);
if (lean_obj_tag(v___x_2976_) == 0)
{
lean_object* v_a_2977_; uint8_t v___x_2978_; 
v_a_2977_ = lean_ctor_get(v___x_2976_, 0);
lean_inc(v_a_2977_);
lean_dec_ref_known(v___x_2976_, 1);
v___x_2978_ = lean_unbox(v_a_2977_);
if (v___x_2978_ == 0)
{
lean_object* v___x_2979_; uint8_t v___x_2980_; uint8_t v___x_2981_; uint8_t v___x_2982_; lean_object* v___x_2983_; 
lean_dec(v_a_2966_);
lean_dec_ref(v___x_2965_);
lean_dec_ref(v_params_2964_);
v___x_2979_ = l_Array_append___redArg(v_compFieldVars_2961_, v_fields_2968_);
v___x_2980_ = 1;
v___x_2981_ = lean_unbox(v_a_2977_);
v___x_2982_ = lean_unbox(v_a_2977_);
lean_dec(v_a_2977_);
v___x_2983_ = l_Lean_Meta_mkLambdaFVars(v___x_2979_, v___x_2962_, v___x_2981_, v___x_2963_, v___x_2982_, v___x_2963_, v___x_2980_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_);
lean_dec_ref(v___x_2979_);
return v___x_2983_;
}
else
{
lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; 
lean_dec(v_a_2977_);
lean_dec_ref(v___x_2962_);
lean_dec_ref(v_compFieldVars_2961_);
v___x_2984_ = l_Array_append___redArg(v_params_2964_, v_fields_2968_);
v___x_2985_ = l_Lean_mkAppN(v___x_2965_, v___x_2984_);
lean_dec_ref(v___x_2984_);
v___x_2986_ = l_Lean_Elab_ComputedFields_getComputedFieldValue(v_a_2966_, v___x_2985_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_);
if (lean_obj_tag(v___x_2986_) == 0)
{
lean_object* v_a_2987_; uint8_t v___x_2988_; lean_object* v___x_2989_; 
v_a_2987_ = lean_ctor_get(v___x_2986_, 0);
lean_inc(v_a_2987_);
lean_dec_ref_known(v___x_2986_, 1);
v___x_2988_ = 1;
v___x_2989_ = l_Lean_Meta_mkLambdaFVars(v_fields_2968_, v_a_2987_, v___x_2967_, v___x_2963_, v___x_2967_, v___x_2963_, v___x_2988_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_);
return v___x_2989_;
}
else
{
return v___x_2986_;
}
}
}
else
{
lean_object* v_a_2990_; lean_object* v___x_2992_; uint8_t v_isShared_2993_; uint8_t v_isSharedCheck_2997_; 
lean_dec(v_a_2966_);
lean_dec_ref(v___x_2965_);
lean_dec_ref(v_params_2964_);
lean_dec_ref(v___x_2962_);
lean_dec_ref(v_compFieldVars_2961_);
v_a_2990_ = lean_ctor_get(v___x_2976_, 0);
v_isSharedCheck_2997_ = !lean_is_exclusive(v___x_2976_);
if (v_isSharedCheck_2997_ == 0)
{
v___x_2992_ = v___x_2976_;
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
else
{
lean_inc(v_a_2990_);
lean_dec(v___x_2976_);
v___x_2992_ = lean_box(0);
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
v_resetjp_2991_:
{
lean_object* v___x_2995_; 
if (v_isShared_2993_ == 0)
{
v___x_2995_ = v___x_2992_;
goto v_reusejp_2994_;
}
else
{
lean_object* v_reuseFailAlloc_2996_; 
v_reuseFailAlloc_2996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2996_, 0, v_a_2990_);
v___x_2995_ = v_reuseFailAlloc_2996_;
goto v_reusejp_2994_;
}
v_reusejp_2994_:
{
return v___x_2995_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___lam__0___boxed(lean_object* v_v_2998_, lean_object* v_compFieldVars_2999_, lean_object* v___x_3000_, lean_object* v___x_3001_, lean_object* v_params_3002_, lean_object* v___x_3003_, lean_object* v_a_3004_, lean_object* v___x_3005_, lean_object* v_fields_3006_, lean_object* v_x_3007_, lean_object* v___y_3008_, lean_object* v___y_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_, lean_object* v___y_3013_){
_start:
{
uint8_t v___x_12733__boxed_3014_; uint8_t v___x_12736__boxed_3015_; lean_object* v_res_3016_; 
v___x_12733__boxed_3014_ = lean_unbox(v___x_3001_);
v___x_12736__boxed_3015_ = lean_unbox(v___x_3005_);
v_res_3016_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___lam__0(v_v_2998_, v_compFieldVars_2999_, v___x_3000_, v___x_12733__boxed_3014_, v_params_3002_, v___x_3003_, v_a_3004_, v___x_12736__boxed_3015_, v_fields_3006_, v_x_3007_, v___y_3008_, v___y_3009_, v___y_3010_, v___y_3011_, v___y_3012_);
lean_dec(v___y_3012_);
lean_dec_ref(v___y_3011_);
lean_dec(v___y_3010_);
lean_dec_ref(v___y_3009_);
lean_dec_ref(v___y_3008_);
lean_dec_ref(v_x_3007_);
lean_dec_ref(v_fields_3006_);
return v_res_3016_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0(lean_object* v_lparams_3017_, lean_object* v_compFieldVars_3018_, lean_object* v___x_3019_, lean_object* v___x_3020_, lean_object* v___x_3021_, lean_object* v_params_3022_, lean_object* v_a_3023_, uint8_t v___x_3024_, size_t v_sz_3025_, size_t v_i_3026_, lean_object* v_bs_3027_, lean_object* v___y_3028_, lean_object* v___y_3029_, lean_object* v___y_3030_, lean_object* v___y_3031_, lean_object* v___y_3032_){
_start:
{
uint8_t v___x_3034_; 
v___x_3034_ = lean_usize_dec_lt(v_i_3026_, v_sz_3025_);
if (v___x_3034_ == 0)
{
lean_object* v___x_3035_; 
lean_dec(v_a_3023_);
lean_dec_ref(v_params_3022_);
lean_dec_ref(v___x_3019_);
lean_dec_ref(v_compFieldVars_3018_);
lean_dec(v_lparams_3017_);
v___x_3035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3035_, 0, v_bs_3027_);
return v___x_3035_;
}
else
{
uint8_t v___x_3036_; lean_object* v_v_3037_; lean_object* v___x_3038_; lean_object* v_bs_x27_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___f_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; 
v___x_3036_ = lean_nat_dec_lt(v___x_3020_, v___x_3021_);
v_v_3037_ = lean_array_uget(v_bs_3027_, v_i_3026_);
v___x_3038_ = lean_unsigned_to_nat(0u);
v_bs_x27_3039_ = lean_array_uset(v_bs_3027_, v_i_3026_, v___x_3038_);
lean_inc(v_lparams_3017_);
lean_inc(v_v_3037_);
v___x_3040_ = l_Lean_mkConst(v_v_3037_, v_lparams_3017_);
v___x_3041_ = lean_box(v___x_3036_);
v___x_3042_ = lean_box(v___x_3024_);
lean_inc(v_a_3023_);
lean_inc_ref(v___x_3040_);
lean_inc_ref(v_params_3022_);
lean_inc_ref(v___x_3019_);
lean_inc_ref(v_compFieldVars_3018_);
v___f_3043_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___lam__0___boxed), 16, 8);
lean_closure_set(v___f_3043_, 0, v_v_3037_);
lean_closure_set(v___f_3043_, 1, v_compFieldVars_3018_);
lean_closure_set(v___f_3043_, 2, v___x_3019_);
lean_closure_set(v___f_3043_, 3, v___x_3041_);
lean_closure_set(v___f_3043_, 4, v_params_3022_);
lean_closure_set(v___f_3043_, 5, v___x_3040_);
lean_closure_set(v___f_3043_, 6, v_a_3023_);
lean_closure_set(v___f_3043_, 7, v___x_3042_);
v___x_3044_ = l_Lean_mkAppN(v___x_3040_, v_params_3022_);
lean_inc(v___y_3032_);
lean_inc_ref(v___y_3031_);
lean_inc(v___y_3030_);
lean_inc_ref(v___y_3029_);
v___x_3045_ = lean_infer_type(v___x_3044_, v___y_3029_, v___y_3030_, v___y_3031_, v___y_3032_);
if (lean_obj_tag(v___x_3045_) == 0)
{
lean_object* v_a_3046_; lean_object* v___x_3047_; 
v_a_3046_ = lean_ctor_get(v___x_3045_, 0);
lean_inc(v_a_3046_);
lean_dec_ref_known(v___x_3045_, 1);
v___x_3047_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkImplType_spec__0___redArg(v_a_3046_, v___f_3043_, v___x_3024_, v___y_3028_, v___y_3029_, v___y_3030_, v___y_3031_, v___y_3032_);
if (lean_obj_tag(v___x_3047_) == 0)
{
lean_object* v_a_3048_; size_t v___x_3049_; size_t v___x_3050_; lean_object* v___x_3051_; 
v_a_3048_ = lean_ctor_get(v___x_3047_, 0);
lean_inc(v_a_3048_);
lean_dec_ref_known(v___x_3047_, 1);
v___x_3049_ = ((size_t)1ULL);
v___x_3050_ = lean_usize_add(v_i_3026_, v___x_3049_);
v___x_3051_ = lean_array_uset(v_bs_x27_3039_, v_i_3026_, v_a_3048_);
v_i_3026_ = v___x_3050_;
v_bs_3027_ = v___x_3051_;
goto _start;
}
else
{
lean_object* v_a_3053_; lean_object* v___x_3055_; uint8_t v_isShared_3056_; uint8_t v_isSharedCheck_3060_; 
lean_dec_ref(v_bs_x27_3039_);
lean_dec(v_a_3023_);
lean_dec_ref(v_params_3022_);
lean_dec_ref(v___x_3019_);
lean_dec_ref(v_compFieldVars_3018_);
lean_dec(v_lparams_3017_);
v_a_3053_ = lean_ctor_get(v___x_3047_, 0);
v_isSharedCheck_3060_ = !lean_is_exclusive(v___x_3047_);
if (v_isSharedCheck_3060_ == 0)
{
v___x_3055_ = v___x_3047_;
v_isShared_3056_ = v_isSharedCheck_3060_;
goto v_resetjp_3054_;
}
else
{
lean_inc(v_a_3053_);
lean_dec(v___x_3047_);
v___x_3055_ = lean_box(0);
v_isShared_3056_ = v_isSharedCheck_3060_;
goto v_resetjp_3054_;
}
v_resetjp_3054_:
{
lean_object* v___x_3058_; 
if (v_isShared_3056_ == 0)
{
v___x_3058_ = v___x_3055_;
goto v_reusejp_3057_;
}
else
{
lean_object* v_reuseFailAlloc_3059_; 
v_reuseFailAlloc_3059_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3059_, 0, v_a_3053_);
v___x_3058_ = v_reuseFailAlloc_3059_;
goto v_reusejp_3057_;
}
v_reusejp_3057_:
{
return v___x_3058_;
}
}
}
}
else
{
lean_object* v_a_3061_; lean_object* v___x_3063_; uint8_t v_isShared_3064_; uint8_t v_isSharedCheck_3068_; 
lean_dec_ref(v___f_3043_);
lean_dec_ref(v_bs_x27_3039_);
lean_dec(v_a_3023_);
lean_dec_ref(v_params_3022_);
lean_dec_ref(v___x_3019_);
lean_dec_ref(v_compFieldVars_3018_);
lean_dec(v_lparams_3017_);
v_a_3061_ = lean_ctor_get(v___x_3045_, 0);
v_isSharedCheck_3068_ = !lean_is_exclusive(v___x_3045_);
if (v_isSharedCheck_3068_ == 0)
{
v___x_3063_ = v___x_3045_;
v_isShared_3064_ = v_isSharedCheck_3068_;
goto v_resetjp_3062_;
}
else
{
lean_inc(v_a_3061_);
lean_dec(v___x_3045_);
v___x_3063_ = lean_box(0);
v_isShared_3064_ = v_isSharedCheck_3068_;
goto v_resetjp_3062_;
}
v_resetjp_3062_:
{
lean_object* v___x_3066_; 
if (v_isShared_3064_ == 0)
{
v___x_3066_ = v___x_3063_;
goto v_reusejp_3065_;
}
else
{
lean_object* v_reuseFailAlloc_3067_; 
v_reuseFailAlloc_3067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3067_, 0, v_a_3061_);
v___x_3066_ = v_reuseFailAlloc_3067_;
goto v_reusejp_3065_;
}
v_reusejp_3065_:
{
return v___x_3066_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___boxed(lean_object** _args){
lean_object* v_lparams_3069_ = _args[0];
lean_object* v_compFieldVars_3070_ = _args[1];
lean_object* v___x_3071_ = _args[2];
lean_object* v___x_3072_ = _args[3];
lean_object* v___x_3073_ = _args[4];
lean_object* v_params_3074_ = _args[5];
lean_object* v_a_3075_ = _args[6];
lean_object* v___x_3076_ = _args[7];
lean_object* v_sz_3077_ = _args[8];
lean_object* v_i_3078_ = _args[9];
lean_object* v_bs_3079_ = _args[10];
lean_object* v___y_3080_ = _args[11];
lean_object* v___y_3081_ = _args[12];
lean_object* v___y_3082_ = _args[13];
lean_object* v___y_3083_ = _args[14];
lean_object* v___y_3084_ = _args[15];
lean_object* v___y_3085_ = _args[16];
_start:
{
uint8_t v___x_12821__boxed_3086_; size_t v_sz_boxed_3087_; size_t v_i_boxed_3088_; lean_object* v_res_3089_; 
v___x_12821__boxed_3086_ = lean_unbox(v___x_3076_);
v_sz_boxed_3087_ = lean_unbox_usize(v_sz_3077_);
lean_dec(v_sz_3077_);
v_i_boxed_3088_ = lean_unbox_usize(v_i_3078_);
lean_dec(v_i_3078_);
v_res_3089_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0(v_lparams_3069_, v_compFieldVars_3070_, v___x_3071_, v___x_3072_, v___x_3073_, v_params_3074_, v_a_3075_, v___x_12821__boxed_3086_, v_sz_boxed_3087_, v_i_boxed_3088_, v_bs_3079_, v___y_3080_, v___y_3081_, v___y_3082_, v___y_3083_, v___y_3084_);
lean_dec(v___y_3084_);
lean_dec_ref(v___y_3083_);
lean_dec(v___y_3082_);
lean_dec_ref(v___y_3081_);
lean_dec_ref(v___y_3080_);
lean_dec(v___x_3073_);
lean_dec(v___x_3072_);
return v_res_3089_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__1(size_t v_sz_3090_, size_t v_i_3091_, lean_object* v_bs_3092_){
_start:
{
uint8_t v___x_3093_; 
v___x_3093_ = lean_usize_dec_lt(v_i_3091_, v_sz_3090_);
if (v___x_3093_ == 0)
{
return v_bs_3092_;
}
else
{
lean_object* v_v_3094_; lean_object* v___x_3095_; lean_object* v_bs_x27_3096_; lean_object* v___x_3097_; size_t v___x_3098_; size_t v___x_3099_; lean_object* v___x_3100_; 
v_v_3094_ = lean_array_uget(v_bs_3092_, v_i_3091_);
v___x_3095_ = lean_unsigned_to_nat(0u);
v_bs_x27_3096_ = lean_array_uset(v_bs_3092_, v_i_3091_, v___x_3095_);
v___x_3097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3097_, 0, v_v_3094_);
v___x_3098_ = ((size_t)1ULL);
v___x_3099_ = lean_usize_add(v_i_3091_, v___x_3098_);
v___x_3100_ = lean_array_uset(v_bs_x27_3096_, v_i_3091_, v___x_3097_);
v_i_3091_ = v___x_3099_;
v_bs_3092_ = v___x_3100_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__1___boxed(lean_object* v_sz_3102_, lean_object* v_i_3103_, lean_object* v_bs_3104_){
_start:
{
size_t v_sz_boxed_3105_; size_t v_i_boxed_3106_; lean_object* v_res_3107_; 
v_sz_boxed_3105_ = lean_unbox_usize(v_sz_3102_);
lean_dec(v_sz_3102_);
v_i_boxed_3106_ = lean_unbox_usize(v_i_3103_);
lean_dec(v_i_3103_);
v_res_3107_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__1(v_sz_boxed_3105_, v_i_boxed_3106_, v_bs_3104_);
return v_res_3107_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2(lean_object* v_ctors_3110_, lean_object* v_lparams_3111_, lean_object* v_compFieldVars_3112_, lean_object* v_params_3113_, lean_object* v_val_3114_, lean_object* v___x_3115_, lean_object* v_indices_3116_, lean_object* v_xImpl_3117_, lean_object* v___x_3118_, lean_object* v_levelParams_3119_, lean_object* v_as_3120_, size_t v_sz_3121_, size_t v_i_3122_, lean_object* v_b_3123_, lean_object* v___y_3124_, lean_object* v___y_3125_, lean_object* v___y_3126_, lean_object* v___y_3127_, lean_object* v___y_3128_){
_start:
{
uint8_t v___x_3130_; 
v___x_3130_ = lean_usize_dec_lt(v_i_3122_, v_sz_3121_);
if (v___x_3130_ == 0)
{
lean_object* v___x_3131_; 
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v___x_3131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3131_, 0, v_b_3123_);
return v___x_3131_;
}
else
{
lean_object* v_array_3132_; lean_object* v_start_3133_; lean_object* v_stop_3134_; uint8_t v___x_3135_; 
v_array_3132_ = lean_ctor_get(v_b_3123_, 0);
v_start_3133_ = lean_ctor_get(v_b_3123_, 1);
v_stop_3134_ = lean_ctor_get(v_b_3123_, 2);
v___x_3135_ = lean_nat_dec_lt(v_start_3133_, v_stop_3134_);
if (v___x_3135_ == 0)
{
lean_object* v___x_3136_; 
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v___x_3136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3136_, 0, v_b_3123_);
return v___x_3136_;
}
else
{
lean_object* v___x_3138_; uint8_t v_isShared_3139_; uint8_t v_isSharedCheck_3324_; 
lean_inc(v_stop_3134_);
lean_inc(v_start_3133_);
lean_inc_ref(v_array_3132_);
v_isSharedCheck_3324_ = !lean_is_exclusive(v_b_3123_);
if (v_isSharedCheck_3324_ == 0)
{
lean_object* v_unused_3325_; lean_object* v_unused_3326_; lean_object* v_unused_3327_; 
v_unused_3325_ = lean_ctor_get(v_b_3123_, 2);
lean_dec(v_unused_3325_);
v_unused_3326_ = lean_ctor_get(v_b_3123_, 1);
lean_dec(v_unused_3326_);
v_unused_3327_ = lean_ctor_get(v_b_3123_, 0);
lean_dec(v_unused_3327_);
v___x_3138_ = v_b_3123_;
v_isShared_3139_ = v_isSharedCheck_3324_;
goto v_resetjp_3137_;
}
else
{
lean_dec(v_b_3123_);
v___x_3138_ = lean_box(0);
v_isShared_3139_ = v_isSharedCheck_3324_;
goto v_resetjp_3137_;
}
v_resetjp_3137_:
{
lean_object* v_a_3141_; lean_object* v_a_3145_; lean_object* v___x_3146_; lean_object* v___x_3147_; lean_object* v___x_3148_; lean_object* v___x_3150_; 
v_a_3145_ = lean_array_uget_borrowed(v_as_3120_, v_i_3122_);
v___x_3146_ = lean_array_fget(v_array_3132_, v_start_3133_);
v___x_3147_ = lean_unsigned_to_nat(1u);
v___x_3148_ = lean_nat_add(v_start_3133_, v___x_3147_);
lean_inc(v_stop_3134_);
if (v_isShared_3139_ == 0)
{
lean_ctor_set(v___x_3138_, 1, v___x_3148_);
v___x_3150_ = v___x_3138_;
goto v_reusejp_3149_;
}
else
{
lean_object* v_reuseFailAlloc_3323_; 
v_reuseFailAlloc_3323_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3323_, 0, v_array_3132_);
lean_ctor_set(v_reuseFailAlloc_3323_, 1, v___x_3148_);
lean_ctor_set(v_reuseFailAlloc_3323_, 2, v_stop_3134_);
v___x_3150_ = v_reuseFailAlloc_3323_;
goto v_reusejp_3149_;
}
v___jp_3140_:
{
size_t v___x_3142_; size_t v___x_3143_; 
v___x_3142_ = ((size_t)1ULL);
v___x_3143_ = lean_usize_add(v_i_3122_, v___x_3142_);
v_i_3122_ = v___x_3143_;
v_b_3123_ = v_a_3141_;
goto _start;
}
v_reusejp_3149_:
{
lean_object* v___x_3151_; lean_object* v_env_3152_; uint8_t v___x_3153_; 
v___x_3151_ = lean_st_ref_get(v___y_3128_);
v_env_3152_ = lean_ctor_get(v___x_3151_, 0);
lean_inc_ref(v_env_3152_);
lean_dec(v___x_3151_);
lean_inc(v_a_3145_);
v___x_3153_ = l_Lean_isExtern(v_env_3152_, v_a_3145_);
if (v___x_3153_ == 0)
{
lean_object* v___x_3154_; size_t v_sz_3155_; size_t v___x_3156_; lean_object* v___x_3157_; lean_object* v___x_3158_; lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; 
lean_inc(v_ctors_3110_);
v___x_3154_ = lean_array_mk(v_ctors_3110_);
v_sz_3155_ = lean_array_size(v___x_3154_);
v___x_3156_ = ((size_t)0ULL);
v___x_3157_ = lean_box(v___x_3153_);
v___x_3158_ = lean_box_usize(v_sz_3155_);
v___x_3159_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2___boxed__const__1));
lean_inc(v_a_3145_);
lean_inc_ref(v_params_3113_);
lean_inc(v___x_3146_);
lean_inc_ref(v_compFieldVars_3112_);
lean_inc(v_lparams_3111_);
v___x_3160_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___boxed), 17, 11);
lean_closure_set(v___x_3160_, 0, v_lparams_3111_);
lean_closure_set(v___x_3160_, 1, v_compFieldVars_3112_);
lean_closure_set(v___x_3160_, 2, v___x_3146_);
lean_closure_set(v___x_3160_, 3, v_start_3133_);
lean_closure_set(v___x_3160_, 4, v_stop_3134_);
lean_closure_set(v___x_3160_, 5, v_params_3113_);
lean_closure_set(v___x_3160_, 6, v_a_3145_);
lean_closure_set(v___x_3160_, 7, v___x_3157_);
lean_closure_set(v___x_3160_, 8, v___x_3158_);
lean_closure_set(v___x_3160_, 9, v___x_3159_);
lean_closure_set(v___x_3160_, 10, v___x_3154_);
v___x_3161_ = l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg(v___x_3160_, v___x_3135_, v___y_3124_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3161_) == 0)
{
lean_object* v_a_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___y_3166_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3169_; lean_object* v___y_3170_; lean_object* v___x_3180_; 
v_a_3162_ = lean_ctor_get(v___x_3161_, 0);
lean_inc(v_a_3162_);
lean_dec_ref_known(v___x_3161_, 1);
v___x_3163_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1));
lean_inc(v_a_3145_);
v___x_3164_ = l_Lean_Name_append(v_a_3145_, v___x_3163_);
lean_inc(v___y_3128_);
lean_inc_ref(v___y_3127_);
lean_inc(v___y_3126_);
lean_inc_ref(v___y_3125_);
lean_inc(v___x_3146_);
v___x_3180_ = lean_infer_type(v___x_3146_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3180_) == 0)
{
lean_object* v_a_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; uint8_t v___x_3185_; lean_object* v___x_3186_; 
v_a_3181_ = lean_ctor_get(v___x_3180_, 0);
lean_inc(v_a_3181_);
lean_dec_ref_known(v___x_3180_, 1);
v___x_3182_ = lean_mk_empty_array_with_capacity(v___x_3147_);
lean_inc_ref(v_val_3114_);
lean_inc_ref(v___x_3182_);
v___x_3183_ = lean_array_push(v___x_3182_, v_val_3114_);
lean_inc_ref(v___x_3115_);
v___x_3184_ = l_Array_append___redArg(v___x_3115_, v___x_3183_);
lean_dec_ref(v___x_3183_);
v___x_3185_ = 1;
v___x_3186_ = l_Lean_Meta_mkForallFVars(v___x_3184_, v_a_3181_, v___x_3153_, v___x_3135_, v___x_3135_, v___x_3185_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3186_) == 0)
{
lean_object* v_a_3187_; lean_object* v___x_3188_; 
v_a_3187_ = lean_ctor_get(v___x_3186_, 0);
lean_inc(v_a_3187_);
lean_dec_ref_known(v___x_3186_, 1);
lean_inc(v___y_3128_);
lean_inc_ref(v___y_3127_);
lean_inc(v___y_3126_);
lean_inc_ref(v___y_3125_);
v___x_3188_ = lean_infer_type(v___x_3146_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3188_) == 0)
{
lean_object* v_a_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; 
v_a_3189_ = lean_ctor_get(v___x_3188_, 0);
lean_inc(v_a_3189_);
lean_dec_ref_known(v___x_3188_, 1);
lean_inc_ref(v_xImpl_3117_);
lean_inc_ref(v_indices_3116_);
v___x_3190_ = lean_array_push(v_indices_3116_, v_xImpl_3117_);
v___x_3191_ = l_Lean_Meta_mkLambdaFVars(v___x_3190_, v_a_3189_, v___x_3153_, v___x_3135_, v___x_3153_, v___x_3135_, v___x_3185_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
lean_dec_ref(v___x_3190_);
if (lean_obj_tag(v___x_3191_) == 0)
{
lean_object* v_a_3192_; lean_object* v___x_3193_; 
v_a_3192_ = lean_ctor_get(v___x_3191_, 0);
lean_inc(v_a_3192_);
lean_dec_ref_known(v___x_3191_, 1);
lean_inc(v___y_3128_);
lean_inc_ref(v___y_3127_);
lean_inc(v___y_3126_);
lean_inc_ref(v___y_3125_);
lean_inc_ref(v_xImpl_3117_);
v___x_3193_ = lean_infer_type(v_xImpl_3117_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3193_) == 0)
{
lean_object* v_a_3194_; lean_object* v___x_3195_; 
v_a_3194_ = lean_ctor_get(v___x_3193_, 0);
lean_inc(v_a_3194_);
lean_dec_ref_known(v___x_3193_, 1);
lean_inc_ref(v_val_3114_);
v___x_3195_ = l_Lean_Elab_ComputedFields_mkUnsafeCastTo(v_a_3194_, v_val_3114_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3195_) == 0)
{
lean_object* v_a_3196_; lean_object* v___x_3197_; lean_object* v___x_3198_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; size_t v_sz_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; 
v_a_3196_ = lean_ctor_get(v___x_3195_, 0);
lean_inc(v_a_3196_);
lean_dec_ref_known(v___x_3195_, 1);
lean_inc(v___x_3118_);
v___x_3197_ = l_Lean_mkCasesOnName(v___x_3118_);
lean_inc_ref(v___x_3182_);
v___x_3198_ = lean_array_push(v___x_3182_, v_a_3192_);
lean_inc_ref(v_params_3113_);
v___x_3199_ = l_Array_append___redArg(v_params_3113_, v___x_3198_);
lean_dec_ref(v___x_3198_);
v___x_3200_ = l_Array_append___redArg(v___x_3199_, v_indices_3116_);
v___x_3201_ = lean_array_push(v___x_3182_, v_a_3196_);
v___x_3202_ = l_Array_append___redArg(v___x_3200_, v___x_3201_);
lean_dec_ref(v___x_3201_);
v___x_3203_ = l_Array_append___redArg(v___x_3202_, v_a_3162_);
lean_dec(v_a_3162_);
v_sz_3204_ = lean_array_size(v___x_3203_);
v___x_3205_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__1(v_sz_3204_, v___x_3156_, v___x_3203_);
v___x_3206_ = l_Lean_Meta_mkAppOptM(v___x_3197_, v___x_3205_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3206_) == 0)
{
lean_object* v_a_3207_; lean_object* v___x_3208_; 
v_a_3207_ = lean_ctor_get(v___x_3206_, 0);
lean_inc(v_a_3207_);
lean_dec_ref_known(v___x_3206_, 1);
v___x_3208_ = l_Lean_Meta_mkLambdaFVars(v___x_3184_, v_a_3207_, v___x_3153_, v___x_3135_, v___x_3153_, v___x_3135_, v___x_3185_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
lean_dec_ref(v___x_3184_);
if (lean_obj_tag(v___x_3208_) == 0)
{
lean_object* v_a_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; uint8_t v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; 
v_a_3209_ = lean_ctor_get(v___x_3208_, 0);
lean_inc(v_a_3209_);
lean_dec_ref_known(v___x_3208_, 1);
lean_inc(v_levelParams_3119_);
lean_inc_n(v___x_3164_, 2);
v___x_3210_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3210_, 0, v___x_3164_);
lean_ctor_set(v___x_3210_, 1, v_levelParams_3119_);
lean_ctor_set(v___x_3210_, 2, v_a_3187_);
v___x_3211_ = lean_box(0);
v___x_3212_ = 0;
v___x_3213_ = lean_box(0);
v___x_3214_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3214_, 0, v___x_3164_);
lean_ctor_set(v___x_3214_, 1, v___x_3213_);
v___x_3215_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3215_, 0, v___x_3210_);
lean_ctor_set(v___x_3215_, 1, v_a_3209_);
lean_ctor_set(v___x_3215_, 2, v___x_3211_);
lean_ctor_set(v___x_3215_, 3, v___x_3214_);
lean_ctor_set_uint8(v___x_3215_, sizeof(void*)*4, v___x_3212_);
v___x_3216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3216_, 0, v___x_3215_);
v___x_3217_ = l_Lean_addDecl(v___x_3216_, v___x_3153_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3217_) == 0)
{
lean_object* v___x_3218_; lean_object* v_env_3219_; lean_object* v___x_3220_; 
lean_dec_ref_known(v___x_3217_, 1);
v___x_3218_ = lean_st_ref_get(v___y_3128_);
v_env_3219_ = lean_ctor_get(v___x_3218_, 0);
lean_inc_ref(v_env_3219_);
lean_dec(v___x_3218_);
lean_inc(v_a_3145_);
v___x_3220_ = l_Lean_Compiler_getInlineAttribute_x3f(v_env_3219_, v_a_3145_);
if (lean_obj_tag(v___x_3220_) == 1)
{
lean_object* v_val_3221_; uint8_t v___x_3222_; lean_object* v___x_3223_; 
v_val_3221_ = lean_ctor_get(v___x_3220_, 0);
lean_inc(v_val_3221_);
lean_dec_ref_known(v___x_3220_, 1);
v___x_3222_ = lean_unbox(v_val_3221_);
lean_dec(v_val_3221_);
lean_inc(v___x_3164_);
v___x_3223_ = l_Lean_Meta_setInlineAttribute(v___x_3164_, v___x_3222_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3223_) == 0)
{
lean_dec_ref_known(v___x_3223_, 1);
v___y_3166_ = v___y_3124_;
v___y_3167_ = v___y_3125_;
v___y_3168_ = v___y_3126_;
v___y_3169_ = v___y_3127_;
v___y_3170_ = v___y_3128_;
goto v___jp_3165_;
}
else
{
lean_object* v_a_3224_; lean_object* v___x_3226_; uint8_t v_isShared_3227_; uint8_t v_isSharedCheck_3231_; 
lean_dec(v___x_3164_);
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3224_ = lean_ctor_get(v___x_3223_, 0);
v_isSharedCheck_3231_ = !lean_is_exclusive(v___x_3223_);
if (v_isSharedCheck_3231_ == 0)
{
v___x_3226_ = v___x_3223_;
v_isShared_3227_ = v_isSharedCheck_3231_;
goto v_resetjp_3225_;
}
else
{
lean_inc(v_a_3224_);
lean_dec(v___x_3223_);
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
lean_dec(v___x_3220_);
v___y_3166_ = v___y_3124_;
v___y_3167_ = v___y_3125_;
v___y_3168_ = v___y_3126_;
v___y_3169_ = v___y_3127_;
v___y_3170_ = v___y_3128_;
goto v___jp_3165_;
}
}
else
{
lean_object* v_a_3232_; lean_object* v___x_3234_; uint8_t v_isShared_3235_; uint8_t v_isSharedCheck_3239_; 
lean_dec(v___x_3164_);
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3232_ = lean_ctor_get(v___x_3217_, 0);
v_isSharedCheck_3239_ = !lean_is_exclusive(v___x_3217_);
if (v_isSharedCheck_3239_ == 0)
{
v___x_3234_ = v___x_3217_;
v_isShared_3235_ = v_isSharedCheck_3239_;
goto v_resetjp_3233_;
}
else
{
lean_inc(v_a_3232_);
lean_dec(v___x_3217_);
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
else
{
lean_object* v_a_3240_; lean_object* v___x_3242_; uint8_t v_isShared_3243_; uint8_t v_isSharedCheck_3247_; 
lean_dec(v_a_3187_);
lean_dec(v___x_3164_);
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3240_ = lean_ctor_get(v___x_3208_, 0);
v_isSharedCheck_3247_ = !lean_is_exclusive(v___x_3208_);
if (v_isSharedCheck_3247_ == 0)
{
v___x_3242_ = v___x_3208_;
v_isShared_3243_ = v_isSharedCheck_3247_;
goto v_resetjp_3241_;
}
else
{
lean_inc(v_a_3240_);
lean_dec(v___x_3208_);
v___x_3242_ = lean_box(0);
v_isShared_3243_ = v_isSharedCheck_3247_;
goto v_resetjp_3241_;
}
v_resetjp_3241_:
{
lean_object* v___x_3245_; 
if (v_isShared_3243_ == 0)
{
v___x_3245_ = v___x_3242_;
goto v_reusejp_3244_;
}
else
{
lean_object* v_reuseFailAlloc_3246_; 
v_reuseFailAlloc_3246_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3246_, 0, v_a_3240_);
v___x_3245_ = v_reuseFailAlloc_3246_;
goto v_reusejp_3244_;
}
v_reusejp_3244_:
{
return v___x_3245_;
}
}
}
}
else
{
lean_object* v_a_3248_; lean_object* v___x_3250_; uint8_t v_isShared_3251_; uint8_t v_isSharedCheck_3255_; 
lean_dec(v_a_3187_);
lean_dec_ref(v___x_3184_);
lean_dec(v___x_3164_);
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3248_ = lean_ctor_get(v___x_3206_, 0);
v_isSharedCheck_3255_ = !lean_is_exclusive(v___x_3206_);
if (v_isSharedCheck_3255_ == 0)
{
v___x_3250_ = v___x_3206_;
v_isShared_3251_ = v_isSharedCheck_3255_;
goto v_resetjp_3249_;
}
else
{
lean_inc(v_a_3248_);
lean_dec(v___x_3206_);
v___x_3250_ = lean_box(0);
v_isShared_3251_ = v_isSharedCheck_3255_;
goto v_resetjp_3249_;
}
v_resetjp_3249_:
{
lean_object* v___x_3253_; 
if (v_isShared_3251_ == 0)
{
v___x_3253_ = v___x_3250_;
goto v_reusejp_3252_;
}
else
{
lean_object* v_reuseFailAlloc_3254_; 
v_reuseFailAlloc_3254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3254_, 0, v_a_3248_);
v___x_3253_ = v_reuseFailAlloc_3254_;
goto v_reusejp_3252_;
}
v_reusejp_3252_:
{
return v___x_3253_;
}
}
}
}
else
{
lean_object* v_a_3256_; lean_object* v___x_3258_; uint8_t v_isShared_3259_; uint8_t v_isSharedCheck_3263_; 
lean_dec(v_a_3192_);
lean_dec(v_a_3187_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v___x_3182_);
lean_dec(v___x_3164_);
lean_dec(v_a_3162_);
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3256_ = lean_ctor_get(v___x_3195_, 0);
v_isSharedCheck_3263_ = !lean_is_exclusive(v___x_3195_);
if (v_isSharedCheck_3263_ == 0)
{
v___x_3258_ = v___x_3195_;
v_isShared_3259_ = v_isSharedCheck_3263_;
goto v_resetjp_3257_;
}
else
{
lean_inc(v_a_3256_);
lean_dec(v___x_3195_);
v___x_3258_ = lean_box(0);
v_isShared_3259_ = v_isSharedCheck_3263_;
goto v_resetjp_3257_;
}
v_resetjp_3257_:
{
lean_object* v___x_3261_; 
if (v_isShared_3259_ == 0)
{
v___x_3261_ = v___x_3258_;
goto v_reusejp_3260_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v_a_3256_);
v___x_3261_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3260_;
}
v_reusejp_3260_:
{
return v___x_3261_;
}
}
}
}
else
{
lean_object* v_a_3264_; lean_object* v___x_3266_; uint8_t v_isShared_3267_; uint8_t v_isSharedCheck_3271_; 
lean_dec(v_a_3192_);
lean_dec(v_a_3187_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v___x_3182_);
lean_dec(v___x_3164_);
lean_dec(v_a_3162_);
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3264_ = lean_ctor_get(v___x_3193_, 0);
v_isSharedCheck_3271_ = !lean_is_exclusive(v___x_3193_);
if (v_isSharedCheck_3271_ == 0)
{
v___x_3266_ = v___x_3193_;
v_isShared_3267_ = v_isSharedCheck_3271_;
goto v_resetjp_3265_;
}
else
{
lean_inc(v_a_3264_);
lean_dec(v___x_3193_);
v___x_3266_ = lean_box(0);
v_isShared_3267_ = v_isSharedCheck_3271_;
goto v_resetjp_3265_;
}
v_resetjp_3265_:
{
lean_object* v___x_3269_; 
if (v_isShared_3267_ == 0)
{
v___x_3269_ = v___x_3266_;
goto v_reusejp_3268_;
}
else
{
lean_object* v_reuseFailAlloc_3270_; 
v_reuseFailAlloc_3270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3270_, 0, v_a_3264_);
v___x_3269_ = v_reuseFailAlloc_3270_;
goto v_reusejp_3268_;
}
v_reusejp_3268_:
{
return v___x_3269_;
}
}
}
}
else
{
lean_object* v_a_3272_; lean_object* v___x_3274_; uint8_t v_isShared_3275_; uint8_t v_isSharedCheck_3279_; 
lean_dec(v_a_3187_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v___x_3182_);
lean_dec(v___x_3164_);
lean_dec(v_a_3162_);
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3272_ = lean_ctor_get(v___x_3191_, 0);
v_isSharedCheck_3279_ = !lean_is_exclusive(v___x_3191_);
if (v_isSharedCheck_3279_ == 0)
{
v___x_3274_ = v___x_3191_;
v_isShared_3275_ = v_isSharedCheck_3279_;
goto v_resetjp_3273_;
}
else
{
lean_inc(v_a_3272_);
lean_dec(v___x_3191_);
v___x_3274_ = lean_box(0);
v_isShared_3275_ = v_isSharedCheck_3279_;
goto v_resetjp_3273_;
}
v_resetjp_3273_:
{
lean_object* v___x_3277_; 
if (v_isShared_3275_ == 0)
{
v___x_3277_ = v___x_3274_;
goto v_reusejp_3276_;
}
else
{
lean_object* v_reuseFailAlloc_3278_; 
v_reuseFailAlloc_3278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3278_, 0, v_a_3272_);
v___x_3277_ = v_reuseFailAlloc_3278_;
goto v_reusejp_3276_;
}
v_reusejp_3276_:
{
return v___x_3277_;
}
}
}
}
else
{
lean_object* v_a_3280_; lean_object* v___x_3282_; uint8_t v_isShared_3283_; uint8_t v_isSharedCheck_3287_; 
lean_dec(v_a_3187_);
lean_dec_ref(v___x_3184_);
lean_dec_ref(v___x_3182_);
lean_dec(v___x_3164_);
lean_dec(v_a_3162_);
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3280_ = lean_ctor_get(v___x_3188_, 0);
v_isSharedCheck_3287_ = !lean_is_exclusive(v___x_3188_);
if (v_isSharedCheck_3287_ == 0)
{
v___x_3282_ = v___x_3188_;
v_isShared_3283_ = v_isSharedCheck_3287_;
goto v_resetjp_3281_;
}
else
{
lean_inc(v_a_3280_);
lean_dec(v___x_3188_);
v___x_3282_ = lean_box(0);
v_isShared_3283_ = v_isSharedCheck_3287_;
goto v_resetjp_3281_;
}
v_resetjp_3281_:
{
lean_object* v___x_3285_; 
if (v_isShared_3283_ == 0)
{
v___x_3285_ = v___x_3282_;
goto v_reusejp_3284_;
}
else
{
lean_object* v_reuseFailAlloc_3286_; 
v_reuseFailAlloc_3286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3286_, 0, v_a_3280_);
v___x_3285_ = v_reuseFailAlloc_3286_;
goto v_reusejp_3284_;
}
v_reusejp_3284_:
{
return v___x_3285_;
}
}
}
}
else
{
lean_object* v_a_3288_; lean_object* v___x_3290_; uint8_t v_isShared_3291_; uint8_t v_isSharedCheck_3295_; 
lean_dec_ref(v___x_3184_);
lean_dec_ref(v___x_3182_);
lean_dec(v___x_3164_);
lean_dec(v_a_3162_);
lean_dec_ref(v___x_3150_);
lean_dec(v___x_3146_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3288_ = lean_ctor_get(v___x_3186_, 0);
v_isSharedCheck_3295_ = !lean_is_exclusive(v___x_3186_);
if (v_isSharedCheck_3295_ == 0)
{
v___x_3290_ = v___x_3186_;
v_isShared_3291_ = v_isSharedCheck_3295_;
goto v_resetjp_3289_;
}
else
{
lean_inc(v_a_3288_);
lean_dec(v___x_3186_);
v___x_3290_ = lean_box(0);
v_isShared_3291_ = v_isSharedCheck_3295_;
goto v_resetjp_3289_;
}
v_resetjp_3289_:
{
lean_object* v___x_3293_; 
if (v_isShared_3291_ == 0)
{
v___x_3293_ = v___x_3290_;
goto v_reusejp_3292_;
}
else
{
lean_object* v_reuseFailAlloc_3294_; 
v_reuseFailAlloc_3294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3294_, 0, v_a_3288_);
v___x_3293_ = v_reuseFailAlloc_3294_;
goto v_reusejp_3292_;
}
v_reusejp_3292_:
{
return v___x_3293_;
}
}
}
}
else
{
lean_object* v_a_3296_; lean_object* v___x_3298_; uint8_t v_isShared_3299_; uint8_t v_isSharedCheck_3303_; 
lean_dec(v___x_3164_);
lean_dec(v_a_3162_);
lean_dec_ref(v___x_3150_);
lean_dec(v___x_3146_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3296_ = lean_ctor_get(v___x_3180_, 0);
v_isSharedCheck_3303_ = !lean_is_exclusive(v___x_3180_);
if (v_isSharedCheck_3303_ == 0)
{
v___x_3298_ = v___x_3180_;
v_isShared_3299_ = v_isSharedCheck_3303_;
goto v_resetjp_3297_;
}
else
{
lean_inc(v_a_3296_);
lean_dec(v___x_3180_);
v___x_3298_ = lean_box(0);
v_isShared_3299_ = v_isSharedCheck_3303_;
goto v_resetjp_3297_;
}
v_resetjp_3297_:
{
lean_object* v___x_3301_; 
if (v_isShared_3299_ == 0)
{
v___x_3301_ = v___x_3298_;
goto v_reusejp_3300_;
}
else
{
lean_object* v_reuseFailAlloc_3302_; 
v_reuseFailAlloc_3302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3302_, 0, v_a_3296_);
v___x_3301_ = v_reuseFailAlloc_3302_;
goto v_reusejp_3300_;
}
v_reusejp_3300_:
{
return v___x_3301_;
}
}
}
v___jp_3165_:
{
lean_object* v___x_3171_; 
lean_inc(v_a_3145_);
v___x_3171_ = l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6(v_a_3145_, v___x_3164_, v___y_3166_, v___y_3167_, v___y_3168_, v___y_3169_, v___y_3170_);
if (lean_obj_tag(v___x_3171_) == 0)
{
lean_dec_ref_known(v___x_3171_, 1);
v_a_3141_ = v___x_3150_;
goto v___jp_3140_;
}
else
{
lean_object* v_a_3172_; lean_object* v___x_3174_; uint8_t v_isShared_3175_; uint8_t v_isSharedCheck_3179_; 
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3172_ = lean_ctor_get(v___x_3171_, 0);
v_isSharedCheck_3179_ = !lean_is_exclusive(v___x_3171_);
if (v_isSharedCheck_3179_ == 0)
{
v___x_3174_ = v___x_3171_;
v_isShared_3175_ = v_isSharedCheck_3179_;
goto v_resetjp_3173_;
}
else
{
lean_inc(v_a_3172_);
lean_dec(v___x_3171_);
v___x_3174_ = lean_box(0);
v_isShared_3175_ = v_isSharedCheck_3179_;
goto v_resetjp_3173_;
}
v_resetjp_3173_:
{
lean_object* v___x_3177_; 
if (v_isShared_3175_ == 0)
{
v___x_3177_ = v___x_3174_;
goto v_reusejp_3176_;
}
else
{
lean_object* v_reuseFailAlloc_3178_; 
v_reuseFailAlloc_3178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3178_, 0, v_a_3172_);
v___x_3177_ = v_reuseFailAlloc_3178_;
goto v_reusejp_3176_;
}
v_reusejp_3176_:
{
return v___x_3177_;
}
}
}
}
}
else
{
lean_object* v_a_3304_; lean_object* v___x_3306_; uint8_t v_isShared_3307_; uint8_t v_isSharedCheck_3311_; 
lean_dec_ref(v___x_3150_);
lean_dec(v___x_3146_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3304_ = lean_ctor_get(v___x_3161_, 0);
v_isSharedCheck_3311_ = !lean_is_exclusive(v___x_3161_);
if (v_isSharedCheck_3311_ == 0)
{
v___x_3306_ = v___x_3161_;
v_isShared_3307_ = v_isSharedCheck_3311_;
goto v_resetjp_3305_;
}
else
{
lean_inc(v_a_3304_);
lean_dec(v___x_3161_);
v___x_3306_ = lean_box(0);
v_isShared_3307_ = v_isSharedCheck_3311_;
goto v_resetjp_3305_;
}
v_resetjp_3305_:
{
lean_object* v___x_3309_; 
if (v_isShared_3307_ == 0)
{
v___x_3309_ = v___x_3306_;
goto v_reusejp_3308_;
}
else
{
lean_object* v_reuseFailAlloc_3310_; 
v_reuseFailAlloc_3310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3310_, 0, v_a_3304_);
v___x_3309_ = v_reuseFailAlloc_3310_;
goto v_reusejp_3308_;
}
v_reusejp_3308_:
{
return v___x_3309_;
}
}
}
}
else
{
lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; 
lean_dec(v___x_3146_);
lean_dec(v_stop_3134_);
lean_dec(v_start_3133_);
v___x_3312_ = lean_mk_empty_array_with_capacity(v___x_3147_);
lean_inc(v_a_3145_);
v___x_3313_ = lean_array_push(v___x_3312_, v_a_3145_);
v___x_3314_ = l_Lean_compileDecls(v___x_3313_, v___x_3135_, v___y_3127_, v___y_3128_);
if (lean_obj_tag(v___x_3314_) == 0)
{
lean_dec_ref_known(v___x_3314_, 1);
v_a_3141_ = v___x_3150_;
goto v___jp_3140_;
}
else
{
lean_object* v_a_3315_; lean_object* v___x_3317_; uint8_t v_isShared_3318_; uint8_t v_isSharedCheck_3322_; 
lean_dec_ref(v___x_3150_);
lean_dec(v_levelParams_3119_);
lean_dec(v___x_3118_);
lean_dec_ref(v_xImpl_3117_);
lean_dec_ref(v_indices_3116_);
lean_dec_ref(v___x_3115_);
lean_dec_ref(v_val_3114_);
lean_dec_ref(v_params_3113_);
lean_dec_ref(v_compFieldVars_3112_);
lean_dec(v_lparams_3111_);
lean_dec(v_ctors_3110_);
v_a_3315_ = lean_ctor_get(v___x_3314_, 0);
v_isSharedCheck_3322_ = !lean_is_exclusive(v___x_3314_);
if (v_isSharedCheck_3322_ == 0)
{
v___x_3317_ = v___x_3314_;
v_isShared_3318_ = v_isSharedCheck_3322_;
goto v_resetjp_3316_;
}
else
{
lean_inc(v_a_3315_);
lean_dec(v___x_3314_);
v___x_3317_ = lean_box(0);
v_isShared_3318_ = v_isSharedCheck_3322_;
goto v_resetjp_3316_;
}
v_resetjp_3316_:
{
lean_object* v___x_3320_; 
if (v_isShared_3318_ == 0)
{
v___x_3320_ = v___x_3317_;
goto v_reusejp_3319_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v_a_3315_);
v___x_3320_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3319_;
}
v_reusejp_3319_:
{
return v___x_3320_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2___boxed(lean_object** _args){
lean_object* v_ctors_3328_ = _args[0];
lean_object* v_lparams_3329_ = _args[1];
lean_object* v_compFieldVars_3330_ = _args[2];
lean_object* v_params_3331_ = _args[3];
lean_object* v_val_3332_ = _args[4];
lean_object* v___x_3333_ = _args[5];
lean_object* v_indices_3334_ = _args[6];
lean_object* v_xImpl_3335_ = _args[7];
lean_object* v___x_3336_ = _args[8];
lean_object* v_levelParams_3337_ = _args[9];
lean_object* v_as_3338_ = _args[10];
lean_object* v_sz_3339_ = _args[11];
lean_object* v_i_3340_ = _args[12];
lean_object* v_b_3341_ = _args[13];
lean_object* v___y_3342_ = _args[14];
lean_object* v___y_3343_ = _args[15];
lean_object* v___y_3344_ = _args[16];
lean_object* v___y_3345_ = _args[17];
lean_object* v___y_3346_ = _args[18];
lean_object* v___y_3347_ = _args[19];
_start:
{
size_t v_sz_boxed_3348_; size_t v_i_boxed_3349_; lean_object* v_res_3350_; 
v_sz_boxed_3348_ = lean_unbox_usize(v_sz_3339_);
lean_dec(v_sz_3339_);
v_i_boxed_3349_ = lean_unbox_usize(v_i_3340_);
lean_dec(v_i_3340_);
v_res_3350_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2(v_ctors_3328_, v_lparams_3329_, v_compFieldVars_3330_, v_params_3331_, v_val_3332_, v___x_3333_, v_indices_3334_, v_xImpl_3335_, v___x_3336_, v_levelParams_3337_, v_as_3338_, v_sz_boxed_3348_, v_i_boxed_3349_, v_b_3341_, v___y_3342_, v___y_3343_, v___y_3344_, v___y_3345_, v___y_3346_);
lean_dec(v___y_3346_);
lean_dec_ref(v___y_3345_);
lean_dec(v___y_3344_);
lean_dec_ref(v___y_3343_);
lean_dec_ref(v___y_3342_);
lean_dec_ref(v_as_3338_);
return v_res_3350_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2(lean_object* v_lparams_3351_, lean_object* v_compFieldVars_3352_, lean_object* v_params_3353_, lean_object* v_ctors_3354_, lean_object* v_val_3355_, lean_object* v___x_3356_, lean_object* v_indices_3357_, lean_object* v_xImpl_3358_, lean_object* v___x_3359_, lean_object* v_levelParams_3360_, lean_object* v_as_3361_, size_t v_sz_3362_, size_t v_i_3363_, lean_object* v_b_3364_, lean_object* v___y_3365_, lean_object* v___y_3366_, lean_object* v___y_3367_, lean_object* v___y_3368_, lean_object* v___y_3369_){
_start:
{
uint8_t v___x_3371_; 
v___x_3371_ = lean_usize_dec_lt(v_i_3363_, v_sz_3362_);
if (v___x_3371_ == 0)
{
lean_object* v___x_3372_; 
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v___x_3372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3372_, 0, v_b_3364_);
return v___x_3372_;
}
else
{
lean_object* v_array_3373_; lean_object* v_start_3374_; lean_object* v_stop_3375_; uint8_t v___x_3376_; 
v_array_3373_ = lean_ctor_get(v_b_3364_, 0);
v_start_3374_ = lean_ctor_get(v_b_3364_, 1);
v_stop_3375_ = lean_ctor_get(v_b_3364_, 2);
v___x_3376_ = lean_nat_dec_lt(v_start_3374_, v_stop_3375_);
if (v___x_3376_ == 0)
{
lean_object* v___x_3377_; 
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v___x_3377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3377_, 0, v_b_3364_);
return v___x_3377_;
}
else
{
lean_object* v___x_3379_; uint8_t v_isShared_3380_; uint8_t v_isSharedCheck_3565_; 
lean_inc(v_stop_3375_);
lean_inc(v_start_3374_);
lean_inc_ref(v_array_3373_);
v_isSharedCheck_3565_ = !lean_is_exclusive(v_b_3364_);
if (v_isSharedCheck_3565_ == 0)
{
lean_object* v_unused_3566_; lean_object* v_unused_3567_; lean_object* v_unused_3568_; 
v_unused_3566_ = lean_ctor_get(v_b_3364_, 2);
lean_dec(v_unused_3566_);
v_unused_3567_ = lean_ctor_get(v_b_3364_, 1);
lean_dec(v_unused_3567_);
v_unused_3568_ = lean_ctor_get(v_b_3364_, 0);
lean_dec(v_unused_3568_);
v___x_3379_ = v_b_3364_;
v_isShared_3380_ = v_isSharedCheck_3565_;
goto v_resetjp_3378_;
}
else
{
lean_dec(v_b_3364_);
v___x_3379_ = lean_box(0);
v_isShared_3380_ = v_isSharedCheck_3565_;
goto v_resetjp_3378_;
}
v_resetjp_3378_:
{
lean_object* v_a_3382_; lean_object* v_a_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v___x_3391_; 
v_a_3386_ = lean_array_uget_borrowed(v_as_3361_, v_i_3363_);
v___x_3387_ = lean_array_fget(v_array_3373_, v_start_3374_);
v___x_3388_ = lean_unsigned_to_nat(1u);
v___x_3389_ = lean_nat_add(v_start_3374_, v___x_3388_);
lean_inc(v_stop_3375_);
if (v_isShared_3380_ == 0)
{
lean_ctor_set(v___x_3379_, 1, v___x_3389_);
v___x_3391_ = v___x_3379_;
goto v_reusejp_3390_;
}
else
{
lean_object* v_reuseFailAlloc_3564_; 
v_reuseFailAlloc_3564_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3564_, 0, v_array_3373_);
lean_ctor_set(v_reuseFailAlloc_3564_, 1, v___x_3389_);
lean_ctor_set(v_reuseFailAlloc_3564_, 2, v_stop_3375_);
v___x_3391_ = v_reuseFailAlloc_3564_;
goto v_reusejp_3390_;
}
v___jp_3381_:
{
size_t v___x_3383_; size_t v___x_3384_; lean_object* v___x_3385_; 
v___x_3383_ = ((size_t)1ULL);
v___x_3384_ = lean_usize_add(v_i_3363_, v___x_3383_);
v___x_3385_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2(v_ctors_3354_, v_lparams_3351_, v_compFieldVars_3352_, v_params_3353_, v_val_3355_, v___x_3356_, v_indices_3357_, v_xImpl_3358_, v___x_3359_, v_levelParams_3360_, v_as_3361_, v_sz_3362_, v___x_3384_, v_a_3382_, v___y_3365_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
return v___x_3385_;
}
v_reusejp_3390_:
{
lean_object* v___x_3392_; lean_object* v_env_3393_; uint8_t v___x_3394_; 
v___x_3392_ = lean_st_ref_get(v___y_3369_);
v_env_3393_ = lean_ctor_get(v___x_3392_, 0);
lean_inc_ref(v_env_3393_);
lean_dec(v___x_3392_);
lean_inc(v_a_3386_);
v___x_3394_ = l_Lean_isExtern(v_env_3393_, v_a_3386_);
if (v___x_3394_ == 0)
{
lean_object* v___x_3395_; size_t v_sz_3396_; size_t v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; 
lean_inc(v_ctors_3354_);
v___x_3395_ = lean_array_mk(v_ctors_3354_);
v_sz_3396_ = lean_array_size(v___x_3395_);
v___x_3397_ = ((size_t)0ULL);
v___x_3398_ = lean_box(v___x_3394_);
v___x_3399_ = lean_box_usize(v_sz_3396_);
v___x_3400_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2_spec__2___boxed__const__1));
lean_inc(v_a_3386_);
lean_inc_ref(v_params_3353_);
lean_inc(v___x_3387_);
lean_inc_ref(v_compFieldVars_3352_);
lean_inc(v_lparams_3351_);
v___x_3401_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__0___boxed), 17, 11);
lean_closure_set(v___x_3401_, 0, v_lparams_3351_);
lean_closure_set(v___x_3401_, 1, v_compFieldVars_3352_);
lean_closure_set(v___x_3401_, 2, v___x_3387_);
lean_closure_set(v___x_3401_, 3, v_start_3374_);
lean_closure_set(v___x_3401_, 4, v_stop_3375_);
lean_closure_set(v___x_3401_, 5, v_params_3353_);
lean_closure_set(v___x_3401_, 6, v_a_3386_);
lean_closure_set(v___x_3401_, 7, v___x_3398_);
lean_closure_set(v___x_3401_, 8, v___x_3399_);
lean_closure_set(v___x_3401_, 9, v___x_3400_);
lean_closure_set(v___x_3401_, 10, v___x_3395_);
v___x_3402_ = l_Lean_withoutExporting___at___00Lean_Elab_ComputedFields_overrideConstructors_spec__1___redArg(v___x_3401_, v___x_3376_, v___y_3365_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3402_) == 0)
{
lean_object* v_a_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___y_3407_; lean_object* v___y_3408_; lean_object* v___y_3409_; lean_object* v___y_3410_; lean_object* v___y_3411_; lean_object* v___x_3421_; 
v_a_3403_ = lean_ctor_get(v___x_3402_, 0);
lean_inc(v_a_3403_);
lean_dec_ref_known(v___x_3402_, 1);
v___x_3404_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1));
lean_inc(v_a_3386_);
v___x_3405_ = l_Lean_Name_append(v_a_3386_, v___x_3404_);
lean_inc(v___y_3369_);
lean_inc_ref(v___y_3368_);
lean_inc(v___y_3367_);
lean_inc_ref(v___y_3366_);
lean_inc(v___x_3387_);
v___x_3421_ = lean_infer_type(v___x_3387_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3421_) == 0)
{
lean_object* v_a_3422_; lean_object* v___x_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; uint8_t v___x_3426_; lean_object* v___x_3427_; 
v_a_3422_ = lean_ctor_get(v___x_3421_, 0);
lean_inc(v_a_3422_);
lean_dec_ref_known(v___x_3421_, 1);
v___x_3423_ = lean_mk_empty_array_with_capacity(v___x_3388_);
lean_inc_ref(v_val_3355_);
lean_inc_ref(v___x_3423_);
v___x_3424_ = lean_array_push(v___x_3423_, v_val_3355_);
lean_inc_ref(v___x_3356_);
v___x_3425_ = l_Array_append___redArg(v___x_3356_, v___x_3424_);
lean_dec_ref(v___x_3424_);
v___x_3426_ = 1;
v___x_3427_ = l_Lean_Meta_mkForallFVars(v___x_3425_, v_a_3422_, v___x_3394_, v___x_3376_, v___x_3376_, v___x_3426_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3427_) == 0)
{
lean_object* v_a_3428_; lean_object* v___x_3429_; 
v_a_3428_ = lean_ctor_get(v___x_3427_, 0);
lean_inc(v_a_3428_);
lean_dec_ref_known(v___x_3427_, 1);
lean_inc(v___y_3369_);
lean_inc_ref(v___y_3368_);
lean_inc(v___y_3367_);
lean_inc_ref(v___y_3366_);
v___x_3429_ = lean_infer_type(v___x_3387_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3429_) == 0)
{
lean_object* v_a_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; 
v_a_3430_ = lean_ctor_get(v___x_3429_, 0);
lean_inc(v_a_3430_);
lean_dec_ref_known(v___x_3429_, 1);
lean_inc_ref(v_xImpl_3358_);
lean_inc_ref(v_indices_3357_);
v___x_3431_ = lean_array_push(v_indices_3357_, v_xImpl_3358_);
v___x_3432_ = l_Lean_Meta_mkLambdaFVars(v___x_3431_, v_a_3430_, v___x_3394_, v___x_3376_, v___x_3394_, v___x_3376_, v___x_3426_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
lean_dec_ref(v___x_3431_);
if (lean_obj_tag(v___x_3432_) == 0)
{
lean_object* v_a_3433_; lean_object* v___x_3434_; 
v_a_3433_ = lean_ctor_get(v___x_3432_, 0);
lean_inc(v_a_3433_);
lean_dec_ref_known(v___x_3432_, 1);
lean_inc(v___y_3369_);
lean_inc_ref(v___y_3368_);
lean_inc(v___y_3367_);
lean_inc_ref(v___y_3366_);
lean_inc_ref(v_xImpl_3358_);
v___x_3434_ = lean_infer_type(v_xImpl_3358_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3434_) == 0)
{
lean_object* v_a_3435_; lean_object* v___x_3436_; 
v_a_3435_ = lean_ctor_get(v___x_3434_, 0);
lean_inc(v_a_3435_);
lean_dec_ref_known(v___x_3434_, 1);
lean_inc_ref(v_val_3355_);
v___x_3436_ = l_Lean_Elab_ComputedFields_mkUnsafeCastTo(v_a_3435_, v_val_3355_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3436_) == 0)
{
lean_object* v_a_3437_; lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; size_t v_sz_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; 
v_a_3437_ = lean_ctor_get(v___x_3436_, 0);
lean_inc(v_a_3437_);
lean_dec_ref_known(v___x_3436_, 1);
lean_inc(v___x_3359_);
v___x_3438_ = l_Lean_mkCasesOnName(v___x_3359_);
lean_inc_ref(v___x_3423_);
v___x_3439_ = lean_array_push(v___x_3423_, v_a_3433_);
lean_inc_ref(v_params_3353_);
v___x_3440_ = l_Array_append___redArg(v_params_3353_, v___x_3439_);
lean_dec_ref(v___x_3439_);
v___x_3441_ = l_Array_append___redArg(v___x_3440_, v_indices_3357_);
v___x_3442_ = lean_array_push(v___x_3423_, v_a_3437_);
v___x_3443_ = l_Array_append___redArg(v___x_3441_, v___x_3442_);
lean_dec_ref(v___x_3442_);
v___x_3444_ = l_Array_append___redArg(v___x_3443_, v_a_3403_);
lean_dec(v_a_3403_);
v_sz_3445_ = lean_array_size(v___x_3444_);
v___x_3446_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__1(v_sz_3445_, v___x_3397_, v___x_3444_);
v___x_3447_ = l_Lean_Meta_mkAppOptM(v___x_3438_, v___x_3446_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3447_) == 0)
{
lean_object* v_a_3448_; lean_object* v___x_3449_; 
v_a_3448_ = lean_ctor_get(v___x_3447_, 0);
lean_inc(v_a_3448_);
lean_dec_ref_known(v___x_3447_, 1);
v___x_3449_ = l_Lean_Meta_mkLambdaFVars(v___x_3425_, v_a_3448_, v___x_3394_, v___x_3376_, v___x_3394_, v___x_3376_, v___x_3426_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
lean_dec_ref(v___x_3425_);
if (lean_obj_tag(v___x_3449_) == 0)
{
lean_object* v_a_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; uint8_t v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; lean_object* v___x_3457_; lean_object* v___x_3458_; 
v_a_3450_ = lean_ctor_get(v___x_3449_, 0);
lean_inc(v_a_3450_);
lean_dec_ref_known(v___x_3449_, 1);
lean_inc(v_levelParams_3360_);
lean_inc_n(v___x_3405_, 2);
v___x_3451_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3451_, 0, v___x_3405_);
lean_ctor_set(v___x_3451_, 1, v_levelParams_3360_);
lean_ctor_set(v___x_3451_, 2, v_a_3428_);
v___x_3452_ = lean_box(0);
v___x_3453_ = 0;
v___x_3454_ = lean_box(0);
v___x_3455_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3455_, 0, v___x_3405_);
lean_ctor_set(v___x_3455_, 1, v___x_3454_);
v___x_3456_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_3456_, 0, v___x_3451_);
lean_ctor_set(v___x_3456_, 1, v_a_3450_);
lean_ctor_set(v___x_3456_, 2, v___x_3452_);
lean_ctor_set(v___x_3456_, 3, v___x_3455_);
lean_ctor_set_uint8(v___x_3456_, sizeof(void*)*4, v___x_3453_);
v___x_3457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3457_, 0, v___x_3456_);
v___x_3458_ = l_Lean_addDecl(v___x_3457_, v___x_3394_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3458_) == 0)
{
lean_object* v___x_3459_; lean_object* v_env_3460_; lean_object* v___x_3461_; 
lean_dec_ref_known(v___x_3458_, 1);
v___x_3459_ = lean_st_ref_get(v___y_3369_);
v_env_3460_ = lean_ctor_get(v___x_3459_, 0);
lean_inc_ref(v_env_3460_);
lean_dec(v___x_3459_);
lean_inc(v_a_3386_);
v___x_3461_ = l_Lean_Compiler_getInlineAttribute_x3f(v_env_3460_, v_a_3386_);
if (lean_obj_tag(v___x_3461_) == 1)
{
lean_object* v_val_3462_; uint8_t v___x_3463_; lean_object* v___x_3464_; 
v_val_3462_ = lean_ctor_get(v___x_3461_, 0);
lean_inc(v_val_3462_);
lean_dec_ref_known(v___x_3461_, 1);
v___x_3463_ = lean_unbox(v_val_3462_);
lean_dec(v_val_3462_);
lean_inc(v___x_3405_);
v___x_3464_ = l_Lean_Meta_setInlineAttribute(v___x_3405_, v___x_3463_, v___y_3366_, v___y_3367_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3464_) == 0)
{
lean_dec_ref_known(v___x_3464_, 1);
v___y_3407_ = v___y_3365_;
v___y_3408_ = v___y_3366_;
v___y_3409_ = v___y_3367_;
v___y_3410_ = v___y_3368_;
v___y_3411_ = v___y_3369_;
goto v___jp_3406_;
}
else
{
lean_object* v_a_3465_; lean_object* v___x_3467_; uint8_t v_isShared_3468_; uint8_t v_isSharedCheck_3472_; 
lean_dec(v___x_3405_);
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3465_ = lean_ctor_get(v___x_3464_, 0);
v_isSharedCheck_3472_ = !lean_is_exclusive(v___x_3464_);
if (v_isSharedCheck_3472_ == 0)
{
v___x_3467_ = v___x_3464_;
v_isShared_3468_ = v_isSharedCheck_3472_;
goto v_resetjp_3466_;
}
else
{
lean_inc(v_a_3465_);
lean_dec(v___x_3464_);
v___x_3467_ = lean_box(0);
v_isShared_3468_ = v_isSharedCheck_3472_;
goto v_resetjp_3466_;
}
v_resetjp_3466_:
{
lean_object* v___x_3470_; 
if (v_isShared_3468_ == 0)
{
v___x_3470_ = v___x_3467_;
goto v_reusejp_3469_;
}
else
{
lean_object* v_reuseFailAlloc_3471_; 
v_reuseFailAlloc_3471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3471_, 0, v_a_3465_);
v___x_3470_ = v_reuseFailAlloc_3471_;
goto v_reusejp_3469_;
}
v_reusejp_3469_:
{
return v___x_3470_;
}
}
}
}
else
{
lean_dec(v___x_3461_);
v___y_3407_ = v___y_3365_;
v___y_3408_ = v___y_3366_;
v___y_3409_ = v___y_3367_;
v___y_3410_ = v___y_3368_;
v___y_3411_ = v___y_3369_;
goto v___jp_3406_;
}
}
else
{
lean_object* v_a_3473_; lean_object* v___x_3475_; uint8_t v_isShared_3476_; uint8_t v_isSharedCheck_3480_; 
lean_dec(v___x_3405_);
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3473_ = lean_ctor_get(v___x_3458_, 0);
v_isSharedCheck_3480_ = !lean_is_exclusive(v___x_3458_);
if (v_isSharedCheck_3480_ == 0)
{
v___x_3475_ = v___x_3458_;
v_isShared_3476_ = v_isSharedCheck_3480_;
goto v_resetjp_3474_;
}
else
{
lean_inc(v_a_3473_);
lean_dec(v___x_3458_);
v___x_3475_ = lean_box(0);
v_isShared_3476_ = v_isSharedCheck_3480_;
goto v_resetjp_3474_;
}
v_resetjp_3474_:
{
lean_object* v___x_3478_; 
if (v_isShared_3476_ == 0)
{
v___x_3478_ = v___x_3475_;
goto v_reusejp_3477_;
}
else
{
lean_object* v_reuseFailAlloc_3479_; 
v_reuseFailAlloc_3479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3479_, 0, v_a_3473_);
v___x_3478_ = v_reuseFailAlloc_3479_;
goto v_reusejp_3477_;
}
v_reusejp_3477_:
{
return v___x_3478_;
}
}
}
}
else
{
lean_object* v_a_3481_; lean_object* v___x_3483_; uint8_t v_isShared_3484_; uint8_t v_isSharedCheck_3488_; 
lean_dec(v_a_3428_);
lean_dec(v___x_3405_);
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3481_ = lean_ctor_get(v___x_3449_, 0);
v_isSharedCheck_3488_ = !lean_is_exclusive(v___x_3449_);
if (v_isSharedCheck_3488_ == 0)
{
v___x_3483_ = v___x_3449_;
v_isShared_3484_ = v_isSharedCheck_3488_;
goto v_resetjp_3482_;
}
else
{
lean_inc(v_a_3481_);
lean_dec(v___x_3449_);
v___x_3483_ = lean_box(0);
v_isShared_3484_ = v_isSharedCheck_3488_;
goto v_resetjp_3482_;
}
v_resetjp_3482_:
{
lean_object* v___x_3486_; 
if (v_isShared_3484_ == 0)
{
v___x_3486_ = v___x_3483_;
goto v_reusejp_3485_;
}
else
{
lean_object* v_reuseFailAlloc_3487_; 
v_reuseFailAlloc_3487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3487_, 0, v_a_3481_);
v___x_3486_ = v_reuseFailAlloc_3487_;
goto v_reusejp_3485_;
}
v_reusejp_3485_:
{
return v___x_3486_;
}
}
}
}
else
{
lean_object* v_a_3489_; lean_object* v___x_3491_; uint8_t v_isShared_3492_; uint8_t v_isSharedCheck_3496_; 
lean_dec(v_a_3428_);
lean_dec_ref(v___x_3425_);
lean_dec(v___x_3405_);
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3489_ = lean_ctor_get(v___x_3447_, 0);
v_isSharedCheck_3496_ = !lean_is_exclusive(v___x_3447_);
if (v_isSharedCheck_3496_ == 0)
{
v___x_3491_ = v___x_3447_;
v_isShared_3492_ = v_isSharedCheck_3496_;
goto v_resetjp_3490_;
}
else
{
lean_inc(v_a_3489_);
lean_dec(v___x_3447_);
v___x_3491_ = lean_box(0);
v_isShared_3492_ = v_isSharedCheck_3496_;
goto v_resetjp_3490_;
}
v_resetjp_3490_:
{
lean_object* v___x_3494_; 
if (v_isShared_3492_ == 0)
{
v___x_3494_ = v___x_3491_;
goto v_reusejp_3493_;
}
else
{
lean_object* v_reuseFailAlloc_3495_; 
v_reuseFailAlloc_3495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3495_, 0, v_a_3489_);
v___x_3494_ = v_reuseFailAlloc_3495_;
goto v_reusejp_3493_;
}
v_reusejp_3493_:
{
return v___x_3494_;
}
}
}
}
else
{
lean_object* v_a_3497_; lean_object* v___x_3499_; uint8_t v_isShared_3500_; uint8_t v_isSharedCheck_3504_; 
lean_dec(v_a_3433_);
lean_dec(v_a_3428_);
lean_dec_ref(v___x_3425_);
lean_dec_ref(v___x_3423_);
lean_dec(v___x_3405_);
lean_dec(v_a_3403_);
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3497_ = lean_ctor_get(v___x_3436_, 0);
v_isSharedCheck_3504_ = !lean_is_exclusive(v___x_3436_);
if (v_isSharedCheck_3504_ == 0)
{
v___x_3499_ = v___x_3436_;
v_isShared_3500_ = v_isSharedCheck_3504_;
goto v_resetjp_3498_;
}
else
{
lean_inc(v_a_3497_);
lean_dec(v___x_3436_);
v___x_3499_ = lean_box(0);
v_isShared_3500_ = v_isSharedCheck_3504_;
goto v_resetjp_3498_;
}
v_resetjp_3498_:
{
lean_object* v___x_3502_; 
if (v_isShared_3500_ == 0)
{
v___x_3502_ = v___x_3499_;
goto v_reusejp_3501_;
}
else
{
lean_object* v_reuseFailAlloc_3503_; 
v_reuseFailAlloc_3503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3503_, 0, v_a_3497_);
v___x_3502_ = v_reuseFailAlloc_3503_;
goto v_reusejp_3501_;
}
v_reusejp_3501_:
{
return v___x_3502_;
}
}
}
}
else
{
lean_object* v_a_3505_; lean_object* v___x_3507_; uint8_t v_isShared_3508_; uint8_t v_isSharedCheck_3512_; 
lean_dec(v_a_3433_);
lean_dec(v_a_3428_);
lean_dec_ref(v___x_3425_);
lean_dec_ref(v___x_3423_);
lean_dec(v___x_3405_);
lean_dec(v_a_3403_);
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3505_ = lean_ctor_get(v___x_3434_, 0);
v_isSharedCheck_3512_ = !lean_is_exclusive(v___x_3434_);
if (v_isSharedCheck_3512_ == 0)
{
v___x_3507_ = v___x_3434_;
v_isShared_3508_ = v_isSharedCheck_3512_;
goto v_resetjp_3506_;
}
else
{
lean_inc(v_a_3505_);
lean_dec(v___x_3434_);
v___x_3507_ = lean_box(0);
v_isShared_3508_ = v_isSharedCheck_3512_;
goto v_resetjp_3506_;
}
v_resetjp_3506_:
{
lean_object* v___x_3510_; 
if (v_isShared_3508_ == 0)
{
v___x_3510_ = v___x_3507_;
goto v_reusejp_3509_;
}
else
{
lean_object* v_reuseFailAlloc_3511_; 
v_reuseFailAlloc_3511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3511_, 0, v_a_3505_);
v___x_3510_ = v_reuseFailAlloc_3511_;
goto v_reusejp_3509_;
}
v_reusejp_3509_:
{
return v___x_3510_;
}
}
}
}
else
{
lean_object* v_a_3513_; lean_object* v___x_3515_; uint8_t v_isShared_3516_; uint8_t v_isSharedCheck_3520_; 
lean_dec(v_a_3428_);
lean_dec_ref(v___x_3425_);
lean_dec_ref(v___x_3423_);
lean_dec(v___x_3405_);
lean_dec(v_a_3403_);
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3513_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3520_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3520_ == 0)
{
v___x_3515_ = v___x_3432_;
v_isShared_3516_ = v_isSharedCheck_3520_;
goto v_resetjp_3514_;
}
else
{
lean_inc(v_a_3513_);
lean_dec(v___x_3432_);
v___x_3515_ = lean_box(0);
v_isShared_3516_ = v_isSharedCheck_3520_;
goto v_resetjp_3514_;
}
v_resetjp_3514_:
{
lean_object* v___x_3518_; 
if (v_isShared_3516_ == 0)
{
v___x_3518_ = v___x_3515_;
goto v_reusejp_3517_;
}
else
{
lean_object* v_reuseFailAlloc_3519_; 
v_reuseFailAlloc_3519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3519_, 0, v_a_3513_);
v___x_3518_ = v_reuseFailAlloc_3519_;
goto v_reusejp_3517_;
}
v_reusejp_3517_:
{
return v___x_3518_;
}
}
}
}
else
{
lean_object* v_a_3521_; lean_object* v___x_3523_; uint8_t v_isShared_3524_; uint8_t v_isSharedCheck_3528_; 
lean_dec(v_a_3428_);
lean_dec_ref(v___x_3425_);
lean_dec_ref(v___x_3423_);
lean_dec(v___x_3405_);
lean_dec(v_a_3403_);
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3521_ = lean_ctor_get(v___x_3429_, 0);
v_isSharedCheck_3528_ = !lean_is_exclusive(v___x_3429_);
if (v_isSharedCheck_3528_ == 0)
{
v___x_3523_ = v___x_3429_;
v_isShared_3524_ = v_isSharedCheck_3528_;
goto v_resetjp_3522_;
}
else
{
lean_inc(v_a_3521_);
lean_dec(v___x_3429_);
v___x_3523_ = lean_box(0);
v_isShared_3524_ = v_isSharedCheck_3528_;
goto v_resetjp_3522_;
}
v_resetjp_3522_:
{
lean_object* v___x_3526_; 
if (v_isShared_3524_ == 0)
{
v___x_3526_ = v___x_3523_;
goto v_reusejp_3525_;
}
else
{
lean_object* v_reuseFailAlloc_3527_; 
v_reuseFailAlloc_3527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3527_, 0, v_a_3521_);
v___x_3526_ = v_reuseFailAlloc_3527_;
goto v_reusejp_3525_;
}
v_reusejp_3525_:
{
return v___x_3526_;
}
}
}
}
else
{
lean_object* v_a_3529_; lean_object* v___x_3531_; uint8_t v_isShared_3532_; uint8_t v_isSharedCheck_3536_; 
lean_dec_ref(v___x_3425_);
lean_dec_ref(v___x_3423_);
lean_dec(v___x_3405_);
lean_dec(v_a_3403_);
lean_dec_ref(v___x_3391_);
lean_dec(v___x_3387_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3529_ = lean_ctor_get(v___x_3427_, 0);
v_isSharedCheck_3536_ = !lean_is_exclusive(v___x_3427_);
if (v_isSharedCheck_3536_ == 0)
{
v___x_3531_ = v___x_3427_;
v_isShared_3532_ = v_isSharedCheck_3536_;
goto v_resetjp_3530_;
}
else
{
lean_inc(v_a_3529_);
lean_dec(v___x_3427_);
v___x_3531_ = lean_box(0);
v_isShared_3532_ = v_isSharedCheck_3536_;
goto v_resetjp_3530_;
}
v_resetjp_3530_:
{
lean_object* v___x_3534_; 
if (v_isShared_3532_ == 0)
{
v___x_3534_ = v___x_3531_;
goto v_reusejp_3533_;
}
else
{
lean_object* v_reuseFailAlloc_3535_; 
v_reuseFailAlloc_3535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3535_, 0, v_a_3529_);
v___x_3534_ = v_reuseFailAlloc_3535_;
goto v_reusejp_3533_;
}
v_reusejp_3533_:
{
return v___x_3534_;
}
}
}
}
else
{
lean_object* v_a_3537_; lean_object* v___x_3539_; uint8_t v_isShared_3540_; uint8_t v_isSharedCheck_3544_; 
lean_dec(v___x_3405_);
lean_dec(v_a_3403_);
lean_dec_ref(v___x_3391_);
lean_dec(v___x_3387_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3537_ = lean_ctor_get(v___x_3421_, 0);
v_isSharedCheck_3544_ = !lean_is_exclusive(v___x_3421_);
if (v_isSharedCheck_3544_ == 0)
{
v___x_3539_ = v___x_3421_;
v_isShared_3540_ = v_isSharedCheck_3544_;
goto v_resetjp_3538_;
}
else
{
lean_inc(v_a_3537_);
lean_dec(v___x_3421_);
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
v_reuseFailAlloc_3543_ = lean_alloc_ctor(1, 1, 0);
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
v___jp_3406_:
{
lean_object* v___x_3412_; 
lean_inc(v_a_3386_);
v___x_3412_ = l_Lean_setImplementedBy___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__6(v_a_3386_, v___x_3405_, v___y_3407_, v___y_3408_, v___y_3409_, v___y_3410_, v___y_3411_);
if (lean_obj_tag(v___x_3412_) == 0)
{
lean_dec_ref_known(v___x_3412_, 1);
v_a_3382_ = v___x_3391_;
goto v___jp_3381_;
}
else
{
lean_object* v_a_3413_; lean_object* v___x_3415_; uint8_t v_isShared_3416_; uint8_t v_isSharedCheck_3420_; 
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3413_ = lean_ctor_get(v___x_3412_, 0);
v_isSharedCheck_3420_ = !lean_is_exclusive(v___x_3412_);
if (v_isSharedCheck_3420_ == 0)
{
v___x_3415_ = v___x_3412_;
v_isShared_3416_ = v_isSharedCheck_3420_;
goto v_resetjp_3414_;
}
else
{
lean_inc(v_a_3413_);
lean_dec(v___x_3412_);
v___x_3415_ = lean_box(0);
v_isShared_3416_ = v_isSharedCheck_3420_;
goto v_resetjp_3414_;
}
v_resetjp_3414_:
{
lean_object* v___x_3418_; 
if (v_isShared_3416_ == 0)
{
v___x_3418_ = v___x_3415_;
goto v_reusejp_3417_;
}
else
{
lean_object* v_reuseFailAlloc_3419_; 
v_reuseFailAlloc_3419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3419_, 0, v_a_3413_);
v___x_3418_ = v_reuseFailAlloc_3419_;
goto v_reusejp_3417_;
}
v_reusejp_3417_:
{
return v___x_3418_;
}
}
}
}
}
else
{
lean_object* v_a_3545_; lean_object* v___x_3547_; uint8_t v_isShared_3548_; uint8_t v_isSharedCheck_3552_; 
lean_dec_ref(v___x_3391_);
lean_dec(v___x_3387_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3545_ = lean_ctor_get(v___x_3402_, 0);
v_isSharedCheck_3552_ = !lean_is_exclusive(v___x_3402_);
if (v_isSharedCheck_3552_ == 0)
{
v___x_3547_ = v___x_3402_;
v_isShared_3548_ = v_isSharedCheck_3552_;
goto v_resetjp_3546_;
}
else
{
lean_inc(v_a_3545_);
lean_dec(v___x_3402_);
v___x_3547_ = lean_box(0);
v_isShared_3548_ = v_isSharedCheck_3552_;
goto v_resetjp_3546_;
}
v_resetjp_3546_:
{
lean_object* v___x_3550_; 
if (v_isShared_3548_ == 0)
{
v___x_3550_ = v___x_3547_;
goto v_reusejp_3549_;
}
else
{
lean_object* v_reuseFailAlloc_3551_; 
v_reuseFailAlloc_3551_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3551_, 0, v_a_3545_);
v___x_3550_ = v_reuseFailAlloc_3551_;
goto v_reusejp_3549_;
}
v_reusejp_3549_:
{
return v___x_3550_;
}
}
}
}
else
{
lean_object* v___x_3553_; lean_object* v___x_3554_; lean_object* v___x_3555_; 
lean_dec(v___x_3387_);
lean_dec(v_stop_3375_);
lean_dec(v_start_3374_);
v___x_3553_ = lean_mk_empty_array_with_capacity(v___x_3388_);
lean_inc(v_a_3386_);
v___x_3554_ = lean_array_push(v___x_3553_, v_a_3386_);
v___x_3555_ = l_Lean_compileDecls(v___x_3554_, v___x_3376_, v___y_3368_, v___y_3369_);
if (lean_obj_tag(v___x_3555_) == 0)
{
lean_dec_ref_known(v___x_3555_, 1);
v_a_3382_ = v___x_3391_;
goto v___jp_3381_;
}
else
{
lean_object* v_a_3556_; lean_object* v___x_3558_; uint8_t v_isShared_3559_; uint8_t v_isSharedCheck_3563_; 
lean_dec_ref(v___x_3391_);
lean_dec(v_levelParams_3360_);
lean_dec(v___x_3359_);
lean_dec_ref(v_xImpl_3358_);
lean_dec_ref(v_indices_3357_);
lean_dec_ref(v___x_3356_);
lean_dec_ref(v_val_3355_);
lean_dec(v_ctors_3354_);
lean_dec_ref(v_params_3353_);
lean_dec_ref(v_compFieldVars_3352_);
lean_dec(v_lparams_3351_);
v_a_3556_ = lean_ctor_get(v___x_3555_, 0);
v_isSharedCheck_3563_ = !lean_is_exclusive(v___x_3555_);
if (v_isSharedCheck_3563_ == 0)
{
v___x_3558_ = v___x_3555_;
v_isShared_3559_ = v_isSharedCheck_3563_;
goto v_resetjp_3557_;
}
else
{
lean_inc(v_a_3556_);
lean_dec(v___x_3555_);
v___x_3558_ = lean_box(0);
v_isShared_3559_ = v_isSharedCheck_3563_;
goto v_resetjp_3557_;
}
v_resetjp_3557_:
{
lean_object* v___x_3561_; 
if (v_isShared_3559_ == 0)
{
v___x_3561_ = v___x_3558_;
goto v_reusejp_3560_;
}
else
{
lean_object* v_reuseFailAlloc_3562_; 
v_reuseFailAlloc_3562_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3562_, 0, v_a_3556_);
v___x_3561_ = v_reuseFailAlloc_3562_;
goto v_reusejp_3560_;
}
v_reusejp_3560_:
{
return v___x_3561_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2___boxed(lean_object** _args){
lean_object* v_lparams_3569_ = _args[0];
lean_object* v_compFieldVars_3570_ = _args[1];
lean_object* v_params_3571_ = _args[2];
lean_object* v_ctors_3572_ = _args[3];
lean_object* v_val_3573_ = _args[4];
lean_object* v___x_3574_ = _args[5];
lean_object* v_indices_3575_ = _args[6];
lean_object* v_xImpl_3576_ = _args[7];
lean_object* v___x_3577_ = _args[8];
lean_object* v_levelParams_3578_ = _args[9];
lean_object* v_as_3579_ = _args[10];
lean_object* v_sz_3580_ = _args[11];
lean_object* v_i_3581_ = _args[12];
lean_object* v_b_3582_ = _args[13];
lean_object* v___y_3583_ = _args[14];
lean_object* v___y_3584_ = _args[15];
lean_object* v___y_3585_ = _args[16];
lean_object* v___y_3586_ = _args[17];
lean_object* v___y_3587_ = _args[18];
lean_object* v___y_3588_ = _args[19];
_start:
{
size_t v_sz_boxed_3589_; size_t v_i_boxed_3590_; lean_object* v_res_3591_; 
v_sz_boxed_3589_ = lean_unbox_usize(v_sz_3580_);
lean_dec(v_sz_3580_);
v_i_boxed_3590_ = lean_unbox_usize(v_i_3581_);
lean_dec(v_i_3581_);
v_res_3591_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2(v_lparams_3569_, v_compFieldVars_3570_, v_params_3571_, v_ctors_3572_, v_val_3573_, v___x_3574_, v_indices_3575_, v_xImpl_3576_, v___x_3577_, v_levelParams_3578_, v_as_3579_, v_sz_boxed_3589_, v_i_boxed_3590_, v_b_3582_, v___y_3583_, v___y_3584_, v___y_3585_, v___y_3586_, v___y_3587_);
lean_dec(v___y_3587_);
lean_dec_ref(v___y_3586_);
lean_dec(v___y_3585_);
lean_dec_ref(v___y_3584_);
lean_dec_ref(v___y_3583_);
lean_dec_ref(v_as_3579_);
return v_res_3591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields___lam__0(lean_object* v_compFieldVars_3592_, lean_object* v_compFields_3593_, lean_object* v_lparams_3594_, lean_object* v_params_3595_, lean_object* v_ctors_3596_, lean_object* v_val_3597_, lean_object* v___x_3598_, lean_object* v_indices_3599_, lean_object* v___x_3600_, lean_object* v_levelParams_3601_, lean_object* v_xImpl_3602_, lean_object* v___y_3603_, lean_object* v___y_3604_, lean_object* v___y_3605_, lean_object* v___y_3606_, lean_object* v___y_3607_){
_start:
{
lean_object* v___x_3609_; lean_object* v___x_3610_; lean_object* v___x_3611_; size_t v_sz_3612_; size_t v___x_3613_; lean_object* v___x_3614_; 
v___x_3609_ = lean_unsigned_to_nat(0u);
v___x_3610_ = lean_array_get_size(v_compFieldVars_3592_);
lean_inc_ref(v_compFieldVars_3592_);
v___x_3611_ = l_Array_toSubarray___redArg(v_compFieldVars_3592_, v___x_3609_, v___x_3610_);
v_sz_3612_ = lean_array_size(v_compFields_3593_);
v___x_3613_ = ((size_t)0ULL);
v___x_3614_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_overrideComputedFields_spec__2(v_lparams_3594_, v_compFieldVars_3592_, v_params_3595_, v_ctors_3596_, v_val_3597_, v___x_3598_, v_indices_3599_, v_xImpl_3602_, v___x_3600_, v_levelParams_3601_, v_compFields_3593_, v_sz_3612_, v___x_3613_, v___x_3611_, v___y_3603_, v___y_3604_, v___y_3605_, v___y_3606_, v___y_3607_);
if (lean_obj_tag(v___x_3614_) == 0)
{
lean_object* v___x_3616_; uint8_t v_isShared_3617_; uint8_t v_isSharedCheck_3622_; 
v_isSharedCheck_3622_ = !lean_is_exclusive(v___x_3614_);
if (v_isSharedCheck_3622_ == 0)
{
lean_object* v_unused_3623_; 
v_unused_3623_ = lean_ctor_get(v___x_3614_, 0);
lean_dec(v_unused_3623_);
v___x_3616_ = v___x_3614_;
v_isShared_3617_ = v_isSharedCheck_3622_;
goto v_resetjp_3615_;
}
else
{
lean_dec(v___x_3614_);
v___x_3616_ = lean_box(0);
v_isShared_3617_ = v_isSharedCheck_3622_;
goto v_resetjp_3615_;
}
v_resetjp_3615_:
{
lean_object* v___x_3618_; lean_object* v___x_3620_; 
v___x_3618_ = lean_box(0);
if (v_isShared_3617_ == 0)
{
lean_ctor_set(v___x_3616_, 0, v___x_3618_);
v___x_3620_ = v___x_3616_;
goto v_reusejp_3619_;
}
else
{
lean_object* v_reuseFailAlloc_3621_; 
v_reuseFailAlloc_3621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3621_, 0, v___x_3618_);
v___x_3620_ = v_reuseFailAlloc_3621_;
goto v_reusejp_3619_;
}
v_reusejp_3619_:
{
return v___x_3620_;
}
}
}
else
{
lean_object* v_a_3624_; lean_object* v___x_3626_; uint8_t v_isShared_3627_; uint8_t v_isSharedCheck_3631_; 
v_a_3624_ = lean_ctor_get(v___x_3614_, 0);
v_isSharedCheck_3631_ = !lean_is_exclusive(v___x_3614_);
if (v_isSharedCheck_3631_ == 0)
{
v___x_3626_ = v___x_3614_;
v_isShared_3627_ = v_isSharedCheck_3631_;
goto v_resetjp_3625_;
}
else
{
lean_inc(v_a_3624_);
lean_dec(v___x_3614_);
v___x_3626_ = lean_box(0);
v_isShared_3627_ = v_isSharedCheck_3631_;
goto v_resetjp_3625_;
}
v_resetjp_3625_:
{
lean_object* v___x_3629_; 
if (v_isShared_3627_ == 0)
{
v___x_3629_ = v___x_3626_;
goto v_reusejp_3628_;
}
else
{
lean_object* v_reuseFailAlloc_3630_; 
v_reuseFailAlloc_3630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3630_, 0, v_a_3624_);
v___x_3629_ = v_reuseFailAlloc_3630_;
goto v_reusejp_3628_;
}
v_reusejp_3628_:
{
return v___x_3629_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields___lam__0___boxed(lean_object** _args){
lean_object* v_compFieldVars_3632_ = _args[0];
lean_object* v_compFields_3633_ = _args[1];
lean_object* v_lparams_3634_ = _args[2];
lean_object* v_params_3635_ = _args[3];
lean_object* v_ctors_3636_ = _args[4];
lean_object* v_val_3637_ = _args[5];
lean_object* v___x_3638_ = _args[6];
lean_object* v_indices_3639_ = _args[7];
lean_object* v___x_3640_ = _args[8];
lean_object* v_levelParams_3641_ = _args[9];
lean_object* v_xImpl_3642_ = _args[10];
lean_object* v___y_3643_ = _args[11];
lean_object* v___y_3644_ = _args[12];
lean_object* v___y_3645_ = _args[13];
lean_object* v___y_3646_ = _args[14];
lean_object* v___y_3647_ = _args[15];
lean_object* v___y_3648_ = _args[16];
_start:
{
lean_object* v_res_3649_; 
v_res_3649_ = l_Lean_Elab_ComputedFields_overrideComputedFields___lam__0(v_compFieldVars_3632_, v_compFields_3633_, v_lparams_3634_, v_params_3635_, v_ctors_3636_, v_val_3637_, v___x_3638_, v_indices_3639_, v___x_3640_, v_levelParams_3641_, v_xImpl_3642_, v___y_3643_, v___y_3644_, v___y_3645_, v___y_3646_, v___y_3647_);
lean_dec(v___y_3647_);
lean_dec_ref(v___y_3646_);
lean_dec(v___y_3645_);
lean_dec_ref(v___y_3644_);
lean_dec_ref(v___y_3643_);
lean_dec_ref(v_compFields_3633_);
return v_res_3649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields(lean_object* v_a_3653_, lean_object* v_a_3654_, lean_object* v_a_3655_, lean_object* v_a_3656_, lean_object* v_a_3657_){
_start:
{
lean_object* v_toInductiveVal_3659_; lean_object* v_toConstantVal_3660_; lean_object* v_lparams_3661_; lean_object* v_params_3662_; lean_object* v_compFields_3663_; lean_object* v_compFieldVars_3664_; lean_object* v_indices_3665_; lean_object* v_val_3666_; lean_object* v_ctors_3667_; lean_object* v_name_3668_; lean_object* v_levelParams_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___f_3675_; lean_object* v___x_3676_; lean_object* v___x_3677_; 
v_toInductiveVal_3659_ = lean_ctor_get(v_a_3653_, 0);
v_toConstantVal_3660_ = lean_ctor_get(v_toInductiveVal_3659_, 0);
v_lparams_3661_ = lean_ctor_get(v_a_3653_, 1);
v_params_3662_ = lean_ctor_get(v_a_3653_, 2);
v_compFields_3663_ = lean_ctor_get(v_a_3653_, 3);
v_compFieldVars_3664_ = lean_ctor_get(v_a_3653_, 4);
v_indices_3665_ = lean_ctor_get(v_a_3653_, 5);
v_val_3666_ = lean_ctor_get(v_a_3653_, 6);
v_ctors_3667_ = lean_ctor_get(v_toInductiveVal_3659_, 4);
v_name_3668_ = lean_ctor_get(v_toConstantVal_3660_, 0);
v_levelParams_3669_ = lean_ctor_get(v_toConstantVal_3660_, 1);
v___x_3670_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideComputedFields___closed__1));
v___x_3671_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___closed__1));
lean_inc(v_name_3668_);
v___x_3672_ = l_Lean_Name_append(v_name_3668_, v___x_3671_);
lean_inc_n(v_lparams_3661_, 2);
lean_inc(v___x_3672_);
v___x_3673_ = l_Lean_mkConst(v___x_3672_, v_lparams_3661_);
lean_inc_ref_n(v_params_3662_, 2);
v___x_3674_ = l_Array_append___redArg(v_params_3662_, v_indices_3665_);
lean_inc(v_levelParams_3669_);
lean_inc_ref(v_indices_3665_);
lean_inc_ref(v___x_3674_);
lean_inc_ref(v_val_3666_);
lean_inc(v_ctors_3667_);
lean_inc_ref(v_compFields_3663_);
lean_inc_ref(v_compFieldVars_3664_);
v___f_3675_ = lean_alloc_closure((void*)(l_Lean_Elab_ComputedFields_overrideComputedFields___lam__0___boxed), 17, 10);
lean_closure_set(v___f_3675_, 0, v_compFieldVars_3664_);
lean_closure_set(v___f_3675_, 1, v_compFields_3663_);
lean_closure_set(v___f_3675_, 2, v_lparams_3661_);
lean_closure_set(v___f_3675_, 3, v_params_3662_);
lean_closure_set(v___f_3675_, 4, v_ctors_3667_);
lean_closure_set(v___f_3675_, 5, v_val_3666_);
lean_closure_set(v___f_3675_, 6, v___x_3674_);
lean_closure_set(v___f_3675_, 7, v_indices_3665_);
lean_closure_set(v___f_3675_, 8, v___x_3672_);
lean_closure_set(v___f_3675_, 9, v_levelParams_3669_);
v___x_3676_ = l_Lean_mkAppN(v___x_3673_, v___x_3674_);
lean_dec_ref(v___x_3674_);
v___x_3677_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__3___redArg(v___x_3670_, v___x_3676_, v___f_3675_, v_a_3653_, v_a_3654_, v_a_3655_, v_a_3656_, v_a_3657_);
return v___x_3677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_overrideComputedFields___boxed(lean_object* v_a_3678_, lean_object* v_a_3679_, lean_object* v_a_3680_, lean_object* v_a_3681_, lean_object* v_a_3682_, lean_object* v_a_3683_){
_start:
{
lean_object* v_res_3684_; 
v_res_3684_ = l_Lean_Elab_ComputedFields_overrideComputedFields(v_a_3678_, v_a_3679_, v_a_3680_, v_a_3681_, v_a_3682_);
lean_dec(v_a_3682_);
lean_dec_ref(v_a_3681_);
lean_dec(v_a_3680_);
lean_dec_ref(v_a_3679_);
lean_dec_ref(v_a_3678_);
return v_res_3684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg___lam__0(lean_object* v_k_3685_, lean_object* v_b_3686_, lean_object* v_c_3687_, lean_object* v___y_3688_, lean_object* v___y_3689_, lean_object* v___y_3690_, lean_object* v___y_3691_){
_start:
{
lean_object* v___x_3693_; 
lean_inc(v___y_3691_);
lean_inc_ref(v___y_3690_);
lean_inc(v___y_3689_);
lean_inc_ref(v___y_3688_);
v___x_3693_ = lean_apply_7(v_k_3685_, v_b_3686_, v_c_3687_, v___y_3688_, v___y_3689_, v___y_3690_, v___y_3691_, lean_box(0));
return v___x_3693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg___lam__0___boxed(lean_object* v_k_3694_, lean_object* v_b_3695_, lean_object* v_c_3696_, lean_object* v___y_3697_, lean_object* v___y_3698_, lean_object* v___y_3699_, lean_object* v___y_3700_, lean_object* v___y_3701_){
_start:
{
lean_object* v_res_3702_; 
v_res_3702_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg___lam__0(v_k_3694_, v_b_3695_, v_c_3696_, v___y_3697_, v___y_3698_, v___y_3699_, v___y_3700_);
lean_dec(v___y_3700_);
lean_dec_ref(v___y_3699_);
lean_dec(v___y_3698_);
lean_dec_ref(v___y_3697_);
return v_res_3702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg(lean_object* v_type_3703_, lean_object* v_k_3704_, uint8_t v_cleanupAnnotations_3705_, lean_object* v___y_3706_, lean_object* v___y_3707_, lean_object* v___y_3708_, lean_object* v___y_3709_){
_start:
{
lean_object* v___f_3711_; uint8_t v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; 
v___f_3711_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_3711_, 0, v_k_3704_);
v___x_3712_ = 0;
v___x_3713_ = lean_box(0);
v___x_3714_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_3712_, v___x_3713_, v_type_3703_, v___f_3711_, v_cleanupAnnotations_3705_, v___x_3712_, v___y_3706_, v___y_3707_, v___y_3708_, v___y_3709_);
if (lean_obj_tag(v___x_3714_) == 0)
{
lean_object* v_a_3715_; lean_object* v___x_3717_; uint8_t v_isShared_3718_; uint8_t v_isSharedCheck_3722_; 
v_a_3715_ = lean_ctor_get(v___x_3714_, 0);
v_isSharedCheck_3722_ = !lean_is_exclusive(v___x_3714_);
if (v_isSharedCheck_3722_ == 0)
{
v___x_3717_ = v___x_3714_;
v_isShared_3718_ = v_isSharedCheck_3722_;
goto v_resetjp_3716_;
}
else
{
lean_inc(v_a_3715_);
lean_dec(v___x_3714_);
v___x_3717_ = lean_box(0);
v_isShared_3718_ = v_isSharedCheck_3722_;
goto v_resetjp_3716_;
}
v_resetjp_3716_:
{
lean_object* v___x_3720_; 
if (v_isShared_3718_ == 0)
{
v___x_3720_ = v___x_3717_;
goto v_reusejp_3719_;
}
else
{
lean_object* v_reuseFailAlloc_3721_; 
v_reuseFailAlloc_3721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3721_, 0, v_a_3715_);
v___x_3720_ = v_reuseFailAlloc_3721_;
goto v_reusejp_3719_;
}
v_reusejp_3719_:
{
return v___x_3720_;
}
}
}
else
{
lean_object* v_a_3723_; lean_object* v___x_3725_; uint8_t v_isShared_3726_; uint8_t v_isSharedCheck_3730_; 
v_a_3723_ = lean_ctor_get(v___x_3714_, 0);
v_isSharedCheck_3730_ = !lean_is_exclusive(v___x_3714_);
if (v_isSharedCheck_3730_ == 0)
{
v___x_3725_ = v___x_3714_;
v_isShared_3726_ = v_isSharedCheck_3730_;
goto v_resetjp_3724_;
}
else
{
lean_inc(v_a_3723_);
lean_dec(v___x_3714_);
v___x_3725_ = lean_box(0);
v_isShared_3726_ = v_isSharedCheck_3730_;
goto v_resetjp_3724_;
}
v_resetjp_3724_:
{
lean_object* v___x_3728_; 
if (v_isShared_3726_ == 0)
{
v___x_3728_ = v___x_3725_;
goto v_reusejp_3727_;
}
else
{
lean_object* v_reuseFailAlloc_3729_; 
v_reuseFailAlloc_3729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3729_, 0, v_a_3723_);
v___x_3728_ = v_reuseFailAlloc_3729_;
goto v_reusejp_3727_;
}
v_reusejp_3727_:
{
return v___x_3728_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg___boxed(lean_object* v_type_3731_, lean_object* v_k_3732_, lean_object* v_cleanupAnnotations_3733_, lean_object* v___y_3734_, lean_object* v___y_3735_, lean_object* v___y_3736_, lean_object* v___y_3737_, lean_object* v___y_3738_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_3739_; lean_object* v_res_3740_; 
v_cleanupAnnotations_boxed_3739_ = lean_unbox(v_cleanupAnnotations_3733_);
v_res_3740_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg(v_type_3731_, v_k_3732_, v_cleanupAnnotations_boxed_3739_, v___y_3734_, v___y_3735_, v___y_3736_, v___y_3737_);
lean_dec(v___y_3737_);
lean_dec_ref(v___y_3736_);
lean_dec(v___y_3735_);
lean_dec_ref(v___y_3734_);
return v_res_3740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3(lean_object* v_00_u03b1_3741_, lean_object* v_type_3742_, lean_object* v_k_3743_, uint8_t v_cleanupAnnotations_3744_, lean_object* v___y_3745_, lean_object* v___y_3746_, lean_object* v___y_3747_, lean_object* v___y_3748_){
_start:
{
lean_object* v___x_3750_; 
v___x_3750_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg(v_type_3742_, v_k_3743_, v_cleanupAnnotations_3744_, v___y_3745_, v___y_3746_, v___y_3747_, v___y_3748_);
return v___x_3750_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___boxed(lean_object* v_00_u03b1_3751_, lean_object* v_type_3752_, lean_object* v_k_3753_, lean_object* v_cleanupAnnotations_3754_, lean_object* v___y_3755_, lean_object* v___y_3756_, lean_object* v___y_3757_, lean_object* v___y_3758_, lean_object* v___y_3759_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_3760_; lean_object* v_res_3761_; 
v_cleanupAnnotations_boxed_3760_ = lean_unbox(v_cleanupAnnotations_3754_);
v_res_3761_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3(v_00_u03b1_3751_, v_type_3752_, v_k_3753_, v_cleanupAnnotations_boxed_3760_, v___y_3755_, v___y_3756_, v___y_3757_, v___y_3758_);
lean_dec(v___y_3758_);
lean_dec_ref(v___y_3757_);
lean_dec(v___y_3756_);
lean_dec_ref(v___y_3755_);
return v_res_3761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__0(lean_object* v_a_3762_, lean_object* v___x_3763_, lean_object* v___x_3764_, lean_object* v_compFields_3765_, lean_object* v___x_3766_, lean_object* v_val_3767_, lean_object* v_compFieldVars_3768_, lean_object* v___y_3769_, lean_object* v___y_3770_, lean_object* v___y_3771_, lean_object* v___y_3772_){
_start:
{
lean_object* v___x_3774_; lean_object* v___x_3775_; 
v___x_3774_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_3774_, 0, v_a_3762_);
lean_ctor_set(v___x_3774_, 1, v___x_3763_);
lean_ctor_set(v___x_3774_, 2, v___x_3764_);
lean_ctor_set(v___x_3774_, 3, v_compFields_3765_);
lean_ctor_set(v___x_3774_, 4, v_compFieldVars_3768_);
lean_ctor_set(v___x_3774_, 5, v___x_3766_);
lean_ctor_set(v___x_3774_, 6, v_val_3767_);
v___x_3775_ = l_Lean_Elab_ComputedFields_validateComputedFields(v___x_3774_, v___y_3769_, v___y_3770_, v___y_3771_, v___y_3772_);
if (lean_obj_tag(v___x_3775_) == 0)
{
lean_object* v___x_3776_; 
lean_dec_ref_known(v___x_3775_, 1);
v___x_3776_ = l_Lean_Elab_ComputedFields_mkImplType(v___x_3774_, v___y_3769_, v___y_3770_, v___y_3771_, v___y_3772_);
if (lean_obj_tag(v___x_3776_) == 0)
{
lean_object* v_a_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; uint8_t v___x_3781_; lean_object* v___x_3782_; 
v_a_3777_ = lean_ctor_get(v___x_3776_, 0);
lean_inc(v_a_3777_);
lean_dec_ref_known(v___x_3776_, 1);
v___x_3778_ = lean_unsigned_to_nat(1u);
v___x_3779_ = lean_mk_empty_array_with_capacity(v___x_3778_);
v___x_3780_ = lean_array_push(v___x_3779_, v_a_3777_);
v___x_3781_ = 1;
v___x_3782_ = l_Lean_compileDecls(v___x_3780_, v___x_3781_, v___y_3771_, v___y_3772_);
if (lean_obj_tag(v___x_3782_) == 0)
{
lean_object* v___x_3783_; 
lean_dec_ref_known(v___x_3782_, 1);
v___x_3783_ = l_Lean_Elab_ComputedFields_overrideCasesOn(v___x_3774_, v___y_3769_, v___y_3770_, v___y_3771_, v___y_3772_);
if (lean_obj_tag(v___x_3783_) == 0)
{
lean_object* v___x_3784_; 
lean_dec_ref_known(v___x_3783_, 1);
v___x_3784_ = l_Lean_Elab_ComputedFields_overrideConstructors(v___x_3774_, v___y_3769_, v___y_3770_, v___y_3771_, v___y_3772_);
if (lean_obj_tag(v___x_3784_) == 0)
{
lean_object* v___x_3785_; 
lean_dec_ref_known(v___x_3784_, 1);
v___x_3785_ = l_Lean_Elab_ComputedFields_overrideComputedFields(v___x_3774_, v___y_3769_, v___y_3770_, v___y_3771_, v___y_3772_);
lean_dec_ref_known(v___x_3774_, 7);
return v___x_3785_;
}
else
{
lean_dec_ref_known(v___x_3774_, 7);
return v___x_3784_;
}
}
else
{
lean_dec_ref_known(v___x_3774_, 7);
return v___x_3783_;
}
}
else
{
lean_dec_ref_known(v___x_3774_, 7);
return v___x_3782_;
}
}
else
{
lean_object* v_a_3786_; lean_object* v___x_3788_; uint8_t v_isShared_3789_; uint8_t v_isSharedCheck_3793_; 
lean_dec_ref_known(v___x_3774_, 7);
v_a_3786_ = lean_ctor_get(v___x_3776_, 0);
v_isSharedCheck_3793_ = !lean_is_exclusive(v___x_3776_);
if (v_isSharedCheck_3793_ == 0)
{
v___x_3788_ = v___x_3776_;
v_isShared_3789_ = v_isSharedCheck_3793_;
goto v_resetjp_3787_;
}
else
{
lean_inc(v_a_3786_);
lean_dec(v___x_3776_);
v___x_3788_ = lean_box(0);
v_isShared_3789_ = v_isSharedCheck_3793_;
goto v_resetjp_3787_;
}
v_resetjp_3787_:
{
lean_object* v___x_3791_; 
if (v_isShared_3789_ == 0)
{
v___x_3791_ = v___x_3788_;
goto v_reusejp_3790_;
}
else
{
lean_object* v_reuseFailAlloc_3792_; 
v_reuseFailAlloc_3792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3792_, 0, v_a_3786_);
v___x_3791_ = v_reuseFailAlloc_3792_;
goto v_reusejp_3790_;
}
v_reusejp_3790_:
{
return v___x_3791_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_3774_, 7);
return v___x_3775_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__0___boxed(lean_object* v_a_3794_, lean_object* v___x_3795_, lean_object* v___x_3796_, lean_object* v_compFields_3797_, lean_object* v___x_3798_, lean_object* v_val_3799_, lean_object* v_compFieldVars_3800_, lean_object* v___y_3801_, lean_object* v___y_3802_, lean_object* v___y_3803_, lean_object* v___y_3804_, lean_object* v___y_3805_){
_start:
{
lean_object* v_res_3806_; 
v_res_3806_ = l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__0(v_a_3794_, v___x_3795_, v___x_3796_, v_compFields_3797_, v___x_3798_, v_val_3799_, v_compFieldVars_3800_, v___y_3801_, v___y_3802_, v___y_3803_, v___y_3804_);
lean_dec(v___y_3804_);
lean_dec_ref(v___y_3803_);
lean_dec(v___y_3802_);
lean_dec_ref(v___y_3801_);
return v_res_3806_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0___lam__0(lean_object* v___x_3807_, lean_object* v___x_3808_, lean_object* v_val_3809_, lean_object* v_v_3810_, lean_object* v_x_3811_, lean_object* v___y_3812_, lean_object* v___y_3813_, lean_object* v___y_3814_, lean_object* v___y_3815_){
_start:
{
lean_object* v___x_3817_; lean_object* v___x_3818_; lean_object* v___x_3819_; lean_object* v___x_3820_; lean_object* v___x_3821_; lean_object* v___x_3822_; 
v___x_3817_ = l_Array_append___redArg(v___x_3807_, v___x_3808_);
v___x_3818_ = lean_unsigned_to_nat(1u);
v___x_3819_ = lean_mk_empty_array_with_capacity(v___x_3818_);
v___x_3820_ = lean_array_push(v___x_3819_, v_val_3809_);
v___x_3821_ = l_Array_append___redArg(v___x_3817_, v___x_3820_);
lean_dec_ref(v___x_3820_);
v___x_3822_ = l_Lean_Meta_mkAppM(v_v_3810_, v___x_3821_, v___y_3812_, v___y_3813_, v___y_3814_, v___y_3815_);
if (lean_obj_tag(v___x_3822_) == 0)
{
lean_object* v_a_3823_; lean_object* v___x_3824_; 
v_a_3823_ = lean_ctor_get(v___x_3822_, 0);
lean_inc(v_a_3823_);
lean_dec_ref_known(v___x_3822_, 1);
lean_inc(v___y_3815_);
lean_inc_ref(v___y_3814_);
lean_inc(v___y_3813_);
lean_inc_ref(v___y_3812_);
v___x_3824_ = lean_infer_type(v_a_3823_, v___y_3812_, v___y_3813_, v___y_3814_, v___y_3815_);
return v___x_3824_;
}
else
{
return v___x_3822_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0___lam__0___boxed(lean_object* v___x_3825_, lean_object* v___x_3826_, lean_object* v_val_3827_, lean_object* v_v_3828_, lean_object* v_x_3829_, lean_object* v___y_3830_, lean_object* v___y_3831_, lean_object* v___y_3832_, lean_object* v___y_3833_, lean_object* v___y_3834_){
_start:
{
lean_object* v_res_3835_; 
v_res_3835_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0___lam__0(v___x_3825_, v___x_3826_, v_val_3827_, v_v_3828_, v_x_3829_, v___y_3830_, v___y_3831_, v___y_3832_, v___y_3833_);
lean_dec(v___y_3833_);
lean_dec_ref(v___y_3832_);
lean_dec(v___y_3831_);
lean_dec_ref(v___y_3830_);
lean_dec_ref(v_x_3829_);
lean_dec_ref(v___x_3826_);
return v_res_3835_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0(lean_object* v___x_3836_, lean_object* v___x_3837_, lean_object* v_val_3838_, size_t v_sz_3839_, size_t v_i_3840_, lean_object* v_bs_3841_){
_start:
{
uint8_t v___x_3842_; 
v___x_3842_ = lean_usize_dec_lt(v_i_3840_, v_sz_3839_);
if (v___x_3842_ == 0)
{
lean_dec_ref(v_val_3838_);
lean_dec_ref(v___x_3837_);
lean_dec_ref(v___x_3836_);
return v_bs_3841_;
}
else
{
lean_object* v_v_3843_; lean_object* v___f_3844_; lean_object* v___x_3845_; lean_object* v_bs_x27_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; size_t v___x_3850_; size_t v___x_3851_; lean_object* v___x_3852_; 
v_v_3843_ = lean_array_uget(v_bs_3841_, v_i_3840_);
lean_inc(v_v_3843_);
lean_inc_ref(v_val_3838_);
lean_inc_ref(v___x_3837_);
lean_inc_ref(v___x_3836_);
v___f_3844_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0___lam__0___boxed), 10, 4);
lean_closure_set(v___f_3844_, 0, v___x_3836_);
lean_closure_set(v___f_3844_, 1, v___x_3837_);
lean_closure_set(v___f_3844_, 2, v_val_3838_);
lean_closure_set(v___f_3844_, 3, v_v_3843_);
v___x_3845_ = lean_unsigned_to_nat(0u);
v_bs_x27_3846_ = lean_array_uset(v_bs_3841_, v_i_3840_, v___x_3845_);
v___x_3847_ = lean_box(0);
v___x_3848_ = l_Lean_Name_updatePrefix(v_v_3843_, v___x_3847_);
v___x_3849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3849_, 0, v___x_3848_);
lean_ctor_set(v___x_3849_, 1, v___f_3844_);
v___x_3850_ = ((size_t)1ULL);
v___x_3851_ = lean_usize_add(v_i_3840_, v___x_3850_);
v___x_3852_ = lean_array_uset(v_bs_x27_3846_, v_i_3840_, v___x_3849_);
v_i_3840_ = v___x_3851_;
v_bs_3841_ = v___x_3852_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0___boxed(lean_object* v___x_3854_, lean_object* v___x_3855_, lean_object* v_val_3856_, lean_object* v_sz_3857_, lean_object* v_i_3858_, lean_object* v_bs_3859_){
_start:
{
size_t v_sz_boxed_3860_; size_t v_i_boxed_3861_; lean_object* v_res_3862_; 
v_sz_boxed_3860_ = lean_unbox_usize(v_sz_3857_);
lean_dec(v_sz_3857_);
v_i_boxed_3861_ = lean_unbox_usize(v_i_3858_);
lean_dec(v_i_3858_);
v_res_3862_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0(v___x_3854_, v___x_3855_, v_val_3856_, v_sz_boxed_3860_, v_i_boxed_3861_, v_bs_3859_);
return v_res_3862_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__1(size_t v_sz_3863_, size_t v_i_3864_, lean_object* v_bs_3865_){
_start:
{
uint8_t v___x_3866_; 
v___x_3866_ = lean_usize_dec_lt(v_i_3864_, v_sz_3863_);
if (v___x_3866_ == 0)
{
return v_bs_3865_;
}
else
{
lean_object* v_v_3867_; lean_object* v_fst_3868_; lean_object* v_snd_3869_; lean_object* v___x_3871_; uint8_t v_isShared_3872_; uint8_t v_isSharedCheck_3885_; 
v_v_3867_ = lean_array_uget(v_bs_3865_, v_i_3864_);
v_fst_3868_ = lean_ctor_get(v_v_3867_, 0);
v_snd_3869_ = lean_ctor_get(v_v_3867_, 1);
v_isSharedCheck_3885_ = !lean_is_exclusive(v_v_3867_);
if (v_isSharedCheck_3885_ == 0)
{
v___x_3871_ = v_v_3867_;
v_isShared_3872_ = v_isSharedCheck_3885_;
goto v_resetjp_3870_;
}
else
{
lean_inc(v_snd_3869_);
lean_inc(v_fst_3868_);
lean_dec(v_v_3867_);
v___x_3871_ = lean_box(0);
v_isShared_3872_ = v_isSharedCheck_3885_;
goto v_resetjp_3870_;
}
v_resetjp_3870_:
{
lean_object* v___x_3873_; lean_object* v_bs_x27_3874_; uint8_t v___x_3875_; lean_object* v___x_3876_; lean_object* v___x_3878_; 
v___x_3873_ = lean_unsigned_to_nat(0u);
v_bs_x27_3874_ = lean_array_uset(v_bs_3865_, v_i_3864_, v___x_3873_);
v___x_3875_ = 0;
v___x_3876_ = lean_box(v___x_3875_);
if (v_isShared_3872_ == 0)
{
lean_ctor_set(v___x_3871_, 0, v___x_3876_);
v___x_3878_ = v___x_3871_;
goto v_reusejp_3877_;
}
else
{
lean_object* v_reuseFailAlloc_3884_; 
v_reuseFailAlloc_3884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3884_, 0, v___x_3876_);
lean_ctor_set(v_reuseFailAlloc_3884_, 1, v_snd_3869_);
v___x_3878_ = v_reuseFailAlloc_3884_;
goto v_reusejp_3877_;
}
v_reusejp_3877_:
{
lean_object* v___x_3879_; size_t v___x_3880_; size_t v___x_3881_; lean_object* v___x_3882_; 
v___x_3879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3879_, 0, v_fst_3868_);
lean_ctor_set(v___x_3879_, 1, v___x_3878_);
v___x_3880_ = ((size_t)1ULL);
v___x_3881_ = lean_usize_add(v_i_3864_, v___x_3880_);
v___x_3882_ = lean_array_uset(v_bs_x27_3874_, v_i_3864_, v___x_3879_);
v_i_3864_ = v___x_3881_;
v_bs_3865_ = v___x_3882_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__1___boxed(lean_object* v_sz_3886_, lean_object* v_i_3887_, lean_object* v_bs_3888_){
_start:
{
size_t v_sz_boxed_3889_; size_t v_i_boxed_3890_; lean_object* v_res_3891_; 
v_sz_boxed_3889_ = lean_unbox_usize(v_sz_3886_);
lean_dec(v_sz_3886_);
v_i_boxed_3890_ = lean_unbox_usize(v_i_3887_);
lean_dec(v_i_3887_);
v_res_3891_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__1(v_sz_boxed_3889_, v_i_boxed_3890_, v_bs_3888_);
return v_res_3891_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4___lam__0(lean_object* v___x_3892_, lean_object* v___x_3893_, lean_object* v_a_3894_, lean_object* v___y_3895_, lean_object* v___y_3896_, lean_object* v___y_3897_, lean_object* v___y_3898_){
_start:
{
lean_object* v___x_3397__overap_3900_; lean_object* v___x_3901_; 
v___x_3397__overap_3900_ = l_instInhabitedOfMonad___redArg(v___x_3892_, v___x_3893_);
lean_inc(v___y_3898_);
lean_inc_ref(v___y_3897_);
lean_inc(v___y_3896_);
lean_inc_ref(v___y_3895_);
v___x_3901_ = lean_apply_5(v___x_3397__overap_3900_, v___y_3895_, v___y_3896_, v___y_3897_, v___y_3898_, lean_box(0));
return v___x_3901_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4___lam__0___boxed(lean_object* v___x_3902_, lean_object* v___x_3903_, lean_object* v_a_3904_, lean_object* v___y_3905_, lean_object* v___y_3906_, lean_object* v___y_3907_, lean_object* v___y_3908_, lean_object* v___y_3909_){
_start:
{
lean_object* v_res_3910_; 
v_res_3910_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4___lam__0(v___x_3902_, v___x_3903_, v_a_3904_, v___y_3905_, v___y_3906_, v___y_3907_, v___y_3908_);
lean_dec(v___y_3908_);
lean_dec_ref(v___y_3907_);
lean_dec(v___y_3906_);
lean_dec_ref(v___y_3905_);
lean_dec_ref(v_a_3904_);
return v_res_3910_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8___lam__0___boxed(lean_object* v_acc_3911_, lean_object* v_declInfos_3912_, lean_object* v_k_3913_, lean_object* v_kind_3914_, lean_object* v_b_3915_, lean_object* v___y_3916_, lean_object* v___y_3917_, lean_object* v___y_3918_, lean_object* v___y_3919_, lean_object* v___y_3920_){
_start:
{
uint8_t v_kind_boxed_3921_; lean_object* v_res_3922_; 
v_kind_boxed_3921_ = lean_unbox(v_kind_3914_);
v_res_3922_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8___lam__0(v_acc_3911_, v_declInfos_3912_, v_k_3913_, v_kind_boxed_3921_, v_b_3915_, v___y_3916_, v___y_3917_, v___y_3918_, v___y_3919_);
lean_dec(v___y_3919_);
lean_dec_ref(v___y_3918_);
lean_dec(v___y_3917_);
lean_dec_ref(v___y_3916_);
return v_res_3922_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8(lean_object* v_acc_3923_, lean_object* v_declInfos_3924_, lean_object* v_k_3925_, uint8_t v_kind_3926_, lean_object* v_name_3927_, uint8_t v_bi_3928_, lean_object* v_type_3929_, uint8_t v_kind_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_){
_start:
{
lean_object* v___x_3936_; lean_object* v___f_3937_; lean_object* v___x_3938_; 
v___x_3936_ = lean_box(v_kind_3926_);
v___f_3937_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8___lam__0___boxed), 10, 4);
lean_closure_set(v___f_3937_, 0, v_acc_3923_);
lean_closure_set(v___f_3937_, 1, v_declInfos_3924_);
lean_closure_set(v___f_3937_, 2, v_k_3925_);
lean_closure_set(v___f_3937_, 3, v___x_3936_);
v___x_3938_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_3927_, v_bi_3928_, v_type_3929_, v___f_3937_, v_kind_3930_, v___y_3931_, v___y_3932_, v___y_3933_, v___y_3934_);
if (lean_obj_tag(v___x_3938_) == 0)
{
lean_object* v_a_3939_; lean_object* v___x_3941_; uint8_t v_isShared_3942_; uint8_t v_isSharedCheck_3946_; 
v_a_3939_ = lean_ctor_get(v___x_3938_, 0);
v_isSharedCheck_3946_ = !lean_is_exclusive(v___x_3938_);
if (v_isSharedCheck_3946_ == 0)
{
v___x_3941_ = v___x_3938_;
v_isShared_3942_ = v_isSharedCheck_3946_;
goto v_resetjp_3940_;
}
else
{
lean_inc(v_a_3939_);
lean_dec(v___x_3938_);
v___x_3941_ = lean_box(0);
v_isShared_3942_ = v_isSharedCheck_3946_;
goto v_resetjp_3940_;
}
v_resetjp_3940_:
{
lean_object* v___x_3944_; 
if (v_isShared_3942_ == 0)
{
v___x_3944_ = v___x_3941_;
goto v_reusejp_3943_;
}
else
{
lean_object* v_reuseFailAlloc_3945_; 
v_reuseFailAlloc_3945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3945_, 0, v_a_3939_);
v___x_3944_ = v_reuseFailAlloc_3945_;
goto v_reusejp_3943_;
}
v_reusejp_3943_:
{
return v___x_3944_;
}
}
}
else
{
lean_object* v_a_3947_; lean_object* v___x_3949_; uint8_t v_isShared_3950_; uint8_t v_isSharedCheck_3954_; 
v_a_3947_ = lean_ctor_get(v___x_3938_, 0);
v_isSharedCheck_3954_ = !lean_is_exclusive(v___x_3938_);
if (v_isSharedCheck_3954_ == 0)
{
v___x_3949_ = v___x_3938_;
v_isShared_3950_ = v_isSharedCheck_3954_;
goto v_resetjp_3948_;
}
else
{
lean_inc(v_a_3947_);
lean_dec(v___x_3938_);
v___x_3949_ = lean_box(0);
v_isShared_3950_ = v_isSharedCheck_3954_;
goto v_resetjp_3948_;
}
v_resetjp_3948_:
{
lean_object* v___x_3952_; 
if (v_isShared_3950_ == 0)
{
v___x_3952_ = v___x_3949_;
goto v_reusejp_3951_;
}
else
{
lean_object* v_reuseFailAlloc_3953_; 
v_reuseFailAlloc_3953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3953_, 0, v_a_3947_);
v___x_3952_ = v_reuseFailAlloc_3953_;
goto v_reusejp_3951_;
}
v_reusejp_3951_:
{
return v___x_3952_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4(lean_object* v_declInfos_3955_, lean_object* v_k_3956_, uint8_t v_kind_3957_, lean_object* v_acc_3958_, lean_object* v___y_3959_, lean_object* v___y_3960_, lean_object* v___y_3961_, lean_object* v___y_3962_){
_start:
{
lean_object* v___x_3964_; lean_object* v___x_3965_; lean_object* v_toApplicative_3966_; lean_object* v___x_3968_; uint8_t v_isShared_3969_; uint8_t v_isSharedCheck_4069_; 
v___x_3964_ = lean_obj_once(&l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0, &l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0_once, _init_l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__0);
v___x_3965_ = l_StateRefT_x27_instMonad___redArg(v___x_3964_);
v_toApplicative_3966_ = lean_ctor_get(v___x_3965_, 0);
v_isSharedCheck_4069_ = !lean_is_exclusive(v___x_3965_);
if (v_isSharedCheck_4069_ == 0)
{
lean_object* v_unused_4070_; 
v_unused_4070_ = lean_ctor_get(v___x_3965_, 1);
lean_dec(v_unused_4070_);
v___x_3968_ = v___x_3965_;
v_isShared_3969_ = v_isSharedCheck_4069_;
goto v_resetjp_3967_;
}
else
{
lean_inc(v_toApplicative_3966_);
lean_dec(v___x_3965_);
v___x_3968_ = lean_box(0);
v_isShared_3969_ = v_isSharedCheck_4069_;
goto v_resetjp_3967_;
}
v_resetjp_3967_:
{
lean_object* v_toFunctor_3970_; lean_object* v_toSeq_3971_; lean_object* v_toSeqLeft_3972_; lean_object* v_toSeqRight_3973_; lean_object* v___x_3975_; uint8_t v_isShared_3976_; uint8_t v_isSharedCheck_4067_; 
v_toFunctor_3970_ = lean_ctor_get(v_toApplicative_3966_, 0);
v_toSeq_3971_ = lean_ctor_get(v_toApplicative_3966_, 2);
v_toSeqLeft_3972_ = lean_ctor_get(v_toApplicative_3966_, 3);
v_toSeqRight_3973_ = lean_ctor_get(v_toApplicative_3966_, 4);
v_isSharedCheck_4067_ = !lean_is_exclusive(v_toApplicative_3966_);
if (v_isSharedCheck_4067_ == 0)
{
lean_object* v_unused_4068_; 
v_unused_4068_ = lean_ctor_get(v_toApplicative_3966_, 1);
lean_dec(v_unused_4068_);
v___x_3975_ = v_toApplicative_3966_;
v_isShared_3976_ = v_isSharedCheck_4067_;
goto v_resetjp_3974_;
}
else
{
lean_inc(v_toSeqRight_3973_);
lean_inc(v_toSeqLeft_3972_);
lean_inc(v_toSeq_3971_);
lean_inc(v_toFunctor_3970_);
lean_dec(v_toApplicative_3966_);
v___x_3975_ = lean_box(0);
v_isShared_3976_ = v_isSharedCheck_4067_;
goto v_resetjp_3974_;
}
v_resetjp_3974_:
{
lean_object* v___f_3977_; lean_object* v___f_3978_; lean_object* v___f_3979_; lean_object* v___f_3980_; lean_object* v___x_3981_; lean_object* v___f_3982_; lean_object* v___f_3983_; lean_object* v___f_3984_; lean_object* v___x_3986_; 
v___f_3977_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__1));
v___f_3978_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_isScalarField_spec__0_spec__0___closed__2));
lean_inc_ref(v_toFunctor_3970_);
v___f_3979_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3979_, 0, v_toFunctor_3970_);
v___f_3980_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3980_, 0, v_toFunctor_3970_);
v___x_3981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3981_, 0, v___f_3979_);
lean_ctor_set(v___x_3981_, 1, v___f_3980_);
v___f_3982_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3982_, 0, v_toSeqRight_3973_);
v___f_3983_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3983_, 0, v_toSeqLeft_3972_);
v___f_3984_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3984_, 0, v_toSeq_3971_);
if (v_isShared_3976_ == 0)
{
lean_ctor_set(v___x_3975_, 4, v___f_3982_);
lean_ctor_set(v___x_3975_, 3, v___f_3983_);
lean_ctor_set(v___x_3975_, 2, v___f_3984_);
lean_ctor_set(v___x_3975_, 1, v___f_3977_);
lean_ctor_set(v___x_3975_, 0, v___x_3981_);
v___x_3986_ = v___x_3975_;
goto v_reusejp_3985_;
}
else
{
lean_object* v_reuseFailAlloc_4066_; 
v_reuseFailAlloc_4066_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4066_, 0, v___x_3981_);
lean_ctor_set(v_reuseFailAlloc_4066_, 1, v___f_3977_);
lean_ctor_set(v_reuseFailAlloc_4066_, 2, v___f_3984_);
lean_ctor_set(v_reuseFailAlloc_4066_, 3, v___f_3983_);
lean_ctor_set(v_reuseFailAlloc_4066_, 4, v___f_3982_);
v___x_3986_ = v_reuseFailAlloc_4066_;
goto v_reusejp_3985_;
}
v_reusejp_3985_:
{
lean_object* v___x_3988_; 
if (v_isShared_3969_ == 0)
{
lean_ctor_set(v___x_3968_, 1, v___f_3978_);
lean_ctor_set(v___x_3968_, 0, v___x_3986_);
v___x_3988_ = v___x_3968_;
goto v_reusejp_3987_;
}
else
{
lean_object* v_reuseFailAlloc_4065_; 
v_reuseFailAlloc_4065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4065_, 0, v___x_3986_);
lean_ctor_set(v_reuseFailAlloc_4065_, 1, v___f_3978_);
v___x_3988_ = v_reuseFailAlloc_4065_;
goto v_reusejp_3987_;
}
v_reusejp_3987_:
{
lean_object* v___x_3989_; lean_object* v_toApplicative_3990_; lean_object* v___x_3992_; uint8_t v_isShared_3993_; uint8_t v_isSharedCheck_4063_; 
v___x_3989_ = l_StateRefT_x27_instMonad___redArg(v___x_3988_);
v_toApplicative_3990_ = lean_ctor_get(v___x_3989_, 0);
v_isSharedCheck_4063_ = !lean_is_exclusive(v___x_3989_);
if (v_isSharedCheck_4063_ == 0)
{
lean_object* v_unused_4064_; 
v_unused_4064_ = lean_ctor_get(v___x_3989_, 1);
lean_dec(v_unused_4064_);
v___x_3992_ = v___x_3989_;
v_isShared_3993_ = v_isSharedCheck_4063_;
goto v_resetjp_3991_;
}
else
{
lean_inc(v_toApplicative_3990_);
lean_dec(v___x_3989_);
v___x_3992_ = lean_box(0);
v_isShared_3993_ = v_isSharedCheck_4063_;
goto v_resetjp_3991_;
}
v_resetjp_3991_:
{
lean_object* v_toFunctor_3994_; lean_object* v_toSeq_3995_; lean_object* v_toSeqLeft_3996_; lean_object* v_toSeqRight_3997_; lean_object* v___x_3999_; uint8_t v_isShared_4000_; uint8_t v_isSharedCheck_4061_; 
v_toFunctor_3994_ = lean_ctor_get(v_toApplicative_3990_, 0);
v_toSeq_3995_ = lean_ctor_get(v_toApplicative_3990_, 2);
v_toSeqLeft_3996_ = lean_ctor_get(v_toApplicative_3990_, 3);
v_toSeqRight_3997_ = lean_ctor_get(v_toApplicative_3990_, 4);
v_isSharedCheck_4061_ = !lean_is_exclusive(v_toApplicative_3990_);
if (v_isSharedCheck_4061_ == 0)
{
lean_object* v_unused_4062_; 
v_unused_4062_ = lean_ctor_get(v_toApplicative_3990_, 1);
lean_dec(v_unused_4062_);
v___x_3999_ = v_toApplicative_3990_;
v_isShared_4000_ = v_isSharedCheck_4061_;
goto v_resetjp_3998_;
}
else
{
lean_inc(v_toSeqRight_3997_);
lean_inc(v_toSeqLeft_3996_);
lean_inc(v_toSeq_3995_);
lean_inc(v_toFunctor_3994_);
lean_dec(v_toApplicative_3990_);
v___x_3999_ = lean_box(0);
v_isShared_4000_ = v_isSharedCheck_4061_;
goto v_resetjp_3998_;
}
v_resetjp_3998_:
{
lean_object* v___f_4001_; lean_object* v___f_4002_; lean_object* v___f_4003_; lean_object* v___f_4004_; lean_object* v___x_4005_; lean_object* v___f_4006_; lean_object* v___f_4007_; lean_object* v___f_4008_; lean_object* v___x_4010_; 
v___f_4001_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__0));
v___f_4002_ = ((lean_object*)(l_panic___at___00Lean_getConstInfoCtor___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__2_spec__4___closed__1));
lean_inc_ref(v_toFunctor_3994_);
v___f_4003_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_4003_, 0, v_toFunctor_3994_);
v___f_4004_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4004_, 0, v_toFunctor_3994_);
v___x_4005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4005_, 0, v___f_4003_);
lean_ctor_set(v___x_4005_, 1, v___f_4004_);
v___f_4006_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_4006_, 0, v_toSeqRight_3997_);
v___f_4007_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_4007_, 0, v_toSeqLeft_3996_);
v___f_4008_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_4008_, 0, v_toSeq_3995_);
if (v_isShared_4000_ == 0)
{
lean_ctor_set(v___x_3999_, 4, v___f_4006_);
lean_ctor_set(v___x_3999_, 3, v___f_4007_);
lean_ctor_set(v___x_3999_, 2, v___f_4008_);
lean_ctor_set(v___x_3999_, 1, v___f_4001_);
lean_ctor_set(v___x_3999_, 0, v___x_4005_);
v___x_4010_ = v___x_3999_;
goto v_reusejp_4009_;
}
else
{
lean_object* v_reuseFailAlloc_4060_; 
v_reuseFailAlloc_4060_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4060_, 0, v___x_4005_);
lean_ctor_set(v_reuseFailAlloc_4060_, 1, v___f_4001_);
lean_ctor_set(v_reuseFailAlloc_4060_, 2, v___f_4008_);
lean_ctor_set(v_reuseFailAlloc_4060_, 3, v___f_4007_);
lean_ctor_set(v_reuseFailAlloc_4060_, 4, v___f_4006_);
v___x_4010_ = v_reuseFailAlloc_4060_;
goto v_reusejp_4009_;
}
v_reusejp_4009_:
{
lean_object* v___x_4012_; 
if (v_isShared_3993_ == 0)
{
lean_ctor_set(v___x_3992_, 1, v___f_4002_);
lean_ctor_set(v___x_3992_, 0, v___x_4010_);
v___x_4012_ = v___x_3992_;
goto v_reusejp_4011_;
}
else
{
lean_object* v_reuseFailAlloc_4059_; 
v_reuseFailAlloc_4059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4059_, 0, v___x_4010_);
lean_ctor_set(v_reuseFailAlloc_4059_, 1, v___f_4002_);
v___x_4012_ = v_reuseFailAlloc_4059_;
goto v_reusejp_4011_;
}
v_reusejp_4011_:
{
lean_object* v___x_4013_; lean_object* v___x_4014_; uint8_t v___x_4015_; 
v___x_4013_ = lean_array_get_size(v_acc_3958_);
v___x_4014_ = lean_array_get_size(v_declInfos_3955_);
v___x_4015_ = lean_nat_dec_lt(v___x_4013_, v___x_4014_);
if (v___x_4015_ == 0)
{
if (v___x_4015_ == 0)
{
lean_object* v___x_4016_; 
lean_dec_ref(v___x_4012_);
lean_dec_ref(v_declInfos_3955_);
lean_inc(v___y_3962_);
lean_inc_ref(v___y_3961_);
lean_inc(v___y_3960_);
lean_inc_ref(v___y_3959_);
v___x_4016_ = lean_apply_6(v_k_3956_, v_acc_3958_, v___y_3959_, v___y_3960_, v___y_3961_, v___y_3962_, lean_box(0));
return v___x_4016_;
}
else
{
lean_object* v___x_4017_; uint8_t v___x_4018_; lean_object* v___x_4019_; lean_object* v___f_4020_; lean_object* v___f_4021_; lean_object* v___x_4022_; lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v_snd_4026_; lean_object* v_fst_4027_; lean_object* v_fst_4028_; lean_object* v_snd_4029_; lean_object* v___x_4030_; 
v___x_4017_ = lean_box(0);
v___x_4018_ = 0;
v___x_4019_ = l_Lean_instInhabitedExpr;
v___f_4020_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4___lam__0___boxed), 8, 2);
lean_closure_set(v___f_4020_, 0, v___x_4012_);
lean_closure_set(v___f_4020_, 1, v___x_4019_);
v___f_4021_ = lean_alloc_closure((void*)(l_Pi_instInhabited___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4021_, 0, v___f_4020_);
v___x_4022_ = lean_box(v___x_4018_);
v___x_4023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4023_, 0, v___x_4022_);
lean_ctor_set(v___x_4023_, 1, v___f_4021_);
v___x_4024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4024_, 0, v___x_4017_);
lean_ctor_set(v___x_4024_, 1, v___x_4023_);
v___x_4025_ = lean_array_get(v___x_4024_, v_declInfos_3955_, v___x_4013_);
lean_dec_ref_known(v___x_4024_, 2);
v_snd_4026_ = lean_ctor_get(v___x_4025_, 1);
lean_inc(v_snd_4026_);
v_fst_4027_ = lean_ctor_get(v___x_4025_, 0);
lean_inc(v_fst_4027_);
lean_dec(v___x_4025_);
v_fst_4028_ = lean_ctor_get(v_snd_4026_, 0);
lean_inc(v_fst_4028_);
v_snd_4029_ = lean_ctor_get(v_snd_4026_, 1);
lean_inc(v_snd_4029_);
lean_dec(v_snd_4026_);
lean_inc(v___y_3962_);
lean_inc_ref(v___y_3961_);
lean_inc(v___y_3960_);
lean_inc_ref(v___y_3959_);
lean_inc_ref(v_acc_3958_);
v___x_4030_ = lean_apply_6(v_snd_4029_, v_acc_3958_, v___y_3959_, v___y_3960_, v___y_3961_, v___y_3962_, lean_box(0));
if (lean_obj_tag(v___x_4030_) == 0)
{
lean_object* v_a_4031_; uint8_t v___x_4032_; lean_object* v___x_4033_; 
v_a_4031_ = lean_ctor_get(v___x_4030_, 0);
lean_inc(v_a_4031_);
lean_dec_ref_known(v___x_4030_, 1);
v___x_4032_ = lean_unbox(v_fst_4028_);
lean_dec(v_fst_4028_);
v___x_4033_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8(v_acc_3958_, v_declInfos_3955_, v_k_3956_, v_kind_3957_, v_fst_4027_, v___x_4032_, v_a_4031_, v_kind_3957_, v___y_3959_, v___y_3960_, v___y_3961_, v___y_3962_);
return v___x_4033_;
}
else
{
lean_object* v_a_4034_; lean_object* v___x_4036_; uint8_t v_isShared_4037_; uint8_t v_isSharedCheck_4041_; 
lean_dec(v_fst_4028_);
lean_dec(v_fst_4027_);
lean_dec_ref(v_acc_3958_);
lean_dec_ref(v_k_3956_);
lean_dec_ref(v_declInfos_3955_);
v_a_4034_ = lean_ctor_get(v___x_4030_, 0);
v_isSharedCheck_4041_ = !lean_is_exclusive(v___x_4030_);
if (v_isSharedCheck_4041_ == 0)
{
v___x_4036_ = v___x_4030_;
v_isShared_4037_ = v_isSharedCheck_4041_;
goto v_resetjp_4035_;
}
else
{
lean_inc(v_a_4034_);
lean_dec(v___x_4030_);
v___x_4036_ = lean_box(0);
v_isShared_4037_ = v_isSharedCheck_4041_;
goto v_resetjp_4035_;
}
v_resetjp_4035_:
{
lean_object* v___x_4039_; 
if (v_isShared_4037_ == 0)
{
v___x_4039_ = v___x_4036_;
goto v_reusejp_4038_;
}
else
{
lean_object* v_reuseFailAlloc_4040_; 
v_reuseFailAlloc_4040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4040_, 0, v_a_4034_);
v___x_4039_ = v_reuseFailAlloc_4040_;
goto v_reusejp_4038_;
}
v_reusejp_4038_:
{
return v___x_4039_;
}
}
}
}
}
else
{
lean_object* v___x_4042_; lean_object* v_snd_4043_; lean_object* v_fst_4044_; lean_object* v_fst_4045_; lean_object* v_snd_4046_; lean_object* v___x_4047_; 
lean_dec_ref(v___x_4012_);
v___x_4042_ = lean_array_fget_borrowed(v_declInfos_3955_, v___x_4013_);
v_snd_4043_ = lean_ctor_get(v___x_4042_, 1);
v_fst_4044_ = lean_ctor_get(v___x_4042_, 0);
lean_inc(v_fst_4044_);
v_fst_4045_ = lean_ctor_get(v_snd_4043_, 0);
v_snd_4046_ = lean_ctor_get(v_snd_4043_, 1);
lean_inc(v_snd_4046_);
lean_inc(v___y_3962_);
lean_inc_ref(v___y_3961_);
lean_inc(v___y_3960_);
lean_inc_ref(v___y_3959_);
lean_inc_ref(v_acc_3958_);
v___x_4047_ = lean_apply_6(v_snd_4046_, v_acc_3958_, v___y_3959_, v___y_3960_, v___y_3961_, v___y_3962_, lean_box(0));
if (lean_obj_tag(v___x_4047_) == 0)
{
lean_object* v_a_4048_; uint8_t v___x_4049_; lean_object* v___x_4050_; 
v_a_4048_ = lean_ctor_get(v___x_4047_, 0);
lean_inc(v_a_4048_);
lean_dec_ref_known(v___x_4047_, 1);
v___x_4049_ = lean_unbox(v_fst_4045_);
v___x_4050_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8(v_acc_3958_, v_declInfos_3955_, v_k_3956_, v_kind_3957_, v_fst_4044_, v___x_4049_, v_a_4048_, v_kind_3957_, v___y_3959_, v___y_3960_, v___y_3961_, v___y_3962_);
return v___x_4050_;
}
else
{
lean_object* v_a_4051_; lean_object* v___x_4053_; uint8_t v_isShared_4054_; uint8_t v_isSharedCheck_4058_; 
lean_dec(v_fst_4044_);
lean_dec_ref(v_acc_3958_);
lean_dec_ref(v_k_3956_);
lean_dec_ref(v_declInfos_3955_);
v_a_4051_ = lean_ctor_get(v___x_4047_, 0);
v_isSharedCheck_4058_ = !lean_is_exclusive(v___x_4047_);
if (v_isSharedCheck_4058_ == 0)
{
v___x_4053_ = v___x_4047_;
v_isShared_4054_ = v_isSharedCheck_4058_;
goto v_resetjp_4052_;
}
else
{
lean_inc(v_a_4051_);
lean_dec(v___x_4047_);
v___x_4053_ = lean_box(0);
v_isShared_4054_ = v_isSharedCheck_4058_;
goto v_resetjp_4052_;
}
v_resetjp_4052_:
{
lean_object* v___x_4056_; 
if (v_isShared_4054_ == 0)
{
v___x_4056_ = v___x_4053_;
goto v_reusejp_4055_;
}
else
{
lean_object* v_reuseFailAlloc_4057_; 
v_reuseFailAlloc_4057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4057_, 0, v_a_4051_);
v___x_4056_ = v_reuseFailAlloc_4057_;
goto v_reusejp_4055_;
}
v_reusejp_4055_:
{
return v___x_4056_;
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
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8___lam__0(lean_object* v_acc_4071_, lean_object* v_declInfos_4072_, lean_object* v_k_4073_, uint8_t v_kind_4074_, lean_object* v_b_4075_, lean_object* v___y_4076_, lean_object* v___y_4077_, lean_object* v___y_4078_, lean_object* v___y_4079_){
_start:
{
lean_object* v___x_4081_; lean_object* v___x_4082_; 
v___x_4081_ = lean_array_push(v_acc_4071_, v_b_4075_);
v___x_4082_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4(v_declInfos_4072_, v_k_4073_, v_kind_4074_, v___x_4081_, v___y_4076_, v___y_4077_, v___y_4078_, v___y_4079_);
return v___x_4082_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8___boxed(lean_object* v_acc_4083_, lean_object* v_declInfos_4084_, lean_object* v_k_4085_, lean_object* v_kind_4086_, lean_object* v_name_4087_, lean_object* v_bi_4088_, lean_object* v_type_4089_, lean_object* v_kind_4090_, lean_object* v___y_4091_, lean_object* v___y_4092_, lean_object* v___y_4093_, lean_object* v___y_4094_, lean_object* v___y_4095_){
_start:
{
uint8_t v_kind_boxed_4096_; uint8_t v_bi_boxed_4097_; uint8_t v_kind_boxed_4098_; lean_object* v_res_4099_; 
v_kind_boxed_4096_ = lean_unbox(v_kind_4086_);
v_bi_boxed_4097_ = lean_unbox(v_bi_4088_);
v_kind_boxed_4098_ = lean_unbox(v_kind_4090_);
v_res_4099_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___at___00__private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4_spec__8(v_acc_4083_, v_declInfos_4084_, v_k_4085_, v_kind_boxed_4096_, v_name_4087_, v_bi_boxed_4097_, v_type_4089_, v_kind_boxed_4098_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_);
lean_dec(v___y_4094_);
lean_dec_ref(v___y_4093_);
lean_dec(v___y_4092_);
lean_dec_ref(v___y_4091_);
return v_res_4099_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4___boxed(lean_object* v_declInfos_4100_, lean_object* v_k_4101_, lean_object* v_kind_4102_, lean_object* v_acc_4103_, lean_object* v___y_4104_, lean_object* v___y_4105_, lean_object* v___y_4106_, lean_object* v___y_4107_, lean_object* v___y_4108_){
_start:
{
uint8_t v_kind_boxed_4109_; lean_object* v_res_4110_; 
v_kind_boxed_4109_ = lean_unbox(v_kind_4102_);
v_res_4110_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4(v_declInfos_4100_, v_k_4101_, v_kind_boxed_4109_, v_acc_4103_, v___y_4104_, v___y_4105_, v___y_4106_, v___y_4107_);
lean_dec(v___y_4107_);
lean_dec_ref(v___y_4106_);
lean_dec(v___y_4105_);
lean_dec_ref(v___y_4104_);
return v_res_4110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2(lean_object* v_declInfos_4111_, lean_object* v_k_4112_, uint8_t v_kind_4113_, lean_object* v___y_4114_, lean_object* v___y_4115_, lean_object* v___y_4116_, lean_object* v___y_4117_){
_start:
{
lean_object* v___x_4119_; lean_object* v___x_4120_; 
v___x_4119_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0));
v___x_4120_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2_spec__4(v_declInfos_4111_, v_k_4112_, v_kind_4113_, v___x_4119_, v___y_4114_, v___y_4115_, v___y_4116_, v___y_4117_);
return v___x_4120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2___boxed(lean_object* v_declInfos_4121_, lean_object* v_k_4122_, lean_object* v_kind_4123_, lean_object* v___y_4124_, lean_object* v___y_4125_, lean_object* v___y_4126_, lean_object* v___y_4127_, lean_object* v___y_4128_){
_start:
{
uint8_t v_kind_boxed_4129_; lean_object* v_res_4130_; 
v_kind_boxed_4129_ = lean_unbox(v_kind_4123_);
v_res_4130_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2(v_declInfos_4121_, v_k_4122_, v_kind_boxed_4129_, v___y_4124_, v___y_4125_, v___y_4126_, v___y_4127_);
lean_dec(v___y_4127_);
lean_dec_ref(v___y_4126_);
lean_dec(v___y_4125_);
lean_dec_ref(v___y_4124_);
return v_res_4130_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1(lean_object* v_declInfos_4131_, lean_object* v_k_4132_, uint8_t v_kind_4133_, lean_object* v___y_4134_, lean_object* v___y_4135_, lean_object* v___y_4136_, lean_object* v___y_4137_){
_start:
{
size_t v_sz_4139_; size_t v___x_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; 
v_sz_4139_ = lean_array_size(v_declInfos_4131_);
v___x_4140_ = ((size_t)0ULL);
v___x_4141_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__1(v_sz_4139_, v___x_4140_, v_declInfos_4131_);
v___x_4142_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1_spec__2(v___x_4141_, v_k_4132_, v_kind_4133_, v___y_4134_, v___y_4135_, v___y_4136_, v___y_4137_);
return v___x_4142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1___boxed(lean_object* v_declInfos_4143_, lean_object* v_k_4144_, lean_object* v_kind_4145_, lean_object* v___y_4146_, lean_object* v___y_4147_, lean_object* v___y_4148_, lean_object* v___y_4149_, lean_object* v___y_4150_){
_start:
{
uint8_t v_kind_boxed_4151_; lean_object* v_res_4152_; 
v_kind_boxed_4151_ = lean_unbox(v_kind_4145_);
v_res_4152_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1(v_declInfos_4143_, v_k_4144_, v_kind_boxed_4151_, v___y_4146_, v___y_4147_, v___y_4148_, v___y_4149_);
lean_dec(v___y_4149_);
lean_dec_ref(v___y_4148_);
lean_dec(v___y_4147_);
lean_dec_ref(v___y_4146_);
return v_res_4152_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__1(lean_object* v_paramsIndices_4153_, lean_object* v_numParams_4154_, lean_object* v_a_4155_, lean_object* v___x_4156_, lean_object* v_compFields_4157_, lean_object* v_val_4158_, lean_object* v___y_4159_, lean_object* v___y_4160_, lean_object* v___y_4161_, lean_object* v___y_4162_){
_start:
{
lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___f_4166_; lean_object* v___f_4167_; lean_object* v___f_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v_lower_4172_; lean_object* v_upper_4173_; lean_object* v___x_4185_; uint8_t v___x_4186_; 
v___x_4164_ = lean_unsigned_to_nat(0u);
lean_inc(v_numParams_4154_);
lean_inc_ref(v_paramsIndices_4153_);
v___x_4165_ = l_Array_toSubarray___redArg(v_paramsIndices_4153_, v___x_4164_, v_numParams_4154_);
v___f_4166_ = lean_ctor_get(v___x_4165_, 0);
lean_inc_ref(v___f_4166_);
v___f_4167_ = lean_ctor_get(v___x_4165_, 1);
lean_inc(v___f_4167_);
v___f_4168_ = lean_ctor_get(v___x_4165_, 2);
lean_inc(v___f_4168_);
lean_dec_ref(v___x_4165_);
v___x_4169_ = ((lean_object*)(l_List_mapM_loop___at___00Lean_Elab_ComputedFields_mkImplType_spec__1___lam__0___closed__0));
v___x_4170_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(v___f_4166_, v___f_4167_, v___f_4168_, v___x_4169_);
lean_dec(v___f_4168_);
lean_dec_ref(v___f_4166_);
v___x_4185_ = lean_array_get_size(v_paramsIndices_4153_);
v___x_4186_ = lean_nat_dec_le(v_numParams_4154_, v___x_4164_);
if (v___x_4186_ == 0)
{
v_lower_4172_ = v_numParams_4154_;
v_upper_4173_ = v___x_4185_;
goto v___jp_4171_;
}
else
{
lean_dec(v_numParams_4154_);
v_lower_4172_ = v___x_4164_;
v_upper_4173_ = v___x_4185_;
goto v___jp_4171_;
}
v___jp_4171_:
{
lean_object* v___x_4174_; lean_object* v___f_4175_; lean_object* v___f_4176_; lean_object* v___f_4177_; lean_object* v___x_4178_; lean_object* v___f_4179_; size_t v_sz_4180_; size_t v___x_4181_; lean_object* v___x_4182_; uint8_t v___x_4183_; lean_object* v___x_4184_; 
v___x_4174_ = l_Array_toSubarray___redArg(v_paramsIndices_4153_, v_lower_4172_, v_upper_4173_);
v___f_4175_ = lean_ctor_get(v___x_4174_, 0);
lean_inc_ref(v___f_4175_);
v___f_4176_ = lean_ctor_get(v___x_4174_, 1);
lean_inc(v___f_4176_);
v___f_4177_ = lean_ctor_get(v___x_4174_, 2);
lean_inc(v___f_4177_);
lean_dec_ref(v___x_4174_);
v___x_4178_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__1___flat___redArg(v___f_4175_, v___f_4176_, v___f_4177_, v___x_4169_);
lean_dec(v___f_4177_);
lean_dec_ref(v___f_4175_);
lean_inc_ref(v_val_4158_);
lean_inc_ref(v___x_4178_);
lean_inc_ref(v_compFields_4157_);
lean_inc_ref(v___x_4170_);
v___f_4179_ = lean_alloc_closure((void*)(l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__0___boxed), 12, 6);
lean_closure_set(v___f_4179_, 0, v_a_4155_);
lean_closure_set(v___f_4179_, 1, v___x_4156_);
lean_closure_set(v___f_4179_, 2, v___x_4170_);
lean_closure_set(v___f_4179_, 3, v_compFields_4157_);
lean_closure_set(v___f_4179_, 4, v___x_4178_);
lean_closure_set(v___f_4179_, 5, v_val_4158_);
v_sz_4180_ = lean_array_size(v_compFields_4157_);
v___x_4181_ = ((size_t)0ULL);
v___x_4182_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__0(v___x_4170_, v___x_4178_, v_val_4158_, v_sz_4180_, v___x_4181_, v_compFields_4157_);
v___x_4183_ = 0;
v___x_4184_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__1(v___x_4182_, v___f_4179_, v___x_4183_, v___y_4159_, v___y_4160_, v___y_4161_, v___y_4162_);
return v___x_4184_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__1___boxed(lean_object* v_paramsIndices_4187_, lean_object* v_numParams_4188_, lean_object* v_a_4189_, lean_object* v___x_4190_, lean_object* v_compFields_4191_, lean_object* v_val_4192_, lean_object* v___y_4193_, lean_object* v___y_4194_, lean_object* v___y_4195_, lean_object* v___y_4196_, lean_object* v___y_4197_){
_start:
{
lean_object* v_res_4198_; 
v_res_4198_ = l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__1(v_paramsIndices_4187_, v_numParams_4188_, v_a_4189_, v___x_4190_, v_compFields_4191_, v_val_4192_, v___y_4193_, v___y_4194_, v___y_4195_, v___y_4196_);
lean_dec(v___y_4196_);
lean_dec_ref(v___y_4195_);
lean_dec(v___y_4194_);
lean_dec_ref(v___y_4193_);
return v_res_4198_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg___lam__0(lean_object* v_k_4199_, lean_object* v_b_4200_, lean_object* v___y_4201_, lean_object* v___y_4202_, lean_object* v___y_4203_, lean_object* v___y_4204_){
_start:
{
lean_object* v___x_4206_; 
lean_inc(v___y_4204_);
lean_inc_ref(v___y_4203_);
lean_inc(v___y_4202_);
lean_inc_ref(v___y_4201_);
v___x_4206_ = lean_apply_6(v_k_4199_, v_b_4200_, v___y_4201_, v___y_4202_, v___y_4203_, v___y_4204_, lean_box(0));
return v___x_4206_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg___lam__0___boxed(lean_object* v_k_4207_, lean_object* v_b_4208_, lean_object* v___y_4209_, lean_object* v___y_4210_, lean_object* v___y_4211_, lean_object* v___y_4212_, lean_object* v___y_4213_){
_start:
{
lean_object* v_res_4214_; 
v_res_4214_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg___lam__0(v_k_4207_, v_b_4208_, v___y_4209_, v___y_4210_, v___y_4211_, v___y_4212_);
lean_dec(v___y_4212_);
lean_dec_ref(v___y_4211_);
lean_dec(v___y_4210_);
lean_dec_ref(v___y_4209_);
return v_res_4214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg(lean_object* v_name_4215_, uint8_t v_bi_4216_, lean_object* v_type_4217_, lean_object* v_k_4218_, uint8_t v_kind_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_, lean_object* v___y_4223_){
_start:
{
lean_object* v___f_4225_; lean_object* v___x_4226_; 
v___f_4225_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_4225_, 0, v_k_4218_);
v___x_4226_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_4215_, v_bi_4216_, v_type_4217_, v___f_4225_, v_kind_4219_, v___y_4220_, v___y_4221_, v___y_4222_, v___y_4223_);
if (lean_obj_tag(v___x_4226_) == 0)
{
lean_object* v_a_4227_; lean_object* v___x_4229_; uint8_t v_isShared_4230_; uint8_t v_isSharedCheck_4234_; 
v_a_4227_ = lean_ctor_get(v___x_4226_, 0);
v_isSharedCheck_4234_ = !lean_is_exclusive(v___x_4226_);
if (v_isSharedCheck_4234_ == 0)
{
v___x_4229_ = v___x_4226_;
v_isShared_4230_ = v_isSharedCheck_4234_;
goto v_resetjp_4228_;
}
else
{
lean_inc(v_a_4227_);
lean_dec(v___x_4226_);
v___x_4229_ = lean_box(0);
v_isShared_4230_ = v_isSharedCheck_4234_;
goto v_resetjp_4228_;
}
v_resetjp_4228_:
{
lean_object* v___x_4232_; 
if (v_isShared_4230_ == 0)
{
v___x_4232_ = v___x_4229_;
goto v_reusejp_4231_;
}
else
{
lean_object* v_reuseFailAlloc_4233_; 
v_reuseFailAlloc_4233_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4233_, 0, v_a_4227_);
v___x_4232_ = v_reuseFailAlloc_4233_;
goto v_reusejp_4231_;
}
v_reusejp_4231_:
{
return v___x_4232_;
}
}
}
else
{
lean_object* v_a_4235_; lean_object* v___x_4237_; uint8_t v_isShared_4238_; uint8_t v_isSharedCheck_4242_; 
v_a_4235_ = lean_ctor_get(v___x_4226_, 0);
v_isSharedCheck_4242_ = !lean_is_exclusive(v___x_4226_);
if (v_isSharedCheck_4242_ == 0)
{
v___x_4237_ = v___x_4226_;
v_isShared_4238_ = v_isSharedCheck_4242_;
goto v_resetjp_4236_;
}
else
{
lean_inc(v_a_4235_);
lean_dec(v___x_4226_);
v___x_4237_ = lean_box(0);
v_isShared_4238_ = v_isSharedCheck_4242_;
goto v_resetjp_4236_;
}
v_resetjp_4236_:
{
lean_object* v___x_4240_; 
if (v_isShared_4238_ == 0)
{
v___x_4240_ = v___x_4237_;
goto v_reusejp_4239_;
}
else
{
lean_object* v_reuseFailAlloc_4241_; 
v_reuseFailAlloc_4241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4241_, 0, v_a_4235_);
v___x_4240_ = v_reuseFailAlloc_4241_;
goto v_reusejp_4239_;
}
v_reusejp_4239_:
{
return v___x_4240_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg___boxed(lean_object* v_name_4243_, lean_object* v_bi_4244_, lean_object* v_type_4245_, lean_object* v_k_4246_, lean_object* v_kind_4247_, lean_object* v___y_4248_, lean_object* v___y_4249_, lean_object* v___y_4250_, lean_object* v___y_4251_, lean_object* v___y_4252_){
_start:
{
uint8_t v_bi_boxed_4253_; uint8_t v_kind_boxed_4254_; lean_object* v_res_4255_; 
v_bi_boxed_4253_ = lean_unbox(v_bi_4244_);
v_kind_boxed_4254_ = lean_unbox(v_kind_4247_);
v_res_4255_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg(v_name_4243_, v_bi_boxed_4253_, v_type_4245_, v_k_4246_, v_kind_boxed_4254_, v___y_4248_, v___y_4249_, v___y_4250_, v___y_4251_);
lean_dec(v___y_4251_);
lean_dec_ref(v___y_4250_);
lean_dec(v___y_4249_);
lean_dec_ref(v___y_4248_);
return v_res_4255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___redArg(lean_object* v_name_4256_, lean_object* v_type_4257_, lean_object* v_k_4258_, lean_object* v___y_4259_, lean_object* v___y_4260_, lean_object* v___y_4261_, lean_object* v___y_4262_){
_start:
{
uint8_t v___x_4264_; uint8_t v___x_4265_; lean_object* v___x_4266_; 
v___x_4264_ = 0;
v___x_4265_ = 0;
v___x_4266_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg(v_name_4256_, v___x_4264_, v_type_4257_, v_k_4258_, v___x_4265_, v___y_4259_, v___y_4260_, v___y_4261_, v___y_4262_);
return v___x_4266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___redArg___boxed(lean_object* v_name_4267_, lean_object* v_type_4268_, lean_object* v_k_4269_, lean_object* v___y_4270_, lean_object* v___y_4271_, lean_object* v___y_4272_, lean_object* v___y_4273_, lean_object* v___y_4274_){
_start:
{
lean_object* v_res_4275_; 
v_res_4275_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___redArg(v_name_4267_, v_type_4268_, v_k_4269_, v___y_4270_, v___y_4271_, v___y_4272_, v___y_4273_);
lean_dec(v___y_4273_);
lean_dec_ref(v___y_4272_);
lean_dec(v___y_4271_);
lean_dec_ref(v___y_4270_);
return v_res_4275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__2(lean_object* v_numParams_4276_, lean_object* v_a_4277_, lean_object* v___x_4278_, lean_object* v_compFields_4279_, lean_object* v_name_4280_, lean_object* v_paramsIndices_4281_, lean_object* v_x_4282_, lean_object* v___y_4283_, lean_object* v___y_4284_, lean_object* v___y_4285_, lean_object* v___y_4286_){
_start:
{
lean_object* v___f_4288_; lean_object* v___x_4289_; lean_object* v___x_4290_; lean_object* v___x_4291_; lean_object* v___x_4292_; 
lean_inc(v___x_4278_);
lean_inc_ref(v_paramsIndices_4281_);
v___f_4288_ = lean_alloc_closure((void*)(l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__1___boxed), 11, 5);
lean_closure_set(v___f_4288_, 0, v_paramsIndices_4281_);
lean_closure_set(v___f_4288_, 1, v_numParams_4276_);
lean_closure_set(v___f_4288_, 2, v_a_4277_);
lean_closure_set(v___f_4288_, 3, v___x_4278_);
lean_closure_set(v___f_4288_, 4, v_compFields_4279_);
v___x_4289_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideComputedFields___closed__1));
v___x_4290_ = l_Lean_mkConst(v_name_4280_, v___x_4278_);
v___x_4291_ = l_Lean_mkAppN(v___x_4290_, v_paramsIndices_4281_);
lean_dec_ref(v_paramsIndices_4281_);
v___x_4292_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___redArg(v___x_4289_, v___x_4291_, v___f_4288_, v___y_4283_, v___y_4284_, v___y_4285_, v___y_4286_);
return v___x_4292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__2___boxed(lean_object* v_numParams_4293_, lean_object* v_a_4294_, lean_object* v___x_4295_, lean_object* v_compFields_4296_, lean_object* v_name_4297_, lean_object* v_paramsIndices_4298_, lean_object* v_x_4299_, lean_object* v___y_4300_, lean_object* v___y_4301_, lean_object* v___y_4302_, lean_object* v___y_4303_, lean_object* v___y_4304_){
_start:
{
lean_object* v_res_4305_; 
v_res_4305_ = l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__2(v_numParams_4293_, v_a_4294_, v___x_4295_, v_compFields_4296_, v_name_4297_, v_paramsIndices_4298_, v_x_4299_, v___y_4300_, v___y_4301_, v___y_4302_, v___y_4303_);
lean_dec(v___y_4303_);
lean_dec_ref(v___y_4302_);
lean_dec(v___y_4301_);
lean_dec_ref(v___y_4300_);
lean_dec_ref(v_x_4299_);
return v_res_4305_;
}
}
static lean_object* _init_l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__1(void){
_start:
{
lean_object* v___x_4307_; lean_object* v___x_4308_; 
v___x_4307_ = ((lean_object*)(l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__0));
v___x_4308_ = l_Lean_stringToMessageData(v___x_4307_);
return v___x_4308_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides(lean_object* v_declName_4309_, lean_object* v_compFields_4310_, lean_object* v_a_4311_, lean_object* v_a_4312_, lean_object* v_a_4313_, lean_object* v_a_4314_){
_start:
{
lean_object* v___x_4316_; 
v___x_4316_ = l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3(v_declName_4309_, v_a_4311_, v_a_4312_, v_a_4313_, v_a_4314_);
if (lean_obj_tag(v___x_4316_) == 0)
{
lean_object* v_a_4317_; lean_object* v_toConstantVal_4318_; lean_object* v_numParams_4319_; lean_object* v_ctors_4320_; lean_object* v___y_4322_; lean_object* v___y_4323_; lean_object* v___y_4324_; lean_object* v___y_4325_; lean_object* v___x_4334_; lean_object* v___x_4335_; uint8_t v___x_4336_; 
v_a_4317_ = lean_ctor_get(v___x_4316_, 0);
lean_inc(v_a_4317_);
lean_dec_ref_known(v___x_4316_, 1);
v_toConstantVal_4318_ = lean_ctor_get(v_a_4317_, 0);
v_numParams_4319_ = lean_ctor_get(v_a_4317_, 1);
lean_inc(v_numParams_4319_);
v_ctors_4320_ = lean_ctor_get(v_a_4317_, 4);
v___x_4334_ = l_List_lengthTR___redArg(v_ctors_4320_);
v___x_4335_ = lean_unsigned_to_nat(2u);
v___x_4336_ = lean_nat_dec_lt(v___x_4334_, v___x_4335_);
lean_dec(v___x_4334_);
if (v___x_4336_ == 0)
{
v___y_4322_ = v_a_4311_;
v___y_4323_ = v_a_4312_;
v___y_4324_ = v_a_4313_;
v___y_4325_ = v_a_4314_;
goto v___jp_4321_;
}
else
{
lean_object* v___x_4337_; lean_object* v___x_4338_; 
lean_dec(v_numParams_4319_);
lean_dec(v_a_4317_);
lean_dec_ref(v_compFields_4310_);
v___x_4337_ = lean_obj_once(&l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__1, &l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__1_once, _init_l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___closed__1);
v___x_4338_ = l_Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1___redArg(v___x_4337_, v_a_4311_, v_a_4312_, v_a_4313_, v_a_4314_);
return v___x_4338_;
}
v___jp_4321_:
{
lean_object* v_name_4326_; lean_object* v_levelParams_4327_; lean_object* v_type_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___f_4331_; uint8_t v___x_4332_; lean_object* v___x_4333_; 
v_name_4326_ = lean_ctor_get(v_toConstantVal_4318_, 0);
lean_inc(v_name_4326_);
v_levelParams_4327_ = lean_ctor_get(v_toConstantVal_4318_, 1);
v_type_4328_ = lean_ctor_get(v_toConstantVal_4318_, 2);
lean_inc_ref(v_type_4328_);
v___x_4329_ = lean_box(0);
lean_inc(v_levelParams_4327_);
v___x_4330_ = l_List_mapTR_loop___at___00Lean_Elab_ComputedFields_overrideCasesOn_spec__5(v_levelParams_4327_, v___x_4329_);
v___f_4331_ = lean_alloc_closure((void*)(l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___lam__2___boxed), 12, 5);
lean_closure_set(v___f_4331_, 0, v_numParams_4319_);
lean_closure_set(v___f_4331_, 1, v_a_4317_);
lean_closure_set(v___f_4331_, 2, v___x_4330_);
lean_closure_set(v___f_4331_, 3, v_compFields_4310_);
lean_closure_set(v___f_4331_, 4, v_name_4326_);
v___x_4332_ = 0;
v___x_4333_ = l_Lean_Meta_forallTelescope___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__3___redArg(v_type_4328_, v___f_4331_, v___x_4332_, v___y_4322_, v___y_4323_, v___y_4324_, v___y_4325_);
return v___x_4333_;
}
}
else
{
lean_object* v_a_4339_; lean_object* v___x_4341_; uint8_t v_isShared_4342_; uint8_t v_isSharedCheck_4346_; 
lean_dec_ref(v_compFields_4310_);
v_a_4339_ = lean_ctor_get(v___x_4316_, 0);
v_isSharedCheck_4346_ = !lean_is_exclusive(v___x_4316_);
if (v_isSharedCheck_4346_ == 0)
{
v___x_4341_ = v___x_4316_;
v_isShared_4342_ = v_isSharedCheck_4346_;
goto v_resetjp_4340_;
}
else
{
lean_inc(v_a_4339_);
lean_dec(v___x_4316_);
v___x_4341_ = lean_box(0);
v_isShared_4342_ = v_isSharedCheck_4346_;
goto v_resetjp_4340_;
}
v_resetjp_4340_:
{
lean_object* v___x_4344_; 
if (v_isShared_4342_ == 0)
{
v___x_4344_ = v___x_4341_;
goto v_reusejp_4343_;
}
else
{
lean_object* v_reuseFailAlloc_4345_; 
v_reuseFailAlloc_4345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4345_, 0, v_a_4339_);
v___x_4344_ = v_reuseFailAlloc_4345_;
goto v_reusejp_4343_;
}
v_reusejp_4343_:
{
return v___x_4344_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_mkComputedFieldOverrides___boxed(lean_object* v_declName_4347_, lean_object* v_compFields_4348_, lean_object* v_a_4349_, lean_object* v_a_4350_, lean_object* v_a_4351_, lean_object* v_a_4352_, lean_object* v_a_4353_){
_start:
{
lean_object* v_res_4354_; 
v_res_4354_ = l_Lean_Elab_ComputedFields_mkComputedFieldOverrides(v_declName_4347_, v_compFields_4348_, v_a_4349_, v_a_4350_, v_a_4351_, v_a_4352_);
lean_dec(v_a_4352_);
lean_dec_ref(v_a_4351_);
lean_dec(v_a_4350_);
lean_dec_ref(v_a_4349_);
return v_res_4354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4(lean_object* v_00_u03b1_4355_, lean_object* v_name_4356_, uint8_t v_bi_4357_, lean_object* v_type_4358_, lean_object* v_k_4359_, uint8_t v_kind_4360_, lean_object* v___y_4361_, lean_object* v___y_4362_, lean_object* v___y_4363_, lean_object* v___y_4364_){
_start:
{
lean_object* v___x_4366_; 
v___x_4366_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___redArg(v_name_4356_, v_bi_4357_, v_type_4358_, v_k_4359_, v_kind_4360_, v___y_4361_, v___y_4362_, v___y_4363_, v___y_4364_);
return v___x_4366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4___boxed(lean_object* v_00_u03b1_4367_, lean_object* v_name_4368_, lean_object* v_bi_4369_, lean_object* v_type_4370_, lean_object* v_k_4371_, lean_object* v_kind_4372_, lean_object* v___y_4373_, lean_object* v___y_4374_, lean_object* v___y_4375_, lean_object* v___y_4376_, lean_object* v___y_4377_){
_start:
{
uint8_t v_bi_boxed_4378_; uint8_t v_kind_boxed_4379_; lean_object* v_res_4380_; 
v_bi_boxed_4378_ = lean_unbox(v_bi_4369_);
v_kind_boxed_4379_ = lean_unbox(v_kind_4372_);
v_res_4380_ = l_Lean_Meta_withLocalDecl___at___00Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2_spec__4(v_00_u03b1_4367_, v_name_4368_, v_bi_boxed_4378_, v_type_4370_, v_k_4371_, v_kind_boxed_4379_, v___y_4373_, v___y_4374_, v___y_4375_, v___y_4376_);
lean_dec(v___y_4376_);
lean_dec_ref(v___y_4375_);
lean_dec(v___y_4374_);
lean_dec_ref(v___y_4373_);
return v_res_4380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2(lean_object* v_00_u03b1_4381_, lean_object* v_name_4382_, lean_object* v_type_4383_, lean_object* v_k_4384_, lean_object* v___y_4385_, lean_object* v___y_4386_, lean_object* v___y_4387_, lean_object* v___y_4388_){
_start:
{
lean_object* v___x_4390_; 
v___x_4390_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___redArg(v_name_4382_, v_type_4383_, v_k_4384_, v___y_4385_, v___y_4386_, v___y_4387_, v___y_4388_);
return v___x_4390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2___boxed(lean_object* v_00_u03b1_4391_, lean_object* v_name_4392_, lean_object* v_type_4393_, lean_object* v_k_4394_, lean_object* v___y_4395_, lean_object* v___y_4396_, lean_object* v___y_4397_, lean_object* v___y_4398_, lean_object* v___y_4399_){
_start:
{
lean_object* v_res_4400_; 
v_res_4400_ = l_Lean_Meta_withLocalDeclD___at___00Lean_Elab_ComputedFields_mkComputedFieldOverrides_spec__2(v_00_u03b1_4391_, v_name_4392_, v_type_4393_, v_k_4394_, v___y_4395_, v___y_4396_, v___y_4397_, v___y_4398_);
lean_dec(v___y_4398_);
lean_dec_ref(v___y_4397_);
lean_dec(v___y_4396_);
lean_dec_ref(v___y_4395_);
return v_res_4400_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___redArg(lean_object* v_as_4401_, size_t v_sz_4402_, size_t v_i_4403_, lean_object* v_b_4404_, lean_object* v___y_4405_){
_start:
{
uint8_t v___x_4407_; 
v___x_4407_ = lean_usize_dec_lt(v_i_4403_, v_sz_4402_);
if (v___x_4407_ == 0)
{
lean_object* v___x_4408_; 
v___x_4408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4408_, 0, v_b_4404_);
return v___x_4408_;
}
else
{
lean_object* v_a_4410_; lean_object* v_a_4414_; lean_object* v___x_4415_; lean_object* v_env_4416_; uint8_t v___x_4417_; 
v_a_4414_ = lean_array_uget_borrowed(v_as_4401_, v_i_4403_);
v___x_4415_ = lean_st_ref_get(v___y_4405_);
v_env_4416_ = lean_ctor_get(v___x_4415_, 0);
lean_inc_ref(v_env_4416_);
lean_dec(v___x_4415_);
lean_inc(v_a_4414_);
v___x_4417_ = l_Lean_isExtern(v_env_4416_, v_a_4414_);
if (v___x_4417_ == 0)
{
lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; 
v___x_4418_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1));
lean_inc(v_a_4414_);
v___x_4419_ = l_Lean_Name_append(v_a_4414_, v___x_4418_);
v___x_4420_ = lean_array_push(v_b_4404_, v___x_4419_);
v_a_4410_ = v___x_4420_;
goto v___jp_4409_;
}
else
{
v_a_4410_ = v_b_4404_;
goto v___jp_4409_;
}
v___jp_4409_:
{
size_t v___x_4411_; size_t v___x_4412_; 
v___x_4411_ = ((size_t)1ULL);
v___x_4412_ = lean_usize_add(v_i_4403_, v___x_4411_);
v_i_4403_ = v___x_4412_;
v_b_4404_ = v_a_4410_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___redArg___boxed(lean_object* v_as_4421_, lean_object* v_sz_4422_, lean_object* v_i_4423_, lean_object* v_b_4424_, lean_object* v___y_4425_, lean_object* v___y_4426_){
_start:
{
size_t v_sz_boxed_4427_; size_t v_i_boxed_4428_; lean_object* v_res_4429_; 
v_sz_boxed_4427_ = lean_unbox_usize(v_sz_4422_);
lean_dec(v_sz_4422_);
v_i_boxed_4428_ = lean_unbox_usize(v_i_4423_);
lean_dec(v_i_4423_);
v_res_4429_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___redArg(v_as_4421_, v_sz_boxed_4427_, v_i_boxed_4428_, v_b_4424_, v___y_4425_);
lean_dec(v___y_4425_);
lean_dec_ref(v_as_4421_);
return v_res_4429_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___redArg(lean_object* v_as_x27_4430_, lean_object* v_b_4431_){
_start:
{
if (lean_obj_tag(v_as_x27_4430_) == 0)
{
lean_object* v___x_4433_; 
v___x_4433_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4433_, 0, v_b_4431_);
return v___x_4433_;
}
else
{
lean_object* v_head_4434_; lean_object* v_tail_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___x_4438_; 
v_head_4434_ = lean_ctor_get(v_as_x27_4430_, 0);
v_tail_4435_ = lean_ctor_get(v_as_x27_4430_, 1);
v___x_4436_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1));
lean_inc(v_head_4434_);
v___x_4437_ = l_Lean_Name_append(v_head_4434_, v___x_4436_);
v___x_4438_ = lean_array_push(v_b_4431_, v___x_4437_);
v_as_x27_4430_ = v_tail_4435_;
v_b_4431_ = v___x_4438_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___redArg___boxed(lean_object* v_as_x27_4440_, lean_object* v_b_4441_, lean_object* v___y_4442_){
_start:
{
lean_object* v_res_4443_; 
v_res_4443_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___redArg(v_as_x27_4440_, v_b_4441_);
lean_dec(v_as_x27_4440_);
return v_res_4443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__6(lean_object* v_as_4444_, size_t v_sz_4445_, size_t v_i_4446_, lean_object* v_b_4447_, lean_object* v___y_4448_, lean_object* v___y_4449_, lean_object* v___y_4450_, lean_object* v___y_4451_){
_start:
{
uint8_t v___x_4453_; 
v___x_4453_ = lean_usize_dec_lt(v_i_4446_, v_sz_4445_);
if (v___x_4453_ == 0)
{
lean_object* v___x_4454_; 
v___x_4454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4454_, 0, v_b_4447_);
return v___x_4454_;
}
else
{
lean_object* v_a_4455_; lean_object* v_fst_4456_; lean_object* v_snd_4457_; lean_object* v___x_4458_; 
v_a_4455_ = lean_array_uget_borrowed(v_as_4444_, v_i_4446_);
v_fst_4456_ = lean_ctor_get(v_a_4455_, 0);
v_snd_4457_ = lean_ctor_get(v_a_4455_, 1);
lean_inc(v_fst_4456_);
v___x_4458_ = l_Lean_getConstInfoInduct___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__3(v_fst_4456_, v___y_4448_, v___y_4449_, v___y_4450_, v___y_4451_);
if (lean_obj_tag(v___x_4458_) == 0)
{
lean_object* v_a_4459_; lean_object* v_ctors_4460_; lean_object* v___x_4461_; 
v_a_4459_ = lean_ctor_get(v___x_4458_, 0);
lean_inc(v_a_4459_);
lean_dec_ref_known(v___x_4458_, 1);
v_ctors_4460_ = lean_ctor_get(v_a_4459_, 4);
lean_inc(v_ctors_4460_);
lean_dec(v_a_4459_);
v___x_4461_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___redArg(v_ctors_4460_, v_b_4447_);
lean_dec(v_ctors_4460_);
if (lean_obj_tag(v___x_4461_) == 0)
{
lean_object* v_a_4462_; size_t v_sz_4463_; size_t v___x_4464_; lean_object* v___x_4465_; 
v_a_4462_ = lean_ctor_get(v___x_4461_, 0);
lean_inc(v_a_4462_);
lean_dec_ref_known(v___x_4461_, 1);
v_sz_4463_ = lean_array_size(v_snd_4457_);
v___x_4464_ = ((size_t)0ULL);
v___x_4465_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___redArg(v_snd_4457_, v_sz_4463_, v___x_4464_, v_a_4462_, v___y_4451_);
if (lean_obj_tag(v___x_4465_) == 0)
{
lean_object* v_a_4466_; size_t v___x_4467_; size_t v___x_4468_; 
v_a_4466_ = lean_ctor_get(v___x_4465_, 0);
lean_inc(v_a_4466_);
lean_dec_ref_known(v___x_4465_, 1);
v___x_4467_ = ((size_t)1ULL);
v___x_4468_ = lean_usize_add(v_i_4446_, v___x_4467_);
v_i_4446_ = v___x_4468_;
v_b_4447_ = v_a_4466_;
goto _start;
}
else
{
return v___x_4465_;
}
}
else
{
return v___x_4461_;
}
}
else
{
lean_object* v_a_4470_; lean_object* v___x_4472_; uint8_t v_isShared_4473_; uint8_t v_isSharedCheck_4477_; 
lean_dec_ref(v_b_4447_);
v_a_4470_ = lean_ctor_get(v___x_4458_, 0);
v_isSharedCheck_4477_ = !lean_is_exclusive(v___x_4458_);
if (v_isSharedCheck_4477_ == 0)
{
v___x_4472_ = v___x_4458_;
v_isShared_4473_ = v_isSharedCheck_4477_;
goto v_resetjp_4471_;
}
else
{
lean_inc(v_a_4470_);
lean_dec(v___x_4458_);
v___x_4472_ = lean_box(0);
v_isShared_4473_ = v_isSharedCheck_4477_;
goto v_resetjp_4471_;
}
v_resetjp_4471_:
{
lean_object* v___x_4475_; 
if (v_isShared_4473_ == 0)
{
v___x_4475_ = v___x_4472_;
goto v_reusejp_4474_;
}
else
{
lean_object* v_reuseFailAlloc_4476_; 
v_reuseFailAlloc_4476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4476_, 0, v_a_4470_);
v___x_4475_ = v_reuseFailAlloc_4476_;
goto v_reusejp_4474_;
}
v_reusejp_4474_:
{
return v___x_4475_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__6___boxed(lean_object* v_as_4478_, lean_object* v_sz_4479_, lean_object* v_i_4480_, lean_object* v_b_4481_, lean_object* v___y_4482_, lean_object* v___y_4483_, lean_object* v___y_4484_, lean_object* v___y_4485_, lean_object* v___y_4486_){
_start:
{
size_t v_sz_boxed_4487_; size_t v_i_boxed_4488_; lean_object* v_res_4489_; 
v_sz_boxed_4487_ = lean_unbox_usize(v_sz_4479_);
lean_dec(v_sz_4479_);
v_i_boxed_4488_ = lean_unbox_usize(v_i_4480_);
lean_dec(v_i_4480_);
v_res_4489_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__6(v_as_4478_, v_sz_boxed_4487_, v_i_boxed_4488_, v_b_4481_, v___y_4482_, v___y_4483_, v___y_4484_, v___y_4485_);
lean_dec(v___y_4485_);
lean_dec_ref(v___y_4484_);
lean_dec(v___y_4483_);
lean_dec_ref(v___y_4482_);
lean_dec_ref(v_as_4478_);
return v_res_4489_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0(uint8_t v_suppressElabErrors_4497_, lean_object* v_x_4498_){
_start:
{
if (lean_obj_tag(v_x_4498_) == 1)
{
lean_object* v_pre_4499_; 
v_pre_4499_ = lean_ctor_get(v_x_4498_, 0);
switch(lean_obj_tag(v_pre_4499_))
{
case 1:
{
lean_object* v_pre_4500_; 
v_pre_4500_ = lean_ctor_get(v_pre_4499_, 0);
switch(lean_obj_tag(v_pre_4500_))
{
case 0:
{
lean_object* v_str_4501_; lean_object* v_str_4502_; lean_object* v___x_4503_; uint8_t v___x_4504_; 
v_str_4501_ = lean_ctor_get(v_x_4498_, 1);
v_str_4502_ = lean_ctor_get(v_pre_4499_, 1);
v___x_4503_ = ((lean_object*)(l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn___closed__5_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_));
v___x_4504_ = lean_string_dec_eq(v_str_4502_, v___x_4503_);
if (v___x_4504_ == 0)
{
lean_object* v___x_4505_; uint8_t v___x_4506_; 
v___x_4505_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__0));
v___x_4506_ = lean_string_dec_eq(v_str_4502_, v___x_4505_);
if (v___x_4506_ == 0)
{
return v___x_4506_;
}
else
{
lean_object* v___x_4507_; uint8_t v___x_4508_; 
v___x_4507_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__1));
v___x_4508_ = lean_string_dec_eq(v_str_4501_, v___x_4507_);
if (v___x_4508_ == 0)
{
return v___x_4508_;
}
else
{
return v_suppressElabErrors_4497_;
}
}
}
else
{
lean_object* v___x_4509_; uint8_t v___x_4510_; 
v___x_4509_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__2));
v___x_4510_ = lean_string_dec_eq(v_str_4501_, v___x_4509_);
if (v___x_4510_ == 0)
{
return v___x_4510_;
}
else
{
return v_suppressElabErrors_4497_;
}
}
}
case 1:
{
lean_object* v_pre_4511_; 
v_pre_4511_ = lean_ctor_get(v_pre_4500_, 0);
if (lean_obj_tag(v_pre_4511_) == 0)
{
lean_object* v_str_4512_; lean_object* v_str_4513_; lean_object* v_str_4514_; lean_object* v___x_4515_; uint8_t v___x_4516_; 
v_str_4512_ = lean_ctor_get(v_x_4498_, 1);
v_str_4513_ = lean_ctor_get(v_pre_4499_, 1);
v_str_4514_ = lean_ctor_get(v_pre_4500_, 1);
v___x_4515_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__3));
v___x_4516_ = lean_string_dec_eq(v_str_4514_, v___x_4515_);
if (v___x_4516_ == 0)
{
return v___x_4516_;
}
else
{
lean_object* v___x_4517_; uint8_t v___x_4518_; 
v___x_4517_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__4));
v___x_4518_ = lean_string_dec_eq(v_str_4513_, v___x_4517_);
if (v___x_4518_ == 0)
{
return v___x_4518_;
}
else
{
lean_object* v___x_4519_; uint8_t v___x_4520_; 
v___x_4519_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__5));
v___x_4520_ = lean_string_dec_eq(v_str_4512_, v___x_4519_);
if (v___x_4520_ == 0)
{
return v___x_4520_;
}
else
{
return v_suppressElabErrors_4497_;
}
}
}
}
else
{
uint8_t v___x_4521_; 
v___x_4521_ = 0;
return v___x_4521_;
}
}
default: 
{
uint8_t v___x_4522_; 
v___x_4522_ = 0;
return v___x_4522_;
}
}
}
case 0:
{
lean_object* v_str_4523_; lean_object* v___x_4524_; uint8_t v___x_4525_; 
v_str_4523_ = lean_ctor_get(v_x_4498_, 1);
v___x_4524_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___closed__6));
v___x_4525_ = lean_string_dec_eq(v_str_4523_, v___x_4524_);
if (v___x_4525_ == 0)
{
return v___x_4525_;
}
else
{
return v_suppressElabErrors_4497_;
}
}
default: 
{
uint8_t v___x_4526_; 
v___x_4526_ = 0;
return v___x_4526_;
}
}
}
else
{
uint8_t v___x_4527_; 
v___x_4527_ = 0;
return v___x_4527_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___boxed(lean_object* v_suppressElabErrors_4528_, lean_object* v_x_4529_){
_start:
{
uint8_t v_suppressElabErrors_boxed_4530_; uint8_t v_res_4531_; lean_object* v_r_4532_; 
v_suppressElabErrors_boxed_4530_ = lean_unbox(v_suppressElabErrors_4528_);
v_res_4531_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0(v_suppressElabErrors_boxed_4530_, v_x_4529_);
lean_dec(v_x_4529_);
v_r_4532_ = lean_box(v_res_4531_);
return v_r_4532_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3_spec__8(lean_object* v_opts_4533_, lean_object* v_opt_4534_){
_start:
{
lean_object* v_name_4535_; lean_object* v_defValue_4536_; lean_object* v_map_4537_; lean_object* v___x_4538_; 
v_name_4535_ = lean_ctor_get(v_opt_4534_, 0);
v_defValue_4536_ = lean_ctor_get(v_opt_4534_, 1);
v_map_4537_ = lean_ctor_get(v_opts_4533_, 0);
v___x_4538_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_4537_, v_name_4535_);
if (lean_obj_tag(v___x_4538_) == 0)
{
uint8_t v___x_4539_; 
v___x_4539_ = lean_unbox(v_defValue_4536_);
return v___x_4539_;
}
else
{
lean_object* v_val_4540_; 
v_val_4540_ = lean_ctor_get(v___x_4538_, 0);
lean_inc(v_val_4540_);
lean_dec_ref_known(v___x_4538_, 1);
if (lean_obj_tag(v_val_4540_) == 1)
{
uint8_t v_v_4541_; 
v_v_4541_ = lean_ctor_get_uint8(v_val_4540_, 0);
lean_dec_ref_known(v_val_4540_, 0);
return v_v_4541_;
}
else
{
uint8_t v___x_4542_; 
lean_dec(v_val_4540_);
v___x_4542_ = lean_unbox(v_defValue_4536_);
return v___x_4542_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3_spec__8___boxed(lean_object* v_opts_4543_, lean_object* v_opt_4544_){
_start:
{
uint8_t v_res_4545_; lean_object* v_r_4546_; 
v_res_4545_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3_spec__8(v_opts_4543_, v_opt_4544_);
lean_dec_ref(v_opt_4544_);
lean_dec_ref(v_opts_4543_);
v_r_4546_ = lean_box(v_res_4545_);
return v_r_4546_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3(lean_object* v_ref_4548_, lean_object* v_msgData_4549_, uint8_t v_severity_4550_, uint8_t v_isSilent_4551_, lean_object* v___y_4552_, lean_object* v___y_4553_, lean_object* v___y_4554_, lean_object* v___y_4555_){
_start:
{
uint8_t v___y_4558_; uint8_t v___y_4559_; lean_object* v___y_4560_; lean_object* v___y_4561_; lean_object* v___y_4562_; lean_object* v___y_4563_; lean_object* v___y_4564_; lean_object* v_toCold_4565_; lean_object* v___y_4566_; lean_object* v___y_4595_; lean_object* v___y_4596_; uint8_t v___y_4597_; uint8_t v___y_4598_; lean_object* v___y_4599_; uint8_t v___y_4600_; lean_object* v___y_4601_; lean_object* v___y_4602_; lean_object* v___y_4622_; uint8_t v___y_4623_; lean_object* v___y_4624_; uint8_t v___y_4625_; uint8_t v___y_4626_; lean_object* v___y_4627_; lean_object* v___y_4628_; uint8_t v___y_4632_; uint8_t v___y_4633_; uint8_t v___x_4643_; uint8_t v___y_4645_; uint8_t v___x_4651_; 
v___x_4643_ = 2;
v___x_4651_ = l_Lean_instBEqMessageSeverity_beq(v_severity_4550_, v___x_4643_);
if (v___x_4651_ == 0)
{
v___y_4645_ = v___x_4651_;
goto v___jp_4644_;
}
else
{
uint8_t v___x_4652_; 
lean_inc_ref(v_msgData_4549_);
v___x_4652_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_4549_);
if (v___x_4652_ == 0)
{
v___y_4645_ = v___x_4652_;
goto v___jp_4644_;
}
else
{
lean_object* v___x_4653_; lean_object* v___x_4654_; 
lean_dec_ref(v_msgData_4549_);
v___x_4653_ = lean_box(0);
v___x_4654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4654_, 0, v___x_4653_);
return v___x_4654_;
}
}
v___jp_4557_:
{
lean_object* v_currNamespace_4567_; lean_object* v_openDecls_4568_; lean_object* v___x_4569_; lean_object* v___x_4570_; lean_object* v___x_4571_; lean_object* v___x_4572_; lean_object* v_env_4573_; lean_object* v_nextMacroScope_4574_; lean_object* v_ngen_4575_; lean_object* v_auxDeclNGen_4576_; lean_object* v_traceState_4577_; lean_object* v_cache_4578_; lean_object* v_recordedDeps_4579_; lean_object* v_messages_4580_; lean_object* v_infoState_4581_; lean_object* v_snapshotTasks_4582_; lean_object* v___x_4584_; uint8_t v_isShared_4585_; uint8_t v_isSharedCheck_4593_; 
v_currNamespace_4567_ = lean_ctor_get(v_toCold_4565_, 4);
v_openDecls_4568_ = lean_ctor_get(v_toCold_4565_, 5);
lean_inc(v_openDecls_4568_);
lean_inc(v_currNamespace_4567_);
v___x_4569_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4569_, 0, v_currNamespace_4567_);
lean_ctor_set(v___x_4569_, 1, v_openDecls_4568_);
v___x_4570_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_4570_, 0, v___x_4569_);
lean_ctor_set(v___x_4570_, 1, v___y_4561_);
lean_inc_ref(v___y_4563_);
lean_inc_ref(v___y_4564_);
v___x_4571_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_4571_, 0, v___y_4564_);
lean_ctor_set(v___x_4571_, 1, v___y_4560_);
lean_ctor_set(v___x_4571_, 2, v___y_4562_);
lean_ctor_set(v___x_4571_, 3, v___y_4563_);
lean_ctor_set(v___x_4571_, 4, v___x_4570_);
lean_ctor_set_uint8(v___x_4571_, sizeof(void*)*5, v___y_4559_);
lean_ctor_set_uint8(v___x_4571_, sizeof(void*)*5 + 1, v___y_4558_);
lean_ctor_set_uint8(v___x_4571_, sizeof(void*)*5 + 2, v_isSilent_4551_);
v___x_4572_ = lean_st_ref_take(v___y_4566_);
v_env_4573_ = lean_ctor_get(v___x_4572_, 0);
v_nextMacroScope_4574_ = lean_ctor_get(v___x_4572_, 1);
v_ngen_4575_ = lean_ctor_get(v___x_4572_, 2);
v_auxDeclNGen_4576_ = lean_ctor_get(v___x_4572_, 3);
v_traceState_4577_ = lean_ctor_get(v___x_4572_, 4);
v_cache_4578_ = lean_ctor_get(v___x_4572_, 5);
v_recordedDeps_4579_ = lean_ctor_get(v___x_4572_, 6);
v_messages_4580_ = lean_ctor_get(v___x_4572_, 7);
v_infoState_4581_ = lean_ctor_get(v___x_4572_, 8);
v_snapshotTasks_4582_ = lean_ctor_get(v___x_4572_, 9);
v_isSharedCheck_4593_ = !lean_is_exclusive(v___x_4572_);
if (v_isSharedCheck_4593_ == 0)
{
v___x_4584_ = v___x_4572_;
v_isShared_4585_ = v_isSharedCheck_4593_;
goto v_resetjp_4583_;
}
else
{
lean_inc(v_snapshotTasks_4582_);
lean_inc(v_infoState_4581_);
lean_inc(v_messages_4580_);
lean_inc(v_recordedDeps_4579_);
lean_inc(v_cache_4578_);
lean_inc(v_traceState_4577_);
lean_inc(v_auxDeclNGen_4576_);
lean_inc(v_ngen_4575_);
lean_inc(v_nextMacroScope_4574_);
lean_inc(v_env_4573_);
lean_dec(v___x_4572_);
v___x_4584_ = lean_box(0);
v_isShared_4585_ = v_isSharedCheck_4593_;
goto v_resetjp_4583_;
}
v_resetjp_4583_:
{
lean_object* v___x_4586_; lean_object* v___x_4587_; lean_object* v___x_4589_; 
v___x_4586_ = lean_box(0);
v___x_4587_ = l_Lean_MessageLog_add(v___x_4571_, v_messages_4580_);
if (v_isShared_4585_ == 0)
{
lean_ctor_set(v___x_4584_, 7, v___x_4587_);
v___x_4589_ = v___x_4584_;
goto v_reusejp_4588_;
}
else
{
lean_object* v_reuseFailAlloc_4592_; 
v_reuseFailAlloc_4592_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4592_, 0, v_env_4573_);
lean_ctor_set(v_reuseFailAlloc_4592_, 1, v_nextMacroScope_4574_);
lean_ctor_set(v_reuseFailAlloc_4592_, 2, v_ngen_4575_);
lean_ctor_set(v_reuseFailAlloc_4592_, 3, v_auxDeclNGen_4576_);
lean_ctor_set(v_reuseFailAlloc_4592_, 4, v_traceState_4577_);
lean_ctor_set(v_reuseFailAlloc_4592_, 5, v_cache_4578_);
lean_ctor_set(v_reuseFailAlloc_4592_, 6, v_recordedDeps_4579_);
lean_ctor_set(v_reuseFailAlloc_4592_, 7, v___x_4587_);
lean_ctor_set(v_reuseFailAlloc_4592_, 8, v_infoState_4581_);
lean_ctor_set(v_reuseFailAlloc_4592_, 9, v_snapshotTasks_4582_);
v___x_4589_ = v_reuseFailAlloc_4592_;
goto v_reusejp_4588_;
}
v_reusejp_4588_:
{
lean_object* v___x_4590_; lean_object* v___x_4591_; 
v___x_4590_ = lean_st_ref_put(v___y_4566_, v___x_4589_);
v___x_4591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4591_, 0, v___x_4586_);
return v___x_4591_;
}
}
}
v___jp_4594_:
{
lean_object* v_fileName_4603_; lean_object* v_fileMap_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v_a_4607_; lean_object* v___x_4609_; uint8_t v_isShared_4610_; uint8_t v_isSharedCheck_4620_; 
v_fileName_4603_ = lean_ctor_get(v___y_4599_, 0);
v_fileMap_4604_ = lean_ctor_get(v___y_4599_, 1);
v___x_4605_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_4549_);
v___x_4606_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_ComputedFields_getComputedFieldValue_spec__1_spec__2(v___x_4605_, v___y_4552_, v___y_4553_, v___y_4554_, v___y_4555_);
v_a_4607_ = lean_ctor_get(v___x_4606_, 0);
v_isSharedCheck_4620_ = !lean_is_exclusive(v___x_4606_);
if (v_isSharedCheck_4620_ == 0)
{
v___x_4609_ = v___x_4606_;
v_isShared_4610_ = v_isSharedCheck_4620_;
goto v_resetjp_4608_;
}
else
{
lean_inc(v_a_4607_);
lean_dec(v___x_4606_);
v___x_4609_ = lean_box(0);
v_isShared_4610_ = v_isSharedCheck_4620_;
goto v_resetjp_4608_;
}
v_resetjp_4608_:
{
lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; 
lean_inc_ref_n(v_fileMap_4604_, 2);
v___x_4611_ = l_Lean_FileMap_toPosition(v_fileMap_4604_, v___y_4601_);
lean_dec(v___y_4601_);
v___x_4612_ = l_Lean_FileMap_toPosition(v_fileMap_4604_, v___y_4602_);
lean_dec(v___y_4602_);
v___x_4613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4613_, 0, v___x_4612_);
v___x_4614_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___closed__0));
if (v___y_4600_ == 0)
{
lean_del_object(v___x_4609_);
lean_dec_ref(v___y_4596_);
v___y_4558_ = v___y_4597_;
v___y_4559_ = v___y_4598_;
v___y_4560_ = v___x_4611_;
v___y_4561_ = v_a_4607_;
v___y_4562_ = v___x_4613_;
v___y_4563_ = v___x_4614_;
v___y_4564_ = v_fileName_4603_;
v_toCold_4565_ = v___y_4595_;
v___y_4566_ = v___y_4555_;
goto v___jp_4557_;
}
else
{
uint8_t v___x_4615_; 
lean_inc(v_a_4607_);
v___x_4615_ = l_Lean_MessageData_hasTag(v___y_4596_, v_a_4607_);
if (v___x_4615_ == 0)
{
lean_object* v___x_4616_; lean_object* v___x_4618_; 
lean_dec_ref_known(v___x_4613_, 1);
lean_dec_ref(v___x_4611_);
lean_dec(v_a_4607_);
v___x_4616_ = lean_box(0);
if (v_isShared_4610_ == 0)
{
lean_ctor_set(v___x_4609_, 0, v___x_4616_);
v___x_4618_ = v___x_4609_;
goto v_reusejp_4617_;
}
else
{
lean_object* v_reuseFailAlloc_4619_; 
v_reuseFailAlloc_4619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4619_, 0, v___x_4616_);
v___x_4618_ = v_reuseFailAlloc_4619_;
goto v_reusejp_4617_;
}
v_reusejp_4617_:
{
return v___x_4618_;
}
}
else
{
lean_del_object(v___x_4609_);
v___y_4558_ = v___y_4597_;
v___y_4559_ = v___y_4598_;
v___y_4560_ = v___x_4611_;
v___y_4561_ = v_a_4607_;
v___y_4562_ = v___x_4613_;
v___y_4563_ = v___x_4614_;
v___y_4564_ = v_fileName_4603_;
v_toCold_4565_ = v___y_4595_;
v___y_4566_ = v___y_4555_;
goto v___jp_4557_;
}
}
}
}
v___jp_4621_:
{
lean_object* v___x_4629_; 
v___x_4629_ = l_Lean_Syntax_getTailPos_x3f(v___y_4627_, v___y_4626_);
lean_dec(v___y_4627_);
if (lean_obj_tag(v___x_4629_) == 0)
{
lean_inc(v___y_4628_);
v___y_4595_ = v___y_4622_;
v___y_4596_ = v___y_4624_;
v___y_4597_ = v___y_4625_;
v___y_4598_ = v___y_4626_;
v___y_4599_ = v___y_4622_;
v___y_4600_ = v___y_4623_;
v___y_4601_ = v___y_4628_;
v___y_4602_ = v___y_4628_;
goto v___jp_4594_;
}
else
{
lean_object* v_val_4630_; 
v_val_4630_ = lean_ctor_get(v___x_4629_, 0);
lean_inc(v_val_4630_);
lean_dec_ref_known(v___x_4629_, 1);
v___y_4595_ = v___y_4622_;
v___y_4596_ = v___y_4624_;
v___y_4597_ = v___y_4625_;
v___y_4598_ = v___y_4626_;
v___y_4599_ = v___y_4622_;
v___y_4600_ = v___y_4623_;
v___y_4601_ = v___y_4628_;
v___y_4602_ = v_val_4630_;
goto v___jp_4594_;
}
}
v___jp_4631_:
{
lean_object* v_toCold_4634_; lean_object* v_ref_4635_; uint8_t v_suppressElabErrors_4636_; lean_object* v___x_4637_; lean_object* v___f_4638_; lean_object* v_ref_4639_; lean_object* v___x_4640_; 
v_toCold_4634_ = lean_ctor_get(v___y_4554_, 0);
v_ref_4635_ = lean_ctor_get(v___y_4554_, 2);
v_suppressElabErrors_4636_ = lean_ctor_get_uint8(v___y_4554_, sizeof(void*)*3 + 2);
v___x_4637_ = lean_box(v_suppressElabErrors_4636_);
v___f_4638_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4638_, 0, v___x_4637_);
v_ref_4639_ = l_Lean_replaceRef(v_ref_4548_, v_ref_4635_);
v___x_4640_ = l_Lean_Syntax_getPos_x3f(v_ref_4639_, v___y_4632_);
if (lean_obj_tag(v___x_4640_) == 0)
{
lean_object* v___x_4641_; 
v___x_4641_ = lean_unsigned_to_nat(0u);
v___y_4622_ = v_toCold_4634_;
v___y_4623_ = v_suppressElabErrors_4636_;
v___y_4624_ = v___f_4638_;
v___y_4625_ = v___y_4633_;
v___y_4626_ = v___y_4632_;
v___y_4627_ = v_ref_4639_;
v___y_4628_ = v___x_4641_;
goto v___jp_4621_;
}
else
{
lean_object* v_val_4642_; 
v_val_4642_ = lean_ctor_get(v___x_4640_, 0);
lean_inc(v_val_4642_);
lean_dec_ref_known(v___x_4640_, 1);
v___y_4622_ = v_toCold_4634_;
v___y_4623_ = v_suppressElabErrors_4636_;
v___y_4624_ = v___f_4638_;
v___y_4625_ = v___y_4633_;
v___y_4626_ = v___y_4632_;
v___y_4627_ = v_ref_4639_;
v___y_4628_ = v_val_4642_;
goto v___jp_4621_;
}
}
v___jp_4644_:
{
uint8_t v___x_4646_; uint8_t v___x_4647_; 
v___x_4646_ = 1;
v___x_4647_ = l_Lean_instBEqMessageSeverity_beq(v_severity_4550_, v___x_4646_);
if (v___x_4647_ == 0)
{
v___y_4632_ = v___y_4645_;
v___y_4633_ = v_severity_4550_;
goto v___jp_4631_;
}
else
{
lean_object* v___x_4648_; lean_object* v___x_4649_; uint8_t v___x_4650_; 
v___x_4648_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_4554_);
v___x_4649_ = l_Lean_warningAsError;
v___x_4650_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3_spec__8(v___x_4648_, v___x_4649_);
lean_dec_ref(v___x_4648_);
if (v___x_4650_ == 0)
{
v___y_4632_ = v___y_4645_;
v___y_4633_ = v_severity_4550_;
goto v___jp_4631_;
}
else
{
v___y_4632_ = v___y_4645_;
v___y_4633_ = v___x_4643_;
goto v___jp_4631_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3___boxed(lean_object* v_ref_4655_, lean_object* v_msgData_4656_, lean_object* v_severity_4657_, lean_object* v_isSilent_4658_, lean_object* v___y_4659_, lean_object* v___y_4660_, lean_object* v___y_4661_, lean_object* v___y_4662_, lean_object* v___y_4663_){
_start:
{
uint8_t v_severity_boxed_4664_; uint8_t v_isSilent_boxed_4665_; lean_object* v_res_4666_; 
v_severity_boxed_4664_ = lean_unbox(v_severity_4657_);
v_isSilent_boxed_4665_ = lean_unbox(v_isSilent_4658_);
v_res_4666_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3(v_ref_4655_, v_msgData_4656_, v_severity_boxed_4664_, v_isSilent_boxed_4665_, v___y_4659_, v___y_4660_, v___y_4661_, v___y_4662_);
lean_dec(v___y_4662_);
lean_dec_ref(v___y_4661_);
lean_dec(v___y_4660_);
lean_dec_ref(v___y_4659_);
lean_dec(v_ref_4655_);
return v_res_4666_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2(lean_object* v_msgData_4667_, uint8_t v_severity_4668_, uint8_t v_isSilent_4669_, lean_object* v___y_4670_, lean_object* v___y_4671_, lean_object* v___y_4672_, lean_object* v___y_4673_){
_start:
{
lean_object* v_ref_4675_; lean_object* v___x_4676_; 
v_ref_4675_ = lean_ctor_get(v___y_4672_, 2);
v___x_4676_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2_spec__3(v_ref_4675_, v_msgData_4667_, v_severity_4668_, v_isSilent_4669_, v___y_4670_, v___y_4671_, v___y_4672_, v___y_4673_);
return v___x_4676_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2___boxed(lean_object* v_msgData_4677_, lean_object* v_severity_4678_, lean_object* v_isSilent_4679_, lean_object* v___y_4680_, lean_object* v___y_4681_, lean_object* v___y_4682_, lean_object* v___y_4683_, lean_object* v___y_4684_){
_start:
{
uint8_t v_severity_boxed_4685_; uint8_t v_isSilent_boxed_4686_; lean_object* v_res_4687_; 
v_severity_boxed_4685_ = lean_unbox(v_severity_4678_);
v_isSilent_boxed_4686_ = lean_unbox(v_isSilent_4679_);
v_res_4687_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2(v_msgData_4677_, v_severity_boxed_4685_, v_isSilent_boxed_4686_, v___y_4680_, v___y_4681_, v___y_4682_, v___y_4683_);
lean_dec(v___y_4683_);
lean_dec_ref(v___y_4682_);
lean_dec(v___y_4681_);
lean_dec_ref(v___y_4680_);
return v_res_4687_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2(lean_object* v_msgData_4688_, lean_object* v___y_4689_, lean_object* v___y_4690_, lean_object* v___y_4691_, lean_object* v___y_4692_){
_start:
{
uint8_t v___x_4694_; uint8_t v___x_4695_; lean_object* v___x_4696_; 
v___x_4694_ = 2;
v___x_4695_ = 0;
v___x_4696_ = l_Lean_log___at___00Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2_spec__2(v_msgData_4688_, v___x_4694_, v___x_4695_, v___y_4689_, v___y_4690_, v___y_4691_, v___y_4692_);
return v___x_4696_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2___boxed(lean_object* v_msgData_4697_, lean_object* v___y_4698_, lean_object* v___y_4699_, lean_object* v___y_4700_, lean_object* v___y_4701_, lean_object* v___y_4702_){
_start:
{
lean_object* v_res_4703_; 
v_res_4703_ = l_Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2(v_msgData_4697_, v___y_4698_, v___y_4699_, v___y_4700_, v___y_4701_);
lean_dec(v___y_4701_);
lean_dec_ref(v___y_4700_);
lean_dec(v___y_4699_);
lean_dec_ref(v___y_4698_);
return v_res_4703_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__1(void){
_start:
{
lean_object* v___x_4705_; lean_object* v___x_4706_; 
v___x_4705_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__0));
v___x_4706_ = l_Lean_stringToMessageData(v___x_4705_);
return v___x_4706_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__3(void){
_start:
{
lean_object* v___x_4708_; lean_object* v___x_4709_; 
v___x_4708_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__2));
v___x_4709_ = l_Lean_stringToMessageData(v___x_4708_);
return v___x_4709_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3(lean_object* v_as_4710_, size_t v_sz_4711_, size_t v_i_4712_, lean_object* v_b_4713_, lean_object* v___y_4714_, lean_object* v___y_4715_, lean_object* v___y_4716_, lean_object* v___y_4717_){
_start:
{
uint8_t v___x_4719_; 
v___x_4719_ = lean_usize_dec_lt(v_i_4712_, v_sz_4711_);
if (v___x_4719_ == 0)
{
lean_object* v___x_4720_; 
v___x_4720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4720_, 0, v_b_4713_);
return v___x_4720_;
}
else
{
lean_object* v_a_4722_; lean_object* v___x_4726_; lean_object* v_a_4727_; lean_object* v___x_4728_; lean_object* v_env_4729_; lean_object* v___x_4730_; uint8_t v___x_4731_; 
v___x_4726_ = lean_box(0);
v_a_4727_ = lean_array_uget_borrowed(v_as_4710_, v_i_4712_);
v___x_4728_ = lean_st_ref_get(v___y_4717_);
v_env_4729_ = lean_ctor_get(v___x_4728_, 0);
lean_inc_ref(v_env_4729_);
lean_dec(v___x_4728_);
v___x_4730_ = l_Lean_Elab_ComputedFields_computedFieldAttr;
lean_inc(v_a_4727_);
v___x_4731_ = l_Lean_TagAttribute_hasTag(v___x_4730_, v_env_4729_, v_a_4727_);
if (v___x_4731_ == 0)
{
lean_object* v___x_4732_; lean_object* v___x_4733_; lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; 
v___x_4732_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__1);
lean_inc(v_a_4727_);
v___x_4733_ = l_Lean_MessageData_ofName(v_a_4727_);
v___x_4734_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4734_, 0, v___x_4732_);
lean_ctor_set(v___x_4734_, 1, v___x_4733_);
v___x_4735_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___closed__3);
v___x_4736_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4736_, 0, v___x_4734_);
lean_ctor_set(v___x_4736_, 1, v___x_4735_);
v___x_4737_ = l_Lean_logError___at___00Lean_Elab_ComputedFields_setComputedFields_spec__2(v___x_4736_, v___y_4714_, v___y_4715_, v___y_4716_, v___y_4717_);
if (lean_obj_tag(v___x_4737_) == 0)
{
lean_dec_ref_known(v___x_4737_, 1);
v_a_4722_ = v___x_4726_;
goto v___jp_4721_;
}
else
{
return v___x_4737_;
}
}
else
{
v_a_4722_ = v___x_4726_;
goto v___jp_4721_;
}
v___jp_4721_:
{
size_t v___x_4723_; size_t v___x_4724_; 
v___x_4723_ = ((size_t)1ULL);
v___x_4724_ = lean_usize_add(v_i_4712_, v___x_4723_);
v_i_4712_ = v___x_4724_;
v_b_4713_ = v_a_4722_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3___boxed(lean_object* v_as_4738_, lean_object* v_sz_4739_, lean_object* v_i_4740_, lean_object* v_b_4741_, lean_object* v___y_4742_, lean_object* v___y_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_, lean_object* v___y_4746_){
_start:
{
size_t v_sz_boxed_4747_; size_t v_i_boxed_4748_; lean_object* v_res_4749_; 
v_sz_boxed_4747_ = lean_unbox_usize(v_sz_4739_);
lean_dec(v_sz_4739_);
v_i_boxed_4748_ = lean_unbox_usize(v_i_4740_);
lean_dec(v_i_4740_);
v_res_4749_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3(v_as_4738_, v_sz_boxed_4747_, v_i_boxed_4748_, v_b_4741_, v___y_4742_, v___y_4743_, v___y_4744_, v___y_4745_);
lean_dec(v___y_4745_);
lean_dec_ref(v___y_4744_);
lean_dec(v___y_4743_);
lean_dec_ref(v___y_4742_);
lean_dec_ref(v_as_4738_);
return v_res_4749_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__4(lean_object* v_as_4750_, size_t v_sz_4751_, size_t v_i_4752_, lean_object* v_b_4753_, lean_object* v___y_4754_, lean_object* v___y_4755_, lean_object* v___y_4756_, lean_object* v___y_4757_){
_start:
{
uint8_t v___x_4759_; 
v___x_4759_ = lean_usize_dec_lt(v_i_4752_, v_sz_4751_);
if (v___x_4759_ == 0)
{
lean_object* v___x_4760_; 
v___x_4760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4760_, 0, v_b_4753_);
return v___x_4760_;
}
else
{
lean_object* v_a_4761_; lean_object* v_fst_4762_; lean_object* v_snd_4763_; lean_object* v___x_4764_; size_t v_sz_4765_; size_t v___x_4766_; lean_object* v___x_4767_; 
v_a_4761_ = lean_array_uget_borrowed(v_as_4750_, v_i_4752_);
v_fst_4762_ = lean_ctor_get(v_a_4761_, 0);
v_snd_4763_ = lean_ctor_get(v_a_4761_, 1);
v___x_4764_ = lean_box(0);
v_sz_4765_ = lean_array_size(v_snd_4763_);
v___x_4766_ = ((size_t)0ULL);
v___x_4767_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__3(v_snd_4763_, v_sz_4765_, v___x_4766_, v___x_4764_, v___y_4754_, v___y_4755_, v___y_4756_, v___y_4757_);
if (lean_obj_tag(v___x_4767_) == 0)
{
lean_object* v___x_4768_; 
lean_dec_ref_known(v___x_4767_, 1);
lean_inc(v_snd_4763_);
lean_inc(v_fst_4762_);
v___x_4768_ = l_Lean_Elab_ComputedFields_mkComputedFieldOverrides(v_fst_4762_, v_snd_4763_, v___y_4754_, v___y_4755_, v___y_4756_, v___y_4757_);
if (lean_obj_tag(v___x_4768_) == 0)
{
size_t v___x_4769_; size_t v___x_4770_; 
lean_dec_ref_known(v___x_4768_, 1);
v___x_4769_ = ((size_t)1ULL);
v___x_4770_ = lean_usize_add(v_i_4752_, v___x_4769_);
v_i_4752_ = v___x_4770_;
v_b_4753_ = v___x_4764_;
goto _start;
}
else
{
return v___x_4768_;
}
}
else
{
return v___x_4767_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__4___boxed(lean_object* v_as_4772_, lean_object* v_sz_4773_, lean_object* v_i_4774_, lean_object* v_b_4775_, lean_object* v___y_4776_, lean_object* v___y_4777_, lean_object* v___y_4778_, lean_object* v___y_4779_, lean_object* v___y_4780_){
_start:
{
size_t v_sz_boxed_4781_; size_t v_i_boxed_4782_; lean_object* v_res_4783_; 
v_sz_boxed_4781_ = lean_unbox_usize(v_sz_4773_);
lean_dec(v_sz_4773_);
v_i_boxed_4782_ = lean_unbox_usize(v_i_4774_);
lean_dec(v_i_4774_);
v_res_4783_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__4(v_as_4772_, v_sz_boxed_4781_, v_i_boxed_4782_, v_b_4775_, v___y_4776_, v___y_4777_, v___y_4778_, v___y_4779_);
lean_dec(v___y_4779_);
lean_dec_ref(v___y_4778_);
lean_dec(v___y_4777_);
lean_dec_ref(v___y_4776_);
lean_dec_ref(v_as_4772_);
return v_res_4783_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_setComputedFields_spec__5(size_t v_sz_4784_, size_t v_i_4785_, lean_object* v_bs_4786_){
_start:
{
uint8_t v___x_4787_; 
v___x_4787_ = lean_usize_dec_lt(v_i_4785_, v_sz_4784_);
if (v___x_4787_ == 0)
{
return v_bs_4786_;
}
else
{
lean_object* v_v_4788_; lean_object* v_fst_4789_; lean_object* v___x_4790_; lean_object* v_bs_x27_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; lean_object* v___x_4794_; size_t v___x_4795_; size_t v___x_4796_; lean_object* v___x_4797_; 
v_v_4788_ = lean_array_uget_borrowed(v_bs_4786_, v_i_4785_);
v_fst_4789_ = lean_ctor_get(v_v_4788_, 0);
lean_inc(v_fst_4789_);
v___x_4790_ = lean_unsigned_to_nat(0u);
v_bs_x27_4791_ = lean_array_uset(v_bs_4786_, v_i_4785_, v___x_4790_);
v___x_4792_ = l_Lean_mkCasesOnName(v_fst_4789_);
v___x_4793_ = ((lean_object*)(l_Lean_Elab_ComputedFields_overrideCasesOn___closed__1));
v___x_4794_ = l_Lean_Name_append(v___x_4792_, v___x_4793_);
v___x_4795_ = ((size_t)1ULL);
v___x_4796_ = lean_usize_add(v_i_4785_, v___x_4795_);
v___x_4797_ = lean_array_uset(v_bs_x27_4791_, v_i_4785_, v___x_4794_);
v_i_4785_ = v___x_4796_;
v_bs_4786_ = v___x_4797_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_setComputedFields_spec__5___boxed(lean_object* v_sz_4799_, lean_object* v_i_4800_, lean_object* v_bs_4801_){
_start:
{
size_t v_sz_boxed_4802_; size_t v_i_boxed_4803_; lean_object* v_res_4804_; 
v_sz_boxed_4802_ = lean_unbox_usize(v_sz_4799_);
lean_dec(v_sz_4799_);
v_i_boxed_4803_ = lean_unbox_usize(v_i_4800_);
lean_dec(v_i_4800_);
v_res_4804_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_setComputedFields_spec__5(v_sz_boxed_4802_, v_i_boxed_4803_, v_bs_4801_);
return v_res_4804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_setComputedFields(lean_object* v_computedFields_4807_, lean_object* v_a_4808_, lean_object* v_a_4809_, lean_object* v_a_4810_, lean_object* v_a_4811_){
_start:
{
lean_object* v___x_4813_; size_t v_sz_4814_; size_t v___x_4815_; lean_object* v___x_4816_; 
v___x_4813_ = lean_box(0);
v_sz_4814_ = lean_array_size(v_computedFields_4807_);
v___x_4815_ = ((size_t)0ULL);
v___x_4816_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__4(v_computedFields_4807_, v_sz_4814_, v___x_4815_, v___x_4813_, v_a_4808_, v_a_4809_, v_a_4810_, v_a_4811_);
if (lean_obj_tag(v___x_4816_) == 0)
{
lean_object* v___x_4817_; uint8_t v___x_4818_; lean_object* v___x_4819_; 
lean_dec_ref_known(v___x_4816_, 1);
lean_inc_ref(v_computedFields_4807_);
v___x_4817_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_ComputedFields_setComputedFields_spec__5(v_sz_4814_, v___x_4815_, v_computedFields_4807_);
v___x_4818_ = 1;
v___x_4819_ = l_Lean_compileDecls(v___x_4817_, v___x_4818_, v_a_4810_, v_a_4811_);
if (lean_obj_tag(v___x_4819_) == 0)
{
lean_object* v___x_4820_; lean_object* v___x_4821_; 
lean_dec_ref_known(v___x_4819_, 1);
v___x_4820_ = ((lean_object*)(l_Lean_Elab_ComputedFields_setComputedFields___closed__0));
v___x_4821_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__6(v_computedFields_4807_, v_sz_4814_, v___x_4815_, v___x_4820_, v_a_4808_, v_a_4809_, v_a_4810_, v_a_4811_);
lean_dec_ref(v_computedFields_4807_);
if (lean_obj_tag(v___x_4821_) == 0)
{
lean_object* v_a_4822_; lean_object* v___x_4823_; 
v_a_4822_ = lean_ctor_get(v___x_4821_, 0);
lean_inc(v_a_4822_);
lean_dec_ref_known(v___x_4821_, 1);
v___x_4823_ = l_Lean_compileDecls(v_a_4822_, v___x_4818_, v_a_4810_, v_a_4811_);
return v___x_4823_;
}
else
{
lean_object* v_a_4824_; lean_object* v___x_4826_; uint8_t v_isShared_4827_; uint8_t v_isSharedCheck_4831_; 
v_a_4824_ = lean_ctor_get(v___x_4821_, 0);
v_isSharedCheck_4831_ = !lean_is_exclusive(v___x_4821_);
if (v_isSharedCheck_4831_ == 0)
{
v___x_4826_ = v___x_4821_;
v_isShared_4827_ = v_isSharedCheck_4831_;
goto v_resetjp_4825_;
}
else
{
lean_inc(v_a_4824_);
lean_dec(v___x_4821_);
v___x_4826_ = lean_box(0);
v_isShared_4827_ = v_isSharedCheck_4831_;
goto v_resetjp_4825_;
}
v_resetjp_4825_:
{
lean_object* v___x_4829_; 
if (v_isShared_4827_ == 0)
{
v___x_4829_ = v___x_4826_;
goto v_reusejp_4828_;
}
else
{
lean_object* v_reuseFailAlloc_4830_; 
v_reuseFailAlloc_4830_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4830_, 0, v_a_4824_);
v___x_4829_ = v_reuseFailAlloc_4830_;
goto v_reusejp_4828_;
}
v_reusejp_4828_:
{
return v___x_4829_;
}
}
}
}
else
{
lean_dec_ref(v_computedFields_4807_);
return v___x_4819_;
}
}
else
{
lean_dec_ref(v_computedFields_4807_);
return v___x_4816_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_ComputedFields_setComputedFields___boxed(lean_object* v_computedFields_4832_, lean_object* v_a_4833_, lean_object* v_a_4834_, lean_object* v_a_4835_, lean_object* v_a_4836_, lean_object* v_a_4837_){
_start:
{
lean_object* v_res_4838_; 
v_res_4838_ = l_Lean_Elab_ComputedFields_setComputedFields(v_computedFields_4832_, v_a_4833_, v_a_4834_, v_a_4835_, v_a_4836_);
lean_dec(v_a_4836_);
lean_dec_ref(v_a_4835_);
lean_dec(v_a_4834_);
lean_dec_ref(v_a_4833_);
return v_res_4838_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0(lean_object* v_as_4839_, lean_object* v_as_x27_4840_, lean_object* v_b_4841_, lean_object* v_a_4842_, lean_object* v___y_4843_, lean_object* v___y_4844_, lean_object* v___y_4845_, lean_object* v___y_4846_){
_start:
{
lean_object* v___x_4848_; 
v___x_4848_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___redArg(v_as_x27_4840_, v_b_4841_);
return v___x_4848_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0___boxed(lean_object* v_as_4849_, lean_object* v_as_x27_4850_, lean_object* v_b_4851_, lean_object* v_a_4852_, lean_object* v___y_4853_, lean_object* v___y_4854_, lean_object* v___y_4855_, lean_object* v___y_4856_, lean_object* v___y_4857_){
_start:
{
lean_object* v_res_4858_; 
v_res_4858_ = l_List_forIn_x27_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__0(v_as_4849_, v_as_x27_4850_, v_b_4851_, v_a_4852_, v___y_4853_, v___y_4854_, v___y_4855_, v___y_4856_);
lean_dec(v___y_4856_);
lean_dec_ref(v___y_4855_);
lean_dec(v___y_4854_);
lean_dec_ref(v___y_4853_);
lean_dec(v_as_x27_4850_);
lean_dec(v_as_4849_);
return v_res_4858_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1(lean_object* v_as_4859_, size_t v_sz_4860_, size_t v_i_4861_, lean_object* v_b_4862_, lean_object* v___y_4863_, lean_object* v___y_4864_, lean_object* v___y_4865_, lean_object* v___y_4866_){
_start:
{
lean_object* v___x_4868_; 
v___x_4868_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___redArg(v_as_4859_, v_sz_4860_, v_i_4861_, v_b_4862_, v___y_4866_);
return v___x_4868_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1___boxed(lean_object* v_as_4869_, lean_object* v_sz_4870_, lean_object* v_i_4871_, lean_object* v_b_4872_, lean_object* v___y_4873_, lean_object* v___y_4874_, lean_object* v___y_4875_, lean_object* v___y_4876_, lean_object* v___y_4877_){
_start:
{
size_t v_sz_boxed_4878_; size_t v_i_boxed_4879_; lean_object* v_res_4880_; 
v_sz_boxed_4878_ = lean_unbox_usize(v_sz_4870_);
lean_dec(v_sz_4870_);
v_i_boxed_4879_ = lean_unbox_usize(v_i_4871_);
lean_dec(v_i_4871_);
v_res_4880_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_ComputedFields_setComputedFields_spec__1(v_as_4869_, v_sz_boxed_4878_, v_i_boxed_4879_, v_b_4872_, v___y_4873_, v___y_4874_, v___y_4875_, v___y_4876_);
lean_dec(v___y_4876_);
lean_dec_ref(v___y_4875_);
lean_dec(v___y_4874_);
lean_dec_ref(v___y_4873_);
lean_dec_ref(v_as_4869_);
return v_res_4880_;
}
}
lean_object* runtime_initialize_Lean_Meta_Constructions_CasesOn(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ImplementedByAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_PreDefinition_WF_Eqns(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ExternAttr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_ComputedFields(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Constructions_CasesOn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ImplementedByAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_PreDefinition_WF_Eqns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ExternAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_initFn_00___x40_Lean_Elab_ComputedFields_4242877025____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Elab_ComputedFields_computedFieldAttr = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Elab_ComputedFields_computedFieldAttr);
lean_dec_ref(res);
res = l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_ComputedFields_0__Lean_Elab_ComputedFields_computedFieldAttr___regBuiltin_Lean_Elab_ComputedFields_computedFieldAttr_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_ComputedFields(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Constructions_CasesOn(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ImplementedByAttr(uint8_t builtin);
lean_object* initialize_Lean_Elab_PreDefinition_WF_Eqns(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ExternAttr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_ComputedFields(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Constructions_CasesOn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ImplementedByAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_PreDefinition_WF_Eqns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ExternAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_ComputedFields(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_ComputedFields(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_ComputedFields(builtin);
}
#ifdef __cplusplus
}
#endif
