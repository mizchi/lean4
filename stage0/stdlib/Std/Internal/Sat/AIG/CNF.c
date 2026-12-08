// Lean compiler output
// Module: Std.Internal.Sat.AIG.CNF
// Imports: public import Std.Internal.Sat.CNF public import Std.Internal.Sat.AIG.Lemmas import Init.ByCases import Init.Omega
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
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_lxor(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t l_Std_Internal_Sat_AIG_denote___redArg(lean_object*, lean_object*);
uint8_t l_Std_Internal_Sat_CNF_eval___redArg___cold(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Internal_Sat_CNF_eval_spec__0___redArg(lean_object*, lean_object*, size_t, size_t);
uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
static const lean_array_object l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__0 = (const lean_object*)&l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__0_value;
static lean_once_cell_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF(lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___boxed(lean_object**);
static const lean_array_object l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_cast___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_cast___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_cast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_cast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___boxed(lean_object**);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_match__4_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go_match__103_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go_match__103_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go_match__81_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go_match__81_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__52_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__52_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__52_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__50_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__50_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__50_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__48_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__48_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__48_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__45_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__45_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__45_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__56_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__56_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__56_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__54_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__54_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__54_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___boxed(lean_object**);
static const lean_array_object l_Std_Internal_Sat_AIG_toCNF___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_Sat_AIG_toCNF___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toCNF___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1(void){
_start:
{
uint8_t v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_3_ = 0;
v___x_4_ = l_ByteArray_empty;
v___x_5_ = lean_byte_array_push(v___x_4_, v___x_3_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg(lean_object* v_output_6_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_7_ = ((lean_object*)(l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__0));
v___x_8_ = lean_array_push(v___x_7_, v_output_6_);
v___x_9_ = lean_obj_once(&l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1, &l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1_once, _init_l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1);
v___x_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_10_, 0, v___x_8_);
lean_ctor_set(v___x_10_, 1, v___x_9_);
v___x_11_ = lean_array_push(v___x_7_, v___x_10_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF(lean_object* v_00_u03b1_12_, lean_object* v_output_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg(v_output_13_);
return v___x_14_;
}
}
static lean_object* _init_l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg___closed__0(void){
_start:
{
uint8_t v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_15_ = 1;
v___x_16_ = l_ByteArray_empty;
v___x_17_ = lean_byte_array_push(v___x_16_, v___x_15_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg(lean_object* v_output_18_, lean_object* v_lhs_19_, lean_object* v_rhs_20_, uint8_t v_linv_21_, uint8_t v_rinv_22_){
_start:
{
lean_object* v___y_24_; lean_object* v___y_25_; lean_object* v___y_26_; uint8_t v___y_27_; lean_object* v___x_31_; lean_object* v___x_32_; uint8_t v___x_33_; lean_object* v___y_35_; lean_object* v___y_36_; lean_object* v___y_37_; uint8_t v___y_38_; uint8_t v___y_39_; lean_object* v___x_42_; lean_object* v___y_44_; lean_object* v___y_45_; lean_object* v___y_46_; uint8_t v___y_47_; lean_object* v___y_54_; uint8_t v___y_55_; 
v___x_31_ = ((lean_object*)(l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__0));
v___x_32_ = lean_array_push(v___x_31_, v_output_18_);
v___x_33_ = 0;
v___x_42_ = lean_obj_once(&l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1, &l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1_once, _init_l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__1);
if (v_linv_21_ == 0)
{
lean_object* v___x_62_; uint8_t v___x_63_; 
lean_inc_ref(v___x_32_);
v___x_62_ = lean_array_push(v___x_32_, v_lhs_19_);
v___x_63_ = 1;
v___y_54_ = v___x_62_;
v___y_55_ = v___x_63_;
goto v___jp_53_;
}
else
{
lean_object* v___x_64_; 
lean_inc_ref(v___x_32_);
v___x_64_ = lean_array_push(v___x_32_, v_lhs_19_);
v___y_54_ = v___x_64_;
v___y_55_ = v___x_33_;
goto v___jp_53_;
}
v___jp_23_:
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_28_ = lean_byte_array_push(v___y_26_, v___y_27_);
v___x_29_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_29_, 0, v___y_25_);
lean_ctor_set(v___x_29_, 1, v___x_28_);
v___x_30_ = lean_array_push(v___y_24_, v___x_29_);
return v___x_30_;
}
v___jp_34_:
{
lean_object* v___x_40_; lean_object* v___x_41_; 
lean_inc_ref(v___y_37_);
v___x_40_ = lean_byte_array_push(v___y_37_, v___y_39_);
v___x_41_ = lean_array_push(v___y_36_, v_rhs_20_);
if (v_rinv_22_ == 0)
{
v___y_24_ = v___y_35_;
v___y_25_ = v___x_41_;
v___y_26_ = v___x_40_;
v___y_27_ = v___x_33_;
goto v___jp_23_;
}
else
{
v___y_24_ = v___y_35_;
v___y_25_ = v___x_41_;
v___y_26_ = v___x_40_;
v___y_27_ = v___y_38_;
goto v___jp_23_;
}
}
v___jp_43_:
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; uint8_t v___x_51_; lean_object* v___x_52_; 
v___x_48_ = lean_byte_array_push(v___x_42_, v___y_47_);
v___x_49_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_49_, 0, v___y_45_);
lean_ctor_set(v___x_49_, 1, v___x_48_);
v___x_50_ = lean_array_push(v___y_46_, v___x_49_);
v___x_51_ = 1;
v___x_52_ = lean_obj_once(&l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg___closed__0, &l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg___closed__0_once, _init_l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg___closed__0);
if (v_linv_21_ == 0)
{
v___y_35_ = v___x_50_;
v___y_36_ = v___y_44_;
v___y_37_ = v___x_52_;
v___y_38_ = v___x_51_;
v___y_39_ = v___x_33_;
goto v___jp_34_;
}
else
{
v___y_35_ = v___x_50_;
v___y_36_ = v___y_44_;
v___y_37_ = v___x_52_;
v___y_38_ = v___x_51_;
v___y_39_ = v___x_51_;
goto v___jp_34_;
}
}
v___jp_53_:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_56_ = lean_byte_array_push(v___x_42_, v___y_55_);
lean_inc_ref(v___y_54_);
v___x_57_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_57_, 0, v___y_54_);
lean_ctor_set(v___x_57_, 1, v___x_56_);
v___x_58_ = lean_array_push(v___x_31_, v___x_57_);
if (v_rinv_22_ == 0)
{
lean_object* v___x_59_; uint8_t v___x_60_; 
lean_inc(v_rhs_20_);
v___x_59_ = lean_array_push(v___x_32_, v_rhs_20_);
v___x_60_ = 1;
v___y_44_ = v___y_54_;
v___y_45_ = v___x_59_;
v___y_46_ = v___x_58_;
v___y_47_ = v___x_60_;
goto v___jp_43_;
}
else
{
lean_object* v___x_61_; 
lean_inc(v_rhs_20_);
v___x_61_ = lean_array_push(v___x_32_, v_rhs_20_);
v___y_44_ = v___y_54_;
v___y_45_ = v___x_61_;
v___y_46_ = v___x_58_;
v___y_47_ = v___x_33_;
goto v___jp_43_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg___boxed(lean_object* v_output_65_, lean_object* v_lhs_66_, lean_object* v_rhs_67_, lean_object* v_linv_68_, lean_object* v_rinv_69_){
_start:
{
uint8_t v_linv_boxed_70_; uint8_t v_rinv_boxed_71_; lean_object* v_res_72_; 
v_linv_boxed_70_ = lean_unbox(v_linv_68_);
v_rinv_boxed_71_ = lean_unbox(v_rinv_69_);
v_res_72_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg(v_output_65_, v_lhs_66_, v_rhs_67_, v_linv_boxed_70_, v_rinv_boxed_71_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF(lean_object* v_00_u03b1_73_, lean_object* v_output_74_, lean_object* v_lhs_75_, lean_object* v_rhs_76_, uint8_t v_linv_77_, uint8_t v_rinv_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg(v_output_74_, v_lhs_75_, v_rhs_76_, v_linv_77_, v_rinv_78_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___boxed(lean_object* v_00_u03b1_80_, lean_object* v_output_81_, lean_object* v_lhs_82_, lean_object* v_rhs_83_, lean_object* v_linv_84_, lean_object* v_rinv_85_){
_start:
{
uint8_t v_linv_boxed_86_; uint8_t v_rinv_boxed_87_; lean_object* v_res_88_; 
v_linv_boxed_86_ = lean_unbox(v_linv_84_);
v_rinv_boxed_87_ = lean_unbox(v_rinv_85_);
v_res_88_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF(v_00_u03b1_80_, v_output_81_, v_lhs_82_, v_rhs_83_, v_linv_boxed_86_, v_rinv_boxed_87_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___redArg(lean_object* v_output_89_, lean_object* v_cond_90_, lean_object* v_ifTrue_91_, lean_object* v_ifFalse_92_, uint8_t v_cinv_93_, uint8_t v_tinv_94_, uint8_t v_finv_95_){
_start:
{
uint8_t v___y_97_; lean_object* v___y_98_; lean_object* v___y_99_; lean_object* v___y_100_; uint8_t v___y_101_; uint8_t v___y_107_; lean_object* v___y_108_; lean_object* v___y_109_; uint8_t v___y_110_; lean_object* v___y_111_; uint8_t v___y_112_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___y_122_; uint8_t v___y_123_; uint8_t v___y_124_; uint8_t v___y_125_; uint8_t v___y_129_; lean_object* v___y_130_; lean_object* v___y_131_; lean_object* v___y_132_; uint8_t v___y_133_; lean_object* v___y_140_; lean_object* v___y_141_; uint8_t v___y_142_; uint8_t v___y_151_; 
v___x_118_ = ((lean_object*)(l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg___closed__0));
v___x_119_ = l_ByteArray_empty;
v___x_120_ = lean_array_push(v___x_118_, v_cond_90_);
if (v_cinv_93_ == 0)
{
uint8_t v___x_156_; 
v___x_156_ = 0;
v___y_151_ = v___x_156_;
goto v___jp_150_;
}
else
{
uint8_t v___x_157_; 
v___x_157_ = 1;
v___y_151_ = v___x_157_;
goto v___jp_150_;
}
v___jp_96_:
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_102_ = lean_byte_array_push(v___y_98_, v___y_101_);
v___x_103_ = lean_byte_array_push(v___x_102_, v___y_97_);
v___x_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_104_, 0, v___y_99_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
v___x_105_ = lean_array_push(v___y_100_, v___x_104_);
return v___x_105_;
}
v___jp_106_:
{
lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
lean_inc_ref(v___y_109_);
v___x_113_ = lean_byte_array_push(v___y_109_, v___y_112_);
v___x_114_ = lean_array_push(v___y_111_, v_output_89_);
v___x_115_ = lean_byte_array_push(v___x_113_, v___y_110_);
lean_inc_ref(v___x_114_);
v___x_116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_116_, 0, v___x_114_);
lean_ctor_set(v___x_116_, 1, v___x_115_);
v___x_117_ = lean_array_push(v___y_108_, v___x_116_);
if (v_finv_95_ == 0)
{
v___y_97_ = v___y_107_;
v___y_98_ = v___y_109_;
v___y_99_ = v___x_114_;
v___y_100_ = v___x_117_;
v___y_101_ = v___y_110_;
goto v___jp_96_;
}
else
{
v___y_97_ = v___y_107_;
v___y_98_ = v___y_109_;
v___y_99_ = v___x_114_;
v___y_100_ = v___x_117_;
v___y_101_ = v___y_107_;
goto v___jp_96_;
}
}
v___jp_121_:
{
lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_126_ = lean_byte_array_push(v___x_119_, v___y_125_);
v___x_127_ = lean_array_push(v___x_120_, v_ifFalse_92_);
if (v_finv_95_ == 0)
{
v___y_107_ = v___y_123_;
v___y_108_ = v___y_122_;
v___y_109_ = v___x_126_;
v___y_110_ = v___y_124_;
v___y_111_ = v___x_127_;
v___y_112_ = v___y_123_;
goto v___jp_106_;
}
else
{
v___y_107_ = v___y_123_;
v___y_108_ = v___y_122_;
v___y_109_ = v___x_126_;
v___y_110_ = v___y_124_;
v___y_111_ = v___x_127_;
v___y_112_ = v___y_124_;
goto v___jp_106_;
}
}
v___jp_128_:
{
lean_object* v___x_134_; uint8_t v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; 
v___x_134_ = lean_byte_array_push(v___y_131_, v___y_133_);
v___x_135_ = 0;
v___x_136_ = lean_byte_array_push(v___x_134_, v___x_135_);
v___x_137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_137_, 0, v___y_132_);
lean_ctor_set(v___x_137_, 1, v___x_136_);
v___x_138_ = lean_array_push(v___y_130_, v___x_137_);
if (v_cinv_93_ == 0)
{
v___y_122_ = v___x_138_;
v___y_123_ = v___x_135_;
v___y_124_ = v___y_129_;
v___y_125_ = v___y_129_;
goto v___jp_121_;
}
else
{
v___y_122_ = v___x_138_;
v___y_123_ = v___x_135_;
v___y_124_ = v___y_129_;
v___y_125_ = v___x_135_;
goto v___jp_121_;
}
}
v___jp_139_:
{
lean_object* v___x_143_; lean_object* v___x_144_; uint8_t v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
lean_inc_ref(v___y_141_);
v___x_143_ = lean_byte_array_push(v___y_141_, v___y_142_);
lean_inc(v_output_89_);
v___x_144_ = lean_array_push(v___y_140_, v_output_89_);
v___x_145_ = 1;
v___x_146_ = lean_byte_array_push(v___x_143_, v___x_145_);
lean_inc_ref(v___x_144_);
v___x_147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_144_);
lean_ctor_set(v___x_147_, 1, v___x_146_);
v___x_148_ = lean_array_push(v___x_118_, v___x_147_);
if (v_tinv_94_ == 0)
{
v___y_129_ = v___x_145_;
v___y_130_ = v___x_148_;
v___y_131_ = v___y_141_;
v___y_132_ = v___x_144_;
v___y_133_ = v___x_145_;
goto v___jp_128_;
}
else
{
uint8_t v___x_149_; 
v___x_149_ = 0;
v___y_129_ = v___x_145_;
v___y_130_ = v___x_148_;
v___y_131_ = v___y_141_;
v___y_132_ = v___x_144_;
v___y_133_ = v___x_149_;
goto v___jp_128_;
}
}
v___jp_150_:
{
lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_152_ = lean_byte_array_push(v___x_119_, v___y_151_);
lean_inc_ref(v___x_120_);
v___x_153_ = lean_array_push(v___x_120_, v_ifTrue_91_);
if (v_tinv_94_ == 0)
{
uint8_t v___x_154_; 
v___x_154_ = 0;
v___y_140_ = v___x_153_;
v___y_141_ = v___x_152_;
v___y_142_ = v___x_154_;
goto v___jp_139_;
}
else
{
uint8_t v___x_155_; 
v___x_155_ = 1;
v___y_140_ = v___x_153_;
v___y_141_ = v___x_152_;
v___y_142_ = v___x_155_;
goto v___jp_139_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___redArg___boxed(lean_object* v_output_158_, lean_object* v_cond_159_, lean_object* v_ifTrue_160_, lean_object* v_ifFalse_161_, lean_object* v_cinv_162_, lean_object* v_tinv_163_, lean_object* v_finv_164_){
_start:
{
uint8_t v_cinv_boxed_165_; uint8_t v_tinv_boxed_166_; uint8_t v_finv_boxed_167_; lean_object* v_res_168_; 
v_cinv_boxed_165_ = lean_unbox(v_cinv_162_);
v_tinv_boxed_166_ = lean_unbox(v_tinv_163_);
v_finv_boxed_167_ = lean_unbox(v_finv_164_);
v_res_168_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___redArg(v_output_158_, v_cond_159_, v_ifTrue_160_, v_ifFalse_161_, v_cinv_boxed_165_, v_tinv_boxed_166_, v_finv_boxed_167_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF(lean_object* v_00_u03b1_169_, lean_object* v_output_170_, lean_object* v_cond_171_, lean_object* v_ifTrue_172_, lean_object* v_ifFalse_173_, uint8_t v_cinv_174_, uint8_t v_tinv_175_, uint8_t v_finv_176_){
_start:
{
lean_object* v___x_177_; 
v___x_177_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___redArg(v_output_170_, v_cond_171_, v_ifTrue_172_, v_ifFalse_173_, v_cinv_174_, v_tinv_175_, v_finv_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___boxed(lean_object* v_00_u03b1_178_, lean_object* v_output_179_, lean_object* v_cond_180_, lean_object* v_ifTrue_181_, lean_object* v_ifFalse_182_, lean_object* v_cinv_183_, lean_object* v_tinv_184_, lean_object* v_finv_185_){
_start:
{
uint8_t v_cinv_boxed_186_; uint8_t v_tinv_boxed_187_; uint8_t v_finv_boxed_188_; lean_object* v_res_189_; 
v_cinv_boxed_186_ = lean_unbox(v_cinv_183_);
v_tinv_boxed_187_ = lean_unbox(v_tinv_184_);
v_finv_boxed_188_ = lean_unbox(v_finv_185_);
v_res_189_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF(v_00_u03b1_178_, v_output_179_, v_cond_180_, v_ifTrue_181_, v_ifFalse_182_, v_cinv_boxed_186_, v_tinv_boxed_187_, v_finv_boxed_188_);
return v_res_189_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg___lam__0(lean_object* v_inst_190_, lean_object* v_a_191_, lean_object* v_b_192_){
_start:
{
uint8_t v___x_193_; 
v___x_193_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(v_inst_190_, v_a_191_, v_b_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg___lam__0___boxed(lean_object* v_inst_194_, lean_object* v_a_195_, lean_object* v_b_196_){
_start:
{
uint8_t v_res_197_; lean_object* v_r_198_; 
v_res_197_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg___lam__0(v_inst_194_, v_a_195_, v_b_196_);
v_r_198_ = lean_box(v_res_197_);
return v_r_198_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg(lean_object* v_inst_199_, lean_object* v_inst_200_, lean_object* v_aig_201_, lean_object* v_assign_202_, lean_object* v_a_203_){
_start:
{
lean_object* v_cache_204_; lean_object* v___f_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___f_208_; lean_object* v___x_209_; 
v_cache_204_ = lean_ctor_get(v_aig_201_, 1);
v___f_205_ = lean_alloc_closure((void*)(l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_205_, 0, v_inst_200_);
v___x_206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_206_, 0, v_a_203_);
v___x_207_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_207_, 0, lean_box(0));
lean_closure_set(v___x_207_, 1, v_inst_199_);
v___f_208_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_208_, 0, v___f_205_);
v___x_209_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_208_, v___x_207_, v_cache_204_, v___x_206_);
if (lean_obj_tag(v___x_209_) == 0)
{
uint8_t v___x_210_; 
lean_dec_ref(v_assign_202_);
v___x_210_ = 0;
return v___x_210_;
}
else
{
lean_object* v_val_211_; lean_object* v___x_212_; uint8_t v___x_213_; 
v_val_211_ = lean_ctor_get(v___x_209_, 0);
lean_inc(v_val_211_);
lean_dec_ref_known(v___x_209_, 1);
v___x_212_ = lean_apply_1(v_assign_202_, v_val_211_);
v___x_213_ = lean_unbox(v___x_212_);
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg___boxed(lean_object* v_inst_214_, lean_object* v_inst_215_, lean_object* v_aig_216_, lean_object* v_assign_217_, lean_object* v_a_218_){
_start:
{
uint8_t v_res_219_; lean_object* v_r_220_; 
v_res_219_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg(v_inst_214_, v_inst_215_, v_aig_216_, v_assign_217_, v_a_218_);
lean_dec_ref(v_aig_216_);
v_r_220_ = lean_box(v_res_219_);
return v_r_220_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign(lean_object* v_00_u03b1_221_, lean_object* v_inst_222_, lean_object* v_inst_223_, lean_object* v_aig_224_, lean_object* v_assign_225_, lean_object* v_a_226_){
_start:
{
uint8_t v___x_227_; 
v___x_227_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___redArg(v_inst_222_, v_inst_223_, v_aig_224_, v_assign_225_, v_a_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign___boxed(lean_object* v_00_u03b1_228_, lean_object* v_inst_229_, lean_object* v_inst_230_, lean_object* v_aig_231_, lean_object* v_assign_232_, lean_object* v_a_233_){
_start:
{
uint8_t v_res_234_; lean_object* v_r_235_; 
v_res_234_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_projectLeftAssign(v_00_u03b1_228_, v_inst_229_, v_inst_230_, v_aig_231_, v_assign_232_, v_a_233_);
lean_dec_ref(v_aig_231_);
v_r_235_ = lean_box(v_res_234_);
return v_r_235_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment___redArg(lean_object* v_aig_236_, lean_object* v_assign1_237_, lean_object* v_idx_238_){
_start:
{
lean_object* v_decls_239_; lean_object* v___x_240_; uint8_t v___x_241_; 
v_decls_239_ = lean_ctor_get(v_aig_236_, 0);
v___x_240_ = lean_array_get_size(v_decls_239_);
v___x_241_ = lean_nat_dec_lt(v_idx_238_, v___x_240_);
if (v___x_241_ == 0)
{
lean_dec(v_idx_238_);
lean_dec_ref(v_assign1_237_);
lean_dec_ref(v_aig_236_);
return v___x_241_;
}
else
{
uint8_t v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_242_ = 0;
v___x_243_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_243_, 0, v_idx_238_);
lean_ctor_set_uint8(v___x_243_, sizeof(void*)*1, v___x_242_);
v___x_244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_244_, 0, v_aig_236_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
v___x_245_ = l_Std_Internal_Sat_AIG_denote___redArg(v_assign1_237_, v___x_244_);
lean_dec_ref_known(v___x_244_, 2);
return v___x_245_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment___redArg___boxed(lean_object* v_aig_246_, lean_object* v_assign1_247_, lean_object* v_idx_248_){
_start:
{
uint8_t v_res_249_; lean_object* v_r_250_; 
v_res_249_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment___redArg(v_aig_246_, v_assign1_247_, v_idx_248_);
v_r_250_ = lean_box(v_res_249_);
return v_r_250_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment(lean_object* v_00_u03b1_251_, lean_object* v_inst_252_, lean_object* v_inst_253_, lean_object* v_aig_254_, lean_object* v_assign1_255_, lean_object* v_idx_256_){
_start:
{
uint8_t v___x_257_; 
v___x_257_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment___redArg(v_aig_254_, v_assign1_255_, v_idx_256_);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment___boxed(lean_object* v_00_u03b1_258_, lean_object* v_inst_259_, lean_object* v_inst_260_, lean_object* v_aig_261_, lean_object* v_assign1_262_, lean_object* v_idx_263_){
_start:
{
uint8_t v_res_264_; lean_object* v_r_265_; 
v_res_264_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_cnfSatAssignment(v_00_u03b1_258_, v_inst_259_, v_inst_260_, v_aig_261_, v_assign1_262_, v_idx_263_);
lean_dec_ref(v_inst_260_);
lean_dec_ref(v_inst_259_);
v_r_265_ = lean_box(v_res_264_);
return v_r_265_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___redArg(lean_object* v_aig_266_){
_start:
{
lean_object* v_decls_267_; lean_object* v___x_268_; uint8_t v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v_decls_267_ = lean_ctor_get(v_aig_266_, 0);
v___x_268_ = lean_array_get_size(v_decls_267_);
v___x_269_ = 0;
v___x_270_ = lean_box(v___x_269_);
v___x_271_ = lean_mk_array(v___x_268_, v___x_270_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___redArg___boxed(lean_object* v_aig_272_){
_start:
{
lean_object* v_res_273_; 
v_res_273_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___redArg(v_aig_272_);
lean_dec_ref(v_aig_272_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init(lean_object* v_00_u03b1_274_, lean_object* v_inst_275_, lean_object* v_inst_276_, lean_object* v_aig_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___redArg(v_aig_277_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___boxed(lean_object* v_00_u03b1_279_, lean_object* v_inst_280_, lean_object* v_inst_281_, lean_object* v_aig_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init(v_00_u03b1_279_, v_inst_280_, v_inst_281_, v_aig_282_);
lean_dec_ref(v_aig_282_);
lean_dec_ref(v_inst_281_);
lean_dec_ref(v_inst_280_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___redArg(lean_object* v_aig2_284_, lean_object* v_cache_285_){
_start:
{
lean_object* v_decls_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; uint8_t v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v_decls_286_ = lean_ctor_get(v_aig2_284_, 0);
v___x_287_ = lean_array_get_size(v_decls_286_);
v___x_288_ = lean_array_get_size(v_cache_285_);
v___x_289_ = lean_nat_sub(v___x_287_, v___x_288_);
v___x_290_ = 0;
v___x_291_ = lean_box(v___x_290_);
v___x_292_ = lean_mk_array(v___x_289_, v___x_291_);
v___x_293_ = l_Array_append___redArg(v_cache_285_, v___x_292_);
lean_dec_ref(v___x_292_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___redArg___boxed(lean_object* v_aig2_294_, lean_object* v_cache_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___redArg(v_aig2_294_, v_cache_295_);
lean_dec_ref(v_aig2_294_);
return v_res_296_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast(lean_object* v_00_u03b1_297_, lean_object* v_inst_298_, lean_object* v_inst_299_, lean_object* v_cnf_300_, lean_object* v_aig1_301_, lean_object* v_aig2_302_, lean_object* v_cache_303_, lean_object* v_hprefix_304_){
_start:
{
lean_object* v___x_305_; 
v___x_305_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___redArg(v_aig2_302_, v_cache_303_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___boxed(lean_object* v_00_u03b1_306_, lean_object* v_inst_307_, lean_object* v_inst_308_, lean_object* v_cnf_309_, lean_object* v_aig1_310_, lean_object* v_aig2_311_, lean_object* v_cache_312_, lean_object* v_hprefix_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast(v_00_u03b1_306_, v_inst_307_, v_inst_308_, v_cnf_309_, v_aig1_310_, v_aig2_311_, v_cache_312_, v_hprefix_313_);
lean_dec_ref(v_aig2_311_);
lean_dec_ref(v_aig1_310_);
lean_dec_ref(v_cnf_309_);
lean_dec_ref(v_inst_308_);
lean_dec_ref(v_inst_307_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___redArg(lean_object* v_cache_315_, lean_object* v_idx_316_){
_start:
{
uint8_t v___x_317_; lean_object* v___x_318_; lean_object* v_out_319_; 
v___x_317_ = 1;
v___x_318_ = lean_box(v___x_317_);
v_out_319_ = lean_array_fset(v_cache_315_, v_idx_316_, v___x_318_);
return v_out_319_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___redArg___boxed(lean_object* v_cache_320_, lean_object* v_idx_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___redArg(v_cache_320_, v_idx_321_);
lean_dec(v_idx_321_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse(lean_object* v_00_u03b1_323_, lean_object* v_inst_324_, lean_object* v_inst_325_, lean_object* v_aig_326_, lean_object* v_cnf_327_, lean_object* v_cache_328_, lean_object* v_idx_329_, lean_object* v_h_330_, lean_object* v_htip_331_){
_start:
{
lean_object* v___x_332_; 
v___x_332_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___redArg(v_cache_328_, v_idx_329_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___boxed(lean_object* v_00_u03b1_333_, lean_object* v_inst_334_, lean_object* v_inst_335_, lean_object* v_aig_336_, lean_object* v_cnf_337_, lean_object* v_cache_338_, lean_object* v_idx_339_, lean_object* v_h_340_, lean_object* v_htip_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse(v_00_u03b1_333_, v_inst_334_, v_inst_335_, v_aig_336_, v_cnf_337_, v_cache_338_, v_idx_339_, v_h_340_, v_htip_341_);
lean_dec(v_idx_339_);
lean_dec_ref(v_cnf_337_);
lean_dec_ref(v_aig_336_);
lean_dec_ref(v_inst_335_);
lean_dec_ref(v_inst_334_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___redArg(lean_object* v_cache_343_, lean_object* v_idx_344_){
_start:
{
uint8_t v___x_345_; lean_object* v___x_346_; lean_object* v_out_347_; 
v___x_345_ = 1;
v___x_346_ = lean_box(v___x_345_);
v_out_347_ = lean_array_fset(v_cache_343_, v_idx_344_, v___x_346_);
return v_out_347_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___redArg___boxed(lean_object* v_cache_348_, lean_object* v_idx_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___redArg(v_cache_348_, v_idx_349_);
lean_dec(v_idx_349_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom(lean_object* v_00_u03b1_351_, lean_object* v_inst_352_, lean_object* v_inst_353_, lean_object* v_aig_354_, lean_object* v_cnf_355_, lean_object* v_a_356_, lean_object* v_cache_357_, lean_object* v_idx_358_, lean_object* v_h_359_, lean_object* v_htip_360_){
_start:
{
lean_object* v___x_361_; 
v___x_361_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___redArg(v_cache_357_, v_idx_358_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___boxed(lean_object* v_00_u03b1_362_, lean_object* v_inst_363_, lean_object* v_inst_364_, lean_object* v_aig_365_, lean_object* v_cnf_366_, lean_object* v_a_367_, lean_object* v_cache_368_, lean_object* v_idx_369_, lean_object* v_h_370_, lean_object* v_htip_371_){
_start:
{
lean_object* v_res_372_; 
v_res_372_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom(v_00_u03b1_362_, v_inst_363_, v_inst_364_, v_aig_365_, v_cnf_366_, v_a_367_, v_cache_368_, v_idx_369_, v_h_370_, v_htip_371_);
lean_dec(v_idx_369_);
lean_dec(v_a_367_);
lean_dec_ref(v_cnf_366_);
lean_dec_ref(v_aig_365_);
lean_dec_ref(v_inst_364_);
lean_dec_ref(v_inst_363_);
return v_res_372_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___redArg(lean_object* v_lhs_373_, lean_object* v_rhs_374_, lean_object* v_cache_375_, lean_object* v_idx_376_){
_start:
{
uint8_t v___x_377_; lean_object* v___x_378_; lean_object* v_out_379_; 
v___x_377_ = 1;
v___x_378_ = lean_box(v___x_377_);
v_out_379_ = lean_array_fset(v_cache_375_, v_idx_376_, v___x_378_);
return v_out_379_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___redArg___boxed(lean_object* v_lhs_380_, lean_object* v_rhs_381_, lean_object* v_cache_382_, lean_object* v_idx_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___redArg(v_lhs_380_, v_rhs_381_, v_cache_382_, v_idx_383_);
lean_dec(v_idx_383_);
lean_dec(v_rhs_381_);
lean_dec(v_lhs_380_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate(lean_object* v_00_u03b1_385_, lean_object* v_inst_386_, lean_object* v_inst_387_, lean_object* v_aig_388_, lean_object* v_cnf_389_, lean_object* v_lhs_390_, lean_object* v_rhs_391_, lean_object* v_cache_392_, lean_object* v_hlb_393_, lean_object* v_hrb_394_, lean_object* v_idx_395_, lean_object* v_h_396_, lean_object* v_htip_397_, lean_object* v_hl_398_, lean_object* v_hr_399_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___redArg(v_lhs_390_, v_rhs_391_, v_cache_392_, v_idx_395_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___boxed(lean_object* v_00_u03b1_401_, lean_object* v_inst_402_, lean_object* v_inst_403_, lean_object* v_aig_404_, lean_object* v_cnf_405_, lean_object* v_lhs_406_, lean_object* v_rhs_407_, lean_object* v_cache_408_, lean_object* v_hlb_409_, lean_object* v_hrb_410_, lean_object* v_idx_411_, lean_object* v_h_412_, lean_object* v_htip_413_, lean_object* v_hl_414_, lean_object* v_hr_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate(v_00_u03b1_401_, v_inst_402_, v_inst_403_, v_aig_404_, v_cnf_405_, v_lhs_406_, v_rhs_407_, v_cache_408_, v_hlb_409_, v_hrb_410_, v_idx_411_, v_h_412_, v_htip_413_, v_hl_414_, v_hr_415_);
lean_dec(v_idx_411_);
lean_dec(v_rhs_407_);
lean_dec(v_lhs_406_);
lean_dec_ref(v_cnf_405_);
lean_dec_ref(v_aig_404_);
lean_dec_ref(v_inst_403_);
lean_dec_ref(v_inst_402_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___redArg(lean_object* v_cache_417_, lean_object* v_cond_418_, lean_object* v_ifTrue_419_, lean_object* v_ifFalse_420_, lean_object* v_idx_421_){
_start:
{
uint8_t v___x_422_; lean_object* v___x_423_; lean_object* v_out_424_; 
v___x_422_ = 1;
v___x_423_ = lean_box(v___x_422_);
v_out_424_ = lean_array_fset(v_cache_417_, v_idx_421_, v___x_423_);
return v_out_424_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___redArg___boxed(lean_object* v_cache_425_, lean_object* v_cond_426_, lean_object* v_ifTrue_427_, lean_object* v_ifFalse_428_, lean_object* v_idx_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___redArg(v_cache_425_, v_cond_426_, v_ifTrue_427_, v_ifFalse_428_, v_idx_429_);
lean_dec(v_idx_429_);
lean_dec(v_ifFalse_428_);
lean_dec(v_ifTrue_427_);
lean_dec(v_cond_426_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte(lean_object* v_00_u03b1_431_, lean_object* v_inst_432_, lean_object* v_inst_433_, lean_object* v_aig_434_, lean_object* v_cnf_435_, lean_object* v_cache_436_, lean_object* v_cond_437_, lean_object* v_ifTrue_438_, lean_object* v_ifFalse_439_, lean_object* v_idx_440_, lean_object* v_hcb_441_, lean_object* v_htb_442_, lean_object* v_hfb_443_, lean_object* v_h_444_, lean_object* v_hltc_445_, lean_object* v_hltt_446_, lean_object* v_hltf_447_, lean_object* v_hc_448_, lean_object* v_ht_449_, lean_object* v_hf_450_, lean_object* v_hdenote_451_){
_start:
{
lean_object* v___x_452_; 
v___x_452_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___redArg(v_cache_436_, v_cond_437_, v_ifTrue_438_, v_ifFalse_439_, v_idx_440_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___boxed(lean_object** _args){
lean_object* v_00_u03b1_453_ = _args[0];
lean_object* v_inst_454_ = _args[1];
lean_object* v_inst_455_ = _args[2];
lean_object* v_aig_456_ = _args[3];
lean_object* v_cnf_457_ = _args[4];
lean_object* v_cache_458_ = _args[5];
lean_object* v_cond_459_ = _args[6];
lean_object* v_ifTrue_460_ = _args[7];
lean_object* v_ifFalse_461_ = _args[8];
lean_object* v_idx_462_ = _args[9];
lean_object* v_hcb_463_ = _args[10];
lean_object* v_htb_464_ = _args[11];
lean_object* v_hfb_465_ = _args[12];
lean_object* v_h_466_ = _args[13];
lean_object* v_hltc_467_ = _args[14];
lean_object* v_hltt_468_ = _args[15];
lean_object* v_hltf_469_ = _args[16];
lean_object* v_hc_470_ = _args[17];
lean_object* v_ht_471_ = _args[18];
lean_object* v_hf_472_ = _args[19];
lean_object* v_hdenote_473_ = _args[20];
_start:
{
lean_object* v_res_474_; 
v_res_474_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte(v_00_u03b1_453_, v_inst_454_, v_inst_455_, v_aig_456_, v_cnf_457_, v_cache_458_, v_cond_459_, v_ifTrue_460_, v_ifFalse_461_, v_idx_462_, v_hcb_463_, v_htb_464_, v_hfb_465_, v_h_466_, v_hltc_467_, v_hltt_468_, v_hltf_469_, v_hc_470_, v_ht_471_, v_hf_472_, v_hdenote_473_);
lean_dec(v_idx_462_);
lean_dec(v_ifFalse_461_);
lean_dec(v_ifTrue_460_);
lean_dec(v_cond_459_);
lean_dec_ref(v_cnf_457_);
lean_dec_ref(v_aig_456_);
lean_dec_ref(v_inst_455_);
lean_dec_ref(v_inst_454_);
return v_res_474_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg(lean_object* v_aig_477_){
_start:
{
lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
v___x_478_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg___closed__0));
v___x_479_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_init___redArg(v_aig_477_);
v___x_480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_480_, 0, v___x_478_);
lean_ctor_set(v___x_480_, 1, v___x_479_);
return v___x_480_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg___boxed(lean_object* v_aig_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg(v_aig_481_);
lean_dec_ref(v_aig_481_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty(lean_object* v_00_u03b1_483_, lean_object* v_inst_484_, lean_object* v_inst_485_, lean_object* v_aig_486_){
_start:
{
lean_object* v___x_487_; 
v___x_487_ = l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg(v_aig_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_empty___boxed(lean_object* v_00_u03b1_488_, lean_object* v_inst_489_, lean_object* v_inst_490_, lean_object* v_aig_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l_Std_Internal_Sat_AIG_toCNF_State_empty(v_00_u03b1_488_, v_inst_489_, v_inst_490_, v_aig_491_);
lean_dec_ref(v_aig_491_);
lean_dec_ref(v_inst_490_);
lean_dec_ref(v_inst_489_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_cast___redArg(lean_object* v_aig2_493_, lean_object* v_state_494_){
_start:
{
lean_object* v_cnf_495_; lean_object* v_cache_496_; lean_object* v___x_498_; uint8_t v_isShared_499_; uint8_t v_isSharedCheck_504_; 
v_cnf_495_ = lean_ctor_get(v_state_494_, 0);
v_cache_496_ = lean_ctor_get(v_state_494_, 1);
v_isSharedCheck_504_ = !lean_is_exclusive(v_state_494_);
if (v_isSharedCheck_504_ == 0)
{
v___x_498_ = v_state_494_;
v_isShared_499_ = v_isSharedCheck_504_;
goto v_resetjp_497_;
}
else
{
lean_inc(v_cache_496_);
lean_inc(v_cnf_495_);
lean_dec(v_state_494_);
v___x_498_ = lean_box(0);
v_isShared_499_ = v_isSharedCheck_504_;
goto v_resetjp_497_;
}
v_resetjp_497_:
{
lean_object* v___x_500_; lean_object* v___x_502_; 
v___x_500_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_cast___redArg(v_aig2_493_, v_cache_496_);
if (v_isShared_499_ == 0)
{
lean_ctor_set(v___x_498_, 1, v___x_500_);
v___x_502_ = v___x_498_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v_cnf_495_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v___x_500_);
v___x_502_ = v_reuseFailAlloc_503_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
return v___x_502_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_cast___redArg___boxed(lean_object* v_aig2_505_, lean_object* v_state_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l_Std_Internal_Sat_AIG_toCNF_State_cast___redArg(v_aig2_505_, v_state_506_);
lean_dec_ref(v_aig2_505_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_cast(lean_object* v_00_u03b1_508_, lean_object* v_inst_509_, lean_object* v_inst_510_, lean_object* v_aig1_511_, lean_object* v_aig2_512_, lean_object* v_state_513_, lean_object* v_hprefix_514_){
_start:
{
lean_object* v___x_515_; 
v___x_515_ = l_Std_Internal_Sat_AIG_toCNF_State_cast___redArg(v_aig2_512_, v_state_513_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_State_cast___boxed(lean_object* v_00_u03b1_516_, lean_object* v_inst_517_, lean_object* v_inst_518_, lean_object* v_aig1_519_, lean_object* v_aig2_520_, lean_object* v_state_521_, lean_object* v_hprefix_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l_Std_Internal_Sat_AIG_toCNF_State_cast(v_00_u03b1_516_, v_inst_517_, v_inst_518_, v_aig1_519_, v_aig2_520_, v_state_521_, v_hprefix_522_);
lean_dec_ref(v_aig2_520_);
lean_dec_ref(v_aig1_519_);
lean_dec_ref(v_inst_518_);
lean_dec_ref(v_inst_517_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___redArg(lean_object* v_state_524_, lean_object* v_idx_525_){
_start:
{
lean_object* v_cnf_526_; lean_object* v_cache_527_; lean_object* v___x_529_; uint8_t v_isShared_530_; uint8_t v_isSharedCheck_537_; 
v_cnf_526_ = lean_ctor_get(v_state_524_, 0);
v_cache_527_ = lean_ctor_get(v_state_524_, 1);
v_isSharedCheck_537_ = !lean_is_exclusive(v_state_524_);
if (v_isSharedCheck_537_ == 0)
{
v___x_529_ = v_state_524_;
v_isShared_530_ = v_isSharedCheck_537_;
goto v_resetjp_528_;
}
else
{
lean_inc(v_cache_527_);
lean_inc(v_cnf_526_);
lean_dec(v_state_524_);
v___x_529_ = lean_box(0);
v_isShared_530_ = v_isSharedCheck_537_;
goto v_resetjp_528_;
}
v_resetjp_528_:
{
lean_object* v_val_531_; lean_object* v_newCnf_532_; lean_object* v___x_533_; lean_object* v___x_535_; 
v_val_531_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___redArg(v_cache_527_, v_idx_525_);
v_newCnf_532_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg(v_idx_525_);
v___x_533_ = l_Array_append___redArg(v_cnf_526_, v_newCnf_532_);
lean_dec_ref(v_newCnf_532_);
if (v_isShared_530_ == 0)
{
lean_ctor_set(v___x_529_, 1, v_val_531_);
lean_ctor_set(v___x_529_, 0, v___x_533_);
v___x_535_ = v___x_529_;
goto v_reusejp_534_;
}
else
{
lean_object* v_reuseFailAlloc_536_; 
v_reuseFailAlloc_536_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_536_, 0, v___x_533_);
lean_ctor_set(v_reuseFailAlloc_536_, 1, v_val_531_);
v___x_535_ = v_reuseFailAlloc_536_;
goto v_reusejp_534_;
}
v_reusejp_534_:
{
return v___x_535_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse(lean_object* v_00_u03b1_538_, lean_object* v_inst_539_, lean_object* v_inst_540_, lean_object* v_aig_541_, lean_object* v_state_542_, lean_object* v_idx_543_, lean_object* v_h_544_, lean_object* v_htip_545_){
_start:
{
lean_object* v___x_546_; 
v___x_546_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___redArg(v_state_542_, v_idx_543_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___boxed(lean_object* v_00_u03b1_547_, lean_object* v_inst_548_, lean_object* v_inst_549_, lean_object* v_aig_550_, lean_object* v_state_551_, lean_object* v_idx_552_, lean_object* v_h_553_, lean_object* v_htip_554_){
_start:
{
lean_object* v_res_555_; 
v_res_555_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse(v_00_u03b1_547_, v_inst_548_, v_inst_549_, v_aig_550_, v_state_551_, v_idx_552_, v_h_553_, v_htip_554_);
lean_dec_ref(v_aig_550_);
lean_dec_ref(v_inst_549_);
lean_dec_ref(v_inst_548_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___redArg(lean_object* v_state_556_, lean_object* v_idx_557_){
_start:
{
lean_object* v_cnf_558_; lean_object* v_cache_559_; lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_567_; 
v_cnf_558_ = lean_ctor_get(v_state_556_, 0);
v_cache_559_ = lean_ctor_get(v_state_556_, 1);
v_isSharedCheck_567_ = !lean_is_exclusive(v_state_556_);
if (v_isSharedCheck_567_ == 0)
{
v___x_561_ = v_state_556_;
v_isShared_562_ = v_isSharedCheck_567_;
goto v_resetjp_560_;
}
else
{
lean_inc(v_cache_559_);
lean_inc(v_cnf_558_);
lean_dec(v_state_556_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_567_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
lean_object* v_val_563_; lean_object* v___x_565_; 
v_val_563_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___redArg(v_cache_559_, v_idx_557_);
if (v_isShared_562_ == 0)
{
lean_ctor_set(v___x_561_, 1, v_val_563_);
v___x_565_ = v___x_561_;
goto v_reusejp_564_;
}
else
{
lean_object* v_reuseFailAlloc_566_; 
v_reuseFailAlloc_566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_566_, 0, v_cnf_558_);
lean_ctor_set(v_reuseFailAlloc_566_, 1, v_val_563_);
v___x_565_ = v_reuseFailAlloc_566_;
goto v_reusejp_564_;
}
v_reusejp_564_:
{
return v___x_565_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___redArg___boxed(lean_object* v_state_568_, lean_object* v_idx_569_){
_start:
{
lean_object* v_res_570_; 
v_res_570_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___redArg(v_state_568_, v_idx_569_);
lean_dec(v_idx_569_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom(lean_object* v_00_u03b1_571_, lean_object* v_inst_572_, lean_object* v_inst_573_, lean_object* v_aig_574_, lean_object* v_a_575_, lean_object* v_state_576_, lean_object* v_idx_577_, lean_object* v_h_578_, lean_object* v_htip_579_){
_start:
{
lean_object* v___x_580_; 
v___x_580_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___redArg(v_state_576_, v_idx_577_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___boxed(lean_object* v_00_u03b1_581_, lean_object* v_inst_582_, lean_object* v_inst_583_, lean_object* v_aig_584_, lean_object* v_a_585_, lean_object* v_state_586_, lean_object* v_idx_587_, lean_object* v_h_588_, lean_object* v_htip_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom(v_00_u03b1_581_, v_inst_582_, v_inst_583_, v_aig_584_, v_a_585_, v_state_586_, v_idx_587_, v_h_588_, v_htip_589_);
lean_dec(v_idx_587_);
lean_dec(v_a_585_);
lean_dec_ref(v_aig_584_);
lean_dec_ref(v_inst_583_);
lean_dec_ref(v_inst_582_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___redArg(lean_object* v_lhs_591_, lean_object* v_rhs_592_, lean_object* v_state_593_, lean_object* v_idx_594_){
_start:
{
lean_object* v_cnf_595_; lean_object* v_cache_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_624_; 
v_cnf_595_ = lean_ctor_get(v_state_593_, 0);
v_cache_596_ = lean_ctor_get(v_state_593_, 1);
v_isSharedCheck_624_ = !lean_is_exclusive(v_state_593_);
if (v_isSharedCheck_624_ == 0)
{
v___x_598_ = v_state_593_;
v_isShared_599_ = v_isSharedCheck_624_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_cache_596_);
lean_inc(v_cnf_595_);
lean_dec(v_state_593_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_624_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; uint8_t v___y_604_; uint8_t v___y_605_; uint8_t v___y_613_; lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_600_ = lean_unsigned_to_nat(1u);
v___x_601_ = lean_nat_shiftr(v_lhs_591_, v___x_600_);
v___x_602_ = lean_nat_shiftr(v_rhs_592_, v___x_600_);
v___x_619_ = lean_nat_land(v___x_600_, v_lhs_591_);
v___x_620_ = lean_unsigned_to_nat(0u);
v___x_621_ = lean_nat_dec_eq(v___x_619_, v___x_620_);
lean_dec(v___x_619_);
if (v___x_621_ == 0)
{
uint8_t v___x_622_; 
v___x_622_ = 1;
v___y_613_ = v___x_622_;
goto v___jp_612_;
}
else
{
uint8_t v___x_623_; 
v___x_623_ = 0;
v___y_613_ = v___x_623_;
goto v___jp_612_;
}
v___jp_603_:
{
lean_object* v_val_606_; lean_object* v_newCnf_607_; lean_object* v___x_608_; lean_object* v___x_610_; 
v_val_606_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___redArg(v_lhs_591_, v_rhs_592_, v_cache_596_, v_idx_594_);
v_newCnf_607_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg(v_idx_594_, v___x_601_, v___x_602_, v___y_604_, v___y_605_);
v___x_608_ = l_Array_append___redArg(v_cnf_595_, v_newCnf_607_);
lean_dec_ref(v_newCnf_607_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 1, v_val_606_);
lean_ctor_set(v___x_598_, 0, v___x_608_);
v___x_610_ = v___x_598_;
goto v_reusejp_609_;
}
else
{
lean_object* v_reuseFailAlloc_611_; 
v_reuseFailAlloc_611_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_611_, 0, v___x_608_);
lean_ctor_set(v_reuseFailAlloc_611_, 1, v_val_606_);
v___x_610_ = v_reuseFailAlloc_611_;
goto v_reusejp_609_;
}
v_reusejp_609_:
{
return v___x_610_;
}
}
v___jp_612_:
{
lean_object* v___x_614_; lean_object* v___x_615_; uint8_t v___x_616_; 
v___x_614_ = lean_nat_land(v___x_600_, v_rhs_592_);
v___x_615_ = lean_unsigned_to_nat(0u);
v___x_616_ = lean_nat_dec_eq(v___x_614_, v___x_615_);
lean_dec(v___x_614_);
if (v___x_616_ == 0)
{
uint8_t v___x_617_; 
v___x_617_ = 1;
v___y_604_ = v___y_613_;
v___y_605_ = v___x_617_;
goto v___jp_603_;
}
else
{
uint8_t v___x_618_; 
v___x_618_ = 0;
v___y_604_ = v___y_613_;
v___y_605_ = v___x_618_;
goto v___jp_603_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___redArg___boxed(lean_object* v_lhs_625_, lean_object* v_rhs_626_, lean_object* v_state_627_, lean_object* v_idx_628_){
_start:
{
lean_object* v_res_629_; 
v_res_629_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___redArg(v_lhs_625_, v_rhs_626_, v_state_627_, v_idx_628_);
lean_dec(v_rhs_626_);
lean_dec(v_lhs_625_);
return v_res_629_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate(lean_object* v_00_u03b1_630_, lean_object* v_inst_631_, lean_object* v_inst_632_, lean_object* v_aig_633_, lean_object* v_lhs_634_, lean_object* v_rhs_635_, lean_object* v_state_636_, lean_object* v_hlb_637_, lean_object* v_hrb_638_, lean_object* v_idx_639_, lean_object* v_h_640_, lean_object* v_htip_641_, lean_object* v_hl_642_, lean_object* v_hr_643_){
_start:
{
lean_object* v___x_644_; 
v___x_644_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___redArg(v_lhs_634_, v_rhs_635_, v_state_636_, v_idx_639_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___boxed(lean_object* v_00_u03b1_645_, lean_object* v_inst_646_, lean_object* v_inst_647_, lean_object* v_aig_648_, lean_object* v_lhs_649_, lean_object* v_rhs_650_, lean_object* v_state_651_, lean_object* v_hlb_652_, lean_object* v_hrb_653_, lean_object* v_idx_654_, lean_object* v_h_655_, lean_object* v_htip_656_, lean_object* v_hl_657_, lean_object* v_hr_658_){
_start:
{
lean_object* v_res_659_; 
v_res_659_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate(v_00_u03b1_645_, v_inst_646_, v_inst_647_, v_aig_648_, v_lhs_649_, v_rhs_650_, v_state_651_, v_hlb_652_, v_hrb_653_, v_idx_654_, v_h_655_, v_htip_656_, v_hl_657_, v_hr_658_);
lean_dec(v_rhs_650_);
lean_dec(v_lhs_649_);
lean_dec_ref(v_aig_648_);
lean_dec_ref(v_inst_647_);
lean_dec_ref(v_inst_646_);
return v_res_659_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___redArg(lean_object* v_state_660_, lean_object* v_cond_661_, lean_object* v_ifTrue_662_, lean_object* v_ifFalse_663_, lean_object* v_idx_664_){
_start:
{
lean_object* v_cnf_665_; lean_object* v_cache_666_; lean_object* v___x_668_; uint8_t v_isShared_669_; uint8_t v_isSharedCheck_704_; 
v_cnf_665_ = lean_ctor_get(v_state_660_, 0);
v_cache_666_ = lean_ctor_get(v_state_660_, 1);
v_isSharedCheck_704_ = !lean_is_exclusive(v_state_660_);
if (v_isSharedCheck_704_ == 0)
{
v___x_668_ = v_state_660_;
v_isShared_669_ = v_isSharedCheck_704_;
goto v_resetjp_667_;
}
else
{
lean_inc(v_cache_666_);
lean_inc(v_cnf_665_);
lean_dec(v_state_660_);
v___x_668_ = lean_box(0);
v_isShared_669_ = v_isSharedCheck_704_;
goto v_resetjp_667_;
}
v_resetjp_667_:
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; uint8_t v___y_675_; uint8_t v___y_676_; uint8_t v___y_677_; uint8_t v___y_685_; uint8_t v___y_686_; uint8_t v___y_693_; lean_object* v___x_699_; lean_object* v___x_700_; uint8_t v___x_701_; 
v___x_670_ = lean_unsigned_to_nat(1u);
v___x_671_ = lean_nat_shiftr(v_cond_661_, v___x_670_);
v___x_672_ = lean_nat_shiftr(v_ifTrue_662_, v___x_670_);
v___x_673_ = lean_nat_shiftr(v_ifFalse_663_, v___x_670_);
v___x_699_ = lean_nat_land(v___x_670_, v_cond_661_);
v___x_700_ = lean_unsigned_to_nat(0u);
v___x_701_ = lean_nat_dec_eq(v___x_699_, v___x_700_);
lean_dec(v___x_699_);
if (v___x_701_ == 0)
{
uint8_t v___x_702_; 
v___x_702_ = 1;
v___y_693_ = v___x_702_;
goto v___jp_692_;
}
else
{
uint8_t v___x_703_; 
v___x_703_ = 0;
v___y_693_ = v___x_703_;
goto v___jp_692_;
}
v___jp_674_:
{
lean_object* v_val_678_; lean_object* v_newCnf_679_; lean_object* v___x_680_; lean_object* v___x_682_; 
v_val_678_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___redArg(v_cache_666_, v_cond_661_, v_ifTrue_662_, v_ifFalse_663_, v_idx_664_);
v_newCnf_679_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___redArg(v_idx_664_, v___x_671_, v___x_672_, v___x_673_, v___y_675_, v___y_676_, v___y_677_);
v___x_680_ = l_Array_append___redArg(v_cnf_665_, v_newCnf_679_);
lean_dec_ref(v_newCnf_679_);
if (v_isShared_669_ == 0)
{
lean_ctor_set(v___x_668_, 1, v_val_678_);
lean_ctor_set(v___x_668_, 0, v___x_680_);
v___x_682_ = v___x_668_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_683_; 
v_reuseFailAlloc_683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_683_, 0, v___x_680_);
lean_ctor_set(v_reuseFailAlloc_683_, 1, v_val_678_);
v___x_682_ = v_reuseFailAlloc_683_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
return v___x_682_;
}
}
v___jp_684_:
{
lean_object* v___x_687_; lean_object* v___x_688_; uint8_t v___x_689_; 
v___x_687_ = lean_nat_land(v___x_670_, v_ifFalse_663_);
v___x_688_ = lean_unsigned_to_nat(0u);
v___x_689_ = lean_nat_dec_eq(v___x_687_, v___x_688_);
lean_dec(v___x_687_);
if (v___x_689_ == 0)
{
uint8_t v___x_690_; 
v___x_690_ = 1;
v___y_675_ = v___y_685_;
v___y_676_ = v___y_686_;
v___y_677_ = v___x_690_;
goto v___jp_674_;
}
else
{
uint8_t v___x_691_; 
v___x_691_ = 0;
v___y_675_ = v___y_685_;
v___y_676_ = v___y_686_;
v___y_677_ = v___x_691_;
goto v___jp_674_;
}
}
v___jp_692_:
{
lean_object* v___x_694_; lean_object* v___x_695_; uint8_t v___x_696_; 
v___x_694_ = lean_nat_land(v___x_670_, v_ifTrue_662_);
v___x_695_ = lean_unsigned_to_nat(0u);
v___x_696_ = lean_nat_dec_eq(v___x_694_, v___x_695_);
lean_dec(v___x_694_);
if (v___x_696_ == 0)
{
uint8_t v___x_697_; 
v___x_697_ = 1;
v___y_685_ = v___y_693_;
v___y_686_ = v___x_697_;
goto v___jp_684_;
}
else
{
uint8_t v___x_698_; 
v___x_698_ = 0;
v___y_685_ = v___y_693_;
v___y_686_ = v___x_698_;
goto v___jp_684_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___redArg___boxed(lean_object* v_state_705_, lean_object* v_cond_706_, lean_object* v_ifTrue_707_, lean_object* v_ifFalse_708_, lean_object* v_idx_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___redArg(v_state_705_, v_cond_706_, v_ifTrue_707_, v_ifFalse_708_, v_idx_709_);
lean_dec(v_ifFalse_708_);
lean_dec(v_ifTrue_707_);
lean_dec(v_cond_706_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte(lean_object* v_00_u03b1_711_, lean_object* v_inst_712_, lean_object* v_inst_713_, lean_object* v_aig_714_, lean_object* v_state_715_, lean_object* v_cond_716_, lean_object* v_ifTrue_717_, lean_object* v_ifFalse_718_, lean_object* v_idx_719_, lean_object* v_hcb_720_, lean_object* v_htb_721_, lean_object* v_hfb_722_, lean_object* v_h_723_, lean_object* v_hltc_724_, lean_object* v_hltt_725_, lean_object* v_hltf_726_, lean_object* v_hc_727_, lean_object* v_ht_728_, lean_object* v_hf_729_, lean_object* v_hdenote_730_){
_start:
{
lean_object* v___x_731_; 
v___x_731_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___redArg(v_state_715_, v_cond_716_, v_ifTrue_717_, v_ifFalse_718_, v_idx_719_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___boxed(lean_object** _args){
lean_object* v_00_u03b1_732_ = _args[0];
lean_object* v_inst_733_ = _args[1];
lean_object* v_inst_734_ = _args[2];
lean_object* v_aig_735_ = _args[3];
lean_object* v_state_736_ = _args[4];
lean_object* v_cond_737_ = _args[5];
lean_object* v_ifTrue_738_ = _args[6];
lean_object* v_ifFalse_739_ = _args[7];
lean_object* v_idx_740_ = _args[8];
lean_object* v_hcb_741_ = _args[9];
lean_object* v_htb_742_ = _args[10];
lean_object* v_hfb_743_ = _args[11];
lean_object* v_h_744_ = _args[12];
lean_object* v_hltc_745_ = _args[13];
lean_object* v_hltt_746_ = _args[14];
lean_object* v_hltf_747_ = _args[15];
lean_object* v_hc_748_ = _args[16];
lean_object* v_ht_749_ = _args[17];
lean_object* v_hf_750_ = _args[18];
lean_object* v_hdenote_751_ = _args[19];
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte(v_00_u03b1_732_, v_inst_733_, v_inst_734_, v_aig_735_, v_state_736_, v_cond_737_, v_ifTrue_738_, v_ifFalse_739_, v_idx_740_, v_hcb_741_, v_htb_742_, v_hfb_743_, v_h_744_, v_hltc_745_, v_hltt_746_, v_hltf_747_, v_hc_748_, v_ht_749_, v_hf_750_, v_hdenote_751_);
lean_dec(v_ifFalse_739_);
lean_dec(v_ifTrue_738_);
lean_dec(v_cond_737_);
lean_dec_ref(v_aig_735_);
lean_dec_ref(v_inst_734_);
lean_dec_ref(v_inst_733_);
return v_res_752_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval___redArg(lean_object* v_assign_753_, lean_object* v_state_754_){
_start:
{
lean_object* v_cnf_755_; lean_object* v___x_756_; lean_object* v___x_757_; uint8_t v___x_758_; 
v_cnf_755_ = lean_ctor_get(v_state_754_, 0);
v___x_756_ = lean_unsigned_to_nat(0u);
v___x_757_ = lean_array_get_size(v_cnf_755_);
v___x_758_ = lean_nat_dec_lt(v___x_756_, v___x_757_);
if (v___x_758_ == 0)
{
uint8_t v___x_759_; 
v___x_759_ = l_Std_Internal_Sat_CNF_eval___redArg___cold(v_assign_753_, v_cnf_755_);
return v___x_759_;
}
else
{
size_t v___x_760_; size_t v___x_761_; uint8_t v___x_762_; 
v___x_760_ = ((size_t)0ULL);
v___x_761_ = lean_usize_of_nat(v___x_757_);
v___x_762_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Internal_Sat_CNF_eval_spec__0___redArg(v_assign_753_, v_cnf_755_, v___x_760_, v___x_761_);
if (v___x_762_ == 0)
{
return v___x_758_;
}
else
{
uint8_t v___x_763_; 
v___x_763_ = 0;
return v___x_763_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval___redArg___boxed(lean_object* v_assign_764_, lean_object* v_state_765_){
_start:
{
uint8_t v_res_766_; lean_object* v_r_767_; 
v_res_766_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval___redArg(v_assign_764_, v_state_765_);
lean_dec_ref(v_state_765_);
v_r_767_ = lean_box(v_res_766_);
return v_r_767_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval(lean_object* v_00_u03b1_768_, lean_object* v_inst_769_, lean_object* v_inst_770_, lean_object* v_aig_771_, lean_object* v_assign_772_, lean_object* v_state_773_){
_start:
{
uint8_t v___x_774_; 
v___x_774_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval___redArg(v_assign_772_, v_state_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval___boxed(lean_object* v_00_u03b1_775_, lean_object* v_inst_776_, lean_object* v_inst_777_, lean_object* v_aig_778_, lean_object* v_assign_779_, lean_object* v_state_780_){
_start:
{
uint8_t v_res_781_; lean_object* v_r_782_; 
v_res_781_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_eval(v_00_u03b1_775_, v_inst_776_, v_inst_777_, v_aig_778_, v_assign_779_, v_state_780_);
lean_dec_ref(v_state_780_);
lean_dec_ref(v_aig_778_);
lean_dec_ref(v_inst_777_);
lean_dec_ref(v_inst_776_);
v_r_782_ = lean_box(v_res_781_);
return v_r_782_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___redArg(lean_object* v_l0_783_, lean_object* v_l1_784_, lean_object* v_r0_785_, lean_object* v_r1_786_){
_start:
{
lean_object* v___x_787_; lean_object* v___x_788_; uint8_t v___x_789_; 
v___x_787_ = lean_unsigned_to_nat(1u);
v___x_788_ = lean_nat_lxor(v_r0_785_, v___x_787_);
v___x_789_ = lean_nat_dec_eq(v_l0_783_, v___x_788_);
if (v___x_789_ == 0)
{
lean_object* v___x_790_; uint8_t v___x_791_; 
v___x_790_ = lean_nat_lxor(v_r1_786_, v___x_787_);
v___x_791_ = lean_nat_dec_eq(v_l0_783_, v___x_790_);
if (v___x_791_ == 0)
{
uint8_t v___x_792_; 
v___x_792_ = lean_nat_dec_eq(v_l1_784_, v___x_788_);
if (v___x_792_ == 0)
{
uint8_t v___x_793_; 
v___x_793_ = lean_nat_dec_eq(v_l1_784_, v___x_790_);
lean_dec(v___x_790_);
if (v___x_793_ == 0)
{
lean_object* v___x_794_; 
lean_dec(v___x_788_);
lean_dec(v_l1_784_);
lean_dec(v_l0_783_);
v___x_794_ = lean_box(0);
return v___x_794_;
}
else
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_795_ = lean_nat_lxor(v_l0_783_, v___x_787_);
lean_dec(v_l0_783_);
v___x_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_796_, 0, v___x_795_);
lean_ctor_set(v___x_796_, 1, v___x_788_);
v___x_797_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_797_, 0, v_l1_784_);
lean_ctor_set(v___x_797_, 1, v___x_796_);
v___x_798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_798_, 0, v___x_797_);
return v___x_798_;
}
}
else
{
lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; 
lean_dec(v___x_788_);
v___x_799_ = lean_nat_lxor(v_l0_783_, v___x_787_);
lean_dec(v_l0_783_);
v___x_800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_800_, 0, v___x_799_);
lean_ctor_set(v___x_800_, 1, v___x_790_);
v___x_801_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_801_, 0, v_l1_784_);
lean_ctor_set(v___x_801_, 1, v___x_800_);
v___x_802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_802_, 0, v___x_801_);
return v___x_802_;
}
}
else
{
lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
lean_dec(v___x_790_);
v___x_803_ = lean_nat_lxor(v_l1_784_, v___x_787_);
lean_dec(v_l1_784_);
v___x_804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_804_, 0, v___x_803_);
lean_ctor_set(v___x_804_, 1, v___x_788_);
v___x_805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_805_, 0, v_l0_783_);
lean_ctor_set(v___x_805_, 1, v___x_804_);
v___x_806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_806_, 0, v___x_805_);
return v___x_806_;
}
}
else
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; 
lean_dec(v___x_788_);
v___x_807_ = lean_nat_lxor(v_l1_784_, v___x_787_);
lean_dec(v_l1_784_);
v___x_808_ = lean_nat_lxor(v_r1_786_, v___x_787_);
v___x_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_809_, 0, v___x_807_);
lean_ctor_set(v___x_809_, 1, v___x_808_);
v___x_810_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_810_, 0, v_l0_783_);
lean_ctor_set(v___x_810_, 1, v___x_809_);
v___x_811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
return v___x_811_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___redArg___boxed(lean_object* v_l0_812_, lean_object* v_l1_813_, lean_object* v_r0_814_, lean_object* v_r1_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___redArg(v_l0_812_, v_l1_813_, v_r0_814_, v_r1_815_);
lean_dec(v_r1_815_);
lean_dec(v_r0_814_);
return v_res_816_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go(lean_object* v_l_817_, lean_object* v_r_818_, lean_object* v_l0_819_, lean_object* v_l1_820_, lean_object* v_r0_821_, lean_object* v_r1_822_){
_start:
{
lean_object* v___x_823_; 
v___x_823_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___redArg(v_l0_819_, v_l1_820_, v_r0_821_, v_r1_822_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___boxed(lean_object* v_l_824_, lean_object* v_r_825_, lean_object* v_l0_826_, lean_object* v_l1_827_, lean_object* v_r0_828_, lean_object* v_r1_829_){
_start:
{
lean_object* v_res_830_; 
v_res_830_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go(v_l_824_, v_r_825_, v_l0_826_, v_l1_827_, v_r0_828_, v_r1_829_);
lean_dec(v_r1_829_);
lean_dec(v_r0_828_);
lean_dec(v_r_825_);
lean_dec(v_l_824_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___redArg(lean_object* v_aig_831_, lean_object* v_root_832_){
_start:
{
lean_object* v_decls_833_; lean_object* v___x_834_; 
v_decls_833_ = lean_ctor_get(v_aig_831_, 0);
v___x_834_ = lean_array_fget_borrowed(v_decls_833_, v_root_832_);
if (lean_obj_tag(v___x_834_) == 2)
{
lean_object* v_l_835_; lean_object* v_r_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; uint8_t v___x_840_; 
v_l_835_ = lean_ctor_get(v___x_834_, 0);
v_r_836_ = lean_ctor_get(v___x_834_, 1);
v___x_837_ = lean_unsigned_to_nat(1u);
v___x_838_ = lean_nat_land(v___x_837_, v_l_835_);
v___x_839_ = lean_unsigned_to_nat(0u);
v___x_840_ = lean_nat_dec_eq(v___x_838_, v___x_839_);
lean_dec(v___x_838_);
if (v___x_840_ == 0)
{
lean_object* v___x_841_; uint8_t v___x_842_; 
v___x_841_ = lean_nat_land(v___x_837_, v_r_836_);
v___x_842_ = lean_nat_dec_eq(v___x_841_, v___x_839_);
lean_dec(v___x_841_);
if (v___x_842_ == 0)
{
lean_object* v___x_843_; lean_object* v___x_844_; 
v___x_843_ = lean_nat_shiftr(v_l_835_, v___x_837_);
v___x_844_ = lean_array_fget_borrowed(v_decls_833_, v___x_843_);
lean_dec(v___x_843_);
if (lean_obj_tag(v___x_844_) == 2)
{
lean_object* v_l_845_; lean_object* v_r_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
v_l_845_ = lean_ctor_get(v___x_844_, 0);
v_r_846_ = lean_ctor_get(v___x_844_, 1);
v___x_847_ = lean_nat_shiftr(v_r_836_, v___x_837_);
v___x_848_ = lean_array_fget_borrowed(v_decls_833_, v___x_847_);
lean_dec(v___x_847_);
if (lean_obj_tag(v___x_848_) == 2)
{
lean_object* v_l_849_; lean_object* v_r_850_; lean_object* v___x_851_; 
v_l_849_ = lean_ctor_get(v___x_848_, 0);
v_r_850_ = lean_ctor_get(v___x_848_, 1);
lean_inc(v_r_846_);
lean_inc(v_l_845_);
v___x_851_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___redArg(v_l_845_, v_r_846_, v_l_849_, v_r_850_);
return v___x_851_;
}
else
{
lean_object* v___x_852_; 
v___x_852_ = lean_box(0);
return v___x_852_;
}
}
else
{
lean_object* v___x_853_; 
v___x_853_ = lean_box(0);
return v___x_853_;
}
}
else
{
lean_object* v___x_854_; 
v___x_854_ = lean_box(0);
return v___x_854_;
}
}
else
{
lean_object* v___x_855_; 
v___x_855_ = lean_box(0);
return v___x_855_;
}
}
else
{
lean_object* v___x_856_; 
v___x_856_ = lean_box(0);
return v___x_856_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___redArg___boxed(lean_object* v_aig_857_, lean_object* v_root_858_){
_start:
{
lean_object* v_res_859_; 
v_res_859_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___redArg(v_aig_857_, v_root_858_);
lean_dec(v_root_858_);
lean_dec_ref(v_aig_857_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte(lean_object* v_00_u03b1_860_, lean_object* v_inst_861_, lean_object* v_inst_862_, lean_object* v_aig_863_, lean_object* v_root_864_, lean_object* v_h_865_){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___redArg(v_aig_863_, v_root_864_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___boxed(lean_object* v_00_u03b1_867_, lean_object* v_inst_868_, lean_object* v_inst_869_, lean_object* v_aig_870_, lean_object* v_root_871_, lean_object* v_h_872_){
_start:
{
lean_object* v_res_873_; 
v_res_873_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte(v_00_u03b1_867_, v_inst_868_, v_inst_869_, v_aig_870_, v_root_871_, v_h_872_);
lean_dec(v_root_871_);
lean_dec_ref(v_aig_870_);
lean_dec_ref(v_inst_869_);
lean_dec_ref(v_inst_868_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_match__4_splitter___redArg(lean_object* v_x_874_, lean_object* v_h__1_875_, lean_object* v_h__2_876_){
_start:
{
if (lean_obj_tag(v_x_874_) == 2)
{
lean_object* v_l_877_; lean_object* v_r_878_; lean_object* v___x_879_; 
lean_dec(v_h__2_876_);
v_l_877_ = lean_ctor_get(v_x_874_, 0);
lean_inc(v_l_877_);
v_r_878_ = lean_ctor_get(v_x_874_, 1);
lean_inc(v_r_878_);
lean_dec_ref_known(v_x_874_, 2);
v___x_879_ = lean_apply_3(v_h__1_875_, v_l_877_, v_r_878_, lean_box(0));
return v___x_879_;
}
else
{
lean_object* v___x_880_; 
lean_dec(v_h__1_875_);
v___x_880_ = lean_apply_3(v_h__2_876_, v_x_874_, lean_box(0), lean_box(0));
return v___x_880_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_match__4_splitter(lean_object* v_00_u03b1_881_, lean_object* v_motive_882_, lean_object* v_x_883_, lean_object* v_h__1_884_, lean_object* v_h__2_885_){
_start:
{
if (lean_obj_tag(v_x_883_) == 2)
{
lean_object* v_l_886_; lean_object* v_r_887_; lean_object* v___x_888_; 
lean_dec(v_h__2_885_);
v_l_886_ = lean_ctor_get(v_x_883_, 0);
lean_inc(v_l_886_);
v_r_887_ = lean_ctor_get(v_x_883_, 1);
lean_inc(v_r_887_);
lean_dec_ref_known(v_x_883_, 2);
v___x_888_ = lean_apply_3(v_h__1_884_, v_l_886_, v_r_887_, lean_box(0));
return v___x_888_;
}
else
{
lean_object* v___x_889_; 
lean_dec(v_h__1_884_);
v___x_889_ = lean_apply_3(v_h__2_885_, v_x_883_, lean_box(0), lean_box(0));
return v___x_889_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_match__1_splitter___redArg(lean_object* v_x_890_, lean_object* v_x_891_, lean_object* v_h__1_892_, lean_object* v_h__2_893_){
_start:
{
if (lean_obj_tag(v_x_890_) == 2)
{
if (lean_obj_tag(v_x_891_) == 2)
{
lean_object* v_l_894_; lean_object* v_r_895_; lean_object* v_l_896_; lean_object* v_r_897_; lean_object* v___x_898_; 
lean_dec(v_h__2_893_);
v_l_894_ = lean_ctor_get(v_x_890_, 0);
lean_inc(v_l_894_);
v_r_895_ = lean_ctor_get(v_x_890_, 1);
lean_inc(v_r_895_);
lean_dec_ref_known(v_x_890_, 2);
v_l_896_ = lean_ctor_get(v_x_891_, 0);
lean_inc(v_l_896_);
v_r_897_ = lean_ctor_get(v_x_891_, 1);
lean_inc(v_r_897_);
lean_dec_ref_known(v_x_891_, 2);
v___x_898_ = lean_apply_6(v_h__1_892_, v_l_894_, v_r_895_, v_l_896_, v_r_897_, lean_box(0), lean_box(0));
return v___x_898_;
}
else
{
lean_object* v___x_899_; 
lean_dec(v_h__1_892_);
v___x_899_ = lean_apply_5(v_h__2_893_, v_x_890_, v_x_891_, lean_box(0), lean_box(0), lean_box(0));
return v___x_899_;
}
}
else
{
lean_object* v___x_900_; 
lean_dec(v_h__1_892_);
v___x_900_ = lean_apply_5(v_h__2_893_, v_x_890_, v_x_891_, lean_box(0), lean_box(0), lean_box(0));
return v___x_900_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_match__1_splitter(lean_object* v_00_u03b1_901_, lean_object* v_motive_902_, lean_object* v_x_903_, lean_object* v_x_904_, lean_object* v_h__1_905_, lean_object* v_h__2_906_){
_start:
{
if (lean_obj_tag(v_x_903_) == 2)
{
if (lean_obj_tag(v_x_904_) == 2)
{
lean_object* v_l_907_; lean_object* v_r_908_; lean_object* v_l_909_; lean_object* v_r_910_; lean_object* v___x_911_; 
lean_dec(v_h__2_906_);
v_l_907_ = lean_ctor_get(v_x_903_, 0);
lean_inc(v_l_907_);
v_r_908_ = lean_ctor_get(v_x_903_, 1);
lean_inc(v_r_908_);
lean_dec_ref_known(v_x_903_, 2);
v_l_909_ = lean_ctor_get(v_x_904_, 0);
lean_inc(v_l_909_);
v_r_910_ = lean_ctor_get(v_x_904_, 1);
lean_inc(v_r_910_);
lean_dec_ref_known(v_x_904_, 2);
v___x_911_ = lean_apply_6(v_h__1_905_, v_l_907_, v_r_908_, v_l_909_, v_r_910_, lean_box(0), lean_box(0));
return v___x_911_;
}
else
{
lean_object* v___x_912_; 
lean_dec(v_h__1_905_);
v___x_912_ = lean_apply_5(v_h__2_906_, v_x_903_, v_x_904_, lean_box(0), lean_box(0), lean_box(0));
return v___x_912_;
}
}
else
{
lean_object* v___x_913_; 
lean_dec(v_h__1_905_);
v___x_913_ = lean_apply_5(v_h__2_906_, v_x_903_, v_x_904_, lean_box(0), lean_box(0), lean_box(0));
return v___x_913_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(lean_object* v_aig_914_, lean_object* v_upper_915_, lean_object* v_state_916_){
_start:
{
lean_object* v_cache_917_; lean_object* v___x_918_; uint8_t v___x_919_; 
v_cache_917_ = lean_ctor_get(v_state_916_, 1);
v___x_918_ = lean_array_fget_borrowed(v_cache_917_, v_upper_915_);
v___x_919_ = lean_unbox(v___x_918_);
if (v___x_919_ == 0)
{
lean_object* v_decls_920_; lean_object* v_decl_921_; 
v_decls_920_ = lean_ctor_get(v_aig_914_, 0);
v_decl_921_ = lean_array_fget_borrowed(v_decls_920_, v_upper_915_);
switch(lean_obj_tag(v_decl_921_))
{
case 0:
{
lean_object* v___x_922_; 
v___x_922_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___redArg(v_state_916_, v_upper_915_);
return v___x_922_;
}
case 1:
{
lean_object* v___x_923_; 
v___x_923_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___redArg(v_state_916_, v_upper_915_);
lean_dec(v_upper_915_);
return v___x_923_;
}
default: 
{
lean_object* v_l_924_; lean_object* v_r_925_; lean_object* v___x_926_; 
v_l_924_ = lean_ctor_get(v_decl_921_, 0);
v_r_925_ = lean_ctor_get(v_decl_921_, 1);
v___x_926_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___redArg(v_aig_914_, v_upper_915_);
if (lean_obj_tag(v___x_926_) == 0)
{
lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v_val_929_; lean_object* v___x_930_; lean_object* v_val_931_; lean_object* v_val_932_; 
v___x_927_ = lean_unsigned_to_nat(1u);
v___x_928_ = lean_nat_shiftr(v_l_924_, v___x_927_);
v_val_929_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(v_aig_914_, v___x_928_, v_state_916_);
v___x_930_ = lean_nat_shiftr(v_r_925_, v___x_927_);
v_val_931_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(v_aig_914_, v___x_930_, v_val_929_);
v_val_932_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___redArg(v_l_924_, v_r_925_, v_val_931_, v_upper_915_);
return v_val_932_;
}
else
{
lean_object* v_val_933_; lean_object* v_snd_934_; lean_object* v_fst_935_; lean_object* v_fst_936_; lean_object* v_snd_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v_val_940_; lean_object* v___x_941_; lean_object* v_val_942_; lean_object* v___x_943_; lean_object* v_val_944_; lean_object* v_val_945_; 
v_val_933_ = lean_ctor_get(v___x_926_, 0);
lean_inc(v_val_933_);
lean_dec_ref_known(v___x_926_, 1);
v_snd_934_ = lean_ctor_get(v_val_933_, 1);
lean_inc(v_snd_934_);
v_fst_935_ = lean_ctor_get(v_val_933_, 0);
lean_inc(v_fst_935_);
lean_dec(v_val_933_);
v_fst_936_ = lean_ctor_get(v_snd_934_, 0);
lean_inc(v_fst_936_);
v_snd_937_ = lean_ctor_get(v_snd_934_, 1);
lean_inc(v_snd_937_);
lean_dec(v_snd_934_);
v___x_938_ = lean_unsigned_to_nat(1u);
v___x_939_ = lean_nat_shiftr(v_fst_935_, v___x_938_);
v_val_940_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(v_aig_914_, v___x_939_, v_state_916_);
v___x_941_ = lean_nat_shiftr(v_fst_936_, v___x_938_);
v_val_942_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(v_aig_914_, v___x_941_, v_val_940_);
v___x_943_ = lean_nat_shiftr(v_snd_937_, v___x_938_);
v_val_944_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(v_aig_914_, v___x_943_, v_val_942_);
v_val_945_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___redArg(v_val_944_, v_fst_935_, v_fst_936_, v_snd_937_, v_upper_915_);
lean_dec(v_snd_937_);
lean_dec(v_fst_936_);
lean_dec(v_fst_935_);
return v_val_945_;
}
}
}
}
else
{
lean_dec(v_upper_915_);
return v_state_916_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg___boxed(lean_object* v_aig_946_, lean_object* v_upper_947_, lean_object* v_state_948_){
_start:
{
lean_object* v_res_949_; 
v_res_949_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(v_aig_946_, v_upper_947_, v_state_948_);
lean_dec_ref(v_aig_946_);
return v_res_949_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go(lean_object* v_00_u03b1_950_, lean_object* v_inst_951_, lean_object* v_inst_952_, lean_object* v_aig_953_, lean_object* v_upper_954_, lean_object* v_h_955_, lean_object* v_state_956_){
_start:
{
lean_object* v___x_957_; 
v___x_957_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___redArg(v_aig_953_, v_upper_954_, v_state_956_);
return v___x_957_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___boxed(lean_object* v_00_u03b1_958_, lean_object* v_inst_959_, lean_object* v_inst_960_, lean_object* v_aig_961_, lean_object* v_upper_962_, lean_object* v_h_963_, lean_object* v_state_964_){
_start:
{
lean_object* v_res_965_; 
v_res_965_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go(v_00_u03b1_958_, v_inst_959_, v_inst_960_, v_aig_961_, v_upper_962_, v_h_963_, v_state_964_);
lean_dec_ref(v_aig_961_);
lean_dec_ref(v_inst_960_);
lean_dec_ref(v_inst_959_);
return v_res_965_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go_match__103_splitter___redArg(lean_object* v_decl_966_, lean_object* v_h__1_967_, lean_object* v_h__2_968_, lean_object* v_h__3_969_){
_start:
{
switch(lean_obj_tag(v_decl_966_))
{
case 0:
{
lean_object* v___x_970_; 
lean_dec(v_h__3_969_);
lean_dec(v_h__2_968_);
v___x_970_ = lean_apply_1(v_h__1_967_, lean_box(0));
return v___x_970_;
}
case 1:
{
lean_object* v_idx_971_; lean_object* v___x_972_; 
lean_dec(v_h__3_969_);
lean_dec(v_h__1_967_);
v_idx_971_ = lean_ctor_get(v_decl_966_, 0);
lean_inc(v_idx_971_);
lean_dec_ref_known(v_decl_966_, 1);
v___x_972_ = lean_apply_2(v_h__2_968_, v_idx_971_, lean_box(0));
return v___x_972_;
}
default: 
{
lean_object* v_l_973_; lean_object* v_r_974_; lean_object* v___x_975_; 
lean_dec(v_h__2_968_);
lean_dec(v_h__1_967_);
v_l_973_ = lean_ctor_get(v_decl_966_, 0);
lean_inc(v_l_973_);
v_r_974_ = lean_ctor_get(v_decl_966_, 1);
lean_inc(v_r_974_);
lean_dec_ref_known(v_decl_966_, 2);
v___x_975_ = lean_apply_3(v_h__3_969_, v_l_973_, v_r_974_, lean_box(0));
return v___x_975_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go_match__103_splitter(lean_object* v_00_u03b1_976_, lean_object* v_motive_977_, lean_object* v_decl_978_, lean_object* v_h__1_979_, lean_object* v_h__2_980_, lean_object* v_h__3_981_){
_start:
{
switch(lean_obj_tag(v_decl_978_))
{
case 0:
{
lean_object* v___x_982_; 
lean_dec(v_h__3_981_);
lean_dec(v_h__2_980_);
v___x_982_ = lean_apply_1(v_h__1_979_, lean_box(0));
return v___x_982_;
}
case 1:
{
lean_object* v_idx_983_; lean_object* v___x_984_; 
lean_dec(v_h__3_981_);
lean_dec(v_h__1_979_);
v_idx_983_ = lean_ctor_get(v_decl_978_, 0);
lean_inc(v_idx_983_);
lean_dec_ref_known(v_decl_978_, 1);
v___x_984_ = lean_apply_2(v_h__2_980_, v_idx_983_, lean_box(0));
return v___x_984_;
}
default: 
{
lean_object* v_l_985_; lean_object* v_r_986_; lean_object* v___x_987_; 
lean_dec(v_h__2_980_);
lean_dec(v_h__1_979_);
v_l_985_ = lean_ctor_get(v_decl_978_, 0);
lean_inc(v_l_985_);
v_r_986_ = lean_ctor_get(v_decl_978_, 1);
lean_inc(v_r_986_);
lean_dec_ref_known(v_decl_978_, 2);
v___x_987_ = lean_apply_3(v_h__3_981_, v_l_985_, v_r_986_, lean_box(0));
return v___x_987_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go_match__81_splitter___redArg(lean_object* v_x_988_, lean_object* v_h__1_989_, lean_object* v_h__2_990_){
_start:
{
if (lean_obj_tag(v_x_988_) == 0)
{
lean_object* v___x_991_; 
lean_dec(v_h__1_989_);
v___x_991_ = lean_apply_1(v_h__2_990_, lean_box(0));
return v___x_991_;
}
else
{
lean_object* v_val_992_; lean_object* v_snd_993_; lean_object* v_fst_994_; lean_object* v_fst_995_; lean_object* v_snd_996_; lean_object* v___x_997_; 
lean_dec(v_h__2_990_);
v_val_992_ = lean_ctor_get(v_x_988_, 0);
lean_inc(v_val_992_);
lean_dec_ref_known(v_x_988_, 1);
v_snd_993_ = lean_ctor_get(v_val_992_, 1);
lean_inc(v_snd_993_);
v_fst_994_ = lean_ctor_get(v_val_992_, 0);
lean_inc(v_fst_994_);
lean_dec(v_val_992_);
v_fst_995_ = lean_ctor_get(v_snd_993_, 0);
lean_inc(v_fst_995_);
v_snd_996_ = lean_ctor_get(v_snd_993_, 1);
lean_inc(v_snd_996_);
lean_dec(v_snd_993_);
v___x_997_ = lean_apply_4(v_h__1_989_, v_fst_994_, v_fst_995_, v_snd_996_, lean_box(0));
return v___x_997_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go_match__81_splitter(lean_object* v_motive_998_, lean_object* v_x_999_, lean_object* v_h__1_1000_, lean_object* v_h__2_1001_){
_start:
{
if (lean_obj_tag(v_x_999_) == 0)
{
lean_object* v___x_1002_; 
lean_dec(v_h__1_1000_);
v___x_1002_ = lean_apply_1(v_h__2_1001_, lean_box(0));
return v___x_1002_;
}
else
{
lean_object* v_val_1003_; lean_object* v_snd_1004_; lean_object* v_fst_1005_; lean_object* v_fst_1006_; lean_object* v_snd_1007_; lean_object* v___x_1008_; 
lean_dec(v_h__2_1001_);
v_val_1003_ = lean_ctor_get(v_x_999_, 0);
lean_inc(v_val_1003_);
lean_dec_ref_known(v_x_999_, 1);
v_snd_1004_ = lean_ctor_get(v_val_1003_, 1);
lean_inc(v_snd_1004_);
v_fst_1005_ = lean_ctor_get(v_val_1003_, 0);
lean_inc(v_fst_1005_);
lean_dec(v_val_1003_);
v_fst_1006_ = lean_ctor_get(v_snd_1004_, 0);
lean_inc(v_fst_1006_);
v_snd_1007_ = lean_ctor_get(v_snd_1004_, 1);
lean_inc(v_snd_1007_);
lean_dec(v_snd_1004_);
v___x_1008_ = lean_apply_4(v_h__1_1000_, v_fst_1005_, v_fst_1006_, v_snd_1007_, lean_box(0));
return v___x_1008_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__52_splitter___redArg(lean_object* v_x_1009_, lean_object* v_h__1_1010_){
_start:
{
lean_object* v___x_1011_; 
v___x_1011_ = lean_apply_2(v_h__1_1010_, v_x_1009_, lean_box(0));
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__52_splitter(lean_object* v_00_u03b1_1012_, lean_object* v_inst_1013_, lean_object* v_inst_1014_, lean_object* v_aig_1015_, lean_object* v_upper_1016_, lean_object* v_h_1017_, lean_object* v_state_1018_, lean_object* v_cond_1019_, lean_object* v_ifTrue_1020_, lean_object* v_ifFalse_1021_, lean_object* v_hltc_1022_, lean_object* v_motive_1023_, lean_object* v_x_1024_, lean_object* v_h__1_1025_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = lean_apply_2(v_h__1_1025_, v_x_1024_, lean_box(0));
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__52_splitter___boxed(lean_object* v_00_u03b1_1027_, lean_object* v_inst_1028_, lean_object* v_inst_1029_, lean_object* v_aig_1030_, lean_object* v_upper_1031_, lean_object* v_h_1032_, lean_object* v_state_1033_, lean_object* v_cond_1034_, lean_object* v_ifTrue_1035_, lean_object* v_ifFalse_1036_, lean_object* v_hltc_1037_, lean_object* v_motive_1038_, lean_object* v_x_1039_, lean_object* v_h__1_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__52_splitter(v_00_u03b1_1027_, v_inst_1028_, v_inst_1029_, v_aig_1030_, v_upper_1031_, v_h_1032_, v_state_1033_, v_cond_1034_, v_ifTrue_1035_, v_ifFalse_1036_, v_hltc_1037_, v_motive_1038_, v_x_1039_, v_h__1_1040_);
lean_dec(v_ifFalse_1036_);
lean_dec(v_ifTrue_1035_);
lean_dec(v_cond_1034_);
lean_dec_ref(v_state_1033_);
lean_dec(v_upper_1031_);
lean_dec_ref(v_aig_1030_);
lean_dec_ref(v_inst_1029_);
lean_dec_ref(v_inst_1028_);
return v_res_1041_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__50_splitter___redArg(lean_object* v_x_1042_, lean_object* v_h__1_1043_){
_start:
{
lean_object* v___x_1044_; 
v___x_1044_ = lean_apply_2(v_h__1_1043_, v_x_1042_, lean_box(0));
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__50_splitter(lean_object* v_00_u03b1_1045_, lean_object* v_inst_1046_, lean_object* v_inst_1047_, lean_object* v_aig_1048_, lean_object* v_upper_1049_, lean_object* v_h_1050_, lean_object* v_cond_1051_, lean_object* v_ifTrue_1052_, lean_object* v_ifFalse_1053_, lean_object* v_hltt_1054_, lean_object* v_cstate_1055_, lean_object* v_motive_1056_, lean_object* v_x_1057_, lean_object* v_h__1_1058_){
_start:
{
lean_object* v___x_1059_; 
v___x_1059_ = lean_apply_2(v_h__1_1058_, v_x_1057_, lean_box(0));
return v___x_1059_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__50_splitter___boxed(lean_object* v_00_u03b1_1060_, lean_object* v_inst_1061_, lean_object* v_inst_1062_, lean_object* v_aig_1063_, lean_object* v_upper_1064_, lean_object* v_h_1065_, lean_object* v_cond_1066_, lean_object* v_ifTrue_1067_, lean_object* v_ifFalse_1068_, lean_object* v_hltt_1069_, lean_object* v_cstate_1070_, lean_object* v_motive_1071_, lean_object* v_x_1072_, lean_object* v_h__1_1073_){
_start:
{
lean_object* v_res_1074_; 
v_res_1074_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__50_splitter(v_00_u03b1_1060_, v_inst_1061_, v_inst_1062_, v_aig_1063_, v_upper_1064_, v_h_1065_, v_cond_1066_, v_ifTrue_1067_, v_ifFalse_1068_, v_hltt_1069_, v_cstate_1070_, v_motive_1071_, v_x_1072_, v_h__1_1073_);
lean_dec_ref(v_cstate_1070_);
lean_dec(v_ifFalse_1068_);
lean_dec(v_ifTrue_1067_);
lean_dec(v_cond_1066_);
lean_dec(v_upper_1064_);
lean_dec_ref(v_aig_1063_);
lean_dec_ref(v_inst_1062_);
lean_dec_ref(v_inst_1061_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__48_splitter___redArg(lean_object* v_x_1075_, lean_object* v_h__1_1076_){
_start:
{
lean_object* v___x_1077_; 
v___x_1077_ = lean_apply_2(v_h__1_1076_, v_x_1075_, lean_box(0));
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__48_splitter(lean_object* v_00_u03b1_1078_, lean_object* v_inst_1079_, lean_object* v_inst_1080_, lean_object* v_aig_1081_, lean_object* v_upper_1082_, lean_object* v_h_1083_, lean_object* v_cond_1084_, lean_object* v_ifTrue_1085_, lean_object* v_ifFalse_1086_, lean_object* v_hltf_1087_, lean_object* v_tstate_1088_, lean_object* v_motive_1089_, lean_object* v_x_1090_, lean_object* v_h__1_1091_){
_start:
{
lean_object* v___x_1092_; 
v___x_1092_ = lean_apply_2(v_h__1_1091_, v_x_1090_, lean_box(0));
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__48_splitter___boxed(lean_object* v_00_u03b1_1093_, lean_object* v_inst_1094_, lean_object* v_inst_1095_, lean_object* v_aig_1096_, lean_object* v_upper_1097_, lean_object* v_h_1098_, lean_object* v_cond_1099_, lean_object* v_ifTrue_1100_, lean_object* v_ifFalse_1101_, lean_object* v_hltf_1102_, lean_object* v_tstate_1103_, lean_object* v_motive_1104_, lean_object* v_x_1105_, lean_object* v_h__1_1106_){
_start:
{
lean_object* v_res_1107_; 
v_res_1107_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__48_splitter(v_00_u03b1_1093_, v_inst_1094_, v_inst_1095_, v_aig_1096_, v_upper_1097_, v_h_1098_, v_cond_1099_, v_ifTrue_1100_, v_ifFalse_1101_, v_hltf_1102_, v_tstate_1103_, v_motive_1104_, v_x_1105_, v_h__1_1106_);
lean_dec_ref(v_tstate_1103_);
lean_dec(v_ifFalse_1101_);
lean_dec(v_ifTrue_1100_);
lean_dec(v_cond_1099_);
lean_dec(v_upper_1097_);
lean_dec_ref(v_aig_1096_);
lean_dec_ref(v_inst_1095_);
lean_dec_ref(v_inst_1094_);
return v_res_1107_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__45_splitter___redArg(lean_object* v_x_1108_, lean_object* v_h__1_1109_){
_start:
{
lean_object* v___x_1110_; 
v___x_1110_ = lean_apply_2(v_h__1_1109_, v_x_1108_, lean_box(0));
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__45_splitter(lean_object* v_00_u03b1_1111_, lean_object* v_inst_1112_, lean_object* v_inst_1113_, lean_object* v_aig_1114_, lean_object* v_upper_1115_, lean_object* v_h_1116_, lean_object* v_fstate_1117_, lean_object* v_motive_1118_, lean_object* v_x_1119_, lean_object* v_h__1_1120_){
_start:
{
lean_object* v___x_1121_; 
v___x_1121_ = lean_apply_2(v_h__1_1120_, v_x_1119_, lean_box(0));
return v___x_1121_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__45_splitter___boxed(lean_object* v_00_u03b1_1122_, lean_object* v_inst_1123_, lean_object* v_inst_1124_, lean_object* v_aig_1125_, lean_object* v_upper_1126_, lean_object* v_h_1127_, lean_object* v_fstate_1128_, lean_object* v_motive_1129_, lean_object* v_x_1130_, lean_object* v_h__1_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__45_splitter(v_00_u03b1_1122_, v_inst_1123_, v_inst_1124_, v_aig_1125_, v_upper_1126_, v_h_1127_, v_fstate_1128_, v_motive_1129_, v_x_1130_, v_h__1_1131_);
lean_dec_ref(v_fstate_1128_);
lean_dec(v_upper_1126_);
lean_dec_ref(v_aig_1125_);
lean_dec_ref(v_inst_1124_);
lean_dec_ref(v_inst_1123_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__56_splitter___redArg(lean_object* v_x_1133_, lean_object* v_h__1_1134_){
_start:
{
lean_object* v___x_1135_; 
v___x_1135_ = lean_apply_2(v_h__1_1134_, v_x_1133_, lean_box(0));
return v___x_1135_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__56_splitter(lean_object* v_00_u03b1_1136_, lean_object* v_inst_1137_, lean_object* v_inst_1138_, lean_object* v_aig_1139_, lean_object* v_upper_1140_, lean_object* v_h_1141_, lean_object* v_state_1142_, lean_object* v_lhs_1143_, lean_object* v_rhs_1144_, lean_object* v_this_1145_, lean_object* v_motive_1146_, lean_object* v_x_1147_, lean_object* v_h__1_1148_){
_start:
{
lean_object* v___x_1149_; 
v___x_1149_ = lean_apply_2(v_h__1_1148_, v_x_1147_, lean_box(0));
return v___x_1149_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__56_splitter___boxed(lean_object* v_00_u03b1_1150_, lean_object* v_inst_1151_, lean_object* v_inst_1152_, lean_object* v_aig_1153_, lean_object* v_upper_1154_, lean_object* v_h_1155_, lean_object* v_state_1156_, lean_object* v_lhs_1157_, lean_object* v_rhs_1158_, lean_object* v_this_1159_, lean_object* v_motive_1160_, lean_object* v_x_1161_, lean_object* v_h__1_1162_){
_start:
{
lean_object* v_res_1163_; 
v_res_1163_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__56_splitter(v_00_u03b1_1150_, v_inst_1151_, v_inst_1152_, v_aig_1153_, v_upper_1154_, v_h_1155_, v_state_1156_, v_lhs_1157_, v_rhs_1158_, v_this_1159_, v_motive_1160_, v_x_1161_, v_h__1_1162_);
lean_dec(v_rhs_1158_);
lean_dec(v_lhs_1157_);
lean_dec_ref(v_state_1156_);
lean_dec(v_upper_1154_);
lean_dec_ref(v_aig_1153_);
lean_dec_ref(v_inst_1152_);
lean_dec_ref(v_inst_1151_);
return v_res_1163_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__54_splitter___redArg(lean_object* v_x_1164_, lean_object* v_h__1_1165_){
_start:
{
lean_object* v___x_1166_; 
v___x_1166_ = lean_apply_2(v_h__1_1165_, v_x_1164_, lean_box(0));
return v___x_1166_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__54_splitter(lean_object* v_00_u03b1_1167_, lean_object* v_inst_1168_, lean_object* v_inst_1169_, lean_object* v_aig_1170_, lean_object* v_upper_1171_, lean_object* v_h_1172_, lean_object* v_lhs_1173_, lean_object* v_rhs_1174_, lean_object* v_this_1175_, lean_object* v_lstate_1176_, lean_object* v_motive_1177_, lean_object* v_x_1178_, lean_object* v_h__1_1179_){
_start:
{
lean_object* v___x_1180_; 
v___x_1180_ = lean_apply_2(v_h__1_1179_, v_x_1178_, lean_box(0));
return v___x_1180_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__54_splitter___boxed(lean_object* v_00_u03b1_1181_, lean_object* v_inst_1182_, lean_object* v_inst_1183_, lean_object* v_aig_1184_, lean_object* v_upper_1185_, lean_object* v_h_1186_, lean_object* v_lhs_1187_, lean_object* v_rhs_1188_, lean_object* v_this_1189_, lean_object* v_lstate_1190_, lean_object* v_motive_1191_, lean_object* v_x_1192_, lean_object* v_h__1_1193_){
_start:
{
lean_object* v_res_1194_; 
v_res_1194_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_match__54_splitter(v_00_u03b1_1181_, v_inst_1182_, v_inst_1183_, v_aig_1184_, v_upper_1185_, v_h_1186_, v_lhs_1187_, v_rhs_1188_, v_this_1189_, v_lstate_1190_, v_motive_1191_, v_x_1192_, v_h__1_1193_);
lean_dec_ref(v_lstate_1190_);
lean_dec(v_rhs_1188_);
lean_dec(v_lhs_1187_);
lean_dec(v_upper_1185_);
lean_dec_ref(v_aig_1184_);
lean_dec_ref(v_inst_1183_);
lean_dec_ref(v_inst_1182_);
return v_res_1194_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___redArg(lean_object* v_cache_1195_, lean_object* v_idx_1196_){
_start:
{
uint8_t v___x_1197_; lean_object* v___x_1198_; lean_object* v_out_1199_; 
v___x_1197_ = 1;
v___x_1198_ = lean_box(v___x_1197_);
v_out_1199_ = lean_array_fset(v_cache_1195_, v_idx_1196_, v___x_1198_);
return v_out_1199_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_cache_1200_, lean_object* v_idx_1201_){
_start:
{
lean_object* v_res_1202_; 
v_res_1202_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___redArg(v_cache_1200_, v_idx_1201_);
lean_dec(v_idx_1201_);
return v_res_1202_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___redArg(lean_object* v_inst_1203_, lean_object* v_inst_1204_, lean_object* v_aig_1205_, lean_object* v_a_1206_, lean_object* v_state_1207_, lean_object* v_idx_1208_){
_start:
{
lean_object* v_cnf_1209_; lean_object* v_cache_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1218_; 
v_cnf_1209_ = lean_ctor_get(v_state_1207_, 0);
v_cache_1210_ = lean_ctor_get(v_state_1207_, 1);
v_isSharedCheck_1218_ = !lean_is_exclusive(v_state_1207_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1212_ = v_state_1207_;
v_isShared_1213_ = v_isSharedCheck_1218_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_cache_1210_);
lean_inc(v_cnf_1209_);
lean_dec(v_state_1207_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1218_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v_val_1214_; lean_object* v___x_1216_; 
v_val_1214_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___redArg(v_cache_1210_, v_idx_1208_);
if (v_isShared_1213_ == 0)
{
lean_ctor_set(v___x_1212_, 1, v_val_1214_);
v___x_1216_ = v___x_1212_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v_cnf_1209_);
lean_ctor_set(v_reuseFailAlloc_1217_, 1, v_val_1214_);
v___x_1216_ = v_reuseFailAlloc_1217_;
goto v_reusejp_1215_;
}
v_reusejp_1215_:
{
return v___x_1216_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___redArg___boxed(lean_object* v_inst_1219_, lean_object* v_inst_1220_, lean_object* v_aig_1221_, lean_object* v_a_1222_, lean_object* v_state_1223_, lean_object* v_idx_1224_){
_start:
{
lean_object* v_res_1225_; 
v_res_1225_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___redArg(v_inst_1219_, v_inst_1220_, v_aig_1221_, v_a_1222_, v_state_1223_, v_idx_1224_);
lean_dec(v_idx_1224_);
lean_dec(v_a_1222_);
lean_dec_ref(v_aig_1221_);
lean_dec_ref(v_inst_1220_);
lean_dec_ref(v_inst_1219_);
return v_res_1225_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___redArg(lean_object* v_aig_1226_, lean_object* v_root_1227_){
_start:
{
lean_object* v_decls_1228_; lean_object* v___x_1229_; 
v_decls_1228_ = lean_ctor_get(v_aig_1226_, 0);
v___x_1229_ = lean_array_fget_borrowed(v_decls_1228_, v_root_1227_);
if (lean_obj_tag(v___x_1229_) == 2)
{
lean_object* v_l_1230_; lean_object* v_r_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; uint8_t v___x_1235_; 
v_l_1230_ = lean_ctor_get(v___x_1229_, 0);
v_r_1231_ = lean_ctor_get(v___x_1229_, 1);
v___x_1232_ = lean_unsigned_to_nat(1u);
v___x_1233_ = lean_nat_land(v___x_1232_, v_l_1230_);
v___x_1234_ = lean_unsigned_to_nat(0u);
v___x_1235_ = lean_nat_dec_eq(v___x_1233_, v___x_1234_);
lean_dec(v___x_1233_);
if (v___x_1235_ == 0)
{
lean_object* v___x_1236_; uint8_t v___x_1237_; 
v___x_1236_ = lean_nat_land(v___x_1232_, v_r_1231_);
v___x_1237_ = lean_nat_dec_eq(v___x_1236_, v___x_1234_);
lean_dec(v___x_1236_);
if (v___x_1237_ == 0)
{
lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1238_ = lean_nat_shiftr(v_l_1230_, v___x_1232_);
v___x_1239_ = lean_array_fget_borrowed(v_decls_1228_, v___x_1238_);
lean_dec(v___x_1238_);
if (lean_obj_tag(v___x_1239_) == 2)
{
lean_object* v_l_1240_; lean_object* v_r_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; 
v_l_1240_ = lean_ctor_get(v___x_1239_, 0);
v_r_1241_ = lean_ctor_get(v___x_1239_, 1);
v___x_1242_ = lean_nat_shiftr(v_r_1231_, v___x_1232_);
v___x_1243_ = lean_array_fget_borrowed(v_decls_1228_, v___x_1242_);
lean_dec(v___x_1242_);
if (lean_obj_tag(v___x_1243_) == 2)
{
lean_object* v_l_1244_; lean_object* v_r_1245_; lean_object* v___x_1246_; 
v_l_1244_ = lean_ctor_get(v___x_1243_, 0);
v_r_1245_ = lean_ctor_get(v___x_1243_, 1);
lean_inc(v_r_1241_);
lean_inc(v_l_1240_);
v___x_1246_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte_go___redArg(v_l_1240_, v_r_1241_, v_l_1244_, v_r_1245_);
return v___x_1246_;
}
else
{
lean_object* v___x_1247_; 
v___x_1247_ = lean_box(0);
return v___x_1247_;
}
}
else
{
lean_object* v___x_1248_; 
v___x_1248_ = lean_box(0);
return v___x_1248_;
}
}
else
{
lean_object* v___x_1249_; 
v___x_1249_ = lean_box(0);
return v___x_1249_;
}
}
else
{
lean_object* v___x_1250_; 
v___x_1250_ = lean_box(0);
return v___x_1250_;
}
}
else
{
lean_object* v___x_1251_; 
v___x_1251_ = lean_box(0);
return v___x_1251_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___redArg___boxed(lean_object* v_aig_1252_, lean_object* v_root_1253_){
_start:
{
lean_object* v_res_1254_; 
v_res_1254_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___redArg(v_aig_1252_, v_root_1253_);
lean_dec(v_root_1253_);
lean_dec_ref(v_aig_1252_);
return v_res_1254_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___redArg(lean_object* v_cache_1255_, lean_object* v_idx_1256_){
_start:
{
uint8_t v___x_1257_; lean_object* v___x_1258_; lean_object* v_out_1259_; 
v___x_1257_ = 1;
v___x_1258_ = lean_box(v___x_1257_);
v_out_1259_ = lean_array_fset(v_cache_1255_, v_idx_1256_, v___x_1258_);
return v_out_1259_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_cache_1260_, lean_object* v_idx_1261_){
_start:
{
lean_object* v_res_1262_; 
v_res_1262_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___redArg(v_cache_1260_, v_idx_1261_);
lean_dec(v_idx_1261_);
return v_res_1262_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___redArg(lean_object* v_inst_1263_, lean_object* v_inst_1264_, lean_object* v_aig_1265_, lean_object* v_state_1266_, lean_object* v_idx_1267_){
_start:
{
lean_object* v_cnf_1268_; lean_object* v_cache_1269_; lean_object* v___x_1271_; uint8_t v_isShared_1272_; uint8_t v_isSharedCheck_1279_; 
v_cnf_1268_ = lean_ctor_get(v_state_1266_, 0);
v_cache_1269_ = lean_ctor_get(v_state_1266_, 1);
v_isSharedCheck_1279_ = !lean_is_exclusive(v_state_1266_);
if (v_isSharedCheck_1279_ == 0)
{
v___x_1271_ = v_state_1266_;
v_isShared_1272_ = v_isSharedCheck_1279_;
goto v_resetjp_1270_;
}
else
{
lean_inc(v_cache_1269_);
lean_inc(v_cnf_1268_);
lean_dec(v_state_1266_);
v___x_1271_ = lean_box(0);
v_isShared_1272_ = v_isSharedCheck_1279_;
goto v_resetjp_1270_;
}
v_resetjp_1270_:
{
lean_object* v_val_1273_; lean_object* v_newCnf_1274_; lean_object* v___x_1275_; lean_object* v___x_1277_; 
v_val_1273_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___redArg(v_cache_1269_, v_idx_1267_);
v_newCnf_1274_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_falseToCNF___redArg(v_idx_1267_);
v___x_1275_ = l_Array_append___redArg(v_cnf_1268_, v_newCnf_1274_);
lean_dec_ref(v_newCnf_1274_);
if (v_isShared_1272_ == 0)
{
lean_ctor_set(v___x_1271_, 1, v_val_1273_);
lean_ctor_set(v___x_1271_, 0, v___x_1275_);
v___x_1277_ = v___x_1271_;
goto v_reusejp_1276_;
}
else
{
lean_object* v_reuseFailAlloc_1278_; 
v_reuseFailAlloc_1278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1278_, 0, v___x_1275_);
lean_ctor_set(v_reuseFailAlloc_1278_, 1, v_val_1273_);
v___x_1277_ = v_reuseFailAlloc_1278_;
goto v_reusejp_1276_;
}
v_reusejp_1276_:
{
return v___x_1277_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___redArg___boxed(lean_object* v_inst_1280_, lean_object* v_inst_1281_, lean_object* v_aig_1282_, lean_object* v_state_1283_, lean_object* v_idx_1284_){
_start:
{
lean_object* v_res_1285_; 
v_res_1285_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___redArg(v_inst_1280_, v_inst_1281_, v_aig_1282_, v_state_1283_, v_idx_1284_);
lean_dec_ref(v_aig_1282_);
lean_dec_ref(v_inst_1281_);
lean_dec_ref(v_inst_1280_);
return v_res_1285_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___redArg(lean_object* v_cache_1286_, lean_object* v_cond_1287_, lean_object* v_ifTrue_1288_, lean_object* v_ifFalse_1289_, lean_object* v_idx_1290_){
_start:
{
uint8_t v___x_1291_; lean_object* v___x_1292_; lean_object* v_out_1293_; 
v___x_1291_ = 1;
v___x_1292_ = lean_box(v___x_1291_);
v_out_1293_ = lean_array_fset(v_cache_1286_, v_idx_1290_, v___x_1292_);
return v_out_1293_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___redArg___boxed(lean_object* v_cache_1294_, lean_object* v_cond_1295_, lean_object* v_ifTrue_1296_, lean_object* v_ifFalse_1297_, lean_object* v_idx_1298_){
_start:
{
lean_object* v_res_1299_; 
v_res_1299_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___redArg(v_cache_1294_, v_cond_1295_, v_ifTrue_1296_, v_ifFalse_1297_, v_idx_1298_);
lean_dec(v_idx_1298_);
lean_dec(v_ifFalse_1297_);
lean_dec(v_ifTrue_1296_);
lean_dec(v_cond_1295_);
return v_res_1299_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___redArg(lean_object* v_inst_1300_, lean_object* v_inst_1301_, lean_object* v_aig_1302_, lean_object* v_state_1303_, lean_object* v_cond_1304_, lean_object* v_ifTrue_1305_, lean_object* v_ifFalse_1306_, lean_object* v_idx_1307_){
_start:
{
lean_object* v_cnf_1308_; lean_object* v_cache_1309_; lean_object* v___x_1311_; uint8_t v_isShared_1312_; uint8_t v_isSharedCheck_1347_; 
v_cnf_1308_ = lean_ctor_get(v_state_1303_, 0);
v_cache_1309_ = lean_ctor_get(v_state_1303_, 1);
v_isSharedCheck_1347_ = !lean_is_exclusive(v_state_1303_);
if (v_isSharedCheck_1347_ == 0)
{
v___x_1311_ = v_state_1303_;
v_isShared_1312_ = v_isSharedCheck_1347_;
goto v_resetjp_1310_;
}
else
{
lean_inc(v_cache_1309_);
lean_inc(v_cnf_1308_);
lean_dec(v_state_1303_);
v___x_1311_ = lean_box(0);
v_isShared_1312_ = v_isSharedCheck_1347_;
goto v_resetjp_1310_;
}
v_resetjp_1310_:
{
lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; uint8_t v___y_1318_; uint8_t v___y_1319_; uint8_t v___y_1320_; uint8_t v___y_1328_; uint8_t v___y_1329_; uint8_t v___y_1336_; lean_object* v___x_1342_; lean_object* v___x_1343_; uint8_t v___x_1344_; 
v___x_1313_ = lean_unsigned_to_nat(1u);
v___x_1314_ = lean_nat_shiftr(v_cond_1304_, v___x_1313_);
v___x_1315_ = lean_nat_shiftr(v_ifTrue_1305_, v___x_1313_);
v___x_1316_ = lean_nat_shiftr(v_ifFalse_1306_, v___x_1313_);
v___x_1342_ = lean_nat_land(v___x_1313_, v_cond_1304_);
v___x_1343_ = lean_unsigned_to_nat(0u);
v___x_1344_ = lean_nat_dec_eq(v___x_1342_, v___x_1343_);
lean_dec(v___x_1342_);
if (v___x_1344_ == 0)
{
uint8_t v___x_1345_; 
v___x_1345_ = 1;
v___y_1336_ = v___x_1345_;
goto v___jp_1335_;
}
else
{
uint8_t v___x_1346_; 
v___x_1346_ = 0;
v___y_1336_ = v___x_1346_;
goto v___jp_1335_;
}
v___jp_1317_:
{
lean_object* v_val_1321_; lean_object* v_newCnf_1322_; lean_object* v___x_1323_; lean_object* v___x_1325_; 
v_val_1321_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___redArg(v_cache_1309_, v_cond_1304_, v_ifTrue_1305_, v_ifFalse_1306_, v_idx_1307_);
v_newCnf_1322_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_iteToCNF___redArg(v_idx_1307_, v___x_1314_, v___x_1315_, v___x_1316_, v___y_1319_, v___y_1318_, v___y_1320_);
v___x_1323_ = l_Array_append___redArg(v_cnf_1308_, v_newCnf_1322_);
lean_dec_ref(v_newCnf_1322_);
if (v_isShared_1312_ == 0)
{
lean_ctor_set(v___x_1311_, 1, v_val_1321_);
lean_ctor_set(v___x_1311_, 0, v___x_1323_);
v___x_1325_ = v___x_1311_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v___x_1323_);
lean_ctor_set(v_reuseFailAlloc_1326_, 1, v_val_1321_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
v___jp_1327_:
{
lean_object* v___x_1330_; lean_object* v___x_1331_; uint8_t v___x_1332_; 
v___x_1330_ = lean_nat_land(v___x_1313_, v_ifFalse_1306_);
v___x_1331_ = lean_unsigned_to_nat(0u);
v___x_1332_ = lean_nat_dec_eq(v___x_1330_, v___x_1331_);
lean_dec(v___x_1330_);
if (v___x_1332_ == 0)
{
uint8_t v___x_1333_; 
v___x_1333_ = 1;
v___y_1318_ = v___y_1329_;
v___y_1319_ = v___y_1328_;
v___y_1320_ = v___x_1333_;
goto v___jp_1317_;
}
else
{
uint8_t v___x_1334_; 
v___x_1334_ = 0;
v___y_1318_ = v___y_1329_;
v___y_1319_ = v___y_1328_;
v___y_1320_ = v___x_1334_;
goto v___jp_1317_;
}
}
v___jp_1335_:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; uint8_t v___x_1339_; 
v___x_1337_ = lean_nat_land(v___x_1313_, v_ifTrue_1305_);
v___x_1338_ = lean_unsigned_to_nat(0u);
v___x_1339_ = lean_nat_dec_eq(v___x_1337_, v___x_1338_);
lean_dec(v___x_1337_);
if (v___x_1339_ == 0)
{
uint8_t v___x_1340_; 
v___x_1340_ = 1;
v___y_1328_ = v___y_1336_;
v___y_1329_ = v___x_1340_;
goto v___jp_1327_;
}
else
{
uint8_t v___x_1341_; 
v___x_1341_ = 0;
v___y_1328_ = v___y_1336_;
v___y_1329_ = v___x_1341_;
goto v___jp_1327_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___redArg___boxed(lean_object* v_inst_1348_, lean_object* v_inst_1349_, lean_object* v_aig_1350_, lean_object* v_state_1351_, lean_object* v_cond_1352_, lean_object* v_ifTrue_1353_, lean_object* v_ifFalse_1354_, lean_object* v_idx_1355_){
_start:
{
lean_object* v_res_1356_; 
v_res_1356_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___redArg(v_inst_1348_, v_inst_1349_, v_aig_1350_, v_state_1351_, v_cond_1352_, v_ifTrue_1353_, v_ifFalse_1354_, v_idx_1355_);
lean_dec(v_ifFalse_1354_);
lean_dec(v_ifTrue_1353_);
lean_dec(v_cond_1352_);
lean_dec_ref(v_aig_1350_);
lean_dec_ref(v_inst_1349_);
lean_dec_ref(v_inst_1348_);
return v_res_1356_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___redArg(lean_object* v_lhs_1357_, lean_object* v_rhs_1358_, lean_object* v_cache_1359_, lean_object* v_idx_1360_){
_start:
{
uint8_t v___x_1361_; lean_object* v___x_1362_; lean_object* v_out_1363_; 
v___x_1361_ = 1;
v___x_1362_ = lean_box(v___x_1361_);
v_out_1363_ = lean_array_fset(v_cache_1359_, v_idx_1360_, v___x_1362_);
return v_out_1363_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___redArg___boxed(lean_object* v_lhs_1364_, lean_object* v_rhs_1365_, lean_object* v_cache_1366_, lean_object* v_idx_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___redArg(v_lhs_1364_, v_rhs_1365_, v_cache_1366_, v_idx_1367_);
lean_dec(v_idx_1367_);
lean_dec(v_rhs_1365_);
lean_dec(v_lhs_1364_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___redArg(lean_object* v_inst_1369_, lean_object* v_inst_1370_, lean_object* v_aig_1371_, lean_object* v_lhs_1372_, lean_object* v_rhs_1373_, lean_object* v_state_1374_, lean_object* v_idx_1375_){
_start:
{
lean_object* v_cnf_1376_; lean_object* v_cache_1377_; lean_object* v___x_1379_; uint8_t v_isShared_1380_; uint8_t v_isSharedCheck_1405_; 
v_cnf_1376_ = lean_ctor_get(v_state_1374_, 0);
v_cache_1377_ = lean_ctor_get(v_state_1374_, 1);
v_isSharedCheck_1405_ = !lean_is_exclusive(v_state_1374_);
if (v_isSharedCheck_1405_ == 0)
{
v___x_1379_ = v_state_1374_;
v_isShared_1380_ = v_isSharedCheck_1405_;
goto v_resetjp_1378_;
}
else
{
lean_inc(v_cache_1377_);
lean_inc(v_cnf_1376_);
lean_dec(v_state_1374_);
v___x_1379_ = lean_box(0);
v_isShared_1380_ = v_isSharedCheck_1405_;
goto v_resetjp_1378_;
}
v_resetjp_1378_:
{
lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; uint8_t v___y_1385_; uint8_t v___y_1386_; uint8_t v___y_1394_; lean_object* v___x_1400_; lean_object* v___x_1401_; uint8_t v___x_1402_; 
v___x_1381_ = lean_unsigned_to_nat(1u);
v___x_1382_ = lean_nat_shiftr(v_lhs_1372_, v___x_1381_);
v___x_1383_ = lean_nat_shiftr(v_rhs_1373_, v___x_1381_);
v___x_1400_ = lean_nat_land(v___x_1381_, v_lhs_1372_);
v___x_1401_ = lean_unsigned_to_nat(0u);
v___x_1402_ = lean_nat_dec_eq(v___x_1400_, v___x_1401_);
lean_dec(v___x_1400_);
if (v___x_1402_ == 0)
{
uint8_t v___x_1403_; 
v___x_1403_ = 1;
v___y_1394_ = v___x_1403_;
goto v___jp_1393_;
}
else
{
uint8_t v___x_1404_; 
v___x_1404_ = 0;
v___y_1394_ = v___x_1404_;
goto v___jp_1393_;
}
v___jp_1384_:
{
lean_object* v_val_1387_; lean_object* v_newCnf_1388_; lean_object* v___x_1389_; lean_object* v___x_1391_; 
v_val_1387_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___redArg(v_lhs_1372_, v_rhs_1373_, v_cache_1377_, v_idx_1375_);
v_newCnf_1388_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_Decl_gateToCNF___redArg(v_idx_1375_, v___x_1382_, v___x_1383_, v___y_1385_, v___y_1386_);
v___x_1389_ = l_Array_append___redArg(v_cnf_1376_, v_newCnf_1388_);
lean_dec_ref(v_newCnf_1388_);
if (v_isShared_1380_ == 0)
{
lean_ctor_set(v___x_1379_, 1, v_val_1387_);
lean_ctor_set(v___x_1379_, 0, v___x_1389_);
v___x_1391_ = v___x_1379_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1392_; 
v_reuseFailAlloc_1392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1392_, 0, v___x_1389_);
lean_ctor_set(v_reuseFailAlloc_1392_, 1, v_val_1387_);
v___x_1391_ = v_reuseFailAlloc_1392_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
return v___x_1391_;
}
}
v___jp_1393_:
{
lean_object* v___x_1395_; lean_object* v___x_1396_; uint8_t v___x_1397_; 
v___x_1395_ = lean_nat_land(v___x_1381_, v_rhs_1373_);
v___x_1396_ = lean_unsigned_to_nat(0u);
v___x_1397_ = lean_nat_dec_eq(v___x_1395_, v___x_1396_);
lean_dec(v___x_1395_);
if (v___x_1397_ == 0)
{
uint8_t v___x_1398_; 
v___x_1398_ = 1;
v___y_1385_ = v___y_1394_;
v___y_1386_ = v___x_1398_;
goto v___jp_1384_;
}
else
{
uint8_t v___x_1399_; 
v___x_1399_ = 0;
v___y_1385_ = v___y_1394_;
v___y_1386_ = v___x_1399_;
goto v___jp_1384_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___redArg___boxed(lean_object* v_inst_1406_, lean_object* v_inst_1407_, lean_object* v_aig_1408_, lean_object* v_lhs_1409_, lean_object* v_rhs_1410_, lean_object* v_state_1411_, lean_object* v_idx_1412_){
_start:
{
lean_object* v_res_1413_; 
v_res_1413_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___redArg(v_inst_1406_, v_inst_1407_, v_aig_1408_, v_lhs_1409_, v_rhs_1410_, v_state_1411_, v_idx_1412_);
lean_dec(v_rhs_1410_);
lean_dec(v_lhs_1409_);
lean_dec_ref(v_aig_1408_);
lean_dec_ref(v_inst_1407_);
lean_dec_ref(v_inst_1406_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(lean_object* v_inst_1414_, lean_object* v_inst_1415_, lean_object* v_aig_1416_, lean_object* v_upper_1417_, lean_object* v_state_1418_){
_start:
{
lean_object* v_cache_1419_; lean_object* v___x_1420_; uint8_t v___x_1421_; 
v_cache_1419_ = lean_ctor_get(v_state_1418_, 1);
v___x_1420_ = lean_array_fget_borrowed(v_cache_1419_, v_upper_1417_);
v___x_1421_ = lean_unbox(v___x_1420_);
if (v___x_1421_ == 0)
{
lean_object* v_decls_1422_; lean_object* v_decl_1423_; 
v_decls_1422_ = lean_ctor_get(v_aig_1416_, 0);
v_decl_1423_ = lean_array_fget_borrowed(v_decls_1422_, v_upper_1417_);
switch(lean_obj_tag(v_decl_1423_))
{
case 0:
{
lean_object* v___x_1424_; 
v___x_1424_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v_state_1418_, v_upper_1417_);
return v___x_1424_;
}
case 1:
{
lean_object* v_idx_1425_; lean_object* v___x_1426_; 
v_idx_1425_ = lean_ctor_get(v_decl_1423_, 0);
v___x_1426_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v_idx_1425_, v_state_1418_, v_upper_1417_);
lean_dec(v_upper_1417_);
return v___x_1426_;
}
default: 
{
lean_object* v_l_1427_; lean_object* v_r_1428_; lean_object* v___x_1429_; 
v_l_1427_ = lean_ctor_get(v_decl_1423_, 0);
v_r_1428_ = lean_ctor_get(v_decl_1423_, 1);
v___x_1429_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___redArg(v_aig_1416_, v_upper_1417_);
if (lean_obj_tag(v___x_1429_) == 0)
{
lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v_val_1432_; lean_object* v___x_1433_; lean_object* v_val_1434_; lean_object* v___x_1435_; 
v___x_1430_ = lean_unsigned_to_nat(1u);
v___x_1431_ = lean_nat_shiftr(v_l_1427_, v___x_1430_);
v_val_1432_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v___x_1431_, v_state_1418_);
v___x_1433_ = lean_nat_shiftr(v_r_1428_, v___x_1430_);
v_val_1434_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v___x_1433_, v_val_1432_);
v___x_1435_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v_l_1427_, v_r_1428_, v_val_1434_, v_upper_1417_);
return v___x_1435_;
}
else
{
lean_object* v_val_1436_; lean_object* v_snd_1437_; lean_object* v_fst_1438_; lean_object* v_fst_1439_; lean_object* v_snd_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; lean_object* v_val_1443_; lean_object* v___x_1444_; lean_object* v_val_1445_; lean_object* v___x_1446_; lean_object* v_val_1447_; lean_object* v___x_1448_; 
v_val_1436_ = lean_ctor_get(v___x_1429_, 0);
lean_inc(v_val_1436_);
lean_dec_ref_known(v___x_1429_, 1);
v_snd_1437_ = lean_ctor_get(v_val_1436_, 1);
lean_inc(v_snd_1437_);
v_fst_1438_ = lean_ctor_get(v_val_1436_, 0);
lean_inc(v_fst_1438_);
lean_dec(v_val_1436_);
v_fst_1439_ = lean_ctor_get(v_snd_1437_, 0);
lean_inc(v_fst_1439_);
v_snd_1440_ = lean_ctor_get(v_snd_1437_, 1);
lean_inc(v_snd_1440_);
lean_dec(v_snd_1437_);
v___x_1441_ = lean_unsigned_to_nat(1u);
v___x_1442_ = lean_nat_shiftr(v_fst_1438_, v___x_1441_);
v_val_1443_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v___x_1442_, v_state_1418_);
v___x_1444_ = lean_nat_shiftr(v_fst_1439_, v___x_1441_);
v_val_1445_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v___x_1444_, v_val_1443_);
v___x_1446_ = lean_nat_shiftr(v_snd_1440_, v___x_1441_);
v_val_1447_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v___x_1446_, v_val_1445_);
v___x_1448_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___redArg(v_inst_1414_, v_inst_1415_, v_aig_1416_, v_val_1447_, v_fst_1438_, v_fst_1439_, v_snd_1440_, v_upper_1417_);
lean_dec(v_snd_1440_);
lean_dec(v_fst_1439_);
lean_dec(v_fst_1438_);
return v___x_1448_;
}
}
}
}
else
{
lean_dec(v_upper_1417_);
return v_state_1418_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg___boxed(lean_object* v_inst_1449_, lean_object* v_inst_1450_, lean_object* v_aig_1451_, lean_object* v_upper_1452_, lean_object* v_state_1453_){
_start:
{
lean_object* v_res_1454_; 
v_res_1454_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(v_inst_1449_, v_inst_1450_, v_aig_1451_, v_upper_1452_, v_state_1453_);
lean_dec_ref(v_aig_1451_);
lean_dec_ref(v_inst_1450_);
lean_dec_ref(v_inst_1449_);
return v_res_1454_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_x27___redArg(lean_object* v_inst_1455_, lean_object* v_inst_1456_, lean_object* v_entry_1457_, lean_object* v_state_1458_){
_start:
{
lean_object* v_ref_1459_; lean_object* v_aig_1460_; lean_object* v_gate_1461_; lean_object* v___x_1462_; 
v_ref_1459_ = lean_ctor_get(v_entry_1457_, 1);
lean_inc_ref(v_ref_1459_);
v_aig_1460_ = lean_ctor_get(v_entry_1457_, 0);
lean_inc_ref(v_aig_1460_);
lean_dec_ref(v_entry_1457_);
v_gate_1461_ = lean_ctor_get(v_ref_1459_, 0);
lean_inc(v_gate_1461_);
lean_dec_ref(v_ref_1459_);
v___x_1462_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(v_inst_1455_, v_inst_1456_, v_aig_1460_, v_gate_1461_, v_state_1458_);
lean_dec_ref(v_aig_1460_);
return v___x_1462_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_x27___redArg___boxed(lean_object* v_inst_1463_, lean_object* v_inst_1464_, lean_object* v_entry_1465_, lean_object* v_state_1466_){
_start:
{
lean_object* v_res_1467_; 
v_res_1467_ = l_Std_Internal_Sat_AIG_toCNF_x27___redArg(v_inst_1463_, v_inst_1464_, v_entry_1465_, v_state_1466_);
lean_dec_ref(v_inst_1464_);
lean_dec_ref(v_inst_1463_);
return v_res_1467_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_x27(lean_object* v_00_u03b1_1468_, lean_object* v_inst_1469_, lean_object* v_inst_1470_, lean_object* v_entry_1471_, lean_object* v_state_1472_){
_start:
{
lean_object* v___x_1473_; 
v___x_1473_ = l_Std_Internal_Sat_AIG_toCNF_x27___redArg(v_inst_1469_, v_inst_1470_, v_entry_1471_, v_state_1472_);
return v___x_1473_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF_x27___boxed(lean_object* v_00_u03b1_1474_, lean_object* v_inst_1475_, lean_object* v_inst_1476_, lean_object* v_entry_1477_, lean_object* v_state_1478_){
_start:
{
lean_object* v_res_1479_; 
v_res_1479_ = l_Std_Internal_Sat_AIG_toCNF_x27(v_00_u03b1_1474_, v_inst_1475_, v_inst_1476_, v_entry_1477_, v_state_1478_);
lean_dec_ref(v_inst_1476_);
lean_dec_ref(v_inst_1475_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2(lean_object* v_00_u03b1_1480_, lean_object* v_inst_1481_, lean_object* v_inst_1482_, lean_object* v_aig_1483_, lean_object* v_root_1484_, lean_object* v_h_1485_){
_start:
{
lean_object* v___x_1486_; 
v___x_1486_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___redArg(v_aig_1483_, v_root_1484_);
return v___x_1486_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2___boxed(lean_object* v_00_u03b1_1487_, lean_object* v_inst_1488_, lean_object* v_inst_1489_, lean_object* v_aig_1490_, lean_object* v_root_1491_, lean_object* v_h_1492_){
_start:
{
lean_object* v_res_1493_; 
v_res_1493_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_detectIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__2(v_00_u03b1_1487_, v_inst_1488_, v_inst_1489_, v_aig_1490_, v_root_1491_, v_h_1492_);
lean_dec(v_root_1491_);
lean_dec_ref(v_aig_1490_);
lean_dec_ref(v_inst_1489_);
lean_dec_ref(v_inst_1488_);
return v_res_1493_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0(lean_object* v_00_u03b1_1494_, lean_object* v_inst_1495_, lean_object* v_inst_1496_, lean_object* v_aig_1497_, lean_object* v_upper_1498_, lean_object* v_h_1499_, lean_object* v_state_1500_){
_start:
{
lean_object* v___x_1501_; 
v___x_1501_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___redArg(v_inst_1495_, v_inst_1496_, v_aig_1497_, v_upper_1498_, v_state_1500_);
return v___x_1501_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0___boxed(lean_object* v_00_u03b1_1502_, lean_object* v_inst_1503_, lean_object* v_inst_1504_, lean_object* v_aig_1505_, lean_object* v_upper_1506_, lean_object* v_h_1507_, lean_object* v_state_1508_){
_start:
{
lean_object* v_res_1509_; 
v_res_1509_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0(v_00_u03b1_1502_, v_inst_1503_, v_inst_1504_, v_aig_1505_, v_upper_1506_, v_h_1507_, v_state_1508_);
lean_dec_ref(v_aig_1505_);
lean_dec_ref(v_inst_1504_);
lean_dec_ref(v_inst_1503_);
return v_res_1509_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_1510_, lean_object* v_inst_1511_, lean_object* v_inst_1512_, lean_object* v_aig_1513_, lean_object* v_cnf_1514_, lean_object* v_cache_1515_, lean_object* v_idx_1516_, lean_object* v_h_1517_, lean_object* v_htip_1518_){
_start:
{
lean_object* v___x_1519_; 
v___x_1519_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___redArg(v_cache_1515_, v_idx_1516_);
return v___x_1519_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_1520_, lean_object* v_inst_1521_, lean_object* v_inst_1522_, lean_object* v_aig_1523_, lean_object* v_cnf_1524_, lean_object* v_cache_1525_, lean_object* v_idx_1526_, lean_object* v_h_1527_, lean_object* v_htip_1528_){
_start:
{
lean_object* v_res_1529_; 
v_res_1529_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0_spec__1(v_00_u03b1_1520_, v_inst_1521_, v_inst_1522_, v_aig_1523_, v_cnf_1524_, v_cache_1525_, v_idx_1526_, v_h_1527_, v_htip_1528_);
lean_dec(v_idx_1526_);
lean_dec_ref(v_cnf_1524_);
lean_dec_ref(v_aig_1523_);
lean_dec_ref(v_inst_1522_);
lean_dec_ref(v_inst_1521_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0(lean_object* v_00_u03b1_1530_, lean_object* v_inst_1531_, lean_object* v_inst_1532_, lean_object* v_aig_1533_, lean_object* v_state_1534_, lean_object* v_idx_1535_, lean_object* v_h_1536_, lean_object* v_htip_1537_){
_start:
{
lean_object* v___x_1538_; 
v___x_1538_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___redArg(v_inst_1531_, v_inst_1532_, v_aig_1533_, v_state_1534_, v_idx_1535_);
return v___x_1538_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0___boxed(lean_object* v_00_u03b1_1539_, lean_object* v_inst_1540_, lean_object* v_inst_1541_, lean_object* v_aig_1542_, lean_object* v_state_1543_, lean_object* v_idx_1544_, lean_object* v_h_1545_, lean_object* v_htip_1546_){
_start:
{
lean_object* v_res_1547_; 
v_res_1547_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addFalse___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__0(v_00_u03b1_1539_, v_inst_1540_, v_inst_1541_, v_aig_1542_, v_state_1543_, v_idx_1544_, v_h_1545_, v_htip_1546_);
lean_dec_ref(v_aig_1542_);
lean_dec_ref(v_inst_1541_);
lean_dec_ref(v_inst_1540_);
return v_res_1547_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3(lean_object* v_00_u03b1_1548_, lean_object* v_inst_1549_, lean_object* v_inst_1550_, lean_object* v_aig_1551_, lean_object* v_cnf_1552_, lean_object* v_a_1553_, lean_object* v_cache_1554_, lean_object* v_idx_1555_, lean_object* v_h_1556_, lean_object* v_htip_1557_){
_start:
{
lean_object* v___x_1558_; 
v___x_1558_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___redArg(v_cache_1554_, v_idx_1555_);
return v___x_1558_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b1_1559_, lean_object* v_inst_1560_, lean_object* v_inst_1561_, lean_object* v_aig_1562_, lean_object* v_cnf_1563_, lean_object* v_a_1564_, lean_object* v_cache_1565_, lean_object* v_idx_1566_, lean_object* v_h_1567_, lean_object* v_htip_1568_){
_start:
{
lean_object* v_res_1569_; 
v_res_1569_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1_spec__3(v_00_u03b1_1559_, v_inst_1560_, v_inst_1561_, v_aig_1562_, v_cnf_1563_, v_a_1564_, v_cache_1565_, v_idx_1566_, v_h_1567_, v_htip_1568_);
lean_dec(v_idx_1566_);
lean_dec(v_a_1564_);
lean_dec_ref(v_cnf_1563_);
lean_dec_ref(v_aig_1562_);
lean_dec_ref(v_inst_1561_);
lean_dec_ref(v_inst_1560_);
return v_res_1569_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1(lean_object* v_00_u03b1_1570_, lean_object* v_inst_1571_, lean_object* v_inst_1572_, lean_object* v_aig_1573_, lean_object* v_a_1574_, lean_object* v_state_1575_, lean_object* v_idx_1576_, lean_object* v_h_1577_, lean_object* v_htip_1578_){
_start:
{
lean_object* v___x_1579_; 
v___x_1579_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___redArg(v_inst_1571_, v_inst_1572_, v_aig_1573_, v_a_1574_, v_state_1575_, v_idx_1576_);
return v___x_1579_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1___boxed(lean_object* v_00_u03b1_1580_, lean_object* v_inst_1581_, lean_object* v_inst_1582_, lean_object* v_aig_1583_, lean_object* v_a_1584_, lean_object* v_state_1585_, lean_object* v_idx_1586_, lean_object* v_h_1587_, lean_object* v_htip_1588_){
_start:
{
lean_object* v_res_1589_; 
v_res_1589_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addAtom___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__1(v_00_u03b1_1580_, v_inst_1581_, v_inst_1582_, v_aig_1583_, v_a_1584_, v_state_1585_, v_idx_1586_, v_h_1587_, v_htip_1588_);
lean_dec(v_idx_1586_);
lean_dec(v_a_1584_);
lean_dec_ref(v_aig_1583_);
lean_dec_ref(v_inst_1582_);
lean_dec_ref(v_inst_1581_);
return v_res_1589_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6(lean_object* v_00_u03b1_1590_, lean_object* v_inst_1591_, lean_object* v_inst_1592_, lean_object* v_aig_1593_, lean_object* v_cnf_1594_, lean_object* v_lhs_1595_, lean_object* v_rhs_1596_, lean_object* v_cache_1597_, lean_object* v_hlb_1598_, lean_object* v_hrb_1599_, lean_object* v_idx_1600_, lean_object* v_h_1601_, lean_object* v_htip_1602_, lean_object* v_hl_1603_, lean_object* v_hr_1604_){
_start:
{
lean_object* v___x_1605_; 
v___x_1605_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___redArg(v_lhs_1595_, v_rhs_1596_, v_cache_1597_, v_idx_1600_);
return v___x_1605_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6___boxed(lean_object* v_00_u03b1_1606_, lean_object* v_inst_1607_, lean_object* v_inst_1608_, lean_object* v_aig_1609_, lean_object* v_cnf_1610_, lean_object* v_lhs_1611_, lean_object* v_rhs_1612_, lean_object* v_cache_1613_, lean_object* v_hlb_1614_, lean_object* v_hrb_1615_, lean_object* v_idx_1616_, lean_object* v_h_1617_, lean_object* v_htip_1618_, lean_object* v_hl_1619_, lean_object* v_hr_1620_){
_start:
{
lean_object* v_res_1621_; 
v_res_1621_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3_spec__6(v_00_u03b1_1606_, v_inst_1607_, v_inst_1608_, v_aig_1609_, v_cnf_1610_, v_lhs_1611_, v_rhs_1612_, v_cache_1613_, v_hlb_1614_, v_hrb_1615_, v_idx_1616_, v_h_1617_, v_htip_1618_, v_hl_1619_, v_hr_1620_);
lean_dec(v_idx_1616_);
lean_dec(v_rhs_1612_);
lean_dec(v_lhs_1611_);
lean_dec_ref(v_cnf_1610_);
lean_dec_ref(v_aig_1609_);
lean_dec_ref(v_inst_1608_);
lean_dec_ref(v_inst_1607_);
return v_res_1621_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3(lean_object* v_00_u03b1_1622_, lean_object* v_inst_1623_, lean_object* v_inst_1624_, lean_object* v_aig_1625_, lean_object* v_lhs_1626_, lean_object* v_rhs_1627_, lean_object* v_state_1628_, lean_object* v_hlb_1629_, lean_object* v_hrb_1630_, lean_object* v_idx_1631_, lean_object* v_h_1632_, lean_object* v_htip_1633_, lean_object* v_hl_1634_, lean_object* v_hr_1635_){
_start:
{
lean_object* v___x_1636_; 
v___x_1636_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___redArg(v_inst_1623_, v_inst_1624_, v_aig_1625_, v_lhs_1626_, v_rhs_1627_, v_state_1628_, v_idx_1631_);
return v___x_1636_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3___boxed(lean_object* v_00_u03b1_1637_, lean_object* v_inst_1638_, lean_object* v_inst_1639_, lean_object* v_aig_1640_, lean_object* v_lhs_1641_, lean_object* v_rhs_1642_, lean_object* v_state_1643_, lean_object* v_hlb_1644_, lean_object* v_hrb_1645_, lean_object* v_idx_1646_, lean_object* v_h_1647_, lean_object* v_htip_1648_, lean_object* v_hl_1649_, lean_object* v_hr_1650_){
_start:
{
lean_object* v_res_1651_; 
v_res_1651_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addGate___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__3(v_00_u03b1_1637_, v_inst_1638_, v_inst_1639_, v_aig_1640_, v_lhs_1641_, v_rhs_1642_, v_state_1643_, v_hlb_1644_, v_hrb_1645_, v_idx_1646_, v_h_1647_, v_htip_1648_, v_hl_1649_, v_hr_1650_);
lean_dec(v_rhs_1642_);
lean_dec(v_lhs_1641_);
lean_dec_ref(v_aig_1640_);
lean_dec_ref(v_inst_1639_);
lean_dec_ref(v_inst_1638_);
return v_res_1651_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8(lean_object* v_00_u03b1_1652_, lean_object* v_inst_1653_, lean_object* v_inst_1654_, lean_object* v_aig_1655_, lean_object* v_cnf_1656_, lean_object* v_cache_1657_, lean_object* v_cond_1658_, lean_object* v_ifTrue_1659_, lean_object* v_ifFalse_1660_, lean_object* v_idx_1661_, lean_object* v_hcb_1662_, lean_object* v_htb_1663_, lean_object* v_hfb_1664_, lean_object* v_h_1665_, lean_object* v_hltc_1666_, lean_object* v_hltt_1667_, lean_object* v_hltf_1668_, lean_object* v_hc_1669_, lean_object* v_ht_1670_, lean_object* v_hf_1671_, lean_object* v_hdenote_1672_){
_start:
{
lean_object* v___x_1673_; 
v___x_1673_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___redArg(v_cache_1657_, v_cond_1658_, v_ifTrue_1659_, v_ifFalse_1660_, v_idx_1661_);
return v___x_1673_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8___boxed(lean_object** _args){
lean_object* v_00_u03b1_1674_ = _args[0];
lean_object* v_inst_1675_ = _args[1];
lean_object* v_inst_1676_ = _args[2];
lean_object* v_aig_1677_ = _args[3];
lean_object* v_cnf_1678_ = _args[4];
lean_object* v_cache_1679_ = _args[5];
lean_object* v_cond_1680_ = _args[6];
lean_object* v_ifTrue_1681_ = _args[7];
lean_object* v_ifFalse_1682_ = _args[8];
lean_object* v_idx_1683_ = _args[9];
lean_object* v_hcb_1684_ = _args[10];
lean_object* v_htb_1685_ = _args[11];
lean_object* v_hfb_1686_ = _args[12];
lean_object* v_h_1687_ = _args[13];
lean_object* v_hltc_1688_ = _args[14];
lean_object* v_hltt_1689_ = _args[15];
lean_object* v_hltf_1690_ = _args[16];
lean_object* v_hc_1691_ = _args[17];
lean_object* v_ht_1692_ = _args[18];
lean_object* v_hf_1693_ = _args[19];
lean_object* v_hdenote_1694_ = _args[20];
_start:
{
lean_object* v_res_1695_; 
v_res_1695_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_Cache_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4_spec__8(v_00_u03b1_1674_, v_inst_1675_, v_inst_1676_, v_aig_1677_, v_cnf_1678_, v_cache_1679_, v_cond_1680_, v_ifTrue_1681_, v_ifFalse_1682_, v_idx_1683_, v_hcb_1684_, v_htb_1685_, v_hfb_1686_, v_h_1687_, v_hltc_1688_, v_hltt_1689_, v_hltf_1690_, v_hc_1691_, v_ht_1692_, v_hf_1693_, v_hdenote_1694_);
lean_dec(v_idx_1683_);
lean_dec(v_ifFalse_1682_);
lean_dec(v_ifTrue_1681_);
lean_dec(v_cond_1680_);
lean_dec_ref(v_cnf_1678_);
lean_dec_ref(v_aig_1677_);
lean_dec_ref(v_inst_1676_);
lean_dec_ref(v_inst_1675_);
return v_res_1695_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4(lean_object* v_00_u03b1_1696_, lean_object* v_inst_1697_, lean_object* v_inst_1698_, lean_object* v_aig_1699_, lean_object* v_state_1700_, lean_object* v_cond_1701_, lean_object* v_ifTrue_1702_, lean_object* v_ifFalse_1703_, lean_object* v_idx_1704_, lean_object* v_hcb_1705_, lean_object* v_htb_1706_, lean_object* v_hfb_1707_, lean_object* v_h_1708_, lean_object* v_hltc_1709_, lean_object* v_hltt_1710_, lean_object* v_hltf_1711_, lean_object* v_hc_1712_, lean_object* v_ht_1713_, lean_object* v_hf_1714_, lean_object* v_hdenote_1715_){
_start:
{
lean_object* v___x_1716_; 
v___x_1716_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___redArg(v_inst_1697_, v_inst_1698_, v_aig_1699_, v_state_1700_, v_cond_1701_, v_ifTrue_1702_, v_ifFalse_1703_, v_idx_1704_);
return v___x_1716_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4___boxed(lean_object** _args){
lean_object* v_00_u03b1_1717_ = _args[0];
lean_object* v_inst_1718_ = _args[1];
lean_object* v_inst_1719_ = _args[2];
lean_object* v_aig_1720_ = _args[3];
lean_object* v_state_1721_ = _args[4];
lean_object* v_cond_1722_ = _args[5];
lean_object* v_ifTrue_1723_ = _args[6];
lean_object* v_ifFalse_1724_ = _args[7];
lean_object* v_idx_1725_ = _args[8];
lean_object* v_hcb_1726_ = _args[9];
lean_object* v_htb_1727_ = _args[10];
lean_object* v_hfb_1728_ = _args[11];
lean_object* v_h_1729_ = _args[12];
lean_object* v_hltc_1730_ = _args[13];
lean_object* v_hltt_1731_ = _args[14];
lean_object* v_hltf_1732_ = _args[15];
lean_object* v_hc_1733_ = _args[16];
lean_object* v_ht_1734_ = _args[17];
lean_object* v_hf_1735_ = _args[18];
lean_object* v_hdenote_1736_ = _args[19];
_start:
{
lean_object* v_res_1737_; 
v_res_1737_ = l___private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_State_addIte___at___00__private_Std_Internal_Sat_AIG_CNF_0__Std_Internal_Sat_AIG_toCNF_x27_go___at___00Std_Internal_Sat_AIG_toCNF_x27_spec__0_spec__4(v_00_u03b1_1717_, v_inst_1718_, v_inst_1719_, v_aig_1720_, v_state_1721_, v_cond_1722_, v_ifTrue_1723_, v_ifFalse_1724_, v_idx_1725_, v_hcb_1726_, v_htb_1727_, v_hfb_1728_, v_h_1729_, v_hltc_1730_, v_hltt_1731_, v_hltf_1732_, v_hc_1733_, v_ht_1734_, v_hf_1735_, v_hdenote_1736_);
lean_dec(v_ifFalse_1724_);
lean_dec(v_ifTrue_1723_);
lean_dec(v_cond_1722_);
lean_dec_ref(v_aig_1720_);
lean_dec_ref(v_inst_1719_);
lean_dec_ref(v_inst_1718_);
return v_res_1737_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF___redArg(lean_object* v_inst_1740_, lean_object* v_inst_1741_, lean_object* v_entry_1742_){
_start:
{
lean_object* v_aig_1743_; lean_object* v_ref_1744_; lean_object* v___x_1745_; lean_object* v_state_1746_; lean_object* v_cnf_1747_; lean_object* v___x_1749_; uint8_t v_isShared_1750_; uint8_t v_isSharedCheck_1767_; 
v_aig_1743_ = lean_ctor_get(v_entry_1742_, 0);
v_ref_1744_ = lean_ctor_get(v_entry_1742_, 1);
lean_inc_ref(v_ref_1744_);
v___x_1745_ = l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg(v_aig_1743_);
v_state_1746_ = l_Std_Internal_Sat_AIG_toCNF_x27___redArg(v_inst_1740_, v_inst_1741_, v_entry_1742_, v___x_1745_);
v_cnf_1747_ = lean_ctor_get(v_state_1746_, 0);
v_isSharedCheck_1767_ = !lean_is_exclusive(v_state_1746_);
if (v_isSharedCheck_1767_ == 0)
{
lean_object* v_unused_1768_; 
v_unused_1768_ = lean_ctor_get(v_state_1746_, 1);
lean_dec(v_unused_1768_);
v___x_1749_ = v_state_1746_;
v_isShared_1750_ = v_isSharedCheck_1767_;
goto v_resetjp_1748_;
}
else
{
lean_inc(v_cnf_1747_);
lean_dec(v_state_1746_);
v___x_1749_ = lean_box(0);
v_isShared_1750_ = v_isSharedCheck_1767_;
goto v_resetjp_1748_;
}
v_resetjp_1748_:
{
lean_object* v_gate_1751_; uint8_t v_invert_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___y_1756_; uint8_t v___y_1757_; 
v_gate_1751_ = lean_ctor_get(v_ref_1744_, 0);
lean_inc(v_gate_1751_);
v_invert_1752_ = lean_ctor_get_uint8(v_ref_1744_, sizeof(void*)*1);
lean_dec_ref(v_ref_1744_);
v___x_1753_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toCNF___redArg___closed__0));
v___x_1754_ = l_ByteArray_empty;
if (v_invert_1752_ == 0)
{
lean_object* v___x_1763_; uint8_t v___x_1764_; 
v___x_1763_ = lean_array_push(v___x_1753_, v_gate_1751_);
v___x_1764_ = 1;
v___y_1756_ = v___x_1763_;
v___y_1757_ = v___x_1764_;
goto v___jp_1755_;
}
else
{
lean_object* v___x_1765_; uint8_t v___x_1766_; 
v___x_1765_ = lean_array_push(v___x_1753_, v_gate_1751_);
v___x_1766_ = 0;
v___y_1756_ = v___x_1765_;
v___y_1757_ = v___x_1766_;
goto v___jp_1755_;
}
v___jp_1755_:
{
lean_object* v___x_1758_; lean_object* v___x_1760_; 
v___x_1758_ = lean_byte_array_push(v___x_1754_, v___y_1757_);
if (v_isShared_1750_ == 0)
{
lean_ctor_set(v___x_1749_, 1, v___x_1758_);
lean_ctor_set(v___x_1749_, 0, v___y_1756_);
v___x_1760_ = v___x_1749_;
goto v_reusejp_1759_;
}
else
{
lean_object* v_reuseFailAlloc_1762_; 
v_reuseFailAlloc_1762_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1762_, 0, v___y_1756_);
lean_ctor_set(v_reuseFailAlloc_1762_, 1, v___x_1758_);
v___x_1760_ = v_reuseFailAlloc_1762_;
goto v_reusejp_1759_;
}
v_reusejp_1759_:
{
lean_object* v___x_1761_; 
v___x_1761_ = lean_array_push(v_cnf_1747_, v___x_1760_);
return v___x_1761_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF___redArg___boxed(lean_object* v_inst_1769_, lean_object* v_inst_1770_, lean_object* v_entry_1771_){
_start:
{
lean_object* v_res_1772_; 
v_res_1772_ = l_Std_Internal_Sat_AIG_toCNF___redArg(v_inst_1769_, v_inst_1770_, v_entry_1771_);
lean_dec_ref(v_inst_1770_);
lean_dec_ref(v_inst_1769_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF(lean_object* v_00_u03b1_1773_, lean_object* v_inst_1774_, lean_object* v_inst_1775_, lean_object* v_entry_1776_){
_start:
{
lean_object* v_aig_1777_; lean_object* v_ref_1778_; lean_object* v___x_1779_; lean_object* v_state_1780_; lean_object* v_cnf_1781_; lean_object* v___x_1783_; uint8_t v_isShared_1784_; uint8_t v_isSharedCheck_1801_; 
v_aig_1777_ = lean_ctor_get(v_entry_1776_, 0);
v_ref_1778_ = lean_ctor_get(v_entry_1776_, 1);
lean_inc_ref(v_ref_1778_);
v___x_1779_ = l_Std_Internal_Sat_AIG_toCNF_State_empty___redArg(v_aig_1777_);
v_state_1780_ = l_Std_Internal_Sat_AIG_toCNF_x27___redArg(v_inst_1774_, v_inst_1775_, v_entry_1776_, v___x_1779_);
v_cnf_1781_ = lean_ctor_get(v_state_1780_, 0);
v_isSharedCheck_1801_ = !lean_is_exclusive(v_state_1780_);
if (v_isSharedCheck_1801_ == 0)
{
lean_object* v_unused_1802_; 
v_unused_1802_ = lean_ctor_get(v_state_1780_, 1);
lean_dec(v_unused_1802_);
v___x_1783_ = v_state_1780_;
v_isShared_1784_ = v_isSharedCheck_1801_;
goto v_resetjp_1782_;
}
else
{
lean_inc(v_cnf_1781_);
lean_dec(v_state_1780_);
v___x_1783_ = lean_box(0);
v_isShared_1784_ = v_isSharedCheck_1801_;
goto v_resetjp_1782_;
}
v_resetjp_1782_:
{
lean_object* v_gate_1785_; uint8_t v_invert_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___y_1790_; uint8_t v___y_1791_; 
v_gate_1785_ = lean_ctor_get(v_ref_1778_, 0);
lean_inc(v_gate_1785_);
v_invert_1786_ = lean_ctor_get_uint8(v_ref_1778_, sizeof(void*)*1);
lean_dec_ref(v_ref_1778_);
v___x_1787_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toCNF___redArg___closed__0));
v___x_1788_ = l_ByteArray_empty;
if (v_invert_1786_ == 0)
{
lean_object* v___x_1797_; uint8_t v___x_1798_; 
v___x_1797_ = lean_array_push(v___x_1787_, v_gate_1785_);
v___x_1798_ = 1;
v___y_1790_ = v___x_1797_;
v___y_1791_ = v___x_1798_;
goto v___jp_1789_;
}
else
{
lean_object* v___x_1799_; uint8_t v___x_1800_; 
v___x_1799_ = lean_array_push(v___x_1787_, v_gate_1785_);
v___x_1800_ = 0;
v___y_1790_ = v___x_1799_;
v___y_1791_ = v___x_1800_;
goto v___jp_1789_;
}
v___jp_1789_:
{
lean_object* v___x_1792_; lean_object* v___x_1794_; 
v___x_1792_ = lean_byte_array_push(v___x_1788_, v___y_1791_);
if (v_isShared_1784_ == 0)
{
lean_ctor_set(v___x_1783_, 1, v___x_1792_);
lean_ctor_set(v___x_1783_, 0, v___y_1790_);
v___x_1794_ = v___x_1783_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v___y_1790_);
lean_ctor_set(v_reuseFailAlloc_1796_, 1, v___x_1792_);
v___x_1794_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
lean_object* v___x_1795_; 
v___x_1795_ = lean_array_push(v_cnf_1781_, v___x_1794_);
return v___x_1795_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toCNF___boxed(lean_object* v_00_u03b1_1803_, lean_object* v_inst_1804_, lean_object* v_inst_1805_, lean_object* v_entry_1806_){
_start:
{
lean_object* v_res_1807_; 
v_res_1807_ = l_Std_Internal_Sat_AIG_toCNF(v_00_u03b1_1803_, v_inst_1804_, v_inst_1805_, v_entry_1806_);
lean_dec_ref(v_inst_1805_);
lean_dec_ref(v_inst_1804_);
return v_res_1807_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_CNF(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_CNF(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_CNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_CNF(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_CNF(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_Lemmas(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_CNF(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_CNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Sat_AIG_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_CNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_CNF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_CNF(builtin);
}
#ifdef __cplusplus
}
#endif
