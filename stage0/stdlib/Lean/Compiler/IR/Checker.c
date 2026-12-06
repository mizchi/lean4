// Lean compiler output
// Module: Lean.Compiler.IR.Checker
// Imports: public import Lean.Compiler.IR.CompilerM import Lean.Runtime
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
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* l_Lean_IR_Decl_name(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t l_Lean_IR_LocalContext_isLocalVar(lean_object*, lean_object*);
uint8_t l_Lean_IR_LocalContext_isParam(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l_Lean_IR_CtorInfo_isRef(lean_object*);
uint8_t l_Lean_IR_IRType_isObj(lean_object*);
lean_object* l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_maxCtorScalarsSize;
extern lean_object* l_Lean_usizeSize;
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
extern lean_object* l_Lean_maxCtorNumObjs;
extern lean_object* l_Lean_maxCtorTag;
lean_object* l_Lean_IR_LocalContext_getType(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t l_Lean_IR_instBEqIRType_beq(lean_object*, lean_object*);
uint8_t l_Lean_IR_IRType_isScalar(lean_object*);
lean_object* l_Lean_IR_findEnvDecl(lean_object*, lean_object*);
lean_object* l_Lean_IR_Decl_params(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_IR_LocalContext_addLocal(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_LocalContext_addJP(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_LocalContext_addParam(lean_object*, lean_object*);
lean_object* l_Lean_IR_Alt_body(lean_object*);
uint8_t l_Lean_IR_LocalContext_isJP(lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__4;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_throwCheckerError___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "failed to compile definition, compiler IR check failed at `"};
static const lean_object* l_Lean_IR_Checker_throwCheckerError___redArg___closed__0 = (const lean_object*)&l_Lean_IR_Checker_throwCheckerError___redArg___closed__0_value;
static lean_once_cell_t l_Lean_IR_Checker_throwCheckerError___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_Checker_throwCheckerError___redArg___closed__1;
static const lean_string_object l_Lean_IR_Checker_throwCheckerError___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "`. Error: "};
static const lean_object* l_Lean_IR_Checker_throwCheckerError___redArg___closed__2 = (const lean_object*)&l_Lean_IR_Checker_throwCheckerError___redArg___closed__2_value;
static lean_once_cell_t l_Lean_IR_Checker_throwCheckerError___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_Checker_throwCheckerError___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_throwCheckerError___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_throwCheckerError___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_throwCheckerError(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_throwCheckerError___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_markVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "variable index "};
static const lean_object* l_Lean_IR_Checker_markVar___closed__0 = (const lean_object*)&l_Lean_IR_Checker_markVar___closed__0_value;
static const lean_string_object l_Lean_IR_Checker_markVar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = " has already been used"};
static const lean_object* l_Lean_IR_Checker_markVar___closed__1 = (const lean_object*)&l_Lean_IR_Checker_markVar___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_markVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_markVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_markJP___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "join point index "};
static const lean_object* l_Lean_IR_Checker_markJP___closed__0 = (const lean_object*)&l_Lean_IR_Checker_markJP___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_markJP(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_markJP___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_getDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "depends on declaration '"};
static const lean_object* l_Lean_IR_Checker_getDecl___closed__0 = (const lean_object*)&l_Lean_IR_Checker_getDecl___closed__0_value;
static const lean_string_object l_Lean_IR_Checker_getDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "', which has no executable code; consider marking definition as 'noncomputable'"};
static const lean_object* l_Lean_IR_Checker_getDecl___closed__1 = (const lean_object*)&l_Lean_IR_Checker_getDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_getDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_getDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown variable '"};
static const lean_object* l_Lean_IR_Checker_checkVar___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkVar___closed__0_value;
static const lean_string_object l_Lean_IR_Checker_checkVar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "x_"};
static const lean_object* l_Lean_IR_Checker_checkVar___closed__1 = (const lean_object*)&l_Lean_IR_Checker_checkVar___closed__1_value;
static const lean_string_object l_Lean_IR_Checker_checkVar___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_IR_Checker_checkVar___closed__2 = (const lean_object*)&l_Lean_IR_Checker_checkVar___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkJP___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unknown join point '"};
static const lean_object* l_Lean_IR_Checker_checkJP___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkJP___closed__0_value;
static const lean_string_object l_Lean_IR_Checker_checkJP___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "block_"};
static const lean_object* l_Lean_IR_Checker_checkJP___closed__1 = (const lean_object*)&l_Lean_IR_Checker_checkJP___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkJP(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkJP___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkArgs_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkEqTypes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 34, .m_data = "unexpected type '{ty₁}' != '{ty₂}'"};
static const lean_object* l_Lean_IR_Checker_checkEqTypes___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkEqTypes___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkEqTypes(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkEqTypes___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "unexpected type '"};
static const lean_object* l_Lean_IR_Checker_checkType___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkType___closed__0_value;
static const lean_string_object l_Lean_IR_Checker_checkType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lean_IR_Checker_checkType___closed__1 = (const lean_object*)&l_Lean_IR_Checker_checkType___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkObjType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "object expected"};
static const lean_object* l_Lean_IR_Checker_checkObjType___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkObjType___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkObjType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkObjType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkScalarType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "scalar expected"};
static const lean_object* l_Lean_IR_Checker_checkScalarType___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkScalarType___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkScalarType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkScalarType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_getType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkVarType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkVarType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkObjVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkObjVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkScalarVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkScalarVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkFullApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "incorrect number of arguments to '"};
static const lean_object* l_Lean_IR_Checker_checkFullApp___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkFullApp___closed__0_value;
static const lean_string_object l_Lean_IR_Checker_checkFullApp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "', "};
static const lean_object* l_Lean_IR_Checker_checkFullApp___closed__1 = (const lean_object*)&l_Lean_IR_Checker_checkFullApp___closed__1_value;
static const lean_string_object l_Lean_IR_Checker_checkFullApp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " provided, "};
static const lean_object* l_Lean_IR_Checker_checkFullApp___closed__2 = (const lean_object*)&l_Lean_IR_Checker_checkFullApp___closed__2_value;
static const lean_string_object l_Lean_IR_Checker_checkFullApp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " expected"};
static const lean_object* l_Lean_IR_Checker_checkFullApp___closed__3 = (const lean_object*)&l_Lean_IR_Checker_checkFullApp___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkFullApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkFullApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkPartialApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "too many arguments to partial application '"};
static const lean_object* l_Lean_IR_Checker_checkPartialApp___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkPartialApp___closed__0_value;
static const lean_string_object l_Lean_IR_Checker_checkPartialApp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "', num. args: "};
static const lean_object* l_Lean_IR_Checker_checkPartialApp___closed__1 = (const lean_object*)&l_Lean_IR_Checker_checkPartialApp___closed__1_value;
static const lean_string_object l_Lean_IR_Checker_checkPartialApp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", arity: "};
static const lean_object* l_Lean_IR_Checker_checkPartialApp___closed__2 = (const lean_object*)&l_Lean_IR_Checker_checkPartialApp___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkPartialApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkPartialApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_IR_Checker_checkExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "constructor '"};
static const lean_object* l_Lean_IR_Checker_checkExpr___closed__0 = (const lean_object*)&l_Lean_IR_Checker_checkExpr___closed__0_value;
static const lean_string_object l_Lean_IR_Checker_checkExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' has too many scalar fields"};
static const lean_object* l_Lean_IR_Checker_checkExpr___closed__1 = (const lean_object*)&l_Lean_IR_Checker_checkExpr___closed__1_value;
static const lean_string_object l_Lean_IR_Checker_checkExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' has too many object fields"};
static const lean_object* l_Lean_IR_Checker_checkExpr___closed__2 = (const lean_object*)&l_Lean_IR_Checker_checkExpr___closed__2_value;
static const lean_string_object l_Lean_IR_Checker_checkExpr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "tag for constructor '"};
static const lean_object* l_Lean_IR_Checker_checkExpr___closed__3 = (const lean_object*)&l_Lean_IR_Checker_checkExpr___closed__3_value;
static const lean_string_object l_Lean_IR_Checker_checkExpr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "' is too big, this is a limitation of the current runtime"};
static const lean_object* l_Lean_IR_Checker_checkExpr___closed__4 = (const lean_object*)&l_Lean_IR_Checker_checkExpr___closed__4_value;
static const lean_string_object l_Lean_IR_Checker_checkExpr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "invalid proj index"};
static const lean_object* l_Lean_IR_Checker_checkExpr___closed__5 = (const lean_object*)&l_Lean_IR_Checker_checkExpr___closed__5_value;
static const lean_string_object l_Lean_IR_Checker_checkExpr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "unexpected IR type '"};
static const lean_object* l_Lean_IR_Checker_checkExpr___closed__6 = (const lean_object*)&l_Lean_IR_Checker_checkExpr___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_withParams___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_withParams___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_IR_Checker_withParams___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_Checker_withParams___closed__0;
static lean_once_cell_t l_Lean_IR_Checker_withParams___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_IR_Checker_withParams___closed__1;
static const lean_closure_object l_Lean_IR_Checker_withParams___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_Checker_withParams___closed__2 = (const lean_object*)&l_Lean_IR_Checker_withParams___closed__2_value;
static const lean_closure_object l_Lean_IR_Checker_withParams___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_Checker_withParams___closed__3 = (const lean_object*)&l_Lean_IR_Checker_withParams___closed__3_value;
static const lean_closure_object l_Lean_IR_Checker_withParams___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_Checker_withParams___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_Checker_withParams___closed__4 = (const lean_object*)&l_Lean_IR_Checker_withParams___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_IR_Checker_withParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_withParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkFnBody(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkFnBody___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___closed__0 = (const lean_object*)&l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___closed__1 = (const lean_object*)&l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_checkDecl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_checkDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_checkDecls_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_checkDecls_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_checkDecls(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_checkDecls___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0);
v___x_3_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1);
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
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__3(void){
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
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__4(void){
_start:
{
size_t v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_10_ = ((size_t)5ULL);
v___x_11_ = lean_unsigned_to_nat(0u);
v___x_12_ = lean_unsigned_to_nat(32u);
v___x_13_ = lean_mk_empty_array_with_capacity(v___x_12_);
v___x_14_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__3);
v___x_15_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_15_, 0, v___x_14_);
lean_ctor_set(v___x_15_, 1, v___x_13_);
lean_ctor_set(v___x_15_, 2, v___x_11_);
lean_ctor_set(v___x_15_, 3, v___x_11_);
lean_ctor_set_usize(v___x_15_, 4, v___x_10_);
return v___x_15_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__5(void){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_16_ = lean_box(1);
v___x_17_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__4);
v___x_18_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__1);
v___x_19_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
lean_ctor_set(v___x_19_, 1, v___x_17_);
lean_ctor_set(v___x_19_, 2, v___x_16_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0(lean_object* v_msgData_20_, lean_object* v___y_21_, lean_object* v___y_22_){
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
v___x_30_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__2);
v___x_31_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__5, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__5_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__5);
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
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___boxed(lean_object* v_msgData_35_, lean_object* v___y_36_, lean_object* v___y_37_, lean_object* v___y_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0(v_msgData_35_, v___y_36_, v___y_37_);
lean_dec(v___y_37_);
lean_dec_ref(v___y_36_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___redArg(lean_object* v_msg_40_, lean_object* v___y_41_, lean_object* v___y_42_){
_start:
{
lean_object* v_ref_44_; lean_object* v___x_45_; lean_object* v_a_46_; lean_object* v___x_48_; uint8_t v_isShared_49_; uint8_t v_isSharedCheck_54_; 
v_ref_44_ = lean_ctor_get(v___y_41_, 2);
v___x_45_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0(v_msg_40_, v___y_41_, v___y_42_);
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
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___redArg___boxed(lean_object* v_msg_55_, lean_object* v___y_56_, lean_object* v___y_57_, lean_object* v___y_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___redArg(v_msg_55_, v___y_56_, v___y_57_);
lean_dec(v___y_57_);
lean_dec_ref(v___y_56_);
return v_res_59_;
}
}
static lean_object* _init_l_Lean_IR_Checker_throwCheckerError___redArg___closed__1(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_61_ = ((lean_object*)(l_Lean_IR_Checker_throwCheckerError___redArg___closed__0));
v___x_62_ = l_Lean_stringToMessageData(v___x_61_);
return v___x_62_;
}
}
static lean_object* _init_l_Lean_IR_Checker_throwCheckerError___redArg___closed__3(void){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_64_ = ((lean_object*)(l_Lean_IR_Checker_throwCheckerError___redArg___closed__2));
v___x_65_ = l_Lean_stringToMessageData(v___x_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_throwCheckerError___redArg(lean_object* v_msg_66_, lean_object* v_a_67_, lean_object* v_a_68_, lean_object* v_a_69_, lean_object* v_a_70_){
_start:
{
lean_object* v_currentDecl_72_; lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v_currentDecl_72_ = lean_ctor_get(v_a_67_, 1);
v___x_73_ = l_Lean_IR_Decl_name(v_currentDecl_72_);
v___x_74_ = lean_obj_once(&l_Lean_IR_Checker_throwCheckerError___redArg___closed__1, &l_Lean_IR_Checker_throwCheckerError___redArg___closed__1_once, _init_l_Lean_IR_Checker_throwCheckerError___redArg___closed__1);
v___x_75_ = 0;
v___x_76_ = l_Lean_MessageData_ofConstName(v___x_73_, v___x_75_);
v___x_77_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_77_, 0, v___x_74_);
lean_ctor_set(v___x_77_, 1, v___x_76_);
v___x_78_ = lean_obj_once(&l_Lean_IR_Checker_throwCheckerError___redArg___closed__3, &l_Lean_IR_Checker_throwCheckerError___redArg___closed__3_once, _init_l_Lean_IR_Checker_throwCheckerError___redArg___closed__3);
v___x_79_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_77_);
lean_ctor_set(v___x_79_, 1, v___x_78_);
v___x_80_ = l_Lean_stringToMessageData(v_msg_66_);
v___x_81_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_79_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
v___x_82_ = l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___redArg(v___x_81_, v_a_69_, v_a_70_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_throwCheckerError___redArg___boxed(lean_object* v_msg_83_, lean_object* v_a_84_, lean_object* v_a_85_, lean_object* v_a_86_, lean_object* v_a_87_, lean_object* v_a_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_83_, v_a_84_, v_a_85_, v_a_86_, v_a_87_);
lean_dec(v_a_87_);
lean_dec_ref(v_a_86_);
lean_dec(v_a_85_);
lean_dec_ref(v_a_84_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_throwCheckerError(lean_object* v_00_u03b1_90_, lean_object* v_msg_91_, lean_object* v_a_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_91_, v_a_92_, v_a_93_, v_a_94_, v_a_95_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_throwCheckerError___boxed(lean_object* v_00_u03b1_98_, lean_object* v_msg_99_, lean_object* v_a_100_, lean_object* v_a_101_, lean_object* v_a_102_, lean_object* v_a_103_, lean_object* v_a_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = l_Lean_IR_Checker_throwCheckerError(v_00_u03b1_98_, v_msg_99_, v_a_100_, v_a_101_, v_a_102_, v_a_103_);
lean_dec(v_a_103_);
lean_dec_ref(v_a_102_);
lean_dec(v_a_101_);
lean_dec_ref(v_a_100_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0(lean_object* v_00_u03b1_106_, lean_object* v_msg_107_, lean_object* v___y_108_, lean_object* v___y_109_, lean_object* v___y_110_, lean_object* v___y_111_){
_start:
{
lean_object* v___x_113_; 
v___x_113_ = l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___redArg(v_msg_107_, v___y_110_, v___y_111_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0___boxed(lean_object* v_00_u03b1_114_, lean_object* v_msg_115_, lean_object* v___y_116_, lean_object* v___y_117_, lean_object* v___y_118_, lean_object* v___y_119_, lean_object* v___y_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l_Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0(v_00_u03b1_114_, v_msg_115_, v___y_116_, v___y_117_, v___y_118_, v___y_119_);
lean_dec(v___y_119_);
lean_dec_ref(v___y_118_);
lean_dec(v___y_117_);
lean_dec_ref(v___y_116_);
return v_res_121_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg(lean_object* v_k_122_, lean_object* v_t_123_){
_start:
{
if (lean_obj_tag(v_t_123_) == 0)
{
lean_object* v_k_124_; lean_object* v_l_125_; lean_object* v_r_126_; uint8_t v___x_127_; 
v_k_124_ = lean_ctor_get(v_t_123_, 1);
v_l_125_ = lean_ctor_get(v_t_123_, 3);
v_r_126_ = lean_ctor_get(v_t_123_, 4);
v___x_127_ = lean_nat_dec_lt(v_k_122_, v_k_124_);
if (v___x_127_ == 0)
{
uint8_t v___x_128_; 
v___x_128_ = lean_nat_dec_eq(v_k_122_, v_k_124_);
if (v___x_128_ == 0)
{
v_t_123_ = v_r_126_;
goto _start;
}
else
{
return v___x_128_;
}
}
else
{
v_t_123_ = v_l_125_;
goto _start;
}
}
else
{
uint8_t v___x_131_; 
v___x_131_ = 0;
return v___x_131_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg___boxed(lean_object* v_k_132_, lean_object* v_t_133_){
_start:
{
uint8_t v_res_134_; lean_object* v_r_135_; 
v_res_134_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg(v_k_132_, v_t_133_);
lean_dec(v_t_133_);
lean_dec(v_k_132_);
v_r_135_ = lean_box(v_res_134_);
return v_r_135_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1___redArg(lean_object* v_k_136_, lean_object* v_v_137_, lean_object* v_t_138_){
_start:
{
if (lean_obj_tag(v_t_138_) == 0)
{
lean_object* v_size_139_; lean_object* v_k_140_; lean_object* v_v_141_; lean_object* v_l_142_; lean_object* v_r_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_424_; 
v_size_139_ = lean_ctor_get(v_t_138_, 0);
v_k_140_ = lean_ctor_get(v_t_138_, 1);
v_v_141_ = lean_ctor_get(v_t_138_, 2);
v_l_142_ = lean_ctor_get(v_t_138_, 3);
v_r_143_ = lean_ctor_get(v_t_138_, 4);
v_isSharedCheck_424_ = !lean_is_exclusive(v_t_138_);
if (v_isSharedCheck_424_ == 0)
{
v___x_145_ = v_t_138_;
v_isShared_146_ = v_isSharedCheck_424_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_r_143_);
lean_inc(v_l_142_);
lean_inc(v_v_141_);
lean_inc(v_k_140_);
lean_inc(v_size_139_);
lean_dec(v_t_138_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_424_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
uint8_t v___x_147_; 
v___x_147_ = lean_nat_dec_lt(v_k_136_, v_k_140_);
if (v___x_147_ == 0)
{
uint8_t v___x_148_; 
v___x_148_ = lean_nat_dec_eq(v_k_136_, v_k_140_);
if (v___x_148_ == 0)
{
lean_object* v_impl_149_; lean_object* v___x_150_; 
lean_dec(v_size_139_);
v_impl_149_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1___redArg(v_k_136_, v_v_137_, v_r_143_);
v___x_150_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_142_) == 0)
{
lean_object* v_size_151_; lean_object* v_size_152_; lean_object* v_k_153_; lean_object* v_v_154_; lean_object* v_l_155_; lean_object* v_r_156_; lean_object* v___x_157_; lean_object* v___x_158_; uint8_t v___x_159_; 
v_size_151_ = lean_ctor_get(v_l_142_, 0);
v_size_152_ = lean_ctor_get(v_impl_149_, 0);
v_k_153_ = lean_ctor_get(v_impl_149_, 1);
v_v_154_ = lean_ctor_get(v_impl_149_, 2);
v_l_155_ = lean_ctor_get(v_impl_149_, 3);
lean_inc(v_l_155_);
v_r_156_ = lean_ctor_get(v_impl_149_, 4);
v___x_157_ = lean_unsigned_to_nat(3u);
v___x_158_ = lean_nat_mul(v___x_157_, v_size_151_);
v___x_159_ = lean_nat_dec_lt(v___x_158_, v_size_152_);
lean_dec(v___x_158_);
if (v___x_159_ == 0)
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_163_; 
lean_dec(v_l_155_);
v___x_160_ = lean_nat_add(v___x_150_, v_size_151_);
v___x_161_ = lean_nat_add(v___x_160_, v_size_152_);
lean_dec(v___x_160_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v_impl_149_);
lean_ctor_set(v___x_145_, 0, v___x_161_);
v___x_163_ = v___x_145_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_164_; 
v_reuseFailAlloc_164_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_164_, 0, v___x_161_);
lean_ctor_set(v_reuseFailAlloc_164_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_164_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_164_, 3, v_l_142_);
lean_ctor_set(v_reuseFailAlloc_164_, 4, v_impl_149_);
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
lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_228_; 
lean_inc(v_r_156_);
lean_inc(v_v_154_);
lean_inc(v_k_153_);
lean_inc(v_size_152_);
v_isSharedCheck_228_ = !lean_is_exclusive(v_impl_149_);
if (v_isSharedCheck_228_ == 0)
{
lean_object* v_unused_229_; lean_object* v_unused_230_; lean_object* v_unused_231_; lean_object* v_unused_232_; lean_object* v_unused_233_; 
v_unused_229_ = lean_ctor_get(v_impl_149_, 4);
lean_dec(v_unused_229_);
v_unused_230_ = lean_ctor_get(v_impl_149_, 3);
lean_dec(v_unused_230_);
v_unused_231_ = lean_ctor_get(v_impl_149_, 2);
lean_dec(v_unused_231_);
v_unused_232_ = lean_ctor_get(v_impl_149_, 1);
lean_dec(v_unused_232_);
v_unused_233_ = lean_ctor_get(v_impl_149_, 0);
lean_dec(v_unused_233_);
v___x_166_ = v_impl_149_;
v_isShared_167_ = v_isSharedCheck_228_;
goto v_resetjp_165_;
}
else
{
lean_dec(v_impl_149_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_228_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v_size_168_; lean_object* v_k_169_; lean_object* v_v_170_; lean_object* v_l_171_; lean_object* v_r_172_; lean_object* v_size_173_; lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v_size_168_ = lean_ctor_get(v_l_155_, 0);
v_k_169_ = lean_ctor_get(v_l_155_, 1);
v_v_170_ = lean_ctor_get(v_l_155_, 2);
v_l_171_ = lean_ctor_get(v_l_155_, 3);
v_r_172_ = lean_ctor_get(v_l_155_, 4);
v_size_173_ = lean_ctor_get(v_r_156_, 0);
v___x_174_ = lean_unsigned_to_nat(2u);
v___x_175_ = lean_nat_mul(v___x_174_, v_size_173_);
v___x_176_ = lean_nat_dec_lt(v_size_168_, v___x_175_);
lean_dec(v___x_175_);
if (v___x_176_ == 0)
{
lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_204_; 
lean_inc(v_r_172_);
lean_inc(v_l_171_);
lean_inc(v_v_170_);
lean_inc(v_k_169_);
v_isSharedCheck_204_ = !lean_is_exclusive(v_l_155_);
if (v_isSharedCheck_204_ == 0)
{
lean_object* v_unused_205_; lean_object* v_unused_206_; lean_object* v_unused_207_; lean_object* v_unused_208_; lean_object* v_unused_209_; 
v_unused_205_ = lean_ctor_get(v_l_155_, 4);
lean_dec(v_unused_205_);
v_unused_206_ = lean_ctor_get(v_l_155_, 3);
lean_dec(v_unused_206_);
v_unused_207_ = lean_ctor_get(v_l_155_, 2);
lean_dec(v_unused_207_);
v_unused_208_ = lean_ctor_get(v_l_155_, 1);
lean_dec(v_unused_208_);
v_unused_209_ = lean_ctor_get(v_l_155_, 0);
lean_dec(v_unused_209_);
v___x_178_ = v_l_155_;
v_isShared_179_ = v_isSharedCheck_204_;
goto v_resetjp_177_;
}
else
{
lean_dec(v_l_155_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_204_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___y_183_; lean_object* v___y_184_; lean_object* v___y_185_; lean_object* v___y_194_; 
v___x_180_ = lean_nat_add(v___x_150_, v_size_151_);
v___x_181_ = lean_nat_add(v___x_180_, v_size_152_);
lean_dec(v_size_152_);
if (lean_obj_tag(v_l_171_) == 0)
{
lean_object* v_size_202_; 
v_size_202_ = lean_ctor_get(v_l_171_, 0);
lean_inc(v_size_202_);
v___y_194_ = v_size_202_;
goto v___jp_193_;
}
else
{
lean_object* v___x_203_; 
v___x_203_ = lean_unsigned_to_nat(0u);
v___y_194_ = v___x_203_;
goto v___jp_193_;
}
v___jp_182_:
{
lean_object* v___x_186_; lean_object* v___x_188_; 
v___x_186_ = lean_nat_add(v___y_184_, v___y_185_);
lean_dec(v___y_185_);
lean_dec(v___y_184_);
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 4, v_r_156_);
lean_ctor_set(v___x_178_, 3, v_r_172_);
lean_ctor_set(v___x_178_, 2, v_v_154_);
lean_ctor_set(v___x_178_, 1, v_k_153_);
lean_ctor_set(v___x_178_, 0, v___x_186_);
v___x_188_ = v___x_178_;
goto v_reusejp_187_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v___x_186_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v_k_153_);
lean_ctor_set(v_reuseFailAlloc_192_, 2, v_v_154_);
lean_ctor_set(v_reuseFailAlloc_192_, 3, v_r_172_);
lean_ctor_set(v_reuseFailAlloc_192_, 4, v_r_156_);
v___x_188_ = v_reuseFailAlloc_192_;
goto v_reusejp_187_;
}
v_reusejp_187_:
{
lean_object* v___x_190_; 
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 4, v___x_188_);
lean_ctor_set(v___x_166_, 3, v___y_183_);
lean_ctor_set(v___x_166_, 2, v_v_170_);
lean_ctor_set(v___x_166_, 1, v_k_169_);
lean_ctor_set(v___x_166_, 0, v___x_181_);
v___x_190_ = v___x_166_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v___x_181_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_k_169_);
lean_ctor_set(v_reuseFailAlloc_191_, 2, v_v_170_);
lean_ctor_set(v_reuseFailAlloc_191_, 3, v___y_183_);
lean_ctor_set(v_reuseFailAlloc_191_, 4, v___x_188_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
return v___x_190_;
}
}
}
v___jp_193_:
{
lean_object* v___x_195_; lean_object* v___x_197_; 
v___x_195_ = lean_nat_add(v___x_180_, v___y_194_);
lean_dec(v___y_194_);
lean_dec(v___x_180_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v_l_171_);
lean_ctor_set(v___x_145_, 0, v___x_195_);
v___x_197_ = v___x_145_;
goto v_reusejp_196_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v___x_195_);
lean_ctor_set(v_reuseFailAlloc_201_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_201_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_201_, 3, v_l_142_);
lean_ctor_set(v_reuseFailAlloc_201_, 4, v_l_171_);
v___x_197_ = v_reuseFailAlloc_201_;
goto v_reusejp_196_;
}
v_reusejp_196_:
{
lean_object* v___x_198_; 
v___x_198_ = lean_nat_add(v___x_150_, v_size_173_);
if (lean_obj_tag(v_r_172_) == 0)
{
lean_object* v_size_199_; 
v_size_199_ = lean_ctor_get(v_r_172_, 0);
lean_inc(v_size_199_);
v___y_183_ = v___x_197_;
v___y_184_ = v___x_198_;
v___y_185_ = v_size_199_;
goto v___jp_182_;
}
else
{
lean_object* v___x_200_; 
v___x_200_ = lean_unsigned_to_nat(0u);
v___y_183_ = v___x_197_;
v___y_184_ = v___x_198_;
v___y_185_ = v___x_200_;
goto v___jp_182_;
}
}
}
}
}
else
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_214_; 
lean_del_object(v___x_145_);
v___x_210_ = lean_nat_add(v___x_150_, v_size_151_);
v___x_211_ = lean_nat_add(v___x_210_, v_size_152_);
lean_dec(v_size_152_);
v___x_212_ = lean_nat_add(v___x_210_, v_size_168_);
lean_dec(v___x_210_);
lean_inc_ref(v_l_142_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 4, v_l_155_);
lean_ctor_set(v___x_166_, 3, v_l_142_);
lean_ctor_set(v___x_166_, 2, v_v_141_);
lean_ctor_set(v___x_166_, 1, v_k_140_);
lean_ctor_set(v___x_166_, 0, v___x_212_);
v___x_214_ = v___x_166_;
goto v_reusejp_213_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v___x_212_);
lean_ctor_set(v_reuseFailAlloc_227_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_227_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_227_, 3, v_l_142_);
lean_ctor_set(v_reuseFailAlloc_227_, 4, v_l_155_);
v___x_214_ = v_reuseFailAlloc_227_;
goto v_reusejp_213_;
}
v_reusejp_213_:
{
lean_object* v___x_216_; uint8_t v_isShared_217_; uint8_t v_isSharedCheck_221_; 
v_isSharedCheck_221_ = !lean_is_exclusive(v_l_142_);
if (v_isSharedCheck_221_ == 0)
{
lean_object* v_unused_222_; lean_object* v_unused_223_; lean_object* v_unused_224_; lean_object* v_unused_225_; lean_object* v_unused_226_; 
v_unused_222_ = lean_ctor_get(v_l_142_, 4);
lean_dec(v_unused_222_);
v_unused_223_ = lean_ctor_get(v_l_142_, 3);
lean_dec(v_unused_223_);
v_unused_224_ = lean_ctor_get(v_l_142_, 2);
lean_dec(v_unused_224_);
v_unused_225_ = lean_ctor_get(v_l_142_, 1);
lean_dec(v_unused_225_);
v_unused_226_ = lean_ctor_get(v_l_142_, 0);
lean_dec(v_unused_226_);
v___x_216_ = v_l_142_;
v_isShared_217_ = v_isSharedCheck_221_;
goto v_resetjp_215_;
}
else
{
lean_dec(v_l_142_);
v___x_216_ = lean_box(0);
v_isShared_217_ = v_isSharedCheck_221_;
goto v_resetjp_215_;
}
v_resetjp_215_:
{
lean_object* v___x_219_; 
if (v_isShared_217_ == 0)
{
lean_ctor_set(v___x_216_, 4, v_r_156_);
lean_ctor_set(v___x_216_, 3, v___x_214_);
lean_ctor_set(v___x_216_, 2, v_v_154_);
lean_ctor_set(v___x_216_, 1, v_k_153_);
lean_ctor_set(v___x_216_, 0, v___x_211_);
v___x_219_ = v___x_216_;
goto v_reusejp_218_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v___x_211_);
lean_ctor_set(v_reuseFailAlloc_220_, 1, v_k_153_);
lean_ctor_set(v_reuseFailAlloc_220_, 2, v_v_154_);
lean_ctor_set(v_reuseFailAlloc_220_, 3, v___x_214_);
lean_ctor_set(v_reuseFailAlloc_220_, 4, v_r_156_);
v___x_219_ = v_reuseFailAlloc_220_;
goto v_reusejp_218_;
}
v_reusejp_218_:
{
return v___x_219_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_234_; 
v_l_234_ = lean_ctor_get(v_impl_149_, 3);
lean_inc(v_l_234_);
if (lean_obj_tag(v_l_234_) == 0)
{
lean_object* v_r_235_; lean_object* v_k_236_; lean_object* v_v_237_; lean_object* v___x_239_; uint8_t v_isShared_240_; uint8_t v_isSharedCheck_260_; 
v_r_235_ = lean_ctor_get(v_impl_149_, 4);
v_k_236_ = lean_ctor_get(v_impl_149_, 1);
v_v_237_ = lean_ctor_get(v_impl_149_, 2);
v_isSharedCheck_260_ = !lean_is_exclusive(v_impl_149_);
if (v_isSharedCheck_260_ == 0)
{
lean_object* v_unused_261_; lean_object* v_unused_262_; 
v_unused_261_ = lean_ctor_get(v_impl_149_, 3);
lean_dec(v_unused_261_);
v_unused_262_ = lean_ctor_get(v_impl_149_, 0);
lean_dec(v_unused_262_);
v___x_239_ = v_impl_149_;
v_isShared_240_ = v_isSharedCheck_260_;
goto v_resetjp_238_;
}
else
{
lean_inc(v_r_235_);
lean_inc(v_v_237_);
lean_inc(v_k_236_);
lean_dec(v_impl_149_);
v___x_239_ = lean_box(0);
v_isShared_240_ = v_isSharedCheck_260_;
goto v_resetjp_238_;
}
v_resetjp_238_:
{
lean_object* v_k_241_; lean_object* v_v_242_; lean_object* v___x_244_; uint8_t v_isShared_245_; uint8_t v_isSharedCheck_256_; 
v_k_241_ = lean_ctor_get(v_l_234_, 1);
v_v_242_ = lean_ctor_get(v_l_234_, 2);
v_isSharedCheck_256_ = !lean_is_exclusive(v_l_234_);
if (v_isSharedCheck_256_ == 0)
{
lean_object* v_unused_257_; lean_object* v_unused_258_; lean_object* v_unused_259_; 
v_unused_257_ = lean_ctor_get(v_l_234_, 4);
lean_dec(v_unused_257_);
v_unused_258_ = lean_ctor_get(v_l_234_, 3);
lean_dec(v_unused_258_);
v_unused_259_ = lean_ctor_get(v_l_234_, 0);
lean_dec(v_unused_259_);
v___x_244_ = v_l_234_;
v_isShared_245_ = v_isSharedCheck_256_;
goto v_resetjp_243_;
}
else
{
lean_inc(v_v_242_);
lean_inc(v_k_241_);
lean_dec(v_l_234_);
v___x_244_ = lean_box(0);
v_isShared_245_ = v_isSharedCheck_256_;
goto v_resetjp_243_;
}
v_resetjp_243_:
{
lean_object* v___x_246_; lean_object* v___x_248_; 
v___x_246_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_235_, 2);
if (v_isShared_245_ == 0)
{
lean_ctor_set(v___x_244_, 4, v_r_235_);
lean_ctor_set(v___x_244_, 3, v_r_235_);
lean_ctor_set(v___x_244_, 2, v_v_141_);
lean_ctor_set(v___x_244_, 1, v_k_140_);
lean_ctor_set(v___x_244_, 0, v___x_150_);
v___x_248_ = v___x_244_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v___x_150_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_255_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_255_, 3, v_r_235_);
lean_ctor_set(v_reuseFailAlloc_255_, 4, v_r_235_);
v___x_248_ = v_reuseFailAlloc_255_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
lean_object* v___x_250_; 
lean_inc(v_r_235_);
if (v_isShared_240_ == 0)
{
lean_ctor_set(v___x_239_, 3, v_r_235_);
lean_ctor_set(v___x_239_, 0, v___x_150_);
v___x_250_ = v___x_239_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_254_; 
v_reuseFailAlloc_254_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_254_, 0, v___x_150_);
lean_ctor_set(v_reuseFailAlloc_254_, 1, v_k_236_);
lean_ctor_set(v_reuseFailAlloc_254_, 2, v_v_237_);
lean_ctor_set(v_reuseFailAlloc_254_, 3, v_r_235_);
lean_ctor_set(v_reuseFailAlloc_254_, 4, v_r_235_);
v___x_250_ = v_reuseFailAlloc_254_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
lean_object* v___x_252_; 
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v___x_250_);
lean_ctor_set(v___x_145_, 3, v___x_248_);
lean_ctor_set(v___x_145_, 2, v_v_242_);
lean_ctor_set(v___x_145_, 1, v_k_241_);
lean_ctor_set(v___x_145_, 0, v___x_246_);
v___x_252_ = v___x_145_;
goto v_reusejp_251_;
}
else
{
lean_object* v_reuseFailAlloc_253_; 
v_reuseFailAlloc_253_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_253_, 0, v___x_246_);
lean_ctor_set(v_reuseFailAlloc_253_, 1, v_k_241_);
lean_ctor_set(v_reuseFailAlloc_253_, 2, v_v_242_);
lean_ctor_set(v_reuseFailAlloc_253_, 3, v___x_248_);
lean_ctor_set(v_reuseFailAlloc_253_, 4, v___x_250_);
v___x_252_ = v_reuseFailAlloc_253_;
goto v_reusejp_251_;
}
v_reusejp_251_:
{
return v___x_252_;
}
}
}
}
}
}
else
{
lean_object* v_r_263_; 
v_r_263_ = lean_ctor_get(v_impl_149_, 4);
lean_inc(v_r_263_);
if (lean_obj_tag(v_r_263_) == 0)
{
lean_object* v_k_264_; lean_object* v_v_265_; lean_object* v___x_267_; uint8_t v_isShared_268_; uint8_t v_isSharedCheck_276_; 
v_k_264_ = lean_ctor_get(v_impl_149_, 1);
v_v_265_ = lean_ctor_get(v_impl_149_, 2);
v_isSharedCheck_276_ = !lean_is_exclusive(v_impl_149_);
if (v_isSharedCheck_276_ == 0)
{
lean_object* v_unused_277_; lean_object* v_unused_278_; lean_object* v_unused_279_; 
v_unused_277_ = lean_ctor_get(v_impl_149_, 4);
lean_dec(v_unused_277_);
v_unused_278_ = lean_ctor_get(v_impl_149_, 3);
lean_dec(v_unused_278_);
v_unused_279_ = lean_ctor_get(v_impl_149_, 0);
lean_dec(v_unused_279_);
v___x_267_ = v_impl_149_;
v_isShared_268_ = v_isSharedCheck_276_;
goto v_resetjp_266_;
}
else
{
lean_inc(v_v_265_);
lean_inc(v_k_264_);
lean_dec(v_impl_149_);
v___x_267_ = lean_box(0);
v_isShared_268_ = v_isSharedCheck_276_;
goto v_resetjp_266_;
}
v_resetjp_266_:
{
lean_object* v___x_269_; lean_object* v___x_271_; 
v___x_269_ = lean_unsigned_to_nat(3u);
if (v_isShared_268_ == 0)
{
lean_ctor_set(v___x_267_, 4, v_l_234_);
lean_ctor_set(v___x_267_, 2, v_v_141_);
lean_ctor_set(v___x_267_, 1, v_k_140_);
lean_ctor_set(v___x_267_, 0, v___x_150_);
v___x_271_ = v___x_267_;
goto v_reusejp_270_;
}
else
{
lean_object* v_reuseFailAlloc_275_; 
v_reuseFailAlloc_275_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_275_, 0, v___x_150_);
lean_ctor_set(v_reuseFailAlloc_275_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_275_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_275_, 3, v_l_234_);
lean_ctor_set(v_reuseFailAlloc_275_, 4, v_l_234_);
v___x_271_ = v_reuseFailAlloc_275_;
goto v_reusejp_270_;
}
v_reusejp_270_:
{
lean_object* v___x_273_; 
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v_r_263_);
lean_ctor_set(v___x_145_, 3, v___x_271_);
lean_ctor_set(v___x_145_, 2, v_v_265_);
lean_ctor_set(v___x_145_, 1, v_k_264_);
lean_ctor_set(v___x_145_, 0, v___x_269_);
v___x_273_ = v___x_145_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_274_; 
v_reuseFailAlloc_274_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_274_, 0, v___x_269_);
lean_ctor_set(v_reuseFailAlloc_274_, 1, v_k_264_);
lean_ctor_set(v_reuseFailAlloc_274_, 2, v_v_265_);
lean_ctor_set(v_reuseFailAlloc_274_, 3, v___x_271_);
lean_ctor_set(v_reuseFailAlloc_274_, 4, v_r_263_);
v___x_273_ = v_reuseFailAlloc_274_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
return v___x_273_;
}
}
}
}
else
{
lean_object* v___x_280_; lean_object* v___x_282_; 
v___x_280_ = lean_unsigned_to_nat(2u);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v_impl_149_);
lean_ctor_set(v___x_145_, 3, v_r_263_);
lean_ctor_set(v___x_145_, 0, v___x_280_);
v___x_282_ = v___x_145_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v___x_280_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_283_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_283_, 3, v_r_263_);
lean_ctor_set(v_reuseFailAlloc_283_, 4, v_impl_149_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
return v___x_282_;
}
}
}
}
}
else
{
lean_object* v___x_285_; 
lean_dec(v_v_141_);
lean_dec(v_k_140_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 2, v_v_137_);
lean_ctor_set(v___x_145_, 1, v_k_136_);
v___x_285_ = v___x_145_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v_size_139_);
lean_ctor_set(v_reuseFailAlloc_286_, 1, v_k_136_);
lean_ctor_set(v_reuseFailAlloc_286_, 2, v_v_137_);
lean_ctor_set(v_reuseFailAlloc_286_, 3, v_l_142_);
lean_ctor_set(v_reuseFailAlloc_286_, 4, v_r_143_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
}
else
{
lean_object* v_impl_287_; lean_object* v___x_288_; 
lean_dec(v_size_139_);
v_impl_287_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1___redArg(v_k_136_, v_v_137_, v_l_142_);
v___x_288_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_143_) == 0)
{
lean_object* v_size_289_; lean_object* v_size_290_; lean_object* v_k_291_; lean_object* v_v_292_; lean_object* v_l_293_; lean_object* v_r_294_; lean_object* v___x_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v_size_289_ = lean_ctor_get(v_r_143_, 0);
v_size_290_ = lean_ctor_get(v_impl_287_, 0);
v_k_291_ = lean_ctor_get(v_impl_287_, 1);
v_v_292_ = lean_ctor_get(v_impl_287_, 2);
v_l_293_ = lean_ctor_get(v_impl_287_, 3);
v_r_294_ = lean_ctor_get(v_impl_287_, 4);
lean_inc(v_r_294_);
v___x_295_ = lean_unsigned_to_nat(3u);
v___x_296_ = lean_nat_mul(v___x_295_, v_size_289_);
v___x_297_ = lean_nat_dec_lt(v___x_296_, v_size_290_);
lean_dec(v___x_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_301_; 
lean_dec(v_r_294_);
v___x_298_ = lean_nat_add(v___x_288_, v_size_290_);
v___x_299_ = lean_nat_add(v___x_298_, v_size_289_);
lean_dec(v___x_298_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 3, v_impl_287_);
lean_ctor_set(v___x_145_, 0, v___x_299_);
v___x_301_ = v___x_145_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v___x_299_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_302_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_302_, 3, v_impl_287_);
lean_ctor_set(v_reuseFailAlloc_302_, 4, v_r_143_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
else
{
lean_object* v___x_304_; uint8_t v_isShared_305_; uint8_t v_isSharedCheck_368_; 
lean_inc(v_l_293_);
lean_inc(v_v_292_);
lean_inc(v_k_291_);
lean_inc(v_size_290_);
v_isSharedCheck_368_ = !lean_is_exclusive(v_impl_287_);
if (v_isSharedCheck_368_ == 0)
{
lean_object* v_unused_369_; lean_object* v_unused_370_; lean_object* v_unused_371_; lean_object* v_unused_372_; lean_object* v_unused_373_; 
v_unused_369_ = lean_ctor_get(v_impl_287_, 4);
lean_dec(v_unused_369_);
v_unused_370_ = lean_ctor_get(v_impl_287_, 3);
lean_dec(v_unused_370_);
v_unused_371_ = lean_ctor_get(v_impl_287_, 2);
lean_dec(v_unused_371_);
v_unused_372_ = lean_ctor_get(v_impl_287_, 1);
lean_dec(v_unused_372_);
v_unused_373_ = lean_ctor_get(v_impl_287_, 0);
lean_dec(v_unused_373_);
v___x_304_ = v_impl_287_;
v_isShared_305_ = v_isSharedCheck_368_;
goto v_resetjp_303_;
}
else
{
lean_dec(v_impl_287_);
v___x_304_ = lean_box(0);
v_isShared_305_ = v_isSharedCheck_368_;
goto v_resetjp_303_;
}
v_resetjp_303_:
{
lean_object* v_size_306_; lean_object* v_size_307_; lean_object* v_k_308_; lean_object* v_v_309_; lean_object* v_l_310_; lean_object* v_r_311_; lean_object* v___x_312_; lean_object* v___x_313_; uint8_t v___x_314_; 
v_size_306_ = lean_ctor_get(v_l_293_, 0);
v_size_307_ = lean_ctor_get(v_r_294_, 0);
v_k_308_ = lean_ctor_get(v_r_294_, 1);
v_v_309_ = lean_ctor_get(v_r_294_, 2);
v_l_310_ = lean_ctor_get(v_r_294_, 3);
v_r_311_ = lean_ctor_get(v_r_294_, 4);
v___x_312_ = lean_unsigned_to_nat(2u);
v___x_313_ = lean_nat_mul(v___x_312_, v_size_306_);
v___x_314_ = lean_nat_dec_lt(v_size_307_, v___x_313_);
lean_dec(v___x_313_);
if (v___x_314_ == 0)
{
lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_343_; 
lean_inc(v_r_311_);
lean_inc(v_l_310_);
lean_inc(v_v_309_);
lean_inc(v_k_308_);
v_isSharedCheck_343_ = !lean_is_exclusive(v_r_294_);
if (v_isSharedCheck_343_ == 0)
{
lean_object* v_unused_344_; lean_object* v_unused_345_; lean_object* v_unused_346_; lean_object* v_unused_347_; lean_object* v_unused_348_; 
v_unused_344_ = lean_ctor_get(v_r_294_, 4);
lean_dec(v_unused_344_);
v_unused_345_ = lean_ctor_get(v_r_294_, 3);
lean_dec(v_unused_345_);
v_unused_346_ = lean_ctor_get(v_r_294_, 2);
lean_dec(v_unused_346_);
v_unused_347_ = lean_ctor_get(v_r_294_, 1);
lean_dec(v_unused_347_);
v_unused_348_ = lean_ctor_get(v_r_294_, 0);
lean_dec(v_unused_348_);
v___x_316_ = v_r_294_;
v_isShared_317_ = v_isSharedCheck_343_;
goto v_resetjp_315_;
}
else
{
lean_dec(v_r_294_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_343_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___y_321_; lean_object* v___y_322_; lean_object* v___y_323_; lean_object* v___x_331_; lean_object* v___y_333_; 
v___x_318_ = lean_nat_add(v___x_288_, v_size_290_);
lean_dec(v_size_290_);
v___x_319_ = lean_nat_add(v___x_318_, v_size_289_);
lean_dec(v___x_318_);
v___x_331_ = lean_nat_add(v___x_288_, v_size_306_);
if (lean_obj_tag(v_l_310_) == 0)
{
lean_object* v_size_341_; 
v_size_341_ = lean_ctor_get(v_l_310_, 0);
lean_inc(v_size_341_);
v___y_333_ = v_size_341_;
goto v___jp_332_;
}
else
{
lean_object* v___x_342_; 
v___x_342_ = lean_unsigned_to_nat(0u);
v___y_333_ = v___x_342_;
goto v___jp_332_;
}
v___jp_320_:
{
lean_object* v___x_324_; lean_object* v___x_326_; 
v___x_324_ = lean_nat_add(v___y_321_, v___y_323_);
lean_dec(v___y_323_);
lean_dec(v___y_321_);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 4, v_r_143_);
lean_ctor_set(v___x_316_, 3, v_r_311_);
lean_ctor_set(v___x_316_, 2, v_v_141_);
lean_ctor_set(v___x_316_, 1, v_k_140_);
lean_ctor_set(v___x_316_, 0, v___x_324_);
v___x_326_ = v___x_316_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_324_);
lean_ctor_set(v_reuseFailAlloc_330_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_330_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_330_, 3, v_r_311_);
lean_ctor_set(v_reuseFailAlloc_330_, 4, v_r_143_);
v___x_326_ = v_reuseFailAlloc_330_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
lean_object* v___x_328_; 
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 4, v___x_326_);
lean_ctor_set(v___x_304_, 3, v___y_322_);
lean_ctor_set(v___x_304_, 2, v_v_309_);
lean_ctor_set(v___x_304_, 1, v_k_308_);
lean_ctor_set(v___x_304_, 0, v___x_319_);
v___x_328_ = v___x_304_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_319_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v_k_308_);
lean_ctor_set(v_reuseFailAlloc_329_, 2, v_v_309_);
lean_ctor_set(v_reuseFailAlloc_329_, 3, v___y_322_);
lean_ctor_set(v_reuseFailAlloc_329_, 4, v___x_326_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
v___jp_332_:
{
lean_object* v___x_334_; lean_object* v___x_336_; 
v___x_334_ = lean_nat_add(v___x_331_, v___y_333_);
lean_dec(v___y_333_);
lean_dec(v___x_331_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v_l_310_);
lean_ctor_set(v___x_145_, 3, v_l_293_);
lean_ctor_set(v___x_145_, 2, v_v_292_);
lean_ctor_set(v___x_145_, 1, v_k_291_);
lean_ctor_set(v___x_145_, 0, v___x_334_);
v___x_336_ = v___x_145_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v___x_334_);
lean_ctor_set(v_reuseFailAlloc_340_, 1, v_k_291_);
lean_ctor_set(v_reuseFailAlloc_340_, 2, v_v_292_);
lean_ctor_set(v_reuseFailAlloc_340_, 3, v_l_293_);
lean_ctor_set(v_reuseFailAlloc_340_, 4, v_l_310_);
v___x_336_ = v_reuseFailAlloc_340_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
lean_object* v___x_337_; 
v___x_337_ = lean_nat_add(v___x_288_, v_size_289_);
if (lean_obj_tag(v_r_311_) == 0)
{
lean_object* v_size_338_; 
v_size_338_ = lean_ctor_get(v_r_311_, 0);
lean_inc(v_size_338_);
v___y_321_ = v___x_337_;
v___y_322_ = v___x_336_;
v___y_323_ = v_size_338_;
goto v___jp_320_;
}
else
{
lean_object* v___x_339_; 
v___x_339_ = lean_unsigned_to_nat(0u);
v___y_321_ = v___x_337_;
v___y_322_ = v___x_336_;
v___y_323_ = v___x_339_;
goto v___jp_320_;
}
}
}
}
}
else
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_354_; 
lean_del_object(v___x_145_);
v___x_349_ = lean_nat_add(v___x_288_, v_size_290_);
lean_dec(v_size_290_);
v___x_350_ = lean_nat_add(v___x_349_, v_size_289_);
lean_dec(v___x_349_);
v___x_351_ = lean_nat_add(v___x_288_, v_size_289_);
v___x_352_ = lean_nat_add(v___x_351_, v_size_307_);
lean_dec(v___x_351_);
lean_inc_ref(v_r_143_);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 4, v_r_143_);
lean_ctor_set(v___x_304_, 3, v_r_294_);
lean_ctor_set(v___x_304_, 2, v_v_141_);
lean_ctor_set(v___x_304_, 1, v_k_140_);
lean_ctor_set(v___x_304_, 0, v___x_352_);
v___x_354_ = v___x_304_;
goto v_reusejp_353_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v___x_352_);
lean_ctor_set(v_reuseFailAlloc_367_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_367_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_367_, 3, v_r_294_);
lean_ctor_set(v_reuseFailAlloc_367_, 4, v_r_143_);
v___x_354_ = v_reuseFailAlloc_367_;
goto v_reusejp_353_;
}
v_reusejp_353_:
{
lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_361_; 
v_isSharedCheck_361_ = !lean_is_exclusive(v_r_143_);
if (v_isSharedCheck_361_ == 0)
{
lean_object* v_unused_362_; lean_object* v_unused_363_; lean_object* v_unused_364_; lean_object* v_unused_365_; lean_object* v_unused_366_; 
v_unused_362_ = lean_ctor_get(v_r_143_, 4);
lean_dec(v_unused_362_);
v_unused_363_ = lean_ctor_get(v_r_143_, 3);
lean_dec(v_unused_363_);
v_unused_364_ = lean_ctor_get(v_r_143_, 2);
lean_dec(v_unused_364_);
v_unused_365_ = lean_ctor_get(v_r_143_, 1);
lean_dec(v_unused_365_);
v_unused_366_ = lean_ctor_get(v_r_143_, 0);
lean_dec(v_unused_366_);
v___x_356_ = v_r_143_;
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
else
{
lean_dec(v_r_143_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_361_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
lean_object* v___x_359_; 
if (v_isShared_357_ == 0)
{
lean_ctor_set(v___x_356_, 4, v___x_354_);
lean_ctor_set(v___x_356_, 3, v_l_293_);
lean_ctor_set(v___x_356_, 2, v_v_292_);
lean_ctor_set(v___x_356_, 1, v_k_291_);
lean_ctor_set(v___x_356_, 0, v___x_350_);
v___x_359_ = v___x_356_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v___x_350_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v_k_291_);
lean_ctor_set(v_reuseFailAlloc_360_, 2, v_v_292_);
lean_ctor_set(v_reuseFailAlloc_360_, 3, v_l_293_);
lean_ctor_set(v_reuseFailAlloc_360_, 4, v___x_354_);
v___x_359_ = v_reuseFailAlloc_360_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
return v___x_359_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_374_; 
v_l_374_ = lean_ctor_get(v_impl_287_, 3);
if (lean_obj_tag(v_l_374_) == 0)
{
lean_object* v_r_375_; lean_object* v_k_376_; lean_object* v_v_377_; lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_388_; 
lean_inc_ref(v_l_374_);
v_r_375_ = lean_ctor_get(v_impl_287_, 4);
v_k_376_ = lean_ctor_get(v_impl_287_, 1);
v_v_377_ = lean_ctor_get(v_impl_287_, 2);
v_isSharedCheck_388_ = !lean_is_exclusive(v_impl_287_);
if (v_isSharedCheck_388_ == 0)
{
lean_object* v_unused_389_; lean_object* v_unused_390_; 
v_unused_389_ = lean_ctor_get(v_impl_287_, 3);
lean_dec(v_unused_389_);
v_unused_390_ = lean_ctor_get(v_impl_287_, 0);
lean_dec(v_unused_390_);
v___x_379_ = v_impl_287_;
v_isShared_380_ = v_isSharedCheck_388_;
goto v_resetjp_378_;
}
else
{
lean_inc(v_r_375_);
lean_inc(v_v_377_);
lean_inc(v_k_376_);
lean_dec(v_impl_287_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_388_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
lean_object* v___x_381_; lean_object* v___x_383_; 
v___x_381_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_375_);
if (v_isShared_380_ == 0)
{
lean_ctor_set(v___x_379_, 3, v_r_375_);
lean_ctor_set(v___x_379_, 2, v_v_141_);
lean_ctor_set(v___x_379_, 1, v_k_140_);
lean_ctor_set(v___x_379_, 0, v___x_288_);
v___x_383_ = v___x_379_;
goto v_reusejp_382_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v___x_288_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_387_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_387_, 3, v_r_375_);
lean_ctor_set(v_reuseFailAlloc_387_, 4, v_r_375_);
v___x_383_ = v_reuseFailAlloc_387_;
goto v_reusejp_382_;
}
v_reusejp_382_:
{
lean_object* v___x_385_; 
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v___x_383_);
lean_ctor_set(v___x_145_, 3, v_l_374_);
lean_ctor_set(v___x_145_, 2, v_v_377_);
lean_ctor_set(v___x_145_, 1, v_k_376_);
lean_ctor_set(v___x_145_, 0, v___x_381_);
v___x_385_ = v___x_145_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v___x_381_);
lean_ctor_set(v_reuseFailAlloc_386_, 1, v_k_376_);
lean_ctor_set(v_reuseFailAlloc_386_, 2, v_v_377_);
lean_ctor_set(v_reuseFailAlloc_386_, 3, v_l_374_);
lean_ctor_set(v_reuseFailAlloc_386_, 4, v___x_383_);
v___x_385_ = v_reuseFailAlloc_386_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
return v___x_385_;
}
}
}
}
else
{
lean_object* v_r_391_; 
v_r_391_ = lean_ctor_get(v_impl_287_, 4);
lean_inc(v_r_391_);
if (lean_obj_tag(v_r_391_) == 0)
{
lean_object* v_k_392_; lean_object* v_v_393_; lean_object* v___x_395_; uint8_t v_isShared_396_; uint8_t v_isSharedCheck_416_; 
lean_inc(v_l_374_);
v_k_392_ = lean_ctor_get(v_impl_287_, 1);
v_v_393_ = lean_ctor_get(v_impl_287_, 2);
v_isSharedCheck_416_ = !lean_is_exclusive(v_impl_287_);
if (v_isSharedCheck_416_ == 0)
{
lean_object* v_unused_417_; lean_object* v_unused_418_; lean_object* v_unused_419_; 
v_unused_417_ = lean_ctor_get(v_impl_287_, 4);
lean_dec(v_unused_417_);
v_unused_418_ = lean_ctor_get(v_impl_287_, 3);
lean_dec(v_unused_418_);
v_unused_419_ = lean_ctor_get(v_impl_287_, 0);
lean_dec(v_unused_419_);
v___x_395_ = v_impl_287_;
v_isShared_396_ = v_isSharedCheck_416_;
goto v_resetjp_394_;
}
else
{
lean_inc(v_v_393_);
lean_inc(v_k_392_);
lean_dec(v_impl_287_);
v___x_395_ = lean_box(0);
v_isShared_396_ = v_isSharedCheck_416_;
goto v_resetjp_394_;
}
v_resetjp_394_:
{
lean_object* v_k_397_; lean_object* v_v_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_412_; 
v_k_397_ = lean_ctor_get(v_r_391_, 1);
v_v_398_ = lean_ctor_get(v_r_391_, 2);
v_isSharedCheck_412_ = !lean_is_exclusive(v_r_391_);
if (v_isSharedCheck_412_ == 0)
{
lean_object* v_unused_413_; lean_object* v_unused_414_; lean_object* v_unused_415_; 
v_unused_413_ = lean_ctor_get(v_r_391_, 4);
lean_dec(v_unused_413_);
v_unused_414_ = lean_ctor_get(v_r_391_, 3);
lean_dec(v_unused_414_);
v_unused_415_ = lean_ctor_get(v_r_391_, 0);
lean_dec(v_unused_415_);
v___x_400_ = v_r_391_;
v_isShared_401_ = v_isSharedCheck_412_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_v_398_);
lean_inc(v_k_397_);
lean_dec(v_r_391_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_412_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v___x_402_; lean_object* v___x_404_; 
v___x_402_ = lean_unsigned_to_nat(3u);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 4, v_l_374_);
lean_ctor_set(v___x_400_, 3, v_l_374_);
lean_ctor_set(v___x_400_, 2, v_v_393_);
lean_ctor_set(v___x_400_, 1, v_k_392_);
lean_ctor_set(v___x_400_, 0, v___x_288_);
v___x_404_ = v___x_400_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v___x_288_);
lean_ctor_set(v_reuseFailAlloc_411_, 1, v_k_392_);
lean_ctor_set(v_reuseFailAlloc_411_, 2, v_v_393_);
lean_ctor_set(v_reuseFailAlloc_411_, 3, v_l_374_);
lean_ctor_set(v_reuseFailAlloc_411_, 4, v_l_374_);
v___x_404_ = v_reuseFailAlloc_411_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
lean_object* v___x_406_; 
if (v_isShared_396_ == 0)
{
lean_ctor_set(v___x_395_, 4, v_l_374_);
lean_ctor_set(v___x_395_, 2, v_v_141_);
lean_ctor_set(v___x_395_, 1, v_k_140_);
lean_ctor_set(v___x_395_, 0, v___x_288_);
v___x_406_ = v___x_395_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_288_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_410_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_410_, 3, v_l_374_);
lean_ctor_set(v_reuseFailAlloc_410_, 4, v_l_374_);
v___x_406_ = v_reuseFailAlloc_410_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
lean_object* v___x_408_; 
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v___x_406_);
lean_ctor_set(v___x_145_, 3, v___x_404_);
lean_ctor_set(v___x_145_, 2, v_v_398_);
lean_ctor_set(v___x_145_, 1, v_k_397_);
lean_ctor_set(v___x_145_, 0, v___x_402_);
v___x_408_ = v___x_145_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v___x_402_);
lean_ctor_set(v_reuseFailAlloc_409_, 1, v_k_397_);
lean_ctor_set(v_reuseFailAlloc_409_, 2, v_v_398_);
lean_ctor_set(v_reuseFailAlloc_409_, 3, v___x_404_);
lean_ctor_set(v_reuseFailAlloc_409_, 4, v___x_406_);
v___x_408_ = v_reuseFailAlloc_409_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
return v___x_408_;
}
}
}
}
}
}
else
{
lean_object* v___x_420_; lean_object* v___x_422_; 
v___x_420_ = lean_unsigned_to_nat(2u);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 4, v_r_391_);
lean_ctor_set(v___x_145_, 3, v_impl_287_);
lean_ctor_set(v___x_145_, 0, v___x_420_);
v___x_422_ = v___x_145_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v___x_420_);
lean_ctor_set(v_reuseFailAlloc_423_, 1, v_k_140_);
lean_ctor_set(v_reuseFailAlloc_423_, 2, v_v_141_);
lean_ctor_set(v_reuseFailAlloc_423_, 3, v_impl_287_);
lean_ctor_set(v_reuseFailAlloc_423_, 4, v_r_391_);
v___x_422_ = v_reuseFailAlloc_423_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
return v___x_422_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_425_ = lean_unsigned_to_nat(1u);
v___x_426_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
lean_ctor_set(v___x_426_, 1, v_k_136_);
lean_ctor_set(v___x_426_, 2, v_v_137_);
lean_ctor_set(v___x_426_, 3, v_t_138_);
lean_ctor_set(v___x_426_, 4, v_t_138_);
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_markVar(lean_object* v_x_429_, lean_object* v_a_430_, lean_object* v_a_431_, lean_object* v_a_432_, lean_object* v_a_433_){
_start:
{
lean_object* v___y_436_; lean_object* v___y_437_; lean_object* v_foundJPs_438_; lean_object* v___y_439_; lean_object* v___y_444_; lean_object* v___x_451_; lean_object* v_foundVars_452_; uint8_t v___x_453_; 
v___x_451_ = lean_st_ref_get(v_a_431_);
v_foundVars_452_ = lean_ctor_get(v___x_451_, 0);
lean_inc(v_foundVars_452_);
lean_dec(v___x_451_);
v___x_453_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg(v_x_429_, v_foundVars_452_);
lean_dec(v_foundVars_452_);
if (v___x_453_ == 0)
{
v___y_444_ = v_a_431_;
goto v___jp_443_;
}
else
{
lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; 
v___x_454_ = ((lean_object*)(l_Lean_IR_Checker_markVar___closed__0));
v___x_455_ = l_Nat_reprFast(v_x_429_);
v___x_456_ = lean_string_append(v___x_454_, v___x_455_);
lean_dec_ref(v___x_455_);
v___x_457_ = ((lean_object*)(l_Lean_IR_Checker_markVar___closed__1));
v___x_458_ = lean_string_append(v___x_456_, v___x_457_);
v___x_459_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_458_, v_a_430_, v_a_431_, v_a_432_, v_a_433_);
return v___x_459_;
}
v___jp_435_:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_440_, 0, v___y_439_);
lean_ctor_set(v___x_440_, 1, v_foundJPs_438_);
v___x_441_ = lean_st_ref_put(v___y_436_, v___x_440_);
v___x_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_442_, 0, v___y_437_);
return v___x_442_;
}
v___jp_443_:
{
lean_object* v___x_445_; lean_object* v_foundVars_446_; lean_object* v_foundJPs_447_; lean_object* v___x_448_; uint8_t v___x_449_; 
v___x_445_ = lean_st_ref_take(v___y_444_);
v_foundVars_446_ = lean_ctor_get(v___x_445_, 0);
lean_inc(v_foundVars_446_);
v_foundJPs_447_ = lean_ctor_get(v___x_445_, 1);
lean_inc(v_foundJPs_447_);
lean_dec(v___x_445_);
v___x_448_ = lean_box(0);
v___x_449_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg(v_x_429_, v_foundVars_446_);
if (v___x_449_ == 0)
{
lean_object* v___x_450_; 
v___x_450_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1___redArg(v_x_429_, v___x_448_, v_foundVars_446_);
v___y_436_ = v___y_444_;
v___y_437_ = v___x_448_;
v_foundJPs_438_ = v_foundJPs_447_;
v___y_439_ = v___x_450_;
goto v___jp_435_;
}
else
{
lean_dec(v_x_429_);
v___y_436_ = v___y_444_;
v___y_437_ = v___x_448_;
v_foundJPs_438_ = v_foundJPs_447_;
v___y_439_ = v_foundVars_446_;
goto v___jp_435_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_markVar___boxed(lean_object* v_x_460_, lean_object* v_a_461_, lean_object* v_a_462_, lean_object* v_a_463_, lean_object* v_a_464_, lean_object* v_a_465_){
_start:
{
lean_object* v_res_466_; 
v_res_466_ = l_Lean_IR_Checker_markVar(v_x_460_, v_a_461_, v_a_462_, v_a_463_, v_a_464_);
lean_dec(v_a_464_);
lean_dec_ref(v_a_463_);
lean_dec(v_a_462_);
lean_dec_ref(v_a_461_);
return v_res_466_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0(lean_object* v_00_u03b2_467_, lean_object* v_k_468_, lean_object* v_t_469_){
_start:
{
uint8_t v___x_470_; 
v___x_470_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg(v_k_468_, v_t_469_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___boxed(lean_object* v_00_u03b2_471_, lean_object* v_k_472_, lean_object* v_t_473_){
_start:
{
uint8_t v_res_474_; lean_object* v_r_475_; 
v_res_474_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0(v_00_u03b2_471_, v_k_472_, v_t_473_);
lean_dec(v_t_473_);
lean_dec(v_k_472_);
v_r_475_ = lean_box(v_res_474_);
return v_r_475_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1(lean_object* v_00_u03b2_476_, lean_object* v_k_477_, lean_object* v_v_478_, lean_object* v_t_479_, lean_object* v_hl_480_){
_start:
{
lean_object* v___x_481_; 
v___x_481_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1___redArg(v_k_477_, v_v_478_, v_t_479_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_markJP(lean_object* v_j_483_, lean_object* v_a_484_, lean_object* v_a_485_, lean_object* v_a_486_, lean_object* v_a_487_){
_start:
{
lean_object* v___y_490_; lean_object* v___y_491_; lean_object* v___y_492_; lean_object* v___y_493_; lean_object* v___y_498_; lean_object* v___x_505_; lean_object* v_foundJPs_506_; uint8_t v___x_507_; 
v___x_505_ = lean_st_ref_get(v_a_485_);
v_foundJPs_506_ = lean_ctor_get(v___x_505_, 1);
lean_inc(v_foundJPs_506_);
lean_dec(v___x_505_);
v___x_507_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg(v_j_483_, v_foundJPs_506_);
lean_dec(v_foundJPs_506_);
if (v___x_507_ == 0)
{
v___y_498_ = v_a_485_;
goto v___jp_497_;
}
else
{
lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; 
v___x_508_ = ((lean_object*)(l_Lean_IR_Checker_markJP___closed__0));
v___x_509_ = l_Nat_reprFast(v_j_483_);
v___x_510_ = lean_string_append(v___x_508_, v___x_509_);
lean_dec_ref(v___x_509_);
v___x_511_ = ((lean_object*)(l_Lean_IR_Checker_markVar___closed__1));
v___x_512_ = lean_string_append(v___x_510_, v___x_511_);
v___x_513_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_512_, v_a_484_, v_a_485_, v_a_486_, v_a_487_);
return v___x_513_;
}
v___jp_489_:
{
lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v___x_494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_494_, 0, v___y_492_);
lean_ctor_set(v___x_494_, 1, v___y_493_);
v___x_495_ = lean_st_ref_put(v___y_491_, v___x_494_);
v___x_496_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_496_, 0, v___y_490_);
return v___x_496_;
}
v___jp_497_:
{
lean_object* v___x_499_; lean_object* v_foundVars_500_; lean_object* v_foundJPs_501_; lean_object* v___x_502_; uint8_t v___x_503_; 
v___x_499_ = lean_st_ref_take(v___y_498_);
v_foundVars_500_ = lean_ctor_get(v___x_499_, 0);
lean_inc(v_foundVars_500_);
v_foundJPs_501_ = lean_ctor_get(v___x_499_, 1);
lean_inc(v_foundJPs_501_);
lean_dec(v___x_499_);
v___x_502_ = lean_box(0);
v___x_503_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_Checker_markVar_spec__0___redArg(v_j_483_, v_foundJPs_501_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; 
v___x_504_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_Checker_markVar_spec__1___redArg(v_j_483_, v___x_502_, v_foundJPs_501_);
v___y_490_ = v___x_502_;
v___y_491_ = v___y_498_;
v___y_492_ = v_foundVars_500_;
v___y_493_ = v___x_504_;
goto v___jp_489_;
}
else
{
lean_dec(v_j_483_);
v___y_490_ = v___x_502_;
v___y_491_ = v___y_498_;
v___y_492_ = v_foundVars_500_;
v___y_493_ = v_foundJPs_501_;
goto v___jp_489_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_markJP___boxed(lean_object* v_j_514_, lean_object* v_a_515_, lean_object* v_a_516_, lean_object* v_a_517_, lean_object* v_a_518_, lean_object* v_a_519_){
_start:
{
lean_object* v_res_520_; 
v_res_520_ = l_Lean_IR_Checker_markJP(v_j_514_, v_a_515_, v_a_516_, v_a_517_, v_a_518_);
lean_dec(v_a_518_);
lean_dec_ref(v_a_517_);
lean_dec(v_a_516_);
lean_dec_ref(v_a_515_);
return v_res_520_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_521_, lean_object* v_vals_522_, size_t v_i_523_, lean_object* v_k_524_){
_start:
{
size_t v___x_525_; uint8_t v___x_526_; 
v___x_525_ = lean_array_size(v_keys_521_);
v___x_526_ = lean_usize_dec_lt(v_i_523_, v___x_525_);
if (v___x_526_ == 0)
{
lean_object* v___x_527_; 
v___x_527_ = lean_box(0);
return v___x_527_;
}
else
{
lean_object* v_k_x27_528_; uint8_t v___x_529_; 
v_k_x27_528_ = lean_array_uget_borrowed(v_keys_521_, v_i_523_);
v___x_529_ = lean_name_eq(v_k_524_, v_k_x27_528_);
if (v___x_529_ == 0)
{
size_t v___x_530_; size_t v___x_531_; 
v___x_530_ = ((size_t)1ULL);
v___x_531_ = lean_usize_add(v_i_523_, v___x_530_);
v_i_523_ = v___x_531_;
goto _start;
}
else
{
lean_object* v___x_533_; lean_object* v___x_534_; 
v___x_533_ = lean_array_uget_borrowed(v_vals_522_, v_i_523_);
lean_inc(v___x_533_);
v___x_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
return v___x_534_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_535_, lean_object* v_vals_536_, lean_object* v_i_537_, lean_object* v_k_538_){
_start:
{
uint8_t v___x_539_; 
v___x_539_ = lean_is_scalar(v_i_537_);
if (v___x_539_ == 0)
{
lean_object* v___x_540_; uint8_t v___x_541_; 
v___x_540_ = lean_array_get_size(v_keys_535_);
v___x_541_ = lean_nat_dec_lt(v_i_537_, v___x_540_);
if (v___x_541_ == 0)
{
lean_object* v___x_542_; 
lean_dec(v_i_537_);
v___x_542_ = lean_box(0);
return v___x_542_;
}
else
{
lean_object* v_k_x27_543_; uint8_t v___x_544_; 
v_k_x27_543_ = lean_array_fget_borrowed(v_keys_535_, v_i_537_);
v___x_544_ = lean_name_eq(v_k_538_, v_k_x27_543_);
if (v___x_544_ == 0)
{
lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_545_ = lean_unsigned_to_nat(1u);
v___x_546_ = lean_nat_add(v_i_537_, v___x_545_);
lean_dec(v_i_537_);
v_i_537_ = v___x_546_;
goto _start;
}
else
{
lean_object* v___x_548_; lean_object* v___x_549_; 
v___x_548_ = lean_array_fget_borrowed(v_vals_536_, v_i_537_);
lean_dec(v_i_537_);
lean_inc(v___x_548_);
v___x_549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_549_, 0, v___x_548_);
return v___x_549_;
}
}
}
else
{
size_t v___x_550_; lean_object* v___x_551_; 
v___x_550_ = lean_usize_of_nat(v_i_537_);
lean_dec(v_i_537_);
v___x_551_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg___usize(v_keys_535_, v_vals_536_, v___x_550_, v_k_538_);
return v___x_551_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_552_, lean_object* v_vals_553_, lean_object* v_i_554_, lean_object* v_k_555_){
_start:
{
size_t v_i_boxed_556_; lean_object* v_res_557_; 
v_i_boxed_556_ = lean_unbox_usize(v_i_554_);
lean_dec(v_i_554_);
v_res_557_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg___usize(v_keys_552_, v_vals_553_, v_i_boxed_556_, v_k_555_);
lean_dec(v_k_555_);
lean_dec_ref(v_vals_553_);
lean_dec_ref(v_keys_552_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_558_, lean_object* v_vals_559_, lean_object* v_i_560_, lean_object* v_k_561_){
_start:
{
lean_object* v_res_562_; 
v_res_562_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg(v_keys_558_, v_vals_559_, v_i_560_, v_k_561_);
lean_dec(v_k_561_);
lean_dec_ref(v_vals_559_);
lean_dec_ref(v_keys_558_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___redArg(lean_object* v_x_563_, size_t v_x_564_, lean_object* v_x_565_){
_start:
{
if (lean_obj_tag(v_x_563_) == 0)
{
lean_object* v_es_566_; lean_object* v___x_567_; size_t v___x_568_; size_t v___x_569_; lean_object* v_j_570_; lean_object* v___x_571_; 
v_es_566_ = lean_ctor_get(v_x_563_, 0);
v___x_567_ = lean_box(2);
v___x_568_ = ((size_t)31ULL);
v___x_569_ = lean_usize_land(v_x_564_, v___x_568_);
v_j_570_ = lean_usize_to_nat(v___x_569_);
v___x_571_ = lean_array_get_borrowed(v___x_567_, v_es_566_, v_j_570_);
lean_dec(v_j_570_);
switch(lean_obj_tag(v___x_571_))
{
case 0:
{
lean_object* v_key_572_; lean_object* v_val_573_; uint8_t v___x_574_; 
v_key_572_ = lean_ctor_get(v___x_571_, 0);
v_val_573_ = lean_ctor_get(v___x_571_, 1);
v___x_574_ = lean_name_eq(v_x_565_, v_key_572_);
if (v___x_574_ == 0)
{
lean_object* v___x_575_; 
v___x_575_ = lean_box(0);
return v___x_575_;
}
else
{
lean_object* v___x_576_; 
lean_inc(v_val_573_);
v___x_576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_576_, 0, v_val_573_);
return v___x_576_;
}
}
case 1:
{
lean_object* v_node_577_; size_t v___x_578_; size_t v___x_579_; 
v_node_577_ = lean_ctor_get(v___x_571_, 0);
v___x_578_ = ((size_t)5ULL);
v___x_579_ = lean_usize_shift_right(v_x_564_, v___x_578_);
v_x_563_ = v_node_577_;
v_x_564_ = v___x_579_;
goto _start;
}
default: 
{
lean_object* v___x_581_; 
v___x_581_ = lean_box(0);
return v___x_581_;
}
}
}
else
{
lean_object* v_ks_582_; lean_object* v_vs_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v_ks_582_ = lean_ctor_get(v_x_563_, 0);
v_vs_583_ = lean_ctor_get(v_x_563_, 1);
v___x_584_ = lean_unsigned_to_nat(0u);
v___x_585_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg(v_ks_582_, v_vs_583_, v___x_584_, v_x_565_);
return v___x_585_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___redArg___boxed(lean_object* v_x_586_, lean_object* v_x_587_, lean_object* v_x_588_){
_start:
{
size_t v_x_1215__boxed_589_; lean_object* v_res_590_; 
v_x_1215__boxed_589_ = lean_unbox_usize(v_x_587_);
lean_dec(v_x_587_);
v_res_590_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___redArg(v_x_586_, v_x_1215__boxed_589_, v_x_588_);
lean_dec(v_x_588_);
lean_dec_ref(v_x_586_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___redArg(lean_object* v_x_591_, lean_object* v_x_592_){
_start:
{
uint64_t v___y_594_; 
if (lean_obj_tag(v_x_592_) == 0)
{
uint64_t v___x_597_; 
v___x_597_ = 1723ULL;
v___y_594_ = v___x_597_;
goto v___jp_593_;
}
else
{
uint64_t v_hash_598_; 
v_hash_598_ = lean_ctor_get_uint64(v_x_592_, sizeof(void*)*2);
v___y_594_ = v_hash_598_;
goto v___jp_593_;
}
v___jp_593_:
{
size_t v___x_595_; lean_object* v___x_596_; 
v___x_595_ = lean_uint64_to_usize(v___y_594_);
v___x_596_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___redArg(v_x_591_, v___x_595_, v_x_592_);
return v___x_596_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___redArg___boxed(lean_object* v_x_599_, lean_object* v_x_600_){
_start:
{
lean_object* v_res_601_; 
v_res_601_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___redArg(v_x_599_, v_x_600_);
lean_dec(v_x_600_);
lean_dec_ref(v_x_599_);
return v_res_601_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_getDecl(lean_object* v_c_604_, lean_object* v_a_605_, lean_object* v_a_606_, lean_object* v_a_607_, lean_object* v_a_608_){
_start:
{
lean_object* v___x_610_; lean_object* v_decls_611_; lean_object* v___x_612_; 
v___x_610_ = lean_st_ref_get(v_a_608_);
v_decls_611_ = lean_ctor_get(v_a_605_, 2);
v___x_612_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___redArg(v_decls_611_, v_c_604_);
if (lean_obj_tag(v___x_612_) == 0)
{
lean_object* v_env_613_; lean_object* v___x_614_; 
v_env_613_ = lean_ctor_get(v___x_610_, 0);
lean_inc_ref(v_env_613_);
lean_dec(v___x_610_);
lean_inc(v_c_604_);
v___x_614_ = l_Lean_IR_findEnvDecl(v_env_613_, v_c_604_);
if (lean_obj_tag(v___x_614_) == 0)
{
lean_object* v___x_615_; uint8_t v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; 
v___x_615_ = ((lean_object*)(l_Lean_IR_Checker_getDecl___closed__0));
v___x_616_ = 1;
v___x_617_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_604_, v___x_616_);
v___x_618_ = lean_string_append(v___x_615_, v___x_617_);
lean_dec_ref(v___x_617_);
v___x_619_ = ((lean_object*)(l_Lean_IR_Checker_getDecl___closed__1));
v___x_620_ = lean_string_append(v___x_618_, v___x_619_);
v___x_621_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_620_, v_a_605_, v_a_606_, v_a_607_, v_a_608_);
return v___x_621_;
}
else
{
lean_object* v_val_622_; lean_object* v___x_624_; uint8_t v_isShared_625_; uint8_t v_isSharedCheck_629_; 
lean_dec(v_c_604_);
v_val_622_ = lean_ctor_get(v___x_614_, 0);
v_isSharedCheck_629_ = !lean_is_exclusive(v___x_614_);
if (v_isSharedCheck_629_ == 0)
{
v___x_624_ = v___x_614_;
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
else
{
lean_inc(v_val_622_);
lean_dec(v___x_614_);
v___x_624_ = lean_box(0);
v_isShared_625_ = v_isSharedCheck_629_;
goto v_resetjp_623_;
}
v_resetjp_623_:
{
lean_object* v___x_627_; 
if (v_isShared_625_ == 0)
{
lean_ctor_set_tag(v___x_624_, 0);
v___x_627_ = v___x_624_;
goto v_reusejp_626_;
}
else
{
lean_object* v_reuseFailAlloc_628_; 
v_reuseFailAlloc_628_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_628_, 0, v_val_622_);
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
else
{
lean_object* v_val_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_637_; 
lean_dec(v___x_610_);
lean_dec(v_c_604_);
v_val_630_ = lean_ctor_get(v___x_612_, 0);
v_isSharedCheck_637_ = !lean_is_exclusive(v___x_612_);
if (v_isSharedCheck_637_ == 0)
{
v___x_632_ = v___x_612_;
v_isShared_633_ = v_isSharedCheck_637_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_val_630_);
lean_dec(v___x_612_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_637_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v___x_635_; 
if (v_isShared_633_ == 0)
{
lean_ctor_set_tag(v___x_632_, 0);
v___x_635_ = v___x_632_;
goto v_reusejp_634_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v_val_630_);
v___x_635_ = v_reuseFailAlloc_636_;
goto v_reusejp_634_;
}
v_reusejp_634_:
{
return v___x_635_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_getDecl___boxed(lean_object* v_c_638_, lean_object* v_a_639_, lean_object* v_a_640_, lean_object* v_a_641_, lean_object* v_a_642_, lean_object* v_a_643_){
_start:
{
lean_object* v_res_644_; 
v_res_644_ = l_Lean_IR_Checker_getDecl(v_c_638_, v_a_639_, v_a_640_, v_a_641_, v_a_642_);
lean_dec(v_a_642_);
lean_dec_ref(v_a_641_);
lean_dec(v_a_640_);
lean_dec_ref(v_a_639_);
return v_res_644_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0(lean_object* v_00_u03b2_645_, lean_object* v_x_646_, lean_object* v_x_647_){
_start:
{
lean_object* v___x_648_; 
v___x_648_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___redArg(v_x_646_, v_x_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0___boxed(lean_object* v_00_u03b2_649_, lean_object* v_x_650_, lean_object* v_x_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0(v_00_u03b2_649_, v_x_650_, v_x_651_);
lean_dec(v_x_651_);
lean_dec_ref(v_x_650_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0(lean_object* v_00_u03b2_653_, lean_object* v_x_654_, size_t v_x_655_, lean_object* v_x_656_){
_start:
{
lean_object* v___x_657_; 
v___x_657_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___redArg(v_x_654_, v_x_655_, v_x_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0___boxed(lean_object* v_00_u03b2_658_, lean_object* v_x_659_, lean_object* v_x_660_, lean_object* v_x_661_){
_start:
{
size_t v_x_1347__boxed_662_; lean_object* v_res_663_; 
v_x_1347__boxed_662_ = lean_unbox_usize(v_x_660_);
lean_dec(v_x_660_);
v_res_663_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0(v_00_u03b2_658_, v_x_659_, v_x_1347__boxed_662_, v_x_661_);
lean_dec(v_x_661_);
lean_dec_ref(v_x_659_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_664_, lean_object* v_keys_665_, lean_object* v_vals_666_, lean_object* v_heq_667_, lean_object* v_i_668_, lean_object* v_k_669_){
_start:
{
lean_object* v___x_670_; 
v___x_670_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___redArg(v_keys_665_, v_vals_666_, v_i_668_, v_k_669_);
return v___x_670_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_671_, lean_object* v_keys_672_, lean_object* v_vals_673_, lean_object* v_heq_674_, lean_object* v_i_675_, lean_object* v_k_676_){
_start:
{
lean_object* v_res_677_; 
v_res_677_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_IR_Checker_getDecl_spec__0_spec__0_spec__1(v_00_u03b2_671_, v_keys_672_, v_vals_673_, v_heq_674_, v_i_675_, v_k_676_);
lean_dec(v_k_676_);
lean_dec_ref(v_vals_673_);
lean_dec_ref(v_keys_672_);
return v_res_677_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkVar(lean_object* v_x_681_, lean_object* v_a_682_, lean_object* v_a_683_, lean_object* v_a_684_, lean_object* v_a_685_){
_start:
{
lean_object* v_localCtx_687_; uint8_t v___x_691_; 
v_localCtx_687_ = lean_ctor_get(v_a_682_, 0);
v___x_691_ = l_Lean_IR_LocalContext_isLocalVar(v_localCtx_687_, v_x_681_);
if (v___x_691_ == 0)
{
uint8_t v___x_692_; 
v___x_692_ = l_Lean_IR_LocalContext_isParam(v_localCtx_687_, v_x_681_);
if (v___x_692_ == 0)
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; 
v___x_693_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__0));
v___x_694_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__1));
v___x_695_ = l_Nat_reprFast(v_x_681_);
v___x_696_ = lean_string_append(v___x_694_, v___x_695_);
lean_dec_ref(v___x_695_);
v___x_697_ = lean_string_append(v___x_693_, v___x_696_);
lean_dec_ref(v___x_696_);
v___x_698_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v___x_699_ = lean_string_append(v___x_697_, v___x_698_);
v___x_700_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_699_, v_a_682_, v_a_683_, v_a_684_, v_a_685_);
return v___x_700_;
}
else
{
lean_dec(v_x_681_);
goto v___jp_688_;
}
}
else
{
lean_dec(v_x_681_);
goto v___jp_688_;
}
v___jp_688_:
{
lean_object* v___x_689_; lean_object* v___x_690_; 
v___x_689_ = lean_box(0);
v___x_690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_690_, 0, v___x_689_);
return v___x_690_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkVar___boxed(lean_object* v_x_701_, lean_object* v_a_702_, lean_object* v_a_703_, lean_object* v_a_704_, lean_object* v_a_705_, lean_object* v_a_706_){
_start:
{
lean_object* v_res_707_; 
v_res_707_ = l_Lean_IR_Checker_checkVar(v_x_701_, v_a_702_, v_a_703_, v_a_704_, v_a_705_);
lean_dec(v_a_705_);
lean_dec_ref(v_a_704_);
lean_dec(v_a_703_);
lean_dec_ref(v_a_702_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkJP(lean_object* v_j_710_, lean_object* v_a_711_, lean_object* v_a_712_, lean_object* v_a_713_, lean_object* v_a_714_){
_start:
{
lean_object* v_localCtx_716_; uint8_t v___x_717_; 
v_localCtx_716_ = lean_ctor_get(v_a_711_, 0);
v___x_717_ = l_Lean_IR_LocalContext_isJP(v_localCtx_716_, v_j_710_);
if (v___x_717_ == 0)
{
lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_718_ = ((lean_object*)(l_Lean_IR_Checker_checkJP___closed__0));
v___x_719_ = ((lean_object*)(l_Lean_IR_Checker_checkJP___closed__1));
v___x_720_ = l_Nat_reprFast(v_j_710_);
v___x_721_ = lean_string_append(v___x_719_, v___x_720_);
lean_dec_ref(v___x_720_);
v___x_722_ = lean_string_append(v___x_718_, v___x_721_);
lean_dec_ref(v___x_721_);
v___x_723_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v___x_724_ = lean_string_append(v___x_722_, v___x_723_);
v___x_725_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_724_, v_a_711_, v_a_712_, v_a_713_, v_a_714_);
return v___x_725_;
}
else
{
lean_object* v___x_726_; lean_object* v___x_727_; 
lean_dec(v_j_710_);
v___x_726_ = lean_box(0);
v___x_727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_727_, 0, v___x_726_);
return v___x_727_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkJP___boxed(lean_object* v_j_728_, lean_object* v_a_729_, lean_object* v_a_730_, lean_object* v_a_731_, lean_object* v_a_732_, lean_object* v_a_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = l_Lean_IR_Checker_checkJP(v_j_728_, v_a_729_, v_a_730_, v_a_731_, v_a_732_);
lean_dec(v_a_732_);
lean_dec_ref(v_a_731_);
lean_dec(v_a_730_);
lean_dec_ref(v_a_729_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkArg(lean_object* v_a_735_, lean_object* v_a_736_, lean_object* v_a_737_, lean_object* v_a_738_, lean_object* v_a_739_){
_start:
{
if (lean_obj_tag(v_a_735_) == 0)
{
lean_object* v_id_741_; lean_object* v___x_742_; 
v_id_741_ = lean_ctor_get(v_a_735_, 0);
lean_inc(v_id_741_);
lean_dec_ref_known(v_a_735_, 1);
v___x_742_ = l_Lean_IR_Checker_checkVar(v_id_741_, v_a_736_, v_a_737_, v_a_738_, v_a_739_);
return v___x_742_;
}
else
{
lean_object* v___x_743_; lean_object* v___x_744_; 
v___x_743_ = lean_box(0);
v___x_744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_744_, 0, v___x_743_);
return v___x_744_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkArg___boxed(lean_object* v_a_745_, lean_object* v_a_746_, lean_object* v_a_747_, lean_object* v_a_748_, lean_object* v_a_749_, lean_object* v_a_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l_Lean_IR_Checker_checkArg(v_a_745_, v_a_746_, v_a_747_, v_a_748_, v_a_749_);
lean_dec(v_a_749_);
lean_dec_ref(v_a_748_);
lean_dec(v_a_747_);
lean_dec_ref(v_a_746_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkArgs_spec__0(lean_object* v_as_752_, size_t v_i_753_, size_t v_stop_754_, lean_object* v_b_755_, lean_object* v___y_756_, lean_object* v___y_757_, lean_object* v___y_758_, lean_object* v___y_759_){
_start:
{
uint8_t v___x_761_; 
v___x_761_ = lean_usize_dec_eq(v_i_753_, v_stop_754_);
if (v___x_761_ == 0)
{
lean_object* v___x_762_; lean_object* v___x_763_; 
v___x_762_ = lean_array_uget_borrowed(v_as_752_, v_i_753_);
lean_inc(v___x_762_);
v___x_763_ = l_Lean_IR_Checker_checkArg(v___x_762_, v___y_756_, v___y_757_, v___y_758_, v___y_759_);
if (lean_obj_tag(v___x_763_) == 0)
{
lean_object* v_a_764_; size_t v___x_765_; size_t v___x_766_; 
v_a_764_ = lean_ctor_get(v___x_763_, 0);
lean_inc(v_a_764_);
lean_dec_ref_known(v___x_763_, 1);
v___x_765_ = ((size_t)1ULL);
v___x_766_ = lean_usize_add(v_i_753_, v___x_765_);
v_i_753_ = v___x_766_;
v_b_755_ = v_a_764_;
goto _start;
}
else
{
return v___x_763_;
}
}
else
{
lean_object* v___x_768_; 
v___x_768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_768_, 0, v_b_755_);
return v___x_768_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkArgs_spec__0___boxed(lean_object* v_as_769_, lean_object* v_i_770_, lean_object* v_stop_771_, lean_object* v_b_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_, lean_object* v___y_776_, lean_object* v___y_777_){
_start:
{
size_t v_i_boxed_778_; size_t v_stop_boxed_779_; lean_object* v_res_780_; 
v_i_boxed_778_ = lean_unbox_usize(v_i_770_);
lean_dec(v_i_770_);
v_stop_boxed_779_ = lean_unbox_usize(v_stop_771_);
lean_dec(v_stop_771_);
v_res_780_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkArgs_spec__0(v_as_769_, v_i_boxed_778_, v_stop_boxed_779_, v_b_772_, v___y_773_, v___y_774_, v___y_775_, v___y_776_);
lean_dec(v___y_776_);
lean_dec_ref(v___y_775_);
lean_dec(v___y_774_);
lean_dec_ref(v___y_773_);
lean_dec_ref(v_as_769_);
return v_res_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkArgs(lean_object* v_as_781_, lean_object* v_a_782_, lean_object* v_a_783_, lean_object* v_a_784_, lean_object* v_a_785_){
_start:
{
lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; uint8_t v___x_790_; 
v___x_787_ = lean_unsigned_to_nat(0u);
v___x_788_ = lean_array_get_size(v_as_781_);
v___x_789_ = lean_box(0);
v___x_790_ = lean_nat_dec_lt(v___x_787_, v___x_788_);
if (v___x_790_ == 0)
{
lean_object* v___x_791_; 
v___x_791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_791_, 0, v___x_789_);
return v___x_791_;
}
else
{
size_t v___x_792_; size_t v___x_793_; lean_object* v___x_794_; 
v___x_792_ = ((size_t)0ULL);
v___x_793_ = lean_usize_of_nat(v___x_788_);
v___x_794_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkArgs_spec__0(v_as_781_, v___x_792_, v___x_793_, v___x_789_, v_a_782_, v_a_783_, v_a_784_, v_a_785_);
return v___x_794_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkArgs___boxed(lean_object* v_as_795_, lean_object* v_a_796_, lean_object* v_a_797_, lean_object* v_a_798_, lean_object* v_a_799_, lean_object* v_a_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Lean_IR_Checker_checkArgs(v_as_795_, v_a_796_, v_a_797_, v_a_798_, v_a_799_);
lean_dec(v_a_799_);
lean_dec_ref(v_a_798_);
lean_dec(v_a_797_);
lean_dec_ref(v_a_796_);
lean_dec_ref(v_as_795_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkEqTypes(lean_object* v_ty_u2081_803_, lean_object* v_ty_u2082_804_, lean_object* v_a_805_, lean_object* v_a_806_, lean_object* v_a_807_, lean_object* v_a_808_){
_start:
{
uint8_t v___x_810_; 
v___x_810_ = l_Lean_IR_instBEqIRType_beq(v_ty_u2081_803_, v_ty_u2082_804_);
if (v___x_810_ == 0)
{
lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_811_ = ((lean_object*)(l_Lean_IR_Checker_checkEqTypes___closed__0));
v___x_812_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_811_, v_a_805_, v_a_806_, v_a_807_, v_a_808_);
return v___x_812_;
}
else
{
lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_813_ = lean_box(0);
v___x_814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_814_, 0, v___x_813_);
return v___x_814_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkEqTypes___boxed(lean_object* v_ty_u2081_815_, lean_object* v_ty_u2082_816_, lean_object* v_a_817_, lean_object* v_a_818_, lean_object* v_a_819_, lean_object* v_a_820_, lean_object* v_a_821_){
_start:
{
lean_object* v_res_822_; 
v_res_822_ = l_Lean_IR_Checker_checkEqTypes(v_ty_u2081_815_, v_ty_u2082_816_, v_a_817_, v_a_818_, v_a_819_, v_a_820_);
lean_dec(v_a_820_);
lean_dec_ref(v_a_819_);
lean_dec(v_a_818_);
lean_dec_ref(v_a_817_);
lean_dec(v_ty_u2082_816_);
lean_dec(v_ty_u2081_815_);
return v_res_822_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkType(lean_object* v_ty_825_, lean_object* v_p_826_, lean_object* v_suffix_x3f_827_, lean_object* v_a_828_, lean_object* v_a_829_, lean_object* v_a_830_, lean_object* v_a_831_){
_start:
{
lean_object* v___x_833_; uint8_t v___x_834_; 
lean_inc(v_ty_825_);
v___x_833_ = lean_apply_1(v_p_826_, v_ty_825_);
v___x_834_ = lean_unbox(v___x_833_);
if (v___x_834_ == 0)
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v_msg_842_; 
v___x_835_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_836_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_ty_825_);
v___x_837_ = l_Std_Format_defWidth;
v___x_838_ = lean_unsigned_to_nat(0u);
v___x_839_ = l_Std_Format_pretty(v___x_836_, v___x_837_, v___x_838_, v___x_838_);
v___x_840_ = lean_string_append(v___x_835_, v___x_839_);
lean_dec_ref(v___x_839_);
v___x_841_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_842_ = lean_string_append(v___x_840_, v___x_841_);
if (lean_obj_tag(v_suffix_x3f_827_) == 1)
{
lean_object* v_val_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v_msg_846_; lean_object* v___x_847_; 
v_val_843_ = lean_ctor_get(v_suffix_x3f_827_, 0);
v___x_844_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__1));
v___x_845_ = lean_string_append(v_msg_842_, v___x_844_);
v_msg_846_ = lean_string_append(v___x_845_, v_val_843_);
v___x_847_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_846_, v_a_828_, v_a_829_, v_a_830_, v_a_831_);
return v___x_847_;
}
else
{
lean_object* v___x_848_; 
v___x_848_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_842_, v_a_828_, v_a_829_, v_a_830_, v_a_831_);
return v___x_848_;
}
}
else
{
lean_object* v___x_849_; lean_object* v___x_850_; 
lean_dec(v_ty_825_);
v___x_849_ = lean_box(0);
v___x_850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_850_, 0, v___x_849_);
return v___x_850_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkType___boxed(lean_object* v_ty_851_, lean_object* v_p_852_, lean_object* v_suffix_x3f_853_, lean_object* v_a_854_, lean_object* v_a_855_, lean_object* v_a_856_, lean_object* v_a_857_, lean_object* v_a_858_){
_start:
{
lean_object* v_res_859_; 
v_res_859_ = l_Lean_IR_Checker_checkType(v_ty_851_, v_p_852_, v_suffix_x3f_853_, v_a_854_, v_a_855_, v_a_856_, v_a_857_);
lean_dec(v_a_857_);
lean_dec_ref(v_a_856_);
lean_dec(v_a_855_);
lean_dec_ref(v_a_854_);
lean_dec(v_suffix_x3f_853_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkObjType(lean_object* v_ty_861_, lean_object* v_a_862_, lean_object* v_a_863_, lean_object* v_a_864_, lean_object* v_a_865_){
_start:
{
uint8_t v___x_867_; 
v___x_867_ = l_Lean_IR_IRType_isObj(v_ty_861_);
if (v___x_867_ == 0)
{
lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v_msg_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v_msg_879_; lean_object* v___x_880_; 
v___x_868_ = ((lean_object*)(l_Lean_IR_Checker_checkObjType___closed__0));
v___x_869_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_870_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_ty_861_);
v___x_871_ = l_Std_Format_defWidth;
v___x_872_ = lean_unsigned_to_nat(0u);
v___x_873_ = l_Std_Format_pretty(v___x_870_, v___x_871_, v___x_872_, v___x_872_);
v___x_874_ = lean_string_append(v___x_869_, v___x_873_);
lean_dec_ref(v___x_873_);
v___x_875_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_876_ = lean_string_append(v___x_874_, v___x_875_);
v___x_877_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__1));
v___x_878_ = lean_string_append(v_msg_876_, v___x_877_);
v_msg_879_ = lean_string_append(v___x_878_, v___x_868_);
v___x_880_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_879_, v_a_862_, v_a_863_, v_a_864_, v_a_865_);
return v___x_880_;
}
else
{
lean_object* v___x_881_; lean_object* v___x_882_; 
lean_dec(v_ty_861_);
v___x_881_ = lean_box(0);
v___x_882_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_882_, 0, v___x_881_);
return v___x_882_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkObjType___boxed(lean_object* v_ty_883_, lean_object* v_a_884_, lean_object* v_a_885_, lean_object* v_a_886_, lean_object* v_a_887_, lean_object* v_a_888_){
_start:
{
lean_object* v_res_889_; 
v_res_889_ = l_Lean_IR_Checker_checkObjType(v_ty_883_, v_a_884_, v_a_885_, v_a_886_, v_a_887_);
lean_dec(v_a_887_);
lean_dec_ref(v_a_886_);
lean_dec(v_a_885_);
lean_dec_ref(v_a_884_);
return v_res_889_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkScalarType(lean_object* v_ty_891_, lean_object* v_a_892_, lean_object* v_a_893_, lean_object* v_a_894_, lean_object* v_a_895_){
_start:
{
uint8_t v___x_897_; 
v___x_897_ = l_Lean_IR_IRType_isScalar(v_ty_891_);
if (v___x_897_ == 0)
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v_msg_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v_msg_909_; lean_object* v___x_910_; 
v___x_898_ = ((lean_object*)(l_Lean_IR_Checker_checkScalarType___closed__0));
v___x_899_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_900_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_ty_891_);
v___x_901_ = l_Std_Format_defWidth;
v___x_902_ = lean_unsigned_to_nat(0u);
v___x_903_ = l_Std_Format_pretty(v___x_900_, v___x_901_, v___x_902_, v___x_902_);
v___x_904_ = lean_string_append(v___x_899_, v___x_903_);
lean_dec_ref(v___x_903_);
v___x_905_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_906_ = lean_string_append(v___x_904_, v___x_905_);
v___x_907_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__1));
v___x_908_ = lean_string_append(v_msg_906_, v___x_907_);
v_msg_909_ = lean_string_append(v___x_908_, v___x_898_);
v___x_910_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_909_, v_a_892_, v_a_893_, v_a_894_, v_a_895_);
return v___x_910_;
}
else
{
lean_object* v___x_911_; lean_object* v___x_912_; 
lean_dec(v_ty_891_);
v___x_911_ = lean_box(0);
v___x_912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_912_, 0, v___x_911_);
return v___x_912_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkScalarType___boxed(lean_object* v_ty_913_, lean_object* v_a_914_, lean_object* v_a_915_, lean_object* v_a_916_, lean_object* v_a_917_, lean_object* v_a_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l_Lean_IR_Checker_checkScalarType(v_ty_913_, v_a_914_, v_a_915_, v_a_916_, v_a_917_);
lean_dec(v_a_917_);
lean_dec_ref(v_a_916_);
lean_dec(v_a_915_);
lean_dec_ref(v_a_914_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_getType(lean_object* v_x_920_, lean_object* v_a_921_, lean_object* v_a_922_, lean_object* v_a_923_, lean_object* v_a_924_){
_start:
{
lean_object* v_localCtx_926_; lean_object* v___x_927_; 
v_localCtx_926_ = lean_ctor_get(v_a_921_, 0);
v___x_927_ = l_Lean_IR_LocalContext_getType(v_localCtx_926_, v_x_920_);
if (lean_obj_tag(v___x_927_) == 0)
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; 
v___x_928_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__0));
v___x_929_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__1));
v___x_930_ = l_Nat_reprFast(v_x_920_);
v___x_931_ = lean_string_append(v___x_929_, v___x_930_);
lean_dec_ref(v___x_930_);
v___x_932_ = lean_string_append(v___x_928_, v___x_931_);
lean_dec_ref(v___x_931_);
v___x_933_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v___x_934_ = lean_string_append(v___x_932_, v___x_933_);
v___x_935_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_934_, v_a_921_, v_a_922_, v_a_923_, v_a_924_);
return v___x_935_;
}
else
{
lean_object* v_val_936_; lean_object* v___x_938_; uint8_t v_isShared_939_; uint8_t v_isSharedCheck_943_; 
lean_dec(v_x_920_);
v_val_936_ = lean_ctor_get(v___x_927_, 0);
v_isSharedCheck_943_ = !lean_is_exclusive(v___x_927_);
if (v_isSharedCheck_943_ == 0)
{
v___x_938_ = v___x_927_;
v_isShared_939_ = v_isSharedCheck_943_;
goto v_resetjp_937_;
}
else
{
lean_inc(v_val_936_);
lean_dec(v___x_927_);
v___x_938_ = lean_box(0);
v_isShared_939_ = v_isSharedCheck_943_;
goto v_resetjp_937_;
}
v_resetjp_937_:
{
lean_object* v___x_941_; 
if (v_isShared_939_ == 0)
{
lean_ctor_set_tag(v___x_938_, 0);
v___x_941_ = v___x_938_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_val_936_);
v___x_941_ = v_reuseFailAlloc_942_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
return v___x_941_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_getType___boxed(lean_object* v_x_944_, lean_object* v_a_945_, lean_object* v_a_946_, lean_object* v_a_947_, lean_object* v_a_948_, lean_object* v_a_949_){
_start:
{
lean_object* v_res_950_; 
v_res_950_ = l_Lean_IR_Checker_getType(v_x_944_, v_a_945_, v_a_946_, v_a_947_, v_a_948_);
lean_dec(v_a_948_);
lean_dec_ref(v_a_947_);
lean_dec(v_a_946_);
lean_dec_ref(v_a_945_);
return v_res_950_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkVarType(lean_object* v_x_951_, lean_object* v_p_952_, lean_object* v_suffix_x3f_953_, lean_object* v_a_954_, lean_object* v_a_955_, lean_object* v_a_956_, lean_object* v_a_957_){
_start:
{
lean_object* v___x_959_; 
v___x_959_ = l_Lean_IR_Checker_getType(v_x_951_, v_a_954_, v_a_955_, v_a_956_, v_a_957_);
if (lean_obj_tag(v___x_959_) == 0)
{
lean_object* v_a_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_984_; 
v_a_960_ = lean_ctor_get(v___x_959_, 0);
v_isSharedCheck_984_ = !lean_is_exclusive(v___x_959_);
if (v_isSharedCheck_984_ == 0)
{
v___x_962_ = v___x_959_;
v_isShared_963_ = v_isSharedCheck_984_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_a_960_);
lean_dec(v___x_959_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_984_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_964_; uint8_t v___x_965_; 
lean_inc(v_a_960_);
v___x_964_ = lean_apply_1(v_p_952_, v_a_960_);
v___x_965_ = lean_unbox(v___x_964_);
if (v___x_965_ == 0)
{
lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v_msg_973_; 
lean_del_object(v___x_962_);
v___x_966_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_967_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_a_960_);
v___x_968_ = l_Std_Format_defWidth;
v___x_969_ = lean_unsigned_to_nat(0u);
v___x_970_ = l_Std_Format_pretty(v___x_967_, v___x_968_, v___x_969_, v___x_969_);
v___x_971_ = lean_string_append(v___x_966_, v___x_970_);
lean_dec_ref(v___x_970_);
v___x_972_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_973_ = lean_string_append(v___x_971_, v___x_972_);
if (lean_obj_tag(v_suffix_x3f_953_) == 1)
{
lean_object* v_val_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v_msg_977_; lean_object* v___x_978_; 
v_val_974_ = lean_ctor_get(v_suffix_x3f_953_, 0);
v___x_975_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__1));
v___x_976_ = lean_string_append(v_msg_973_, v___x_975_);
v_msg_977_ = lean_string_append(v___x_976_, v_val_974_);
v___x_978_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_977_, v_a_954_, v_a_955_, v_a_956_, v_a_957_);
return v___x_978_;
}
else
{
lean_object* v___x_979_; 
v___x_979_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_973_, v_a_954_, v_a_955_, v_a_956_, v_a_957_);
return v___x_979_;
}
}
else
{
lean_object* v___x_980_; lean_object* v___x_982_; 
lean_dec(v_a_960_);
v___x_980_ = lean_box(0);
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 0, v___x_980_);
v___x_982_ = v___x_962_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v___x_980_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
}
}
else
{
lean_object* v_a_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_992_; 
lean_dec_ref(v_p_952_);
v_a_985_ = lean_ctor_get(v___x_959_, 0);
v_isSharedCheck_992_ = !lean_is_exclusive(v___x_959_);
if (v_isSharedCheck_992_ == 0)
{
v___x_987_ = v___x_959_;
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_a_985_);
lean_dec(v___x_959_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___x_990_; 
if (v_isShared_988_ == 0)
{
v___x_990_ = v___x_987_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v_a_985_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkVarType___boxed(lean_object* v_x_993_, lean_object* v_p_994_, lean_object* v_suffix_x3f_995_, lean_object* v_a_996_, lean_object* v_a_997_, lean_object* v_a_998_, lean_object* v_a_999_, lean_object* v_a_1000_){
_start:
{
lean_object* v_res_1001_; 
v_res_1001_ = l_Lean_IR_Checker_checkVarType(v_x_993_, v_p_994_, v_suffix_x3f_995_, v_a_996_, v_a_997_, v_a_998_, v_a_999_);
lean_dec(v_a_999_);
lean_dec_ref(v_a_998_);
lean_dec(v_a_997_);
lean_dec_ref(v_a_996_);
lean_dec(v_suffix_x3f_995_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkObjVar(lean_object* v_x_1002_, lean_object* v_a_1003_, lean_object* v_a_1004_, lean_object* v_a_1005_, lean_object* v_a_1006_){
_start:
{
lean_object* v___x_1008_; lean_object* v___x_1009_; 
v___x_1008_ = ((lean_object*)(l_Lean_IR_Checker_checkObjType___closed__0));
v___x_1009_ = l_Lean_IR_Checker_getType(v_x_1002_, v_a_1003_, v_a_1004_, v_a_1005_, v_a_1006_);
if (lean_obj_tag(v___x_1009_) == 0)
{
lean_object* v_a_1010_; lean_object* v___x_1012_; uint8_t v_isShared_1013_; uint8_t v_isSharedCheck_1031_; 
v_a_1010_ = lean_ctor_get(v___x_1009_, 0);
v_isSharedCheck_1031_ = !lean_is_exclusive(v___x_1009_);
if (v_isSharedCheck_1031_ == 0)
{
v___x_1012_ = v___x_1009_;
v_isShared_1013_ = v_isSharedCheck_1031_;
goto v_resetjp_1011_;
}
else
{
lean_inc(v_a_1010_);
lean_dec(v___x_1009_);
v___x_1012_ = lean_box(0);
v_isShared_1013_ = v_isSharedCheck_1031_;
goto v_resetjp_1011_;
}
v_resetjp_1011_:
{
uint8_t v___x_1014_; 
v___x_1014_ = l_Lean_IR_IRType_isObj(v_a_1010_);
if (v___x_1014_ == 0)
{
lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v_msg_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v_msg_1025_; lean_object* v___x_1026_; 
lean_del_object(v___x_1012_);
v___x_1015_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_1016_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_a_1010_);
v___x_1017_ = l_Std_Format_defWidth;
v___x_1018_ = lean_unsigned_to_nat(0u);
v___x_1019_ = l_Std_Format_pretty(v___x_1016_, v___x_1017_, v___x_1018_, v___x_1018_);
v___x_1020_ = lean_string_append(v___x_1015_, v___x_1019_);
lean_dec_ref(v___x_1019_);
v___x_1021_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_1022_ = lean_string_append(v___x_1020_, v___x_1021_);
v___x_1023_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__1));
v___x_1024_ = lean_string_append(v_msg_1022_, v___x_1023_);
v_msg_1025_ = lean_string_append(v___x_1024_, v___x_1008_);
v___x_1026_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_1025_, v_a_1003_, v_a_1004_, v_a_1005_, v_a_1006_);
return v___x_1026_;
}
else
{
lean_object* v___x_1027_; lean_object* v___x_1029_; 
lean_dec(v_a_1010_);
v___x_1027_ = lean_box(0);
if (v_isShared_1013_ == 0)
{
lean_ctor_set(v___x_1012_, 0, v___x_1027_);
v___x_1029_ = v___x_1012_;
goto v_reusejp_1028_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v___x_1027_);
v___x_1029_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1028_;
}
v_reusejp_1028_:
{
return v___x_1029_;
}
}
}
}
else
{
lean_object* v_a_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1039_; 
v_a_1032_ = lean_ctor_get(v___x_1009_, 0);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_1009_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_1034_ = v___x_1009_;
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_a_1032_);
lean_dec(v___x_1009_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1037_; 
if (v_isShared_1035_ == 0)
{
v___x_1037_ = v___x_1034_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_a_1032_);
v___x_1037_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
return v___x_1037_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkObjVar___boxed(lean_object* v_x_1040_, lean_object* v_a_1041_, lean_object* v_a_1042_, lean_object* v_a_1043_, lean_object* v_a_1044_, lean_object* v_a_1045_){
_start:
{
lean_object* v_res_1046_; 
v_res_1046_ = l_Lean_IR_Checker_checkObjVar(v_x_1040_, v_a_1041_, v_a_1042_, v_a_1043_, v_a_1044_);
lean_dec(v_a_1044_);
lean_dec_ref(v_a_1043_);
lean_dec(v_a_1042_);
lean_dec_ref(v_a_1041_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkScalarVar(lean_object* v_x_1047_, lean_object* v_a_1048_, lean_object* v_a_1049_, lean_object* v_a_1050_, lean_object* v_a_1051_){
_start:
{
lean_object* v___x_1053_; lean_object* v___x_1054_; 
v___x_1053_ = ((lean_object*)(l_Lean_IR_Checker_checkScalarType___closed__0));
v___x_1054_ = l_Lean_IR_Checker_getType(v_x_1047_, v_a_1048_, v_a_1049_, v_a_1050_, v_a_1051_);
if (lean_obj_tag(v___x_1054_) == 0)
{
lean_object* v_a_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1076_; 
v_a_1055_ = lean_ctor_get(v___x_1054_, 0);
v_isSharedCheck_1076_ = !lean_is_exclusive(v___x_1054_);
if (v_isSharedCheck_1076_ == 0)
{
v___x_1057_ = v___x_1054_;
v_isShared_1058_ = v_isSharedCheck_1076_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_a_1055_);
lean_dec(v___x_1054_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1076_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
uint8_t v___x_1059_; 
v___x_1059_ = l_Lean_IR_IRType_isScalar(v_a_1055_);
if (v___x_1059_ == 0)
{
lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v_msg_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v_msg_1070_; lean_object* v___x_1071_; 
lean_del_object(v___x_1057_);
v___x_1060_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_1061_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_a_1055_);
v___x_1062_ = l_Std_Format_defWidth;
v___x_1063_ = lean_unsigned_to_nat(0u);
v___x_1064_ = l_Std_Format_pretty(v___x_1061_, v___x_1062_, v___x_1063_, v___x_1063_);
v___x_1065_ = lean_string_append(v___x_1060_, v___x_1064_);
lean_dec_ref(v___x_1064_);
v___x_1066_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_1067_ = lean_string_append(v___x_1065_, v___x_1066_);
v___x_1068_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__1));
v___x_1069_ = lean_string_append(v_msg_1067_, v___x_1068_);
v_msg_1070_ = lean_string_append(v___x_1069_, v___x_1053_);
v___x_1071_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_1070_, v_a_1048_, v_a_1049_, v_a_1050_, v_a_1051_);
return v___x_1071_;
}
else
{
lean_object* v___x_1072_; lean_object* v___x_1074_; 
lean_dec(v_a_1055_);
v___x_1072_ = lean_box(0);
if (v_isShared_1058_ == 0)
{
lean_ctor_set(v___x_1057_, 0, v___x_1072_);
v___x_1074_ = v___x_1057_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v___x_1072_);
v___x_1074_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
return v___x_1074_;
}
}
}
}
else
{
lean_object* v_a_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1084_; 
v_a_1077_ = lean_ctor_get(v___x_1054_, 0);
v_isSharedCheck_1084_ = !lean_is_exclusive(v___x_1054_);
if (v_isSharedCheck_1084_ == 0)
{
v___x_1079_ = v___x_1054_;
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_a_1077_);
lean_dec(v___x_1054_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1084_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1082_; 
if (v_isShared_1080_ == 0)
{
v___x_1082_ = v___x_1079_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_a_1077_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkScalarVar___boxed(lean_object* v_x_1085_, lean_object* v_a_1086_, lean_object* v_a_1087_, lean_object* v_a_1088_, lean_object* v_a_1089_, lean_object* v_a_1090_){
_start:
{
lean_object* v_res_1091_; 
v_res_1091_ = l_Lean_IR_Checker_checkScalarVar(v_x_1085_, v_a_1086_, v_a_1087_, v_a_1088_, v_a_1089_);
lean_dec(v_a_1089_);
lean_dec_ref(v_a_1088_);
lean_dec(v_a_1087_);
lean_dec_ref(v_a_1086_);
return v_res_1091_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkFullApp(lean_object* v_c_1096_, lean_object* v_ys_1097_, lean_object* v_a_1098_, lean_object* v_a_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_){
_start:
{
lean_object* v___x_1103_; 
lean_inc(v_c_1096_);
v___x_1103_ = l_Lean_IR_Checker_getDecl(v_c_1096_, v_a_1098_, v_a_1099_, v_a_1100_, v_a_1101_);
if (lean_obj_tag(v___x_1103_) == 0)
{
lean_object* v_a_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; uint8_t v___x_1108_; 
v_a_1104_ = lean_ctor_get(v___x_1103_, 0);
lean_inc(v_a_1104_);
lean_dec_ref_known(v___x_1103_, 1);
v___x_1105_ = lean_array_get_size(v_ys_1097_);
v___x_1106_ = l_Lean_IR_Decl_params(v_a_1104_);
lean_dec(v_a_1104_);
v___x_1107_ = lean_array_get_size(v___x_1106_);
lean_dec_ref(v___x_1106_);
v___x_1108_ = lean_nat_dec_eq(v___x_1105_, v___x_1107_);
if (v___x_1108_ == 0)
{
lean_object* v___x_1109_; uint8_t v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1109_ = ((lean_object*)(l_Lean_IR_Checker_checkFullApp___closed__0));
v___x_1110_ = 1;
v___x_1111_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_1096_, v___x_1110_);
v___x_1112_ = lean_string_append(v___x_1109_, v___x_1111_);
lean_dec_ref(v___x_1111_);
v___x_1113_ = ((lean_object*)(l_Lean_IR_Checker_checkFullApp___closed__1));
v___x_1114_ = lean_string_append(v___x_1112_, v___x_1113_);
v___x_1115_ = l_Nat_reprFast(v___x_1105_);
v___x_1116_ = lean_string_append(v___x_1114_, v___x_1115_);
lean_dec_ref(v___x_1115_);
v___x_1117_ = ((lean_object*)(l_Lean_IR_Checker_checkFullApp___closed__2));
v___x_1118_ = lean_string_append(v___x_1116_, v___x_1117_);
v___x_1119_ = l_Nat_reprFast(v___x_1107_);
v___x_1120_ = lean_string_append(v___x_1118_, v___x_1119_);
lean_dec_ref(v___x_1119_);
v___x_1121_ = ((lean_object*)(l_Lean_IR_Checker_checkFullApp___closed__3));
v___x_1122_ = lean_string_append(v___x_1120_, v___x_1121_);
v___x_1123_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1122_, v_a_1098_, v_a_1099_, v_a_1100_, v_a_1101_);
return v___x_1123_;
}
else
{
lean_object* v___x_1124_; 
lean_dec(v_c_1096_);
v___x_1124_ = l_Lean_IR_Checker_checkArgs(v_ys_1097_, v_a_1098_, v_a_1099_, v_a_1100_, v_a_1101_);
return v___x_1124_;
}
}
else
{
lean_object* v_a_1125_; lean_object* v___x_1127_; uint8_t v_isShared_1128_; uint8_t v_isSharedCheck_1132_; 
lean_dec(v_c_1096_);
v_a_1125_ = lean_ctor_get(v___x_1103_, 0);
v_isSharedCheck_1132_ = !lean_is_exclusive(v___x_1103_);
if (v_isSharedCheck_1132_ == 0)
{
v___x_1127_ = v___x_1103_;
v_isShared_1128_ = v_isSharedCheck_1132_;
goto v_resetjp_1126_;
}
else
{
lean_inc(v_a_1125_);
lean_dec(v___x_1103_);
v___x_1127_ = lean_box(0);
v_isShared_1128_ = v_isSharedCheck_1132_;
goto v_resetjp_1126_;
}
v_resetjp_1126_:
{
lean_object* v___x_1130_; 
if (v_isShared_1128_ == 0)
{
v___x_1130_ = v___x_1127_;
goto v_reusejp_1129_;
}
else
{
lean_object* v_reuseFailAlloc_1131_; 
v_reuseFailAlloc_1131_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1131_, 0, v_a_1125_);
v___x_1130_ = v_reuseFailAlloc_1131_;
goto v_reusejp_1129_;
}
v_reusejp_1129_:
{
return v___x_1130_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkFullApp___boxed(lean_object* v_c_1133_, lean_object* v_ys_1134_, lean_object* v_a_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_, lean_object* v_a_1139_){
_start:
{
lean_object* v_res_1140_; 
v_res_1140_ = l_Lean_IR_Checker_checkFullApp(v_c_1133_, v_ys_1134_, v_a_1135_, v_a_1136_, v_a_1137_, v_a_1138_);
lean_dec(v_a_1138_);
lean_dec_ref(v_a_1137_);
lean_dec(v_a_1136_);
lean_dec_ref(v_a_1135_);
lean_dec_ref(v_ys_1134_);
return v_res_1140_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkPartialApp(lean_object* v_c_1144_, lean_object* v_ys_1145_, lean_object* v_a_1146_, lean_object* v_a_1147_, lean_object* v_a_1148_, lean_object* v_a_1149_){
_start:
{
lean_object* v___x_1151_; 
lean_inc(v_c_1144_);
v___x_1151_ = l_Lean_IR_Checker_getDecl(v_c_1144_, v_a_1146_, v_a_1147_, v_a_1148_, v_a_1149_);
if (lean_obj_tag(v___x_1151_) == 0)
{
lean_object* v_a_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; uint8_t v___x_1156_; 
v_a_1152_ = lean_ctor_get(v___x_1151_, 0);
lean_inc(v_a_1152_);
lean_dec_ref_known(v___x_1151_, 1);
v___x_1153_ = lean_array_get_size(v_ys_1145_);
v___x_1154_ = l_Lean_IR_Decl_params(v_a_1152_);
lean_dec(v_a_1152_);
v___x_1155_ = lean_array_get_size(v___x_1154_);
lean_dec_ref(v___x_1154_);
v___x_1156_ = lean_nat_dec_lt(v___x_1153_, v___x_1155_);
if (v___x_1156_ == 0)
{
lean_object* v___x_1157_; uint8_t v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; 
v___x_1157_ = ((lean_object*)(l_Lean_IR_Checker_checkPartialApp___closed__0));
v___x_1158_ = 1;
v___x_1159_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_1144_, v___x_1158_);
v___x_1160_ = lean_string_append(v___x_1157_, v___x_1159_);
lean_dec_ref(v___x_1159_);
v___x_1161_ = ((lean_object*)(l_Lean_IR_Checker_checkPartialApp___closed__1));
v___x_1162_ = lean_string_append(v___x_1160_, v___x_1161_);
v___x_1163_ = l_Nat_reprFast(v___x_1153_);
v___x_1164_ = lean_string_append(v___x_1162_, v___x_1163_);
lean_dec_ref(v___x_1163_);
v___x_1165_ = ((lean_object*)(l_Lean_IR_Checker_checkPartialApp___closed__2));
v___x_1166_ = lean_string_append(v___x_1164_, v___x_1165_);
v___x_1167_ = l_Nat_reprFast(v___x_1155_);
v___x_1168_ = lean_string_append(v___x_1166_, v___x_1167_);
lean_dec_ref(v___x_1167_);
v___x_1169_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1168_, v_a_1146_, v_a_1147_, v_a_1148_, v_a_1149_);
return v___x_1169_;
}
else
{
lean_object* v___x_1170_; 
lean_dec(v_c_1144_);
v___x_1170_ = l_Lean_IR_Checker_checkArgs(v_ys_1145_, v_a_1146_, v_a_1147_, v_a_1148_, v_a_1149_);
return v___x_1170_;
}
}
else
{
lean_object* v_a_1171_; lean_object* v___x_1173_; uint8_t v_isShared_1174_; uint8_t v_isSharedCheck_1178_; 
lean_dec(v_c_1144_);
v_a_1171_ = lean_ctor_get(v___x_1151_, 0);
v_isSharedCheck_1178_ = !lean_is_exclusive(v___x_1151_);
if (v_isSharedCheck_1178_ == 0)
{
v___x_1173_ = v___x_1151_;
v_isShared_1174_ = v_isSharedCheck_1178_;
goto v_resetjp_1172_;
}
else
{
lean_inc(v_a_1171_);
lean_dec(v___x_1151_);
v___x_1173_ = lean_box(0);
v_isShared_1174_ = v_isSharedCheck_1178_;
goto v_resetjp_1172_;
}
v_resetjp_1172_:
{
lean_object* v___x_1176_; 
if (v_isShared_1174_ == 0)
{
v___x_1176_ = v___x_1173_;
goto v_reusejp_1175_;
}
else
{
lean_object* v_reuseFailAlloc_1177_; 
v_reuseFailAlloc_1177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1177_, 0, v_a_1171_);
v___x_1176_ = v_reuseFailAlloc_1177_;
goto v_reusejp_1175_;
}
v_reusejp_1175_:
{
return v___x_1176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkPartialApp___boxed(lean_object* v_c_1179_, lean_object* v_ys_1180_, lean_object* v_a_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_, lean_object* v_a_1184_, lean_object* v_a_1185_){
_start:
{
lean_object* v_res_1186_; 
v_res_1186_ = l_Lean_IR_Checker_checkPartialApp(v_c_1179_, v_ys_1180_, v_a_1181_, v_a_1182_, v_a_1183_, v_a_1184_);
lean_dec(v_a_1184_);
lean_dec_ref(v_a_1183_);
lean_dec(v_a_1182_);
lean_dec_ref(v_a_1181_);
lean_dec_ref(v_ys_1180_);
return v_res_1186_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkExpr(lean_object* v_ty_1194_, lean_object* v_e_1195_, lean_object* v_a_1196_, lean_object* v_a_1197_, lean_object* v_a_1198_, lean_object* v_a_1199_){
_start:
{
switch(lean_obj_tag(v_e_1195_))
{
case 0:
{
lean_object* v_i_1201_; lean_object* v_ys_1202_; lean_object* v_name_1203_; lean_object* v_cidx_1204_; lean_object* v_size_1205_; lean_object* v_usize_1206_; lean_object* v_ssize_1207_; lean_object* v___y_1209_; lean_object* v___y_1210_; lean_object* v___y_1211_; lean_object* v___y_1212_; lean_object* v___y_1219_; lean_object* v___y_1220_; lean_object* v___y_1221_; lean_object* v___y_1222_; lean_object* v___y_1235_; lean_object* v___y_1236_; lean_object* v___y_1237_; lean_object* v___y_1238_; lean_object* v___x_1247_; uint8_t v___x_1248_; 
v_i_1201_ = lean_ctor_get(v_e_1195_, 0);
lean_inc_ref(v_i_1201_);
v_ys_1202_ = lean_ctor_get(v_e_1195_, 1);
lean_inc_ref(v_ys_1202_);
lean_dec_ref_known(v_e_1195_, 2);
v_name_1203_ = lean_ctor_get(v_i_1201_, 0);
v_cidx_1204_ = lean_ctor_get(v_i_1201_, 1);
v_size_1205_ = lean_ctor_get(v_i_1201_, 2);
v_usize_1206_ = lean_ctor_get(v_i_1201_, 3);
v_ssize_1207_ = lean_ctor_get(v_i_1201_, 4);
v___x_1247_ = l_Lean_maxCtorTag;
v___x_1248_ = lean_nat_dec_lt(v___x_1247_, v_cidx_1204_);
if (v___x_1248_ == 0)
{
v___y_1235_ = v_a_1196_;
v___y_1236_ = v_a_1197_;
v___y_1237_ = v_a_1198_;
v___y_1238_ = v_a_1199_;
goto v___jp_1234_;
}
else
{
uint8_t v___x_1249_; 
v___x_1249_ = l_Lean_IR_CtorInfo_isRef(v_i_1201_);
if (v___x_1249_ == 0)
{
v___y_1235_ = v_a_1196_;
v___y_1236_ = v_a_1197_;
v___y_1237_ = v_a_1198_;
v___y_1238_ = v_a_1199_;
goto v___jp_1234_;
}
else
{
lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; 
lean_inc(v_name_1203_);
lean_dec_ref(v_ys_1202_);
lean_dec_ref(v_i_1201_);
lean_dec(v_ty_1194_);
v___x_1250_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__3));
v___x_1251_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1203_, v___x_1249_);
v___x_1252_ = lean_string_append(v___x_1250_, v___x_1251_);
lean_dec_ref(v___x_1251_);
v___x_1253_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__4));
v___x_1254_ = lean_string_append(v___x_1252_, v___x_1253_);
v___x_1255_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1254_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1255_;
}
}
v___jp_1208_:
{
uint8_t v___x_1213_; 
v___x_1213_ = l_Lean_IR_CtorInfo_isRef(v_i_1201_);
lean_dec_ref(v_i_1201_);
if (v___x_1213_ == 0)
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
lean_dec_ref(v_ys_1202_);
lean_dec(v_ty_1194_);
v___x_1214_ = lean_box(0);
v___x_1215_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1215_, 0, v___x_1214_);
return v___x_1215_;
}
else
{
lean_object* v___x_1216_; 
v___x_1216_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v___y_1209_, v___y_1210_, v___y_1211_, v___y_1212_);
if (lean_obj_tag(v___x_1216_) == 0)
{
lean_object* v___x_1217_; 
lean_dec_ref_known(v___x_1216_, 1);
v___x_1217_ = l_Lean_IR_Checker_checkArgs(v_ys_1202_, v___y_1209_, v___y_1210_, v___y_1211_, v___y_1212_);
lean_dec_ref(v_ys_1202_);
return v___x_1217_;
}
else
{
lean_dec_ref(v_ys_1202_);
return v___x_1216_;
}
}
}
v___jp_1218_:
{
lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; uint8_t v___x_1227_; 
v___x_1223_ = l_Lean_maxCtorScalarsSize;
v___x_1224_ = l_Lean_usizeSize;
v___x_1225_ = lean_nat_mul(v_usize_1206_, v___x_1224_);
v___x_1226_ = lean_nat_add(v_ssize_1207_, v___x_1225_);
lean_dec(v___x_1225_);
v___x_1227_ = lean_nat_dec_lt(v___x_1223_, v___x_1226_);
lean_dec(v___x_1226_);
if (v___x_1227_ == 0)
{
v___y_1209_ = v___y_1219_;
v___y_1210_ = v___y_1220_;
v___y_1211_ = v___y_1221_;
v___y_1212_ = v___y_1222_;
goto v___jp_1208_;
}
else
{
lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; 
lean_inc(v_name_1203_);
lean_dec_ref(v_ys_1202_);
lean_dec_ref(v_i_1201_);
lean_dec(v_ty_1194_);
v___x_1228_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__0));
v___x_1229_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1203_, v___x_1227_);
v___x_1230_ = lean_string_append(v___x_1228_, v___x_1229_);
lean_dec_ref(v___x_1229_);
v___x_1231_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__1));
v___x_1232_ = lean_string_append(v___x_1230_, v___x_1231_);
v___x_1233_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1232_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_);
return v___x_1233_;
}
}
v___jp_1234_:
{
lean_object* v___x_1239_; uint8_t v___x_1240_; 
v___x_1239_ = l_Lean_maxCtorNumObjs;
v___x_1240_ = lean_nat_dec_lt(v___x_1239_, v_size_1205_);
if (v___x_1240_ == 0)
{
v___y_1219_ = v___y_1235_;
v___y_1220_ = v___y_1236_;
v___y_1221_ = v___y_1237_;
v___y_1222_ = v___y_1238_;
goto v___jp_1218_;
}
else
{
lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; 
lean_inc(v_name_1203_);
lean_dec_ref(v_ys_1202_);
lean_dec_ref(v_i_1201_);
lean_dec(v_ty_1194_);
v___x_1241_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__0));
v___x_1242_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1203_, v___x_1240_);
v___x_1243_ = lean_string_append(v___x_1241_, v___x_1242_);
lean_dec_ref(v___x_1242_);
v___x_1244_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__2));
v___x_1245_ = lean_string_append(v___x_1243_, v___x_1244_);
v___x_1246_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1245_, v___y_1235_, v___y_1236_, v___y_1237_, v___y_1238_);
return v___x_1246_;
}
}
}
case 1:
{
lean_object* v_x_1256_; lean_object* v___x_1257_; 
v_x_1256_ = lean_ctor_get(v_e_1195_, 1);
lean_inc(v_x_1256_);
lean_dec_ref_known(v_e_1195_, 2);
v___x_1257_ = l_Lean_IR_Checker_checkObjVar(v_x_1256_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1257_) == 0)
{
lean_object* v___x_1258_; 
lean_dec_ref_known(v___x_1257_, 1);
v___x_1258_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1258_;
}
else
{
lean_dec(v_ty_1194_);
return v___x_1257_;
}
}
case 2:
{
lean_object* v_x_1259_; lean_object* v_ys_1260_; lean_object* v___x_1261_; 
v_x_1259_ = lean_ctor_get(v_e_1195_, 0);
lean_inc(v_x_1259_);
v_ys_1260_ = lean_ctor_get(v_e_1195_, 2);
lean_inc_ref(v_ys_1260_);
lean_dec_ref_known(v_e_1195_, 3);
v___x_1261_ = l_Lean_IR_Checker_checkObjVar(v_x_1259_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1261_) == 0)
{
lean_object* v___x_1262_; 
lean_dec_ref_known(v___x_1261_, 1);
v___x_1262_ = l_Lean_IR_Checker_checkArgs(v_ys_1260_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
lean_dec_ref(v_ys_1260_);
if (lean_obj_tag(v___x_1262_) == 0)
{
lean_object* v___x_1263_; 
lean_dec_ref_known(v___x_1262_, 1);
v___x_1263_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1263_;
}
else
{
lean_dec(v_ty_1194_);
return v___x_1262_;
}
}
else
{
lean_dec_ref(v_ys_1260_);
lean_dec(v_ty_1194_);
return v___x_1261_;
}
}
case 3:
{
lean_object* v_i_1264_; lean_object* v_x_1265_; lean_object* v___x_1266_; 
v_i_1264_ = lean_ctor_get(v_e_1195_, 0);
lean_inc(v_i_1264_);
v_x_1265_ = lean_ctor_get(v_e_1195_, 1);
lean_inc(v_x_1265_);
lean_dec_ref_known(v_e_1195_, 2);
v___x_1266_ = l_Lean_IR_Checker_getType(v_x_1265_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1266_) == 0)
{
lean_object* v_a_1267_; lean_object* v___x_1269_; uint8_t v_isShared_1270_; uint8_t v_isSharedCheck_1312_; 
v_a_1267_ = lean_ctor_get(v___x_1266_, 0);
v_isSharedCheck_1312_ = !lean_is_exclusive(v___x_1266_);
if (v_isSharedCheck_1312_ == 0)
{
v___x_1269_ = v___x_1266_;
v_isShared_1270_ = v_isSharedCheck_1312_;
goto v_resetjp_1268_;
}
else
{
lean_inc(v_a_1267_);
lean_dec(v___x_1266_);
v___x_1269_ = lean_box(0);
v_isShared_1270_ = v_isSharedCheck_1312_;
goto v_resetjp_1268_;
}
v_resetjp_1268_:
{
switch(lean_obj_tag(v_a_1267_))
{
case 7:
{
lean_object* v___x_1271_; 
lean_del_object(v___x_1269_);
lean_dec(v_i_1264_);
v___x_1271_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1271_;
}
case 8:
{
lean_object* v___x_1272_; 
lean_del_object(v___x_1269_);
lean_dec(v_i_1264_);
v___x_1272_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1272_;
}
case 10:
{
lean_object* v_types_1273_; lean_object* v___x_1274_; uint8_t v___x_1275_; 
v_types_1273_ = lean_ctor_get(v_a_1267_, 1);
lean_inc_ref(v_types_1273_);
lean_dec_ref_known(v_a_1267_, 2);
v___x_1274_ = lean_array_get_size(v_types_1273_);
v___x_1275_ = lean_nat_dec_lt(v_i_1264_, v___x_1274_);
if (v___x_1275_ == 0)
{
lean_object* v___x_1276_; lean_object* v___x_1277_; 
lean_dec_ref(v_types_1273_);
lean_del_object(v___x_1269_);
lean_dec(v_i_1264_);
lean_dec(v_ty_1194_);
v___x_1276_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__5));
v___x_1277_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1276_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1277_;
}
else
{
lean_object* v___x_1278_; uint8_t v___x_1279_; 
v___x_1278_ = lean_array_fget(v_types_1273_, v_i_1264_);
lean_dec(v_i_1264_);
lean_dec_ref(v_types_1273_);
v___x_1279_ = l_Lean_IR_instBEqIRType_beq(v___x_1278_, v_ty_1194_);
lean_dec(v_ty_1194_);
lean_dec(v___x_1278_);
if (v___x_1279_ == 0)
{
lean_object* v___x_1280_; lean_object* v___x_1281_; 
lean_del_object(v___x_1269_);
v___x_1280_ = ((lean_object*)(l_Lean_IR_Checker_checkEqTypes___closed__0));
v___x_1281_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1280_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1281_;
}
else
{
lean_object* v___x_1282_; lean_object* v___x_1284_; 
v___x_1282_ = lean_box(0);
if (v_isShared_1270_ == 0)
{
lean_ctor_set(v___x_1269_, 0, v___x_1282_);
v___x_1284_ = v___x_1269_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v___x_1282_);
v___x_1284_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
return v___x_1284_;
}
}
}
}
case 11:
{
lean_object* v_types_1286_; lean_object* v___x_1287_; uint8_t v___x_1288_; 
v_types_1286_ = lean_ctor_get(v_a_1267_, 1);
lean_inc_ref(v_types_1286_);
lean_dec_ref_known(v_a_1267_, 2);
v___x_1287_ = lean_array_get_size(v_types_1286_);
v___x_1288_ = lean_nat_dec_lt(v_i_1264_, v___x_1287_);
if (v___x_1288_ == 0)
{
lean_object* v___x_1289_; lean_object* v___x_1290_; 
lean_dec_ref(v_types_1286_);
lean_del_object(v___x_1269_);
lean_dec(v_i_1264_);
lean_dec(v_ty_1194_);
v___x_1289_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__5));
v___x_1290_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1289_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1290_;
}
else
{
lean_object* v___x_1291_; uint8_t v___x_1292_; 
v___x_1291_ = lean_array_fget(v_types_1286_, v_i_1264_);
lean_dec(v_i_1264_);
lean_dec_ref(v_types_1286_);
v___x_1292_ = l_Lean_IR_instBEqIRType_beq(v___x_1291_, v_ty_1194_);
lean_dec(v_ty_1194_);
lean_dec(v___x_1291_);
if (v___x_1292_ == 0)
{
lean_object* v___x_1293_; lean_object* v___x_1294_; 
lean_del_object(v___x_1269_);
v___x_1293_ = ((lean_object*)(l_Lean_IR_Checker_checkEqTypes___closed__0));
v___x_1294_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1293_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1294_;
}
else
{
lean_object* v___x_1295_; lean_object* v___x_1297_; 
v___x_1295_ = lean_box(0);
if (v_isShared_1270_ == 0)
{
lean_ctor_set(v___x_1269_, 0, v___x_1295_);
v___x_1297_ = v___x_1269_;
goto v_reusejp_1296_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v___x_1295_);
v___x_1297_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1296_;
}
v_reusejp_1296_:
{
return v___x_1297_;
}
}
}
}
case 12:
{
lean_object* v___x_1299_; lean_object* v___x_1301_; 
lean_dec(v_i_1264_);
lean_dec(v_ty_1194_);
v___x_1299_ = lean_box(0);
if (v_isShared_1270_ == 0)
{
lean_ctor_set(v___x_1269_, 0, v___x_1299_);
v___x_1301_ = v___x_1269_;
goto v_reusejp_1300_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v___x_1299_);
v___x_1301_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1300_;
}
v_reusejp_1300_:
{
return v___x_1301_;
}
}
default: 
{
lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; 
lean_del_object(v___x_1269_);
lean_dec(v_i_1264_);
lean_dec(v_ty_1194_);
v___x_1303_ = ((lean_object*)(l_Lean_IR_Checker_checkExpr___closed__6));
v___x_1304_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_a_1267_);
v___x_1305_ = l_Std_Format_defWidth;
v___x_1306_ = lean_unsigned_to_nat(0u);
v___x_1307_ = l_Std_Format_pretty(v___x_1304_, v___x_1305_, v___x_1306_, v___x_1306_);
v___x_1308_ = lean_string_append(v___x_1303_, v___x_1307_);
lean_dec_ref(v___x_1307_);
v___x_1309_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v___x_1310_ = lean_string_append(v___x_1308_, v___x_1309_);
v___x_1311_ = l_Lean_IR_Checker_throwCheckerError___redArg(v___x_1310_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1311_;
}
}
}
}
else
{
lean_object* v_a_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1320_; 
lean_dec(v_i_1264_);
lean_dec(v_ty_1194_);
v_a_1313_ = lean_ctor_get(v___x_1266_, 0);
v_isSharedCheck_1320_ = !lean_is_exclusive(v___x_1266_);
if (v_isSharedCheck_1320_ == 0)
{
v___x_1315_ = v___x_1266_;
v_isShared_1316_ = v_isSharedCheck_1320_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_a_1313_);
lean_dec(v___x_1266_);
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
case 4:
{
lean_object* v_x_1321_; lean_object* v___x_1322_; 
v_x_1321_ = lean_ctor_get(v_e_1195_, 1);
lean_inc(v_x_1321_);
lean_dec_ref_known(v_e_1195_, 2);
v___x_1322_ = l_Lean_IR_Checker_checkObjVar(v_x_1321_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1322_) == 0)
{
lean_object* v___x_1324_; uint8_t v_isShared_1325_; uint8_t v_isSharedCheck_1341_; 
v_isSharedCheck_1341_ = !lean_is_exclusive(v___x_1322_);
if (v_isSharedCheck_1341_ == 0)
{
lean_object* v_unused_1342_; 
v_unused_1342_ = lean_ctor_get(v___x_1322_, 0);
lean_dec(v_unused_1342_);
v___x_1324_ = v___x_1322_;
v_isShared_1325_ = v_isSharedCheck_1341_;
goto v_resetjp_1323_;
}
else
{
lean_dec(v___x_1322_);
v___x_1324_ = lean_box(0);
v_isShared_1325_ = v_isSharedCheck_1341_;
goto v_resetjp_1323_;
}
v_resetjp_1323_:
{
lean_object* v___x_1326_; uint8_t v___x_1327_; 
v___x_1326_ = lean_box(5);
v___x_1327_ = l_Lean_IR_instBEqIRType_beq(v_ty_1194_, v___x_1326_);
if (v___x_1327_ == 0)
{
lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; lean_object* v_msg_1335_; lean_object* v___x_1336_; 
lean_del_object(v___x_1324_);
v___x_1328_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_1329_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_ty_1194_);
v___x_1330_ = l_Std_Format_defWidth;
v___x_1331_ = lean_unsigned_to_nat(0u);
v___x_1332_ = l_Std_Format_pretty(v___x_1329_, v___x_1330_, v___x_1331_, v___x_1331_);
v___x_1333_ = lean_string_append(v___x_1328_, v___x_1332_);
lean_dec_ref(v___x_1332_);
v___x_1334_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_1335_ = lean_string_append(v___x_1333_, v___x_1334_);
v___x_1336_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_1335_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1336_;
}
else
{
lean_object* v___x_1337_; lean_object* v___x_1339_; 
lean_dec(v_ty_1194_);
v___x_1337_ = lean_box(0);
if (v_isShared_1325_ == 0)
{
lean_ctor_set(v___x_1324_, 0, v___x_1337_);
v___x_1339_ = v___x_1324_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v___x_1337_);
v___x_1339_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
return v___x_1339_;
}
}
}
}
else
{
lean_dec(v_ty_1194_);
return v___x_1322_;
}
}
case 5:
{
lean_object* v_x_1343_; lean_object* v___x_1344_; 
v_x_1343_ = lean_ctor_get(v_e_1195_, 2);
lean_inc(v_x_1343_);
lean_dec_ref_known(v_e_1195_, 3);
v___x_1344_ = l_Lean_IR_Checker_checkObjVar(v_x_1343_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1344_) == 0)
{
lean_object* v___x_1345_; 
lean_dec_ref_known(v___x_1344_, 1);
v___x_1345_ = l_Lean_IR_Checker_checkScalarType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1345_;
}
else
{
lean_dec(v_ty_1194_);
return v___x_1344_;
}
}
case 6:
{
lean_object* v_c_1346_; lean_object* v_ys_1347_; lean_object* v___x_1348_; 
lean_dec(v_ty_1194_);
v_c_1346_ = lean_ctor_get(v_e_1195_, 0);
lean_inc(v_c_1346_);
v_ys_1347_ = lean_ctor_get(v_e_1195_, 1);
lean_inc_ref(v_ys_1347_);
lean_dec_ref_known(v_e_1195_, 2);
v___x_1348_ = l_Lean_IR_Checker_checkFullApp(v_c_1346_, v_ys_1347_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
lean_dec_ref(v_ys_1347_);
return v___x_1348_;
}
case 7:
{
lean_object* v_c_1349_; lean_object* v_ys_1350_; lean_object* v___x_1351_; 
v_c_1349_ = lean_ctor_get(v_e_1195_, 0);
lean_inc(v_c_1349_);
v_ys_1350_ = lean_ctor_get(v_e_1195_, 1);
lean_inc_ref(v_ys_1350_);
lean_dec_ref_known(v_e_1195_, 2);
v___x_1351_ = l_Lean_IR_Checker_checkPartialApp(v_c_1349_, v_ys_1350_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
lean_dec_ref(v_ys_1350_);
if (lean_obj_tag(v___x_1351_) == 0)
{
lean_object* v___x_1352_; 
lean_dec_ref_known(v___x_1351_, 1);
v___x_1352_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1352_;
}
else
{
lean_dec(v_ty_1194_);
return v___x_1351_;
}
}
case 8:
{
lean_object* v_x_1353_; lean_object* v_ys_1354_; lean_object* v___x_1355_; 
v_x_1353_ = lean_ctor_get(v_e_1195_, 0);
lean_inc(v_x_1353_);
v_ys_1354_ = lean_ctor_get(v_e_1195_, 1);
lean_inc_ref(v_ys_1354_);
lean_dec_ref_known(v_e_1195_, 2);
v___x_1355_ = l_Lean_IR_Checker_checkObjVar(v_x_1353_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1355_) == 0)
{
lean_object* v___x_1356_; 
lean_dec_ref_known(v___x_1355_, 1);
v___x_1356_ = l_Lean_IR_Checker_checkArgs(v_ys_1354_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
lean_dec_ref(v_ys_1354_);
if (lean_obj_tag(v___x_1356_) == 0)
{
lean_object* v___x_1357_; 
lean_dec_ref_known(v___x_1356_, 1);
v___x_1357_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1357_;
}
else
{
lean_dec(v_ty_1194_);
return v___x_1356_;
}
}
else
{
lean_dec_ref(v_ys_1354_);
lean_dec(v_ty_1194_);
return v___x_1355_;
}
}
case 9:
{
lean_object* v_ty_1358_; lean_object* v_x_1359_; lean_object* v___x_1360_; 
v_ty_1358_ = lean_ctor_get(v_e_1195_, 0);
lean_inc(v_ty_1358_);
v_x_1359_ = lean_ctor_get(v_e_1195_, 1);
lean_inc(v_x_1359_);
lean_dec_ref_known(v_e_1195_, 2);
v___x_1360_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1360_) == 0)
{
lean_object* v___x_1361_; 
lean_dec_ref_known(v___x_1360_, 1);
lean_inc(v_x_1359_);
v___x_1361_ = l_Lean_IR_Checker_checkScalarVar(v_x_1359_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1361_) == 0)
{
lean_object* v___x_1362_; 
lean_dec_ref_known(v___x_1361_, 1);
v___x_1362_ = l_Lean_IR_Checker_getType(v_x_1359_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1362_) == 0)
{
lean_object* v_a_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1381_; 
v_a_1363_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1381_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1381_ == 0)
{
v___x_1365_ = v___x_1362_;
v_isShared_1366_ = v_isSharedCheck_1381_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_a_1363_);
lean_dec(v___x_1362_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1381_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
uint8_t v___x_1367_; 
v___x_1367_ = l_Lean_IR_instBEqIRType_beq(v_a_1363_, v_ty_1358_);
lean_dec(v_ty_1358_);
if (v___x_1367_ == 0)
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v_msg_1375_; lean_object* v___x_1376_; 
lean_del_object(v___x_1365_);
v___x_1368_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_1369_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_a_1363_);
v___x_1370_ = l_Std_Format_defWidth;
v___x_1371_ = lean_unsigned_to_nat(0u);
v___x_1372_ = l_Std_Format_pretty(v___x_1369_, v___x_1370_, v___x_1371_, v___x_1371_);
v___x_1373_ = lean_string_append(v___x_1368_, v___x_1372_);
lean_dec_ref(v___x_1372_);
v___x_1374_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_1375_ = lean_string_append(v___x_1373_, v___x_1374_);
v___x_1376_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_1375_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1376_;
}
else
{
lean_object* v___x_1377_; lean_object* v___x_1379_; 
lean_dec(v_a_1363_);
v___x_1377_ = lean_box(0);
if (v_isShared_1366_ == 0)
{
lean_ctor_set(v___x_1365_, 0, v___x_1377_);
v___x_1379_ = v___x_1365_;
goto v_reusejp_1378_;
}
else
{
lean_object* v_reuseFailAlloc_1380_; 
v_reuseFailAlloc_1380_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1380_, 0, v___x_1377_);
v___x_1379_ = v_reuseFailAlloc_1380_;
goto v_reusejp_1378_;
}
v_reusejp_1378_:
{
return v___x_1379_;
}
}
}
}
else
{
lean_object* v_a_1382_; lean_object* v___x_1384_; uint8_t v_isShared_1385_; uint8_t v_isSharedCheck_1389_; 
lean_dec(v_ty_1358_);
v_a_1382_ = lean_ctor_get(v___x_1362_, 0);
v_isSharedCheck_1389_ = !lean_is_exclusive(v___x_1362_);
if (v_isSharedCheck_1389_ == 0)
{
v___x_1384_ = v___x_1362_;
v_isShared_1385_ = v_isSharedCheck_1389_;
goto v_resetjp_1383_;
}
else
{
lean_inc(v_a_1382_);
lean_dec(v___x_1362_);
v___x_1384_ = lean_box(0);
v_isShared_1385_ = v_isSharedCheck_1389_;
goto v_resetjp_1383_;
}
v_resetjp_1383_:
{
lean_object* v___x_1387_; 
if (v_isShared_1385_ == 0)
{
v___x_1387_ = v___x_1384_;
goto v_reusejp_1386_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v_a_1382_);
v___x_1387_ = v_reuseFailAlloc_1388_;
goto v_reusejp_1386_;
}
v_reusejp_1386_:
{
return v___x_1387_;
}
}
}
}
else
{
lean_dec(v_x_1359_);
lean_dec(v_ty_1358_);
return v___x_1361_;
}
}
else
{
lean_dec(v_x_1359_);
lean_dec(v_ty_1358_);
return v___x_1360_;
}
}
case 10:
{
lean_object* v_x_1390_; lean_object* v___x_1391_; 
v_x_1390_ = lean_ctor_get(v_e_1195_, 0);
lean_inc(v_x_1390_);
lean_dec_ref_known(v_e_1195_, 1);
v___x_1391_ = l_Lean_IR_Checker_checkScalarType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1391_) == 0)
{
lean_object* v___x_1392_; 
lean_dec_ref_known(v___x_1391_, 1);
v___x_1392_ = l_Lean_IR_Checker_checkObjVar(v_x_1390_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1392_;
}
else
{
lean_dec(v_x_1390_);
return v___x_1391_;
}
}
case 11:
{
lean_object* v_v_1393_; lean_object* v___x_1395_; uint8_t v_isShared_1396_; uint8_t v_isSharedCheck_1402_; 
v_v_1393_ = lean_ctor_get(v_e_1195_, 0);
v_isSharedCheck_1402_ = !lean_is_exclusive(v_e_1195_);
if (v_isSharedCheck_1402_ == 0)
{
v___x_1395_ = v_e_1195_;
v_isShared_1396_ = v_isSharedCheck_1402_;
goto v_resetjp_1394_;
}
else
{
lean_inc(v_v_1393_);
lean_dec(v_e_1195_);
v___x_1395_ = lean_box(0);
v_isShared_1396_ = v_isSharedCheck_1402_;
goto v_resetjp_1394_;
}
v_resetjp_1394_:
{
if (lean_obj_tag(v_v_1393_) == 1)
{
lean_object* v___x_1397_; 
lean_dec_ref_known(v_v_1393_, 1);
lean_del_object(v___x_1395_);
v___x_1397_ = l_Lean_IR_Checker_checkObjType(v_ty_1194_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1397_;
}
else
{
lean_object* v___x_1398_; lean_object* v___x_1400_; 
lean_dec_ref(v_v_1393_);
lean_dec(v_ty_1194_);
v___x_1398_ = lean_box(0);
if (v_isShared_1396_ == 0)
{
lean_ctor_set_tag(v___x_1395_, 0);
lean_ctor_set(v___x_1395_, 0, v___x_1398_);
v___x_1400_ = v___x_1395_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v___x_1398_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
}
}
default: 
{
lean_object* v_x_1403_; lean_object* v___x_1404_; 
v_x_1403_ = lean_ctor_get(v_e_1195_, 0);
lean_inc(v_x_1403_);
lean_dec_ref_known(v_e_1195_, 1);
v___x_1404_ = l_Lean_IR_Checker_checkObjVar(v_x_1403_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
if (lean_obj_tag(v___x_1404_) == 0)
{
lean_object* v___x_1406_; uint8_t v_isShared_1407_; uint8_t v_isSharedCheck_1423_; 
v_isSharedCheck_1423_ = !lean_is_exclusive(v___x_1404_);
if (v_isSharedCheck_1423_ == 0)
{
lean_object* v_unused_1424_; 
v_unused_1424_ = lean_ctor_get(v___x_1404_, 0);
lean_dec(v_unused_1424_);
v___x_1406_ = v___x_1404_;
v_isShared_1407_ = v_isSharedCheck_1423_;
goto v_resetjp_1405_;
}
else
{
lean_dec(v___x_1404_);
v___x_1406_ = lean_box(0);
v_isShared_1407_ = v_isSharedCheck_1423_;
goto v_resetjp_1405_;
}
v_resetjp_1405_:
{
lean_object* v___x_1408_; uint8_t v___x_1409_; 
v___x_1408_ = lean_box(1);
v___x_1409_ = l_Lean_IR_instBEqIRType_beq(v_ty_1194_, v___x_1408_);
if (v___x_1409_ == 0)
{
lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v_msg_1417_; lean_object* v___x_1418_; 
lean_del_object(v___x_1406_);
v___x_1410_ = ((lean_object*)(l_Lean_IR_Checker_checkType___closed__0));
v___x_1411_ = l___private_Lean_Compiler_IR_Format_0__Lean_IR_formatIRType(v_ty_1194_);
v___x_1412_ = l_Std_Format_defWidth;
v___x_1413_ = lean_unsigned_to_nat(0u);
v___x_1414_ = l_Std_Format_pretty(v___x_1411_, v___x_1412_, v___x_1413_, v___x_1413_);
v___x_1415_ = lean_string_append(v___x_1410_, v___x_1414_);
lean_dec_ref(v___x_1414_);
v___x_1416_ = ((lean_object*)(l_Lean_IR_Checker_checkVar___closed__2));
v_msg_1417_ = lean_string_append(v___x_1415_, v___x_1416_);
v___x_1418_ = l_Lean_IR_Checker_throwCheckerError___redArg(v_msg_1417_, v_a_1196_, v_a_1197_, v_a_1198_, v_a_1199_);
return v___x_1418_;
}
else
{
lean_object* v___x_1419_; lean_object* v___x_1421_; 
lean_dec(v_ty_1194_);
v___x_1419_ = lean_box(0);
if (v_isShared_1407_ == 0)
{
lean_ctor_set(v___x_1406_, 0, v___x_1419_);
v___x_1421_ = v___x_1406_;
goto v_reusejp_1420_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v___x_1419_);
v___x_1421_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1420_;
}
v_reusejp_1420_:
{
return v___x_1421_;
}
}
}
}
else
{
lean_dec(v_ty_1194_);
return v___x_1404_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkExpr___boxed(lean_object* v_ty_1425_, lean_object* v_e_1426_, lean_object* v_a_1427_, lean_object* v_a_1428_, lean_object* v_a_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l_Lean_IR_Checker_checkExpr(v_ty_1425_, v_e_1426_, v_a_1427_, v_a_1428_, v_a_1429_, v_a_1430_);
lean_dec(v_a_1430_);
lean_dec_ref(v_a_1429_);
lean_dec(v_a_1428_);
lean_dec_ref(v_a_1427_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_withParams___lam__0(lean_object* v_ctx_1433_, lean_object* v_p_1434_, lean_object* v___y_1435_, lean_object* v___y_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_){
_start:
{
lean_object* v_x_1440_; lean_object* v___x_1441_; 
v_x_1440_ = lean_ctor_get(v_p_1434_, 0);
lean_inc(v_x_1440_);
v___x_1441_ = l_Lean_IR_Checker_markVar(v_x_1440_, v___y_1435_, v___y_1436_, v___y_1437_, v___y_1438_);
if (lean_obj_tag(v___x_1441_) == 0)
{
lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1449_; 
v_isSharedCheck_1449_ = !lean_is_exclusive(v___x_1441_);
if (v_isSharedCheck_1449_ == 0)
{
lean_object* v_unused_1450_; 
v_unused_1450_ = lean_ctor_get(v___x_1441_, 0);
lean_dec(v_unused_1450_);
v___x_1443_ = v___x_1441_;
v_isShared_1444_ = v_isSharedCheck_1449_;
goto v_resetjp_1442_;
}
else
{
lean_dec(v___x_1441_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1449_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v___x_1445_; lean_object* v___x_1447_; 
v___x_1445_ = l_Lean_IR_LocalContext_addParam(v_ctx_1433_, v_p_1434_);
if (v_isShared_1444_ == 0)
{
lean_ctor_set(v___x_1443_, 0, v___x_1445_);
v___x_1447_ = v___x_1443_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v___x_1445_);
v___x_1447_ = v_reuseFailAlloc_1448_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
return v___x_1447_;
}
}
}
else
{
lean_object* v_a_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1458_; 
lean_dec_ref(v_p_1434_);
lean_dec_ref(v_ctx_1433_);
v_a_1451_ = lean_ctor_get(v___x_1441_, 0);
v_isSharedCheck_1458_ = !lean_is_exclusive(v___x_1441_);
if (v_isSharedCheck_1458_ == 0)
{
v___x_1453_ = v___x_1441_;
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
else
{
lean_inc(v_a_1451_);
lean_dec(v___x_1441_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1458_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v___x_1456_; 
if (v_isShared_1454_ == 0)
{
v___x_1456_ = v___x_1453_;
goto v_reusejp_1455_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v_a_1451_);
v___x_1456_ = v_reuseFailAlloc_1457_;
goto v_reusejp_1455_;
}
v_reusejp_1455_:
{
return v___x_1456_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_withParams___lam__0___boxed(lean_object* v_ctx_1459_, lean_object* v_p_1460_, lean_object* v___y_1461_, lean_object* v___y_1462_, lean_object* v___y_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l_Lean_IR_Checker_withParams___lam__0(v_ctx_1459_, v_p_1460_, v___y_1461_, v___y_1462_, v___y_1463_, v___y_1464_);
lean_dec(v___y_1464_);
lean_dec_ref(v___y_1463_);
lean_dec(v___y_1462_);
lean_dec_ref(v___y_1461_);
return v_res_1466_;
}
}
static lean_object* _init_l_Lean_IR_Checker_withParams___closed__0(void){
_start:
{
lean_object* v___x_1467_; 
v___x_1467_ = l_instMonadEIO___redArg();
return v___x_1467_;
}
}
static lean_object* _init_l_Lean_IR_Checker_withParams___closed__1(void){
_start:
{
lean_object* v___x_1468_; lean_object* v___x_1469_; 
v___x_1468_ = lean_obj_once(&l_Lean_IR_Checker_withParams___closed__0, &l_Lean_IR_Checker_withParams___closed__0_once, _init_l_Lean_IR_Checker_withParams___closed__0);
v___x_1469_ = l_StateRefT_x27_instMonad___redArg(v___x_1468_);
return v___x_1469_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_withParams(lean_object* v_ps_1473_, lean_object* v_k_1474_, lean_object* v_a_1475_, lean_object* v_a_1476_, lean_object* v_a_1477_, lean_object* v_a_1478_){
_start:
{
lean_object* v___x_1480_; lean_object* v_toApplicative_1481_; lean_object* v_toFunctor_1482_; lean_object* v_toSeq_1483_; lean_object* v_toSeqLeft_1484_; lean_object* v_toSeqRight_1485_; lean_object* v___f_1486_; lean_object* v___f_1487_; lean_object* v___f_1488_; lean_object* v___f_1489_; lean_object* v___x_1490_; lean_object* v___f_1491_; lean_object* v___f_1492_; lean_object* v___f_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v_localCtx_1498_; lean_object* v_currentDecl_1499_; lean_object* v_decls_1500_; lean_object* v_a_1502_; lean_object* v___x_1505_; lean_object* v___x_1506_; uint8_t v___x_1507_; 
v___x_1480_ = lean_obj_once(&l_Lean_IR_Checker_withParams___closed__1, &l_Lean_IR_Checker_withParams___closed__1_once, _init_l_Lean_IR_Checker_withParams___closed__1);
v_toApplicative_1481_ = lean_ctor_get(v___x_1480_, 0);
v_toFunctor_1482_ = lean_ctor_get(v_toApplicative_1481_, 0);
v_toSeq_1483_ = lean_ctor_get(v_toApplicative_1481_, 2);
v_toSeqLeft_1484_ = lean_ctor_get(v_toApplicative_1481_, 3);
v_toSeqRight_1485_ = lean_ctor_get(v_toApplicative_1481_, 4);
v___f_1486_ = ((lean_object*)(l_Lean_IR_Checker_withParams___closed__2));
v___f_1487_ = ((lean_object*)(l_Lean_IR_Checker_withParams___closed__3));
lean_inc_ref_n(v_toFunctor_1482_, 2);
v___f_1488_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1488_, 0, v_toFunctor_1482_);
v___f_1489_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1489_, 0, v_toFunctor_1482_);
v___x_1490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1490_, 0, v___f_1488_);
lean_ctor_set(v___x_1490_, 1, v___f_1489_);
lean_inc(v_toSeqRight_1485_);
v___f_1491_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1491_, 0, v_toSeqRight_1485_);
lean_inc(v_toSeqLeft_1484_);
v___f_1492_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1492_, 0, v_toSeqLeft_1484_);
lean_inc(v_toSeq_1483_);
v___f_1493_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1493_, 0, v_toSeq_1483_);
v___x_1494_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1494_, 0, v___x_1490_);
lean_ctor_set(v___x_1494_, 1, v___f_1486_);
lean_ctor_set(v___x_1494_, 2, v___f_1493_);
lean_ctor_set(v___x_1494_, 3, v___f_1492_);
lean_ctor_set(v___x_1494_, 4, v___f_1491_);
v___x_1495_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1495_, 0, v___x_1494_);
lean_ctor_set(v___x_1495_, 1, v___f_1487_);
v___x_1496_ = l_StateRefT_x27_instMonad___redArg(v___x_1495_);
v___x_1497_ = l_ReaderT_instMonad___redArg(v___x_1496_);
v_localCtx_1498_ = lean_ctor_get(v_a_1475_, 0);
v_currentDecl_1499_ = lean_ctor_get(v_a_1475_, 1);
v_decls_1500_ = lean_ctor_get(v_a_1475_, 2);
v___x_1505_ = lean_unsigned_to_nat(0u);
v___x_1506_ = lean_array_get_size(v_ps_1473_);
v___x_1507_ = lean_nat_dec_lt(v___x_1505_, v___x_1506_);
if (v___x_1507_ == 0)
{
lean_dec_ref(v___x_1497_);
lean_dec_ref(v_ps_1473_);
lean_inc_ref(v_localCtx_1498_);
v_a_1502_ = v_localCtx_1498_;
goto v___jp_1501_;
}
else
{
lean_object* v___f_1508_; size_t v___x_1509_; size_t v___x_1510_; lean_object* v___x_1038__overap_1511_; lean_object* v___x_1512_; 
v___f_1508_ = ((lean_object*)(l_Lean_IR_Checker_withParams___closed__4));
v___x_1509_ = ((size_t)0ULL);
v___x_1510_ = lean_usize_of_nat(v___x_1506_);
lean_inc_ref(v_localCtx_1498_);
v___x_1038__overap_1511_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1497_, v___f_1508_, v_ps_1473_, v___x_1509_, v___x_1510_, v_localCtx_1498_);
lean_inc(v_a_1478_);
lean_inc_ref(v_a_1477_);
lean_inc(v_a_1476_);
lean_inc_ref(v_a_1475_);
v___x_1512_ = lean_apply_5(v___x_1038__overap_1511_, v_a_1475_, v_a_1476_, v_a_1477_, v_a_1478_, lean_box(0));
if (lean_obj_tag(v___x_1512_) == 0)
{
lean_object* v_a_1513_; 
v_a_1513_ = lean_ctor_get(v___x_1512_, 0);
lean_inc(v_a_1513_);
lean_dec_ref_known(v___x_1512_, 1);
v_a_1502_ = v_a_1513_;
goto v___jp_1501_;
}
else
{
lean_object* v_a_1514_; lean_object* v___x_1516_; uint8_t v_isShared_1517_; uint8_t v_isSharedCheck_1521_; 
lean_dec_ref(v_k_1474_);
v_a_1514_ = lean_ctor_get(v___x_1512_, 0);
v_isSharedCheck_1521_ = !lean_is_exclusive(v___x_1512_);
if (v_isSharedCheck_1521_ == 0)
{
v___x_1516_ = v___x_1512_;
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
else
{
lean_inc(v_a_1514_);
lean_dec(v___x_1512_);
v___x_1516_ = lean_box(0);
v_isShared_1517_ = v_isSharedCheck_1521_;
goto v_resetjp_1515_;
}
v_resetjp_1515_:
{
lean_object* v___x_1519_; 
if (v_isShared_1517_ == 0)
{
v___x_1519_ = v___x_1516_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v_a_1514_);
v___x_1519_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
return v___x_1519_;
}
}
}
}
v___jp_1501_:
{
lean_object* v___x_1503_; lean_object* v___x_1504_; 
lean_inc_ref(v_decls_1500_);
lean_inc_ref(v_currentDecl_1499_);
v___x_1503_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1503_, 0, v_a_1502_);
lean_ctor_set(v___x_1503_, 1, v_currentDecl_1499_);
lean_ctor_set(v___x_1503_, 2, v_decls_1500_);
lean_inc(v_a_1478_);
lean_inc_ref(v_a_1477_);
lean_inc(v_a_1476_);
v___x_1504_ = lean_apply_5(v_k_1474_, v___x_1503_, v_a_1476_, v_a_1477_, v_a_1478_, lean_box(0));
return v___x_1504_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_withParams___boxed(lean_object* v_ps_1522_, lean_object* v_k_1523_, lean_object* v_a_1524_, lean_object* v_a_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_, lean_object* v_a_1528_){
_start:
{
lean_object* v_res_1529_; 
v_res_1529_ = l_Lean_IR_Checker_withParams(v_ps_1522_, v_k_1523_, v_a_1524_, v_a_1525_, v_a_1526_, v_a_1527_);
lean_dec(v_a_1527_);
lean_dec_ref(v_a_1526_);
lean_dec(v_a_1525_);
lean_dec_ref(v_a_1524_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__0(lean_object* v_as_1530_, size_t v_i_1531_, size_t v_stop_1532_, lean_object* v_b_1533_, lean_object* v___y_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_, lean_object* v___y_1537_){
_start:
{
uint8_t v___x_1539_; 
v___x_1539_ = lean_usize_dec_eq(v_i_1531_, v_stop_1532_);
if (v___x_1539_ == 0)
{
lean_object* v___x_1540_; lean_object* v_x_1541_; lean_object* v___x_1542_; 
v___x_1540_ = lean_array_uget_borrowed(v_as_1530_, v_i_1531_);
v_x_1541_ = lean_ctor_get(v___x_1540_, 0);
lean_inc(v_x_1541_);
v___x_1542_ = l_Lean_IR_Checker_markVar(v_x_1541_, v___y_1534_, v___y_1535_, v___y_1536_, v___y_1537_);
if (lean_obj_tag(v___x_1542_) == 0)
{
lean_object* v___x_1543_; size_t v___x_1544_; size_t v___x_1545_; 
lean_dec_ref_known(v___x_1542_, 1);
lean_inc(v___x_1540_);
v___x_1543_ = l_Lean_IR_LocalContext_addParam(v_b_1533_, v___x_1540_);
v___x_1544_ = ((size_t)1ULL);
v___x_1545_ = lean_usize_add(v_i_1531_, v___x_1544_);
v_i_1531_ = v___x_1545_;
v_b_1533_ = v___x_1543_;
goto _start;
}
else
{
lean_object* v_a_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1554_; 
lean_dec_ref(v_b_1533_);
v_a_1547_ = lean_ctor_get(v___x_1542_, 0);
v_isSharedCheck_1554_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1554_ == 0)
{
v___x_1549_ = v___x_1542_;
v_isShared_1550_ = v_isSharedCheck_1554_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_a_1547_);
lean_dec(v___x_1542_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1554_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v___x_1552_; 
if (v_isShared_1550_ == 0)
{
v___x_1552_ = v___x_1549_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1553_; 
v_reuseFailAlloc_1553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1553_, 0, v_a_1547_);
v___x_1552_ = v_reuseFailAlloc_1553_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
return v___x_1552_;
}
}
}
}
else
{
lean_object* v___x_1555_; 
v___x_1555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1555_, 0, v_b_1533_);
return v___x_1555_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__0___boxed(lean_object* v_as_1556_, lean_object* v_i_1557_, lean_object* v_stop_1558_, lean_object* v_b_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_, lean_object* v___y_1562_, lean_object* v___y_1563_, lean_object* v___y_1564_){
_start:
{
size_t v_i_boxed_1565_; size_t v_stop_boxed_1566_; lean_object* v_res_1567_; 
v_i_boxed_1565_ = lean_unbox_usize(v_i_1557_);
lean_dec(v_i_1557_);
v_stop_boxed_1566_ = lean_unbox_usize(v_stop_1558_);
lean_dec(v_stop_1558_);
v_res_1567_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__0(v_as_1556_, v_i_boxed_1565_, v_stop_boxed_1566_, v_b_1559_, v___y_1560_, v___y_1561_, v___y_1562_, v___y_1563_);
lean_dec(v___y_1563_);
lean_dec_ref(v___y_1562_);
lean_dec(v___y_1561_);
lean_dec_ref(v___y_1560_);
lean_dec_ref(v_as_1556_);
return v_res_1567_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkFnBody(lean_object* v_fnBody_1568_, lean_object* v_a_1569_, lean_object* v_a_1570_, lean_object* v_a_1571_, lean_object* v_a_1572_){
_start:
{
lean_object* v_x_1575_; lean_object* v_b_1576_; lean_object* v___y_1577_; lean_object* v___y_1578_; lean_object* v___y_1579_; lean_object* v___y_1580_; 
switch(lean_obj_tag(v_fnBody_1568_))
{
case 0:
{
lean_object* v_x_1583_; lean_object* v_ty_1584_; lean_object* v_e_1585_; lean_object* v_b_1586_; lean_object* v___x_1587_; 
v_x_1583_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_x_1583_);
v_ty_1584_ = lean_ctor_get(v_fnBody_1568_, 1);
lean_inc_n(v_ty_1584_, 2);
v_e_1585_ = lean_ctor_get(v_fnBody_1568_, 2);
lean_inc_ref_n(v_e_1585_, 2);
v_b_1586_ = lean_ctor_get(v_fnBody_1568_, 3);
lean_inc(v_b_1586_);
lean_dec_ref_known(v_fnBody_1568_, 4);
v___x_1587_ = l_Lean_IR_Checker_checkExpr(v_ty_1584_, v_e_1585_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1587_) == 0)
{
lean_object* v___x_1588_; 
lean_dec_ref_known(v___x_1587_, 1);
lean_inc(v_x_1583_);
v___x_1588_ = l_Lean_IR_Checker_markVar(v_x_1583_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1588_) == 0)
{
lean_object* v_localCtx_1589_; lean_object* v_currentDecl_1590_; lean_object* v_decls_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; 
lean_dec_ref_known(v___x_1588_, 1);
v_localCtx_1589_ = lean_ctor_get(v_a_1569_, 0);
lean_inc_ref(v_localCtx_1589_);
v_currentDecl_1590_ = lean_ctor_get(v_a_1569_, 1);
lean_inc_ref(v_currentDecl_1590_);
v_decls_1591_ = lean_ctor_get(v_a_1569_, 2);
lean_inc_ref(v_decls_1591_);
lean_dec_ref(v_a_1569_);
v___x_1592_ = l_Lean_IR_LocalContext_addLocal(v_localCtx_1589_, v_x_1583_, v_ty_1584_, v_e_1585_);
v___x_1593_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1593_, 0, v___x_1592_);
lean_ctor_set(v___x_1593_, 1, v_currentDecl_1590_);
lean_ctor_set(v___x_1593_, 2, v_decls_1591_);
v_fnBody_1568_ = v_b_1586_;
v_a_1569_ = v___x_1593_;
goto _start;
}
else
{
lean_dec(v_b_1586_);
lean_dec_ref(v_e_1585_);
lean_dec(v_ty_1584_);
lean_dec(v_x_1583_);
lean_dec_ref(v_a_1569_);
return v___x_1588_;
}
}
else
{
lean_dec(v_b_1586_);
lean_dec_ref(v_e_1585_);
lean_dec(v_ty_1584_);
lean_dec(v_x_1583_);
lean_dec_ref(v_a_1569_);
return v___x_1587_;
}
}
case 1:
{
lean_object* v_j_1595_; lean_object* v_xs_1596_; lean_object* v_v_1597_; lean_object* v_b_1598_; lean_object* v_a_1600_; lean_object* v___x_1609_; 
v_j_1595_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc_n(v_j_1595_, 2);
v_xs_1596_ = lean_ctor_get(v_fnBody_1568_, 1);
lean_inc_ref(v_xs_1596_);
v_v_1597_ = lean_ctor_get(v_fnBody_1568_, 2);
lean_inc(v_v_1597_);
v_b_1598_ = lean_ctor_get(v_fnBody_1568_, 3);
lean_inc(v_b_1598_);
lean_dec_ref_known(v_fnBody_1568_, 4);
v___x_1609_ = l_Lean_IR_Checker_markJP(v_j_1595_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1609_) == 0)
{
lean_object* v_localCtx_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; uint8_t v___x_1613_; 
lean_dec_ref_known(v___x_1609_, 1);
v_localCtx_1610_ = lean_ctor_get(v_a_1569_, 0);
v___x_1611_ = lean_unsigned_to_nat(0u);
v___x_1612_ = lean_array_get_size(v_xs_1596_);
v___x_1613_ = lean_nat_dec_lt(v___x_1611_, v___x_1612_);
if (v___x_1613_ == 0)
{
lean_inc_ref(v_localCtx_1610_);
v_a_1600_ = v_localCtx_1610_;
goto v___jp_1599_;
}
else
{
size_t v___x_1614_; size_t v___x_1615_; lean_object* v___x_1616_; 
v___x_1614_ = ((size_t)0ULL);
v___x_1615_ = lean_usize_of_nat(v___x_1612_);
lean_inc_ref(v_localCtx_1610_);
v___x_1616_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__0(v_xs_1596_, v___x_1614_, v___x_1615_, v_localCtx_1610_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1616_) == 0)
{
lean_object* v_a_1617_; 
v_a_1617_ = lean_ctor_get(v___x_1616_, 0);
lean_inc(v_a_1617_);
lean_dec_ref_known(v___x_1616_, 1);
v_a_1600_ = v_a_1617_;
goto v___jp_1599_;
}
else
{
lean_object* v_a_1618_; lean_object* v___x_1620_; uint8_t v_isShared_1621_; uint8_t v_isSharedCheck_1625_; 
lean_dec(v_b_1598_);
lean_dec(v_v_1597_);
lean_dec_ref(v_xs_1596_);
lean_dec(v_j_1595_);
lean_dec_ref(v_a_1569_);
v_a_1618_ = lean_ctor_get(v___x_1616_, 0);
v_isSharedCheck_1625_ = !lean_is_exclusive(v___x_1616_);
if (v_isSharedCheck_1625_ == 0)
{
v___x_1620_ = v___x_1616_;
v_isShared_1621_ = v_isSharedCheck_1625_;
goto v_resetjp_1619_;
}
else
{
lean_inc(v_a_1618_);
lean_dec(v___x_1616_);
v___x_1620_ = lean_box(0);
v_isShared_1621_ = v_isSharedCheck_1625_;
goto v_resetjp_1619_;
}
v_resetjp_1619_:
{
lean_object* v___x_1623_; 
if (v_isShared_1621_ == 0)
{
v___x_1623_ = v___x_1620_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v_a_1618_);
v___x_1623_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
return v___x_1623_;
}
}
}
}
}
else
{
lean_dec(v_b_1598_);
lean_dec(v_v_1597_);
lean_dec_ref(v_xs_1596_);
lean_dec(v_j_1595_);
lean_dec_ref(v_a_1569_);
return v___x_1609_;
}
v___jp_1599_:
{
lean_object* v_localCtx_1601_; lean_object* v_currentDecl_1602_; lean_object* v_decls_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; 
v_localCtx_1601_ = lean_ctor_get(v_a_1569_, 0);
lean_inc_ref(v_localCtx_1601_);
v_currentDecl_1602_ = lean_ctor_get(v_a_1569_, 1);
lean_inc_ref_n(v_currentDecl_1602_, 2);
v_decls_1603_ = lean_ctor_get(v_a_1569_, 2);
lean_inc_ref_n(v_decls_1603_, 2);
lean_dec_ref(v_a_1569_);
v___x_1604_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1604_, 0, v_a_1600_);
lean_ctor_set(v___x_1604_, 1, v_currentDecl_1602_);
lean_ctor_set(v___x_1604_, 2, v_decls_1603_);
lean_inc(v_v_1597_);
v___x_1605_ = l_Lean_IR_Checker_checkFnBody(v_v_1597_, v___x_1604_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1605_) == 0)
{
lean_object* v___x_1606_; lean_object* v___x_1607_; 
lean_dec_ref_known(v___x_1605_, 1);
v___x_1606_ = l_Lean_IR_LocalContext_addJP(v_localCtx_1601_, v_j_1595_, v_xs_1596_, v_v_1597_);
v___x_1607_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1606_);
lean_ctor_set(v___x_1607_, 1, v_currentDecl_1602_);
lean_ctor_set(v___x_1607_, 2, v_decls_1603_);
v_fnBody_1568_ = v_b_1598_;
v_a_1569_ = v___x_1607_;
goto _start;
}
else
{
lean_dec_ref(v_decls_1603_);
lean_dec_ref(v_currentDecl_1602_);
lean_dec_ref(v_localCtx_1601_);
lean_dec(v_b_1598_);
lean_dec(v_v_1597_);
lean_dec_ref(v_xs_1596_);
lean_dec(v_j_1595_);
return v___x_1605_;
}
}
}
case 2:
{
lean_object* v_x_1626_; lean_object* v_y_1627_; lean_object* v_b_1628_; lean_object* v___x_1629_; 
v_x_1626_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_x_1626_);
v_y_1627_ = lean_ctor_get(v_fnBody_1568_, 2);
lean_inc(v_y_1627_);
v_b_1628_ = lean_ctor_get(v_fnBody_1568_, 3);
lean_inc(v_b_1628_);
lean_dec_ref_known(v_fnBody_1568_, 4);
v___x_1629_ = l_Lean_IR_Checker_checkVar(v_x_1626_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1629_) == 0)
{
lean_object* v___x_1630_; 
lean_dec_ref_known(v___x_1629_, 1);
v___x_1630_ = l_Lean_IR_Checker_checkArg(v_y_1627_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1630_) == 0)
{
lean_dec_ref_known(v___x_1630_, 1);
v_fnBody_1568_ = v_b_1628_;
goto _start;
}
else
{
lean_dec(v_b_1628_);
lean_dec_ref(v_a_1569_);
return v___x_1630_;
}
}
else
{
lean_dec(v_b_1628_);
lean_dec(v_y_1627_);
lean_dec_ref(v_a_1569_);
return v___x_1629_;
}
}
case 3:
{
lean_object* v_x_1632_; lean_object* v_b_1633_; lean_object* v___x_1634_; 
v_x_1632_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_x_1632_);
v_b_1633_ = lean_ctor_get(v_fnBody_1568_, 2);
lean_inc(v_b_1633_);
lean_dec_ref_known(v_fnBody_1568_, 3);
v___x_1634_ = l_Lean_IR_Checker_checkVar(v_x_1632_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1634_) == 0)
{
lean_dec_ref_known(v___x_1634_, 1);
v_fnBody_1568_ = v_b_1633_;
goto _start;
}
else
{
lean_dec(v_b_1633_);
lean_dec_ref(v_a_1569_);
return v___x_1634_;
}
}
case 4:
{
lean_object* v_x_1636_; lean_object* v_y_1637_; lean_object* v_b_1638_; lean_object* v___x_1639_; 
v_x_1636_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_x_1636_);
v_y_1637_ = lean_ctor_get(v_fnBody_1568_, 2);
lean_inc(v_y_1637_);
v_b_1638_ = lean_ctor_get(v_fnBody_1568_, 3);
lean_inc(v_b_1638_);
lean_dec_ref_known(v_fnBody_1568_, 4);
v___x_1639_ = l_Lean_IR_Checker_checkVar(v_x_1636_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1639_) == 0)
{
lean_object* v___x_1640_; 
lean_dec_ref_known(v___x_1639_, 1);
v___x_1640_ = l_Lean_IR_Checker_checkVar(v_y_1637_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1640_) == 0)
{
lean_dec_ref_known(v___x_1640_, 1);
v_fnBody_1568_ = v_b_1638_;
goto _start;
}
else
{
lean_dec(v_b_1638_);
lean_dec_ref(v_a_1569_);
return v___x_1640_;
}
}
else
{
lean_dec(v_b_1638_);
lean_dec(v_y_1637_);
lean_dec_ref(v_a_1569_);
return v___x_1639_;
}
}
case 5:
{
lean_object* v_x_1642_; lean_object* v_y_1643_; lean_object* v_b_1644_; lean_object* v___x_1645_; 
v_x_1642_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_x_1642_);
v_y_1643_ = lean_ctor_get(v_fnBody_1568_, 3);
lean_inc(v_y_1643_);
v_b_1644_ = lean_ctor_get(v_fnBody_1568_, 5);
lean_inc(v_b_1644_);
lean_dec_ref_known(v_fnBody_1568_, 6);
v___x_1645_ = l_Lean_IR_Checker_checkVar(v_x_1642_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1645_) == 0)
{
lean_object* v___x_1646_; 
lean_dec_ref_known(v___x_1645_, 1);
v___x_1646_ = l_Lean_IR_Checker_checkVar(v_y_1643_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1646_) == 0)
{
lean_dec_ref_known(v___x_1646_, 1);
v_fnBody_1568_ = v_b_1644_;
goto _start;
}
else
{
lean_dec(v_b_1644_);
lean_dec_ref(v_a_1569_);
return v___x_1646_;
}
}
else
{
lean_dec(v_b_1644_);
lean_dec(v_y_1643_);
lean_dec_ref(v_a_1569_);
return v___x_1645_;
}
}
case 8:
{
lean_object* v_x_1648_; lean_object* v_b_1649_; lean_object* v___x_1650_; 
v_x_1648_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_x_1648_);
v_b_1649_ = lean_ctor_get(v_fnBody_1568_, 1);
lean_inc(v_b_1649_);
lean_dec_ref_known(v_fnBody_1568_, 2);
v___x_1650_ = l_Lean_IR_Checker_checkVar(v_x_1648_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1650_) == 0)
{
lean_dec_ref_known(v___x_1650_, 1);
v_fnBody_1568_ = v_b_1649_;
goto _start;
}
else
{
lean_dec(v_b_1649_);
lean_dec_ref(v_a_1569_);
return v___x_1650_;
}
}
case 9:
{
lean_object* v_x_1652_; lean_object* v_cs_1653_; lean_object* v___x_1654_; 
v_x_1652_ = lean_ctor_get(v_fnBody_1568_, 1);
lean_inc(v_x_1652_);
v_cs_1653_ = lean_ctor_get(v_fnBody_1568_, 3);
lean_inc_ref(v_cs_1653_);
lean_dec_ref_known(v_fnBody_1568_, 4);
v___x_1654_ = l_Lean_IR_Checker_checkVar(v_x_1652_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1654_) == 0)
{
lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1668_; 
v_isSharedCheck_1668_ = !lean_is_exclusive(v___x_1654_);
if (v_isSharedCheck_1668_ == 0)
{
lean_object* v_unused_1669_; 
v_unused_1669_ = lean_ctor_get(v___x_1654_, 0);
lean_dec(v_unused_1669_);
v___x_1656_ = v___x_1654_;
v_isShared_1657_ = v_isSharedCheck_1668_;
goto v_resetjp_1655_;
}
else
{
lean_dec(v___x_1654_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1668_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; uint8_t v___x_1661_; 
v___x_1658_ = lean_unsigned_to_nat(0u);
v___x_1659_ = lean_array_get_size(v_cs_1653_);
v___x_1660_ = lean_box(0);
v___x_1661_ = lean_nat_dec_lt(v___x_1658_, v___x_1659_);
if (v___x_1661_ == 0)
{
lean_object* v___x_1663_; 
lean_dec_ref(v_cs_1653_);
lean_dec_ref(v_a_1569_);
if (v_isShared_1657_ == 0)
{
lean_ctor_set(v___x_1656_, 0, v___x_1660_);
v___x_1663_ = v___x_1656_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v___x_1660_);
v___x_1663_ = v_reuseFailAlloc_1664_;
goto v_reusejp_1662_;
}
v_reusejp_1662_:
{
return v___x_1663_;
}
}
else
{
size_t v___x_1665_; size_t v___x_1666_; lean_object* v___x_1667_; 
lean_del_object(v___x_1656_);
v___x_1665_ = ((size_t)0ULL);
v___x_1666_ = lean_usize_of_nat(v___x_1659_);
v___x_1667_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__1(v_cs_1653_, v___x_1665_, v___x_1666_, v___x_1660_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
lean_dec_ref(v_a_1569_);
lean_dec_ref(v_cs_1653_);
return v___x_1667_;
}
}
}
else
{
lean_dec_ref(v_cs_1653_);
lean_dec_ref(v_a_1569_);
return v___x_1654_;
}
}
case 10:
{
lean_object* v_x_1670_; lean_object* v___x_1671_; 
v_x_1670_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_x_1670_);
lean_dec_ref_known(v_fnBody_1568_, 1);
v___x_1671_ = l_Lean_IR_Checker_checkArg(v_x_1670_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
lean_dec_ref(v_a_1569_);
return v___x_1671_;
}
case 11:
{
lean_object* v_j_1672_; lean_object* v_ys_1673_; lean_object* v___x_1674_; 
v_j_1672_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_j_1672_);
v_ys_1673_ = lean_ctor_get(v_fnBody_1568_, 1);
lean_inc_ref(v_ys_1673_);
lean_dec_ref_known(v_fnBody_1568_, 2);
v___x_1674_ = l_Lean_IR_Checker_checkJP(v_j_1672_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
if (lean_obj_tag(v___x_1674_) == 0)
{
lean_object* v___x_1675_; 
lean_dec_ref_known(v___x_1674_, 1);
v___x_1675_ = l_Lean_IR_Checker_checkArgs(v_ys_1673_, v_a_1569_, v_a_1570_, v_a_1571_, v_a_1572_);
lean_dec_ref(v_a_1569_);
lean_dec_ref(v_ys_1673_);
return v___x_1675_;
}
else
{
lean_dec_ref(v_ys_1673_);
lean_dec_ref(v_a_1569_);
return v___x_1674_;
}
}
case 12:
{
lean_object* v___x_1676_; lean_object* v___x_1677_; 
lean_dec_ref(v_a_1569_);
v___x_1676_ = lean_box(0);
v___x_1677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
return v___x_1677_;
}
default: 
{
lean_object* v_x_1678_; lean_object* v_b_1679_; 
v_x_1678_ = lean_ctor_get(v_fnBody_1568_, 0);
lean_inc(v_x_1678_);
v_b_1679_ = lean_ctor_get(v_fnBody_1568_, 2);
lean_inc(v_b_1679_);
lean_dec(v_fnBody_1568_);
v_x_1575_ = v_x_1678_;
v_b_1576_ = v_b_1679_;
v___y_1577_ = v_a_1569_;
v___y_1578_ = v_a_1570_;
v___y_1579_ = v_a_1571_;
v___y_1580_ = v_a_1572_;
goto v___jp_1574_;
}
}
v___jp_1574_:
{
lean_object* v___x_1581_; 
v___x_1581_ = l_Lean_IR_Checker_checkVar(v_x_1575_, v___y_1577_, v___y_1578_, v___y_1579_, v___y_1580_);
if (lean_obj_tag(v___x_1581_) == 0)
{
lean_dec_ref_known(v___x_1581_, 1);
v_fnBody_1568_ = v_b_1576_;
v_a_1569_ = v___y_1577_;
v_a_1570_ = v___y_1578_;
v_a_1571_ = v___y_1579_;
v_a_1572_ = v___y_1580_;
goto _start;
}
else
{
lean_dec_ref(v___y_1577_);
lean_dec(v_b_1576_);
return v___x_1581_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__1(lean_object* v_as_1680_, size_t v_i_1681_, size_t v_stop_1682_, lean_object* v_b_1683_, lean_object* v___y_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_){
_start:
{
uint8_t v___x_1689_; 
v___x_1689_ = lean_usize_dec_eq(v_i_1681_, v_stop_1682_);
if (v___x_1689_ == 0)
{
lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; 
v___x_1690_ = lean_array_uget_borrowed(v_as_1680_, v_i_1681_);
v___x_1691_ = l_Lean_IR_Alt_body(v___x_1690_);
lean_inc_ref(v___y_1684_);
v___x_1692_ = l_Lean_IR_Checker_checkFnBody(v___x_1691_, v___y_1684_, v___y_1685_, v___y_1686_, v___y_1687_);
if (lean_obj_tag(v___x_1692_) == 0)
{
lean_object* v_a_1693_; size_t v___x_1694_; size_t v___x_1695_; 
v_a_1693_ = lean_ctor_get(v___x_1692_, 0);
lean_inc(v_a_1693_);
lean_dec_ref_known(v___x_1692_, 1);
v___x_1694_ = ((size_t)1ULL);
v___x_1695_ = lean_usize_add(v_i_1681_, v___x_1694_);
v_i_1681_ = v___x_1695_;
v_b_1683_ = v_a_1693_;
goto _start;
}
else
{
return v___x_1692_;
}
}
else
{
lean_object* v___x_1697_; 
v___x_1697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1697_, 0, v_b_1683_);
return v___x_1697_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__1___boxed(lean_object* v_as_1698_, lean_object* v_i_1699_, lean_object* v_stop_1700_, lean_object* v_b_1701_, lean_object* v___y_1702_, lean_object* v___y_1703_, lean_object* v___y_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_){
_start:
{
size_t v_i_boxed_1707_; size_t v_stop_boxed_1708_; lean_object* v_res_1709_; 
v_i_boxed_1707_ = lean_unbox_usize(v_i_1699_);
lean_dec(v_i_1699_);
v_stop_boxed_1708_ = lean_unbox_usize(v_stop_1700_);
lean_dec(v_stop_1700_);
v_res_1709_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__1(v_as_1698_, v_i_boxed_1707_, v_stop_boxed_1708_, v_b_1701_, v___y_1702_, v___y_1703_, v___y_1704_, v___y_1705_);
lean_dec(v___y_1705_);
lean_dec_ref(v___y_1704_);
lean_dec(v___y_1703_);
lean_dec_ref(v___y_1702_);
lean_dec_ref(v_as_1698_);
return v_res_1709_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkFnBody___boxed(lean_object* v_fnBody_1710_, lean_object* v_a_1711_, lean_object* v_a_1712_, lean_object* v_a_1713_, lean_object* v_a_1714_, lean_object* v_a_1715_){
_start:
{
lean_object* v_res_1716_; 
v_res_1716_ = l_Lean_IR_Checker_checkFnBody(v_fnBody_1710_, v_a_1711_, v_a_1712_, v_a_1713_, v_a_1714_);
lean_dec(v_a_1714_);
lean_dec_ref(v_a_1713_);
lean_dec(v_a_1712_);
return v_res_1716_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkDecl(lean_object* v_x_1717_, lean_object* v_a_1718_, lean_object* v_a_1719_, lean_object* v_a_1720_, lean_object* v_a_1721_){
_start:
{
if (lean_obj_tag(v_x_1717_) == 0)
{
lean_object* v_xs_1723_; lean_object* v_body_1724_; lean_object* v_localCtx_1725_; lean_object* v_currentDecl_1726_; lean_object* v_decls_1727_; lean_object* v_a_1729_; lean_object* v___x_1732_; lean_object* v___x_1733_; uint8_t v___x_1734_; 
v_xs_1723_ = lean_ctor_get(v_x_1717_, 1);
lean_inc_ref(v_xs_1723_);
v_body_1724_ = lean_ctor_get(v_x_1717_, 3);
lean_inc(v_body_1724_);
lean_dec_ref_known(v_x_1717_, 5);
v_localCtx_1725_ = lean_ctor_get(v_a_1718_, 0);
v_currentDecl_1726_ = lean_ctor_get(v_a_1718_, 1);
v_decls_1727_ = lean_ctor_get(v_a_1718_, 2);
v___x_1732_ = lean_unsigned_to_nat(0u);
v___x_1733_ = lean_array_get_size(v_xs_1723_);
v___x_1734_ = lean_nat_dec_lt(v___x_1732_, v___x_1733_);
if (v___x_1734_ == 0)
{
lean_dec_ref(v_xs_1723_);
lean_inc_ref(v_localCtx_1725_);
v_a_1729_ = v_localCtx_1725_;
goto v___jp_1728_;
}
else
{
size_t v___x_1735_; size_t v___x_1736_; lean_object* v___x_1737_; 
v___x_1735_ = ((size_t)0ULL);
v___x_1736_ = lean_usize_of_nat(v___x_1733_);
lean_inc_ref(v_localCtx_1725_);
v___x_1737_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__0(v_xs_1723_, v___x_1735_, v___x_1736_, v_localCtx_1725_, v_a_1718_, v_a_1719_, v_a_1720_, v_a_1721_);
lean_dec_ref(v_xs_1723_);
if (lean_obj_tag(v___x_1737_) == 0)
{
lean_object* v_a_1738_; 
v_a_1738_ = lean_ctor_get(v___x_1737_, 0);
lean_inc(v_a_1738_);
lean_dec_ref_known(v___x_1737_, 1);
v_a_1729_ = v_a_1738_;
goto v___jp_1728_;
}
else
{
lean_object* v_a_1739_; lean_object* v___x_1741_; uint8_t v_isShared_1742_; uint8_t v_isSharedCheck_1746_; 
lean_dec(v_body_1724_);
v_a_1739_ = lean_ctor_get(v___x_1737_, 0);
v_isSharedCheck_1746_ = !lean_is_exclusive(v___x_1737_);
if (v_isSharedCheck_1746_ == 0)
{
v___x_1741_ = v___x_1737_;
v_isShared_1742_ = v_isSharedCheck_1746_;
goto v_resetjp_1740_;
}
else
{
lean_inc(v_a_1739_);
lean_dec(v___x_1737_);
v___x_1741_ = lean_box(0);
v_isShared_1742_ = v_isSharedCheck_1746_;
goto v_resetjp_1740_;
}
v_resetjp_1740_:
{
lean_object* v___x_1744_; 
if (v_isShared_1742_ == 0)
{
v___x_1744_ = v___x_1741_;
goto v_reusejp_1743_;
}
else
{
lean_object* v_reuseFailAlloc_1745_; 
v_reuseFailAlloc_1745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1745_, 0, v_a_1739_);
v___x_1744_ = v_reuseFailAlloc_1745_;
goto v_reusejp_1743_;
}
v_reusejp_1743_:
{
return v___x_1744_;
}
}
}
}
v___jp_1728_:
{
lean_object* v___x_1730_; lean_object* v___x_1731_; 
lean_inc_ref(v_decls_1727_);
lean_inc_ref(v_currentDecl_1726_);
v___x_1730_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1730_, 0, v_a_1729_);
lean_ctor_set(v___x_1730_, 1, v_currentDecl_1726_);
lean_ctor_set(v___x_1730_, 2, v_decls_1727_);
v___x_1731_ = l_Lean_IR_Checker_checkFnBody(v_body_1724_, v___x_1730_, v_a_1719_, v_a_1720_, v_a_1721_);
return v___x_1731_;
}
}
else
{
lean_object* v_xs_1747_; lean_object* v___x_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; uint8_t v___x_1751_; 
v_xs_1747_ = lean_ctor_get(v_x_1717_, 1);
lean_inc_ref(v_xs_1747_);
lean_dec_ref_known(v_x_1717_, 4);
v___x_1748_ = lean_box(0);
v___x_1749_ = lean_unsigned_to_nat(0u);
v___x_1750_ = lean_array_get_size(v_xs_1747_);
v___x_1751_ = lean_nat_dec_lt(v___x_1749_, v___x_1750_);
if (v___x_1751_ == 0)
{
lean_object* v___x_1752_; 
lean_dec_ref(v_xs_1747_);
v___x_1752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1752_, 0, v___x_1748_);
return v___x_1752_;
}
else
{
lean_object* v_localCtx_1753_; size_t v___x_1754_; size_t v___x_1755_; lean_object* v___x_1756_; 
v_localCtx_1753_ = lean_ctor_get(v_a_1718_, 0);
v___x_1754_ = ((size_t)0ULL);
v___x_1755_ = lean_usize_of_nat(v___x_1750_);
lean_inc_ref(v_localCtx_1753_);
v___x_1756_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Checker_checkFnBody_spec__0(v_xs_1747_, v___x_1754_, v___x_1755_, v_localCtx_1753_, v_a_1718_, v_a_1719_, v_a_1720_, v_a_1721_);
lean_dec_ref(v_xs_1747_);
if (lean_obj_tag(v___x_1756_) == 0)
{
lean_object* v___x_1758_; uint8_t v_isShared_1759_; uint8_t v_isSharedCheck_1763_; 
v_isSharedCheck_1763_ = !lean_is_exclusive(v___x_1756_);
if (v_isSharedCheck_1763_ == 0)
{
lean_object* v_unused_1764_; 
v_unused_1764_ = lean_ctor_get(v___x_1756_, 0);
lean_dec(v_unused_1764_);
v___x_1758_ = v___x_1756_;
v_isShared_1759_ = v_isSharedCheck_1763_;
goto v_resetjp_1757_;
}
else
{
lean_dec(v___x_1756_);
v___x_1758_ = lean_box(0);
v_isShared_1759_ = v_isSharedCheck_1763_;
goto v_resetjp_1757_;
}
v_resetjp_1757_:
{
lean_object* v___x_1761_; 
if (v_isShared_1759_ == 0)
{
lean_ctor_set(v___x_1758_, 0, v___x_1748_);
v___x_1761_ = v___x_1758_;
goto v_reusejp_1760_;
}
else
{
lean_object* v_reuseFailAlloc_1762_; 
v_reuseFailAlloc_1762_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1762_, 0, v___x_1748_);
v___x_1761_ = v_reuseFailAlloc_1762_;
goto v_reusejp_1760_;
}
v_reusejp_1760_:
{
return v___x_1761_;
}
}
}
else
{
lean_object* v_a_1765_; lean_object* v___x_1767_; uint8_t v_isShared_1768_; uint8_t v_isSharedCheck_1772_; 
v_a_1765_ = lean_ctor_get(v___x_1756_, 0);
v_isSharedCheck_1772_ = !lean_is_exclusive(v___x_1756_);
if (v_isSharedCheck_1772_ == 0)
{
v___x_1767_ = v___x_1756_;
v_isShared_1768_ = v_isSharedCheck_1772_;
goto v_resetjp_1766_;
}
else
{
lean_inc(v_a_1765_);
lean_dec(v___x_1756_);
v___x_1767_ = lean_box(0);
v_isShared_1768_ = v_isSharedCheck_1772_;
goto v_resetjp_1766_;
}
v_resetjp_1766_:
{
lean_object* v___x_1770_; 
if (v_isShared_1768_ == 0)
{
v___x_1770_ = v___x_1767_;
goto v_reusejp_1769_;
}
else
{
lean_object* v_reuseFailAlloc_1771_; 
v_reuseFailAlloc_1771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1771_, 0, v_a_1765_);
v___x_1770_ = v_reuseFailAlloc_1771_;
goto v_reusejp_1769_;
}
v_reusejp_1769_:
{
return v___x_1770_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Checker_checkDecl___boxed(lean_object* v_x_1773_, lean_object* v_a_1774_, lean_object* v_a_1775_, lean_object* v_a_1776_, lean_object* v_a_1777_, lean_object* v_a_1778_){
_start:
{
lean_object* v_res_1779_; 
v_res_1779_ = l_Lean_IR_Checker_checkDecl(v_x_1773_, v_a_1774_, v_a_1775_, v_a_1776_, v_a_1777_);
lean_dec(v_a_1777_);
lean_dec_ref(v_a_1776_);
lean_dec(v_a_1775_);
lean_dec_ref(v_a_1774_);
return v_res_1779_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object* v_x_1780_, size_t v_x_1781_, lean_object* v_x_1782_, lean_object* v_x_1783_){
_start:
{
lean_object* v_ks_1784_; lean_object* v_vs_1785_; lean_object* v___x_1787_; uint8_t v_isShared_1788_; uint8_t v_isSharedCheck_1809_; 
v_ks_1784_ = lean_ctor_get(v_x_1780_, 0);
v_vs_1785_ = lean_ctor_get(v_x_1780_, 1);
v_isSharedCheck_1809_ = !lean_is_exclusive(v_x_1780_);
if (v_isSharedCheck_1809_ == 0)
{
v___x_1787_ = v_x_1780_;
v_isShared_1788_ = v_isSharedCheck_1809_;
goto v_resetjp_1786_;
}
else
{
lean_inc(v_vs_1785_);
lean_inc(v_ks_1784_);
lean_dec(v_x_1780_);
v___x_1787_ = lean_box(0);
v_isShared_1788_ = v_isSharedCheck_1809_;
goto v_resetjp_1786_;
}
v_resetjp_1786_:
{
size_t v___x_1789_; uint8_t v___x_1790_; 
v___x_1789_ = lean_array_size(v_ks_1784_);
v___x_1790_ = lean_usize_dec_lt(v_x_1781_, v___x_1789_);
if (v___x_1790_ == 0)
{
lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1794_; 
v___x_1791_ = lean_array_push(v_ks_1784_, v_x_1782_);
v___x_1792_ = lean_array_push(v_vs_1785_, v_x_1783_);
if (v_isShared_1788_ == 0)
{
lean_ctor_set(v___x_1787_, 1, v___x_1792_);
lean_ctor_set(v___x_1787_, 0, v___x_1791_);
v___x_1794_ = v___x_1787_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v___x_1791_);
lean_ctor_set(v_reuseFailAlloc_1795_, 1, v___x_1792_);
v___x_1794_ = v_reuseFailAlloc_1795_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
return v___x_1794_;
}
}
else
{
lean_object* v_k_x27_1796_; uint8_t v___x_1797_; 
v_k_x27_1796_ = lean_array_uget_borrowed(v_ks_1784_, v_x_1781_);
v___x_1797_ = lean_name_eq(v_x_1782_, v_k_x27_1796_);
if (v___x_1797_ == 0)
{
lean_object* v___x_1799_; 
if (v_isShared_1788_ == 0)
{
v___x_1799_ = v___x_1787_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1803_; 
v_reuseFailAlloc_1803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1803_, 0, v_ks_1784_);
lean_ctor_set(v_reuseFailAlloc_1803_, 1, v_vs_1785_);
v___x_1799_ = v_reuseFailAlloc_1803_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
size_t v___x_1800_; size_t v___x_1801_; 
v___x_1800_ = ((size_t)1ULL);
v___x_1801_ = lean_usize_add(v_x_1781_, v___x_1800_);
v_x_1780_ = v___x_1799_;
v_x_1781_ = v___x_1801_;
goto _start;
}
}
else
{
lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1807_; 
v___x_1804_ = lean_array_uset(v_ks_1784_, v_x_1781_, v_x_1782_);
v___x_1805_ = lean_array_uset(v_vs_1785_, v_x_1781_, v_x_1783_);
if (v_isShared_1788_ == 0)
{
lean_ctor_set(v___x_1787_, 1, v___x_1805_);
lean_ctor_set(v___x_1787_, 0, v___x_1804_);
v___x_1807_ = v___x_1787_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1808_; 
v_reuseFailAlloc_1808_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1808_, 0, v___x_1804_);
lean_ctor_set(v_reuseFailAlloc_1808_, 1, v___x_1805_);
v___x_1807_ = v_reuseFailAlloc_1808_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
return v___x_1807_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_x_1810_, lean_object* v_x_1811_, lean_object* v_x_1812_, lean_object* v_x_1813_){
_start:
{
uint8_t v___x_1814_; 
v___x_1814_ = lean_is_scalar(v_x_1811_);
if (v___x_1814_ == 0)
{
lean_object* v_ks_1815_; lean_object* v_vs_1816_; lean_object* v___x_1818_; uint8_t v_isShared_1819_; uint8_t v_isSharedCheck_1840_; 
v_ks_1815_ = lean_ctor_get(v_x_1810_, 0);
v_vs_1816_ = lean_ctor_get(v_x_1810_, 1);
v_isSharedCheck_1840_ = !lean_is_exclusive(v_x_1810_);
if (v_isSharedCheck_1840_ == 0)
{
v___x_1818_ = v_x_1810_;
v_isShared_1819_ = v_isSharedCheck_1840_;
goto v_resetjp_1817_;
}
else
{
lean_inc(v_vs_1816_);
lean_inc(v_ks_1815_);
lean_dec(v_x_1810_);
v___x_1818_ = lean_box(0);
v_isShared_1819_ = v_isSharedCheck_1840_;
goto v_resetjp_1817_;
}
v_resetjp_1817_:
{
lean_object* v___x_1820_; uint8_t v___x_1821_; 
v___x_1820_ = lean_array_get_size(v_ks_1815_);
v___x_1821_ = lean_nat_dec_lt(v_x_1811_, v___x_1820_);
if (v___x_1821_ == 0)
{
lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1825_; 
lean_dec(v_x_1811_);
v___x_1822_ = lean_array_push(v_ks_1815_, v_x_1812_);
v___x_1823_ = lean_array_push(v_vs_1816_, v_x_1813_);
if (v_isShared_1819_ == 0)
{
lean_ctor_set(v___x_1818_, 1, v___x_1823_);
lean_ctor_set(v___x_1818_, 0, v___x_1822_);
v___x_1825_ = v___x_1818_;
goto v_reusejp_1824_;
}
else
{
lean_object* v_reuseFailAlloc_1826_; 
v_reuseFailAlloc_1826_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1826_, 0, v___x_1822_);
lean_ctor_set(v_reuseFailAlloc_1826_, 1, v___x_1823_);
v___x_1825_ = v_reuseFailAlloc_1826_;
goto v_reusejp_1824_;
}
v_reusejp_1824_:
{
return v___x_1825_;
}
}
else
{
lean_object* v_k_x27_1827_; uint8_t v___x_1828_; 
v_k_x27_1827_ = lean_array_fget_borrowed(v_ks_1815_, v_x_1811_);
v___x_1828_ = lean_name_eq(v_x_1812_, v_k_x27_1827_);
if (v___x_1828_ == 0)
{
lean_object* v___x_1830_; 
if (v_isShared_1819_ == 0)
{
v___x_1830_ = v___x_1818_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1834_; 
v_reuseFailAlloc_1834_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1834_, 0, v_ks_1815_);
lean_ctor_set(v_reuseFailAlloc_1834_, 1, v_vs_1816_);
v___x_1830_ = v_reuseFailAlloc_1834_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
lean_object* v___x_1831_; lean_object* v___x_1832_; 
v___x_1831_ = lean_unsigned_to_nat(1u);
v___x_1832_ = lean_nat_add(v_x_1811_, v___x_1831_);
lean_dec(v_x_1811_);
v_x_1810_ = v___x_1830_;
v_x_1811_ = v___x_1832_;
goto _start;
}
}
else
{
lean_object* v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1838_; 
v___x_1835_ = lean_array_fset(v_ks_1815_, v_x_1811_, v_x_1812_);
v___x_1836_ = lean_array_fset(v_vs_1816_, v_x_1811_, v_x_1813_);
lean_dec(v_x_1811_);
if (v_isShared_1819_ == 0)
{
lean_ctor_set(v___x_1818_, 1, v___x_1836_);
lean_ctor_set(v___x_1818_, 0, v___x_1835_);
v___x_1838_ = v___x_1818_;
goto v_reusejp_1837_;
}
else
{
lean_object* v_reuseFailAlloc_1839_; 
v_reuseFailAlloc_1839_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1839_, 0, v___x_1835_);
lean_ctor_set(v_reuseFailAlloc_1839_, 1, v___x_1836_);
v___x_1838_ = v_reuseFailAlloc_1839_;
goto v_reusejp_1837_;
}
v_reusejp_1837_:
{
return v___x_1838_;
}
}
}
}
}
else
{
size_t v___x_1841_; lean_object* v___x_1842_; 
v___x_1841_ = lean_usize_of_nat(v_x_1811_);
lean_dec(v_x_1811_);
v___x_1842_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_x_1810_, v___x_1841_, v_x_1812_, v_x_1813_);
return v___x_1842_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_x_1843_, lean_object* v_x_1844_, lean_object* v_x_1845_, lean_object* v_x_1846_){
_start:
{
size_t v_x_483__boxed_1847_; lean_object* v_res_1848_; 
v_x_483__boxed_1847_ = lean_unbox_usize(v_x_1844_);
lean_dec(v_x_1844_);
v_res_1848_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_x_1843_, v_x_483__boxed_1847_, v_x_1845_, v_x_1846_);
return v_res_1848_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1___redArg(lean_object* v_n_1849_, lean_object* v_k_1850_, lean_object* v_v_1851_){
_start:
{
lean_object* v___x_1852_; lean_object* v___x_1853_; 
v___x_1852_ = lean_unsigned_to_nat(0u);
v___x_1853_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg(v_n_1849_, v___x_1852_, v_k_1850_, v_v_1851_);
return v___x_1853_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1854_; 
v___x_1854_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_1854_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg(size_t v_depth_1855_, lean_object* v_keys_1856_, lean_object* v_vals_1857_, lean_object* v_i_1858_, lean_object* v_entries_1859_){
_start:
{
uint8_t v___x_1860_; 
v___x_1860_ = lean_is_scalar(v_i_1858_);
if (v___x_1860_ == 0)
{
lean_object* v___x_1861_; uint8_t v___x_1862_; 
v___x_1861_ = lean_array_get_size(v_keys_1856_);
v___x_1862_ = lean_nat_dec_lt(v_i_1858_, v___x_1861_);
if (v___x_1862_ == 0)
{
lean_dec(v_i_1858_);
return v_entries_1859_;
}
else
{
lean_object* v_k_1863_; lean_object* v_v_1864_; uint64_t v___y_1866_; 
v_k_1863_ = lean_array_fget_borrowed(v_keys_1856_, v_i_1858_);
v_v_1864_ = lean_array_fget_borrowed(v_vals_1857_, v_i_1858_);
if (lean_obj_tag(v_k_1863_) == 0)
{
uint64_t v___x_1877_; 
v___x_1877_ = 1723ULL;
v___y_1866_ = v___x_1877_;
goto v___jp_1865_;
}
else
{
uint64_t v_hash_1878_; 
v_hash_1878_ = lean_ctor_get_uint64(v_k_1863_, sizeof(void*)*2);
v___y_1866_ = v_hash_1878_;
goto v___jp_1865_;
}
v___jp_1865_:
{
size_t v_h_1867_; size_t v___x_1868_; lean_object* v___x_1869_; size_t v___x_1870_; size_t v___x_1871_; size_t v___x_1872_; size_t v_h_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; 
v_h_1867_ = lean_uint64_to_usize(v___y_1866_);
v___x_1868_ = ((size_t)5ULL);
v___x_1869_ = lean_unsigned_to_nat(1u);
v___x_1870_ = ((size_t)1ULL);
v___x_1871_ = lean_usize_sub(v_depth_1855_, v___x_1870_);
v___x_1872_ = lean_usize_mul(v___x_1868_, v___x_1871_);
v_h_1873_ = lean_usize_shift_right(v_h_1867_, v___x_1872_);
v___x_1874_ = lean_nat_add(v_i_1858_, v___x_1869_);
lean_dec(v_i_1858_);
lean_inc(v_v_1864_);
lean_inc(v_k_1863_);
v___x_1875_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg(v_entries_1859_, v_h_1873_, v_depth_1855_, v_k_1863_, v_v_1864_);
v_i_1858_ = v___x_1874_;
v_entries_1859_ = v___x_1875_;
goto _start;
}
}
}
else
{
size_t v___x_1879_; lean_object* v___x_1880_; 
v___x_1879_ = lean_usize_of_nat(v_i_1858_);
lean_dec(v_i_1858_);
v___x_1880_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg___usize(v_depth_1855_, v_keys_1856_, v_vals_1857_, v___x_1879_, v_entries_1859_);
return v___x_1880_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg(lean_object* v_x_1881_, size_t v_x_1882_, size_t v_x_1883_, lean_object* v_x_1884_, lean_object* v_x_1885_){
_start:
{
if (lean_obj_tag(v_x_1881_) == 0)
{
lean_object* v_es_1886_; size_t v___x_1887_; size_t v___x_1888_; lean_object* v_j_1889_; lean_object* v___x_1890_; uint8_t v___x_1891_; 
v_es_1886_ = lean_ctor_get(v_x_1881_, 0);
v___x_1887_ = ((size_t)31ULL);
v___x_1888_ = lean_usize_land(v_x_1882_, v___x_1887_);
v_j_1889_ = lean_usize_to_nat(v___x_1888_);
v___x_1890_ = lean_array_get_size(v_es_1886_);
v___x_1891_ = lean_nat_dec_lt(v_j_1889_, v___x_1890_);
lean_dec(v_j_1889_);
if (v___x_1891_ == 0)
{
lean_dec(v_x_1885_);
lean_dec(v_x_1884_);
return v_x_1881_;
}
else
{
lean_object* v___x_1893_; uint8_t v_isShared_1894_; uint8_t v_isSharedCheck_1930_; 
lean_inc_ref(v_es_1886_);
v_isSharedCheck_1930_ = !lean_is_exclusive(v_x_1881_);
if (v_isSharedCheck_1930_ == 0)
{
lean_object* v_unused_1931_; 
v_unused_1931_ = lean_ctor_get(v_x_1881_, 0);
lean_dec(v_unused_1931_);
v___x_1893_ = v_x_1881_;
v_isShared_1894_ = v_isSharedCheck_1930_;
goto v_resetjp_1892_;
}
else
{
lean_dec(v_x_1881_);
v___x_1893_ = lean_box(0);
v_isShared_1894_ = v_isSharedCheck_1930_;
goto v_resetjp_1892_;
}
v_resetjp_1892_:
{
lean_object* v_v_1895_; lean_object* v___x_1896_; lean_object* v_xs_x27_1897_; lean_object* v___y_1899_; 
v_v_1895_ = lean_array_uget(v_es_1886_, v___x_1888_);
v___x_1896_ = lean_box(0);
v_xs_x27_1897_ = lean_array_uset(v_es_1886_, v___x_1888_, v___x_1896_);
switch(lean_obj_tag(v_v_1895_))
{
case 0:
{
lean_object* v_key_1904_; lean_object* v_val_1905_; lean_object* v___x_1907_; uint8_t v_isShared_1908_; uint8_t v_isSharedCheck_1915_; 
v_key_1904_ = lean_ctor_get(v_v_1895_, 0);
v_val_1905_ = lean_ctor_get(v_v_1895_, 1);
v_isSharedCheck_1915_ = !lean_is_exclusive(v_v_1895_);
if (v_isSharedCheck_1915_ == 0)
{
v___x_1907_ = v_v_1895_;
v_isShared_1908_ = v_isSharedCheck_1915_;
goto v_resetjp_1906_;
}
else
{
lean_inc(v_val_1905_);
lean_inc(v_key_1904_);
lean_dec(v_v_1895_);
v___x_1907_ = lean_box(0);
v_isShared_1908_ = v_isSharedCheck_1915_;
goto v_resetjp_1906_;
}
v_resetjp_1906_:
{
uint8_t v___x_1909_; 
v___x_1909_ = lean_name_eq(v_x_1884_, v_key_1904_);
if (v___x_1909_ == 0)
{
lean_object* v___x_1910_; lean_object* v___x_1911_; 
lean_del_object(v___x_1907_);
v___x_1910_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1904_, v_val_1905_, v_x_1884_, v_x_1885_);
v___x_1911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1910_);
v___y_1899_ = v___x_1911_;
goto v___jp_1898_;
}
else
{
lean_object* v___x_1913_; 
lean_dec(v_val_1905_);
lean_dec(v_key_1904_);
if (v_isShared_1908_ == 0)
{
lean_ctor_set(v___x_1907_, 1, v_x_1885_);
lean_ctor_set(v___x_1907_, 0, v_x_1884_);
v___x_1913_ = v___x_1907_;
goto v_reusejp_1912_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v_x_1884_);
lean_ctor_set(v_reuseFailAlloc_1914_, 1, v_x_1885_);
v___x_1913_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1912_;
}
v_reusejp_1912_:
{
v___y_1899_ = v___x_1913_;
goto v___jp_1898_;
}
}
}
}
case 1:
{
lean_object* v_node_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1928_; 
v_node_1916_ = lean_ctor_get(v_v_1895_, 0);
v_isSharedCheck_1928_ = !lean_is_exclusive(v_v_1895_);
if (v_isSharedCheck_1928_ == 0)
{
v___x_1918_ = v_v_1895_;
v_isShared_1919_ = v_isSharedCheck_1928_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_node_1916_);
lean_dec(v_v_1895_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1928_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
size_t v___x_1920_; size_t v___x_1921_; size_t v___x_1922_; size_t v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1926_; 
v___x_1920_ = ((size_t)5ULL);
v___x_1921_ = lean_usize_shift_right(v_x_1882_, v___x_1920_);
v___x_1922_ = ((size_t)1ULL);
v___x_1923_ = lean_usize_add(v_x_1883_, v___x_1922_);
v___x_1924_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg(v_node_1916_, v___x_1921_, v___x_1923_, v_x_1884_, v_x_1885_);
if (v_isShared_1919_ == 0)
{
lean_ctor_set(v___x_1918_, 0, v___x_1924_);
v___x_1926_ = v___x_1918_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1927_; 
v_reuseFailAlloc_1927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1927_, 0, v___x_1924_);
v___x_1926_ = v_reuseFailAlloc_1927_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
v___y_1899_ = v___x_1926_;
goto v___jp_1898_;
}
}
}
default: 
{
lean_object* v___x_1929_; 
v___x_1929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1929_, 0, v_x_1884_);
lean_ctor_set(v___x_1929_, 1, v_x_1885_);
v___y_1899_ = v___x_1929_;
goto v___jp_1898_;
}
}
v___jp_1898_:
{
lean_object* v___x_1900_; lean_object* v___x_1902_; 
v___x_1900_ = lean_array_uset(v_xs_x27_1897_, v___x_1888_, v___y_1899_);
if (v_isShared_1894_ == 0)
{
lean_ctor_set(v___x_1893_, 0, v___x_1900_);
v___x_1902_ = v___x_1893_;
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
}
}
else
{
lean_object* v_ks_1932_; lean_object* v_vs_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1951_; 
v_ks_1932_ = lean_ctor_get(v_x_1881_, 0);
v_vs_1933_ = lean_ctor_get(v_x_1881_, 1);
v_isSharedCheck_1951_ = !lean_is_exclusive(v_x_1881_);
if (v_isSharedCheck_1951_ == 0)
{
v___x_1935_ = v_x_1881_;
v_isShared_1936_ = v_isSharedCheck_1951_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_vs_1933_);
lean_inc(v_ks_1932_);
lean_dec(v_x_1881_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1951_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1938_; 
if (v_isShared_1936_ == 0)
{
v___x_1938_ = v___x_1935_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v_ks_1932_);
lean_ctor_set(v_reuseFailAlloc_1950_, 1, v_vs_1933_);
v___x_1938_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
lean_object* v_newNode_1939_; size_t v___x_1940_; uint8_t v___x_1941_; 
v_newNode_1939_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1___redArg(v___x_1938_, v_x_1884_, v_x_1885_);
v___x_1940_ = ((size_t)7ULL);
v___x_1941_ = lean_usize_dec_le(v___x_1940_, v_x_1883_);
if (v___x_1941_ == 0)
{
lean_object* v___x_1942_; lean_object* v___x_1943_; uint8_t v___x_1944_; 
v___x_1942_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1939_);
v___x_1943_ = lean_unsigned_to_nat(4u);
v___x_1944_ = lean_nat_dec_lt(v___x_1942_, v___x_1943_);
lean_dec(v___x_1942_);
if (v___x_1944_ == 0)
{
lean_object* v_ks_1945_; lean_object* v_vs_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; 
v_ks_1945_ = lean_ctor_get(v_newNode_1939_, 0);
lean_inc_ref(v_ks_1945_);
v_vs_1946_ = lean_ctor_get(v_newNode_1939_, 1);
lean_inc_ref(v_vs_1946_);
lean_dec_ref(v_newNode_1939_);
v___x_1947_ = lean_unsigned_to_nat(0u);
v___x_1948_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg___closed__0);
v___x_1949_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg(v_x_1883_, v_ks_1945_, v_vs_1946_, v___x_1947_, v___x_1948_);
lean_dec_ref(v_vs_1946_);
lean_dec_ref(v_ks_1945_);
return v___x_1949_;
}
else
{
return v_newNode_1939_;
}
}
else
{
return v_newNode_1939_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_1952_, lean_object* v_keys_1953_, lean_object* v_vals_1954_, size_t v_i_1955_, lean_object* v_entries_1956_){
_start:
{
size_t v___x_1957_; uint8_t v___x_1958_; 
v___x_1957_ = lean_array_size(v_keys_1953_);
v___x_1958_ = lean_usize_dec_lt(v_i_1955_, v___x_1957_);
if (v___x_1958_ == 0)
{
return v_entries_1956_;
}
else
{
lean_object* v_k_1959_; lean_object* v_v_1960_; uint64_t v___y_1962_; 
v_k_1959_ = lean_array_uget_borrowed(v_keys_1953_, v_i_1955_);
v_v_1960_ = lean_array_uget_borrowed(v_vals_1954_, v_i_1955_);
if (lean_obj_tag(v_k_1959_) == 0)
{
uint64_t v___x_1972_; 
v___x_1972_ = 1723ULL;
v___y_1962_ = v___x_1972_;
goto v___jp_1961_;
}
else
{
uint64_t v_hash_1973_; 
v_hash_1973_ = lean_ctor_get_uint64(v_k_1959_, sizeof(void*)*2);
v___y_1962_ = v_hash_1973_;
goto v___jp_1961_;
}
v___jp_1961_:
{
size_t v_h_1963_; size_t v___x_1964_; size_t v___x_1965_; size_t v___x_1966_; size_t v___x_1967_; size_t v_h_1968_; lean_object* v___x_1969_; size_t v___x_1970_; 
v_h_1963_ = lean_uint64_to_usize(v___y_1962_);
v___x_1964_ = ((size_t)5ULL);
v___x_1965_ = ((size_t)1ULL);
v___x_1966_ = lean_usize_sub(v_depth_1952_, v___x_1965_);
v___x_1967_ = lean_usize_mul(v___x_1964_, v___x_1966_);
v_h_1968_ = lean_usize_shift_right(v_h_1963_, v___x_1967_);
lean_inc(v_v_1960_);
lean_inc(v_k_1959_);
v___x_1969_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg(v_entries_1956_, v_h_1968_, v_depth_1952_, v_k_1959_, v_v_1960_);
v___x_1970_ = lean_usize_add(v_i_1955_, v___x_1965_);
v_i_1955_ = v___x_1970_;
v_entries_1956_ = v___x_1969_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_1974_, lean_object* v_keys_1975_, lean_object* v_vals_1976_, lean_object* v_i_1977_, lean_object* v_entries_1978_){
_start:
{
size_t v_depth_boxed_1979_; size_t v_i_boxed_1980_; lean_object* v_res_1981_; 
v_depth_boxed_1979_ = lean_unbox_usize(v_depth_1974_);
lean_dec(v_depth_1974_);
v_i_boxed_1980_ = lean_unbox_usize(v_i_1977_);
lean_dec(v_i_1977_);
v_res_1981_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_1979_, v_keys_1975_, v_vals_1976_, v_i_boxed_1980_, v_entries_1978_);
lean_dec_ref(v_vals_1976_);
lean_dec_ref(v_keys_1975_);
return v_res_1981_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_1982_, lean_object* v_keys_1983_, lean_object* v_vals_1984_, lean_object* v_i_1985_, lean_object* v_entries_1986_){
_start:
{
size_t v_depth_boxed_1987_; lean_object* v_res_1988_; 
v_depth_boxed_1987_ = lean_unbox_usize(v_depth_1982_);
lean_dec(v_depth_1982_);
v_res_1988_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg(v_depth_boxed_1987_, v_keys_1983_, v_vals_1984_, v_i_1985_, v_entries_1986_);
lean_dec_ref(v_vals_1984_);
lean_dec_ref(v_keys_1983_);
return v_res_1988_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg___boxed(lean_object* v_x_1989_, lean_object* v_x_1990_, lean_object* v_x_1991_, lean_object* v_x_1992_, lean_object* v_x_1993_){
_start:
{
size_t v_x_678__boxed_1994_; size_t v_x_679__boxed_1995_; lean_object* v_res_1996_; 
v_x_678__boxed_1994_ = lean_unbox_usize(v_x_1990_);
lean_dec(v_x_1990_);
v_x_679__boxed_1995_ = lean_unbox_usize(v_x_1991_);
lean_dec(v_x_1991_);
v_res_1996_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg(v_x_1989_, v_x_678__boxed_1994_, v_x_679__boxed_1995_, v_x_1992_, v_x_1993_);
return v_res_1996_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0___redArg(lean_object* v_x_1997_, lean_object* v_x_1998_, lean_object* v_x_1999_){
_start:
{
uint64_t v___y_2001_; 
if (lean_obj_tag(v_x_1998_) == 0)
{
uint64_t v___x_2005_; 
v___x_2005_ = 1723ULL;
v___y_2001_ = v___x_2005_;
goto v___jp_2000_;
}
else
{
uint64_t v_hash_2006_; 
v_hash_2006_ = lean_ctor_get_uint64(v_x_1998_, sizeof(void*)*2);
v___y_2001_ = v_hash_2006_;
goto v___jp_2000_;
}
v___jp_2000_:
{
size_t v___x_2002_; size_t v___x_2003_; lean_object* v___x_2004_; 
v___x_2002_ = lean_uint64_to_usize(v___y_2001_);
v___x_2003_ = ((size_t)1ULL);
v___x_2004_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg(v_x_1997_, v___x_2002_, v___x_2003_, v_x_1998_, v_x_1999_);
return v___x_2004_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__1(lean_object* v_as_2007_, size_t v_i_2008_, size_t v_stop_2009_, lean_object* v_b_2010_){
_start:
{
uint8_t v___x_2011_; 
v___x_2011_ = lean_usize_dec_eq(v_i_2008_, v_stop_2009_);
if (v___x_2011_ == 0)
{
size_t v___x_2012_; size_t v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; 
v___x_2012_ = ((size_t)1ULL);
v___x_2013_ = lean_usize_sub(v_i_2008_, v___x_2012_);
v___x_2014_ = lean_array_uget_borrowed(v_as_2007_, v___x_2013_);
v___x_2015_ = l_Lean_IR_Decl_name(v___x_2014_);
lean_inc(v___x_2014_);
v___x_2016_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0___redArg(v_b_2010_, v___x_2015_, v___x_2014_);
v_i_2008_ = v___x_2013_;
v_b_2010_ = v___x_2016_;
goto _start;
}
else
{
return v_b_2010_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__1___boxed(lean_object* v_as_2018_, lean_object* v_i_2019_, lean_object* v_stop_2020_, lean_object* v_b_2021_){
_start:
{
size_t v_i_boxed_2022_; size_t v_stop_boxed_2023_; lean_object* v_res_2024_; 
v_i_boxed_2022_ = lean_unbox_usize(v_i_2019_);
lean_dec(v_i_2019_);
v_stop_boxed_2023_ = lean_unbox_usize(v_stop_2020_);
lean_dec(v_stop_2020_);
v_res_2024_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__1(v_as_2018_, v_i_boxed_2022_, v_stop_boxed_2023_, v_b_2021_);
lean_dec_ref(v_as_2018_);
return v_res_2024_;
}
}
static lean_object* _init_l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap___closed__0(void){
_start:
{
lean_object* v___x_2025_; lean_object* v___x_2026_; 
v___x_2025_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_IR_Checker_throwCheckerError_spec__0_spec__0___closed__0);
v___x_2026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2026_, 0, v___x_2025_);
return v___x_2026_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap(lean_object* v_decls_2027_){
_start:
{
lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; uint8_t v___x_2031_; 
v___x_2028_ = lean_obj_once(&l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap___closed__0, &l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap___closed__0_once, _init_l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap___closed__0);
v___x_2029_ = lean_array_get_size(v_decls_2027_);
v___x_2030_ = lean_unsigned_to_nat(0u);
v___x_2031_ = lean_nat_dec_lt(v___x_2030_, v___x_2029_);
if (v___x_2031_ == 0)
{
return v___x_2028_;
}
else
{
size_t v___x_2032_; size_t v___x_2033_; lean_object* v___x_2034_; 
v___x_2032_ = lean_usize_of_nat(v___x_2029_);
v___x_2033_ = ((size_t)0ULL);
v___x_2034_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__1(v_decls_2027_, v___x_2032_, v___x_2033_, v___x_2028_);
return v___x_2034_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap___boxed(lean_object* v_decls_2035_){
_start:
{
lean_object* v_res_2036_; 
v_res_2036_ = l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap(v_decls_2035_);
lean_dec_ref(v_decls_2035_);
return v_res_2036_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0(lean_object* v_00_u03b2_2037_, lean_object* v_x_2038_, lean_object* v_x_2039_, lean_object* v_x_2040_){
_start:
{
lean_object* v___x_2041_; 
v___x_2041_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0___redArg(v_x_2038_, v_x_2039_, v_x_2040_);
return v___x_2041_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0(lean_object* v_00_u03b2_2042_, lean_object* v_x_2043_, size_t v_x_2044_, size_t v_x_2045_, lean_object* v_x_2046_, lean_object* v_x_2047_){
_start:
{
lean_object* v___x_2048_; 
v___x_2048_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___redArg(v_x_2043_, v_x_2044_, v_x_2045_, v_x_2046_, v_x_2047_);
return v___x_2048_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2049_, lean_object* v_x_2050_, lean_object* v_x_2051_, lean_object* v_x_2052_, lean_object* v_x_2053_, lean_object* v_x_2054_){
_start:
{
size_t v_x_908__boxed_2055_; size_t v_x_909__boxed_2056_; lean_object* v_res_2057_; 
v_x_908__boxed_2055_ = lean_unbox_usize(v_x_2051_);
lean_dec(v_x_2051_);
v_x_909__boxed_2056_ = lean_unbox_usize(v_x_2052_);
lean_dec(v_x_2052_);
v_res_2057_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0(v_00_u03b2_2049_, v_x_2050_, v_x_908__boxed_2055_, v_x_909__boxed_2056_, v_x_2053_, v_x_2054_);
return v_res_2057_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2058_, lean_object* v_n_2059_, lean_object* v_k_2060_, lean_object* v_v_2061_){
_start:
{
lean_object* v___x_2062_; 
v___x_2062_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1___redArg(v_n_2059_, v_k_2060_, v_v_2061_);
return v___x_2062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_2063_, size_t v_depth_2064_, lean_object* v_keys_2065_, lean_object* v_vals_2066_, lean_object* v_heq_2067_, lean_object* v_i_2068_, lean_object* v_entries_2069_){
_start:
{
lean_object* v___x_2070_; 
v___x_2070_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___redArg(v_depth_2064_, v_keys_2065_, v_vals_2066_, v_i_2068_, v_entries_2069_);
return v___x_2070_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_2071_, lean_object* v_depth_2072_, lean_object* v_keys_2073_, lean_object* v_vals_2074_, lean_object* v_heq_2075_, lean_object* v_i_2076_, lean_object* v_entries_2077_){
_start:
{
size_t v_depth_boxed_2078_; lean_object* v_res_2079_; 
v_depth_boxed_2078_ = lean_unbox_usize(v_depth_2072_);
lean_dec(v_depth_2072_);
v_res_2079_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__2(v_00_u03b2_2071_, v_depth_boxed_2078_, v_keys_2073_, v_vals_2074_, v_heq_2075_, v_i_2076_, v_entries_2077_);
lean_dec_ref(v_vals_2074_);
lean_dec_ref(v_keys_2073_);
return v_res_2079_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2080_, lean_object* v_x_2081_, lean_object* v_x_2082_, lean_object* v_x_2083_, lean_object* v_x_2084_){
_start:
{
lean_object* v___x_2085_; 
v___x_2085_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap_spec__0_spec__0_spec__1_spec__3___redArg(v_x_2081_, v_x_2082_, v_x_2083_, v_x_2084_);
return v___x_2085_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap(lean_object* v_decls_2090_, lean_object* v_decl_2091_, lean_object* v_a_2092_, lean_object* v_a_2093_){
_start:
{
lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; 
v___x_2095_ = ((lean_object*)(l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___closed__0));
lean_inc_ref(v_decl_2091_);
v___x_2096_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2096_, 0, v___x_2095_);
lean_ctor_set(v___x_2096_, 1, v_decl_2091_);
lean_ctor_set(v___x_2096_, 2, v_decls_2090_);
v___x_2097_ = ((lean_object*)(l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___closed__1));
v___x_2098_ = lean_st_mk_ref(v___x_2097_);
v___x_2099_ = l_Lean_IR_Checker_checkDecl(v_decl_2091_, v___x_2096_, v___x_2098_, v_a_2092_, v_a_2093_);
lean_dec_ref_known(v___x_2096_, 3);
if (lean_obj_tag(v___x_2099_) == 0)
{
lean_object* v_a_2100_; lean_object* v___x_2102_; uint8_t v_isShared_2103_; uint8_t v_isSharedCheck_2108_; 
v_a_2100_ = lean_ctor_get(v___x_2099_, 0);
v_isSharedCheck_2108_ = !lean_is_exclusive(v___x_2099_);
if (v_isSharedCheck_2108_ == 0)
{
v___x_2102_ = v___x_2099_;
v_isShared_2103_ = v_isSharedCheck_2108_;
goto v_resetjp_2101_;
}
else
{
lean_inc(v_a_2100_);
lean_dec(v___x_2099_);
v___x_2102_ = lean_box(0);
v_isShared_2103_ = v_isSharedCheck_2108_;
goto v_resetjp_2101_;
}
v_resetjp_2101_:
{
lean_object* v___x_2104_; lean_object* v___x_2106_; 
v___x_2104_ = lean_st_ref_get(v___x_2098_);
lean_dec(v___x_2098_);
lean_dec(v___x_2104_);
if (v_isShared_2103_ == 0)
{
v___x_2106_ = v___x_2102_;
goto v_reusejp_2105_;
}
else
{
lean_object* v_reuseFailAlloc_2107_; 
v_reuseFailAlloc_2107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2107_, 0, v_a_2100_);
v___x_2106_ = v_reuseFailAlloc_2107_;
goto v_reusejp_2105_;
}
v_reusejp_2105_:
{
return v___x_2106_;
}
}
}
else
{
lean_dec(v___x_2098_);
return v___x_2099_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap___boxed(lean_object* v_decls_2109_, lean_object* v_decl_2110_, lean_object* v_a_2111_, lean_object* v_a_2112_, lean_object* v_a_2113_){
_start:
{
lean_object* v_res_2114_; 
v_res_2114_ = l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap(v_decls_2109_, v_decl_2110_, v_a_2111_, v_a_2112_);
lean_dec(v_a_2112_);
lean_dec_ref(v_a_2111_);
return v_res_2114_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_checkDecl(lean_object* v_decls_2115_, lean_object* v_decl_2116_, lean_object* v_a_2117_, lean_object* v_a_2118_){
_start:
{
lean_object* v___x_2120_; lean_object* v___x_2121_; 
v___x_2120_ = l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap(v_decls_2115_);
v___x_2121_ = l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap(v___x_2120_, v_decl_2116_, v_a_2117_, v_a_2118_);
return v___x_2121_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_checkDecl___boxed(lean_object* v_decls_2122_, lean_object* v_decl_2123_, lean_object* v_a_2124_, lean_object* v_a_2125_, lean_object* v_a_2126_){
_start:
{
lean_object* v_res_2127_; 
v_res_2127_ = l_Lean_IR_checkDecl(v_decls_2122_, v_decl_2123_, v_a_2124_, v_a_2125_);
lean_dec(v_a_2125_);
lean_dec_ref(v_a_2124_);
lean_dec_ref(v_decls_2122_);
return v_res_2127_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_checkDecls_spec__0(lean_object* v_declMap_2128_, lean_object* v_as_2129_, size_t v_i_2130_, size_t v_stop_2131_, lean_object* v_b_2132_, lean_object* v___y_2133_, lean_object* v___y_2134_){
_start:
{
uint8_t v___x_2136_; 
v___x_2136_ = lean_usize_dec_eq(v_i_2130_, v_stop_2131_);
if (v___x_2136_ == 0)
{
lean_object* v___x_2137_; lean_object* v___x_2138_; 
v___x_2137_ = lean_array_uget_borrowed(v_as_2129_, v_i_2130_);
lean_inc(v___x_2137_);
lean_inc_ref(v_declMap_2128_);
v___x_2138_ = l___private_Lean_Compiler_IR_Checker_0__Lean_IR_checkDeclWithMap(v_declMap_2128_, v___x_2137_, v___y_2133_, v___y_2134_);
if (lean_obj_tag(v___x_2138_) == 0)
{
lean_object* v_a_2139_; size_t v___x_2140_; size_t v___x_2141_; 
v_a_2139_ = lean_ctor_get(v___x_2138_, 0);
lean_inc(v_a_2139_);
lean_dec_ref_known(v___x_2138_, 1);
v___x_2140_ = ((size_t)1ULL);
v___x_2141_ = lean_usize_add(v_i_2130_, v___x_2140_);
v_i_2130_ = v___x_2141_;
v_b_2132_ = v_a_2139_;
goto _start;
}
else
{
lean_dec_ref(v_declMap_2128_);
return v___x_2138_;
}
}
else
{
lean_object* v___x_2143_; 
lean_dec_ref(v_declMap_2128_);
v___x_2143_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2143_, 0, v_b_2132_);
return v___x_2143_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_checkDecls_spec__0___boxed(lean_object* v_declMap_2144_, lean_object* v_as_2145_, lean_object* v_i_2146_, lean_object* v_stop_2147_, lean_object* v_b_2148_, lean_object* v___y_2149_, lean_object* v___y_2150_, lean_object* v___y_2151_){
_start:
{
size_t v_i_boxed_2152_; size_t v_stop_boxed_2153_; lean_object* v_res_2154_; 
v_i_boxed_2152_ = lean_unbox_usize(v_i_2146_);
lean_dec(v_i_2146_);
v_stop_boxed_2153_ = lean_unbox_usize(v_stop_2147_);
lean_dec(v_stop_2147_);
v_res_2154_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_checkDecls_spec__0(v_declMap_2144_, v_as_2145_, v_i_boxed_2152_, v_stop_boxed_2153_, v_b_2148_, v___y_2149_, v___y_2150_);
lean_dec(v___y_2150_);
lean_dec_ref(v___y_2149_);
lean_dec_ref(v_as_2145_);
return v_res_2154_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_checkDecls(lean_object* v_decls_2155_, lean_object* v_a_2156_, lean_object* v_a_2157_){
_start:
{
lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; uint8_t v___x_2162_; 
v___x_2159_ = lean_unsigned_to_nat(0u);
v___x_2160_ = lean_array_get_size(v_decls_2155_);
v___x_2161_ = lean_box(0);
v___x_2162_ = lean_nat_dec_lt(v___x_2159_, v___x_2160_);
if (v___x_2162_ == 0)
{
lean_object* v___x_2163_; 
v___x_2163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2163_, 0, v___x_2161_);
return v___x_2163_;
}
else
{
lean_object* v_declMap_2164_; size_t v___x_2165_; size_t v___x_2166_; lean_object* v___x_2167_; 
v_declMap_2164_ = l___private_Lean_Compiler_IR_Checker_0__Lean_IR_mkDeclMap(v_decls_2155_);
v___x_2165_ = ((size_t)0ULL);
v___x_2166_ = lean_usize_of_nat(v___x_2160_);
v___x_2167_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_checkDecls_spec__0(v_declMap_2164_, v_decls_2155_, v___x_2165_, v___x_2166_, v___x_2161_, v_a_2156_, v_a_2157_);
return v___x_2167_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_checkDecls___boxed(lean_object* v_decls_2168_, lean_object* v_a_2169_, lean_object* v_a_2170_, lean_object* v_a_2171_){
_start:
{
lean_object* v_res_2172_; 
v_res_2172_ = l_Lean_IR_checkDecls(v_decls_2168_, v_a_2169_, v_a_2170_);
lean_dec(v_a_2170_);
lean_dec_ref(v_a_2169_);
lean_dec_ref(v_decls_2168_);
return v_res_2172_;
}
}
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Runtime(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_IR_Checker(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Runtime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_IR_Checker(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Runtime(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_IR_Checker(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Runtime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_Checker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_IR_Checker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_IR_Checker(builtin);
}
#ifdef __cplusplus
}
#endif
