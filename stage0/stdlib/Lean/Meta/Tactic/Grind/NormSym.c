// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.NormSym
// Imports: public import Lean.Meta.Tactic.Grind.Types public import Lean.Meta.Sym.Simp.SimpM public import Lean.Meta.Sym.Simp.Theorems import Lean.Meta.Tactic.Grind.Simp import Lean.Meta.Tactic.Grind.SimpUtil import Lean.Meta.Tactic.Grind.Util import Lean.Meta.Sym.Simp.Main import Lean.Meta.Sym.Simp.Simproc import Lean.Meta.Sym.Simp.Rewrite import Lean.Meta.Sym.Simp.EvalGround import Lean.Meta.Sym.Simp.Forall import Lean.Meta.Sym.Simp.Arith import Lean.Meta.Sym.Simp.Discharger import Lean.Meta.Tactic.Grind.NormSymProcs import Lean.Meta.Sym.Simp.Reduce public import Lean.Meta.Sym.DSimp import Lean.Meta.Sym.Simp.ControlFlow import Lean.Meta.Sym.Util import Lean.Meta.DiscrTree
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
lean_object* l_Lean_Meta_Sym_DSimp_evalGround___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_Decls_toDSimproc(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_zetaDeltaAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_dsimpProj___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_dsimpMatch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_beta___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_DSimp_zeta___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_pushNot(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_Result_withContextDependent(lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_mkEqTrans(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpMatchDiscrsOnly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_reduceControl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_simpExistsPropDomain(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_reduceProj___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_etaReduce(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_instInhabitedNormSymTheorems_default;
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_Meta_Grind_normSymExt;
lean_object* l_Lean_ScopedEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_Grind_getConfig___redArg(lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_beta___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_preMatchCond___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_eraseMData___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_zeta___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_simpNatSub(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpExists___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_reduceCtorEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpDIte(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpOr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_NormSym_simpEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Sym_Simp_EvalGround_0__Lean_Meta_Sym_Simp_evalGroundCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_simpNatRel___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Meta_Sym_Simp_dischargeSimpSelf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_Theorems_rewrite(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_simpArith(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Simp_zetaDeltaAll___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Meta_Grind_symNorm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_simpCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_eraseIrrelevantMData(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getNormSymTheorems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getNormSymTheorems___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getNormSymTheorems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getNormSymTheorems___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(255) << 1) | 1)),((lean_object*)(((size_t)(65536) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__20(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__0___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__1___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__0_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__1_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__2___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__1_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__3___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__2_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__3_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__4___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__3_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__4_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__5___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__4_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__5_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__6___boxed, .m_arity = 12, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__5_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__6_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__7___boxed, .m_arity = 12, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__5_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__7_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__9___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__8_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__10___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__8_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__9_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__11___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__9_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__10 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__10_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__12___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__10_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__11 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__11_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__13___boxed, .m_arity = 13, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__11_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__12_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__13 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__13_value;
static const lean_string_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__14_value;
static const lean_string_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__15 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__15_value;
static const lean_string_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Ring"};
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__16 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__16_value;
static const lean_string_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "OfSemiring"};
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__17 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__17_value;
static const lean_string_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Q"};
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__18 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__18_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__14_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__15_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__16_value),LEAN_SCALAR_PTR_LITERAL(196, 225, 111, 69, 82, 38, 249, 149)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__17_value),LEAN_SCALAR_PTR_LITERAL(214, 53, 64, 113, 205, 30, 141, 114)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value_aux_3),((lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__18_value),LEAN_SCALAR_PTR_LITERAL(184, 238, 182, 216, 107, 45, 243, 168)}};
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_Simp_dischargeSimpSelf___boxed, .m_arity = 11, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__20 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__20_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(255) << 1) | 1)),((lean_object*)(((size_t)(65536) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__1_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4___boxed, .m_arity = 12, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5___boxed, .m_arity = 12, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__0_value)} };
static const lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normLegacy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normLegacy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_normSym___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_normSym___redArg___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_normSym___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_normSym___redArg___closed__1;
static lean_once_cell_t l_Lean_Meta_Grind_normSym___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_normSym___redArg___closed__2;
static lean_once_cell_t l_Lean_Meta_Grind_normSym___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_normSym___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getNormSymTheorems___redArg(lean_object* v_a_1_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v_env_5_; lean_object* v___x_6_; lean_object* v_ext_7_; lean_object* v_toEnvExtension_8_; lean_object* v_asyncMode_9_; uint8_t v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_3_ = l_Lean_Meta_Grind_instInhabitedNormSymTheorems_default;
v___x_4_ = lean_st_ref_get(v_a_1_);
v_env_5_ = lean_ctor_get(v___x_4_, 0);
lean_inc_ref(v_env_5_);
lean_dec(v___x_4_);
v___x_6_ = l_Lean_Meta_Grind_normSymExt;
v_ext_7_ = lean_ctor_get(v___x_6_, 1);
v_toEnvExtension_8_ = lean_ctor_get(v_ext_7_, 0);
v_asyncMode_9_ = lean_ctor_get(v_toEnvExtension_8_, 2);
v___x_10_ = 0;
v___x_11_ = l_Lean_ScopedEnvExtension_getState___redArg(v___x_3_, v___x_6_, v_env_5_, v_asyncMode_9_, v___x_10_);
v___x_12_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getNormSymTheorems___redArg___boxed(lean_object* v_a_13_, lean_object* v_a_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = l_Lean_Meta_Grind_getNormSymTheorems___redArg(v_a_13_);
lean_dec(v_a_13_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getNormSymTheorems(lean_object* v_a_16_, lean_object* v_a_17_){
_start:
{
lean_object* v___x_19_; 
v___x_19_ = l_Lean_Meta_Grind_getNormSymTheorems___redArg(v_a_17_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_getNormSymTheorems___boxed(lean_object* v_a_20_, lean_object* v_a_21_, lean_object* v_a_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_Meta_Grind_getNormSymTheorems(v_a_20_, v_a_21_);
lean_dec(v_a_21_);
lean_dec_ref(v_a_20_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__0(lean_object* v_x_24_, lean_object* v___y_25_, lean_object* v___y_26_, lean_object* v___y_27_, lean_object* v___y_28_, lean_object* v___y_29_, lean_object* v___y_30_, lean_object* v___y_31_, lean_object* v___y_32_, lean_object* v___y_33_, lean_object* v___y_34_){
_start:
{
lean_object* v___x_36_; 
lean_inc_ref(v___y_25_);
v___x_36_ = l_Lean_Meta_Sym_Simp_reduceControl(v___y_25_, v___y_26_, v___y_27_, v___y_28_, v___y_29_, v___y_30_, v___y_31_, v___y_32_, v___y_33_, v___y_34_);
if (lean_obj_tag(v___x_36_) == 0)
{
lean_object* v_a_37_; 
v_a_37_ = lean_ctor_get(v___x_36_, 0);
lean_inc(v_a_37_);
if (lean_obj_tag(v_a_37_) == 0)
{
uint8_t v_done_38_; 
v_done_38_ = lean_ctor_get_uint8(v_a_37_, 0);
if (v_done_38_ == 0)
{
uint8_t v_contextDependent_39_; lean_object* v___x_40_; 
lean_dec_ref_known(v___x_36_, 1);
v_contextDependent_39_ = lean_ctor_get_uint8(v_a_37_, 1);
lean_dec_ref_known(v_a_37_, 0);
v___x_40_ = l_Lean_Meta_Sym_Simp_simpExistsPropDomain(v___y_25_, v___y_26_, v___y_27_, v___y_28_, v___y_29_, v___y_30_, v___y_31_, v___y_32_, v___y_33_, v___y_34_);
lean_dec_ref(v___y_25_);
if (lean_obj_tag(v___x_40_) == 0)
{
if (v_contextDependent_39_ == 0)
{
return v___x_40_;
}
else
{
lean_object* v_a_41_; uint8_t v___y_43_; 
v_a_41_ = lean_ctor_get(v___x_40_, 0);
if (lean_obj_tag(v_a_41_) == 0)
{
uint8_t v_contextDependent_53_; 
v_contextDependent_53_ = lean_ctor_get_uint8(v_a_41_, 1);
v___y_43_ = v_contextDependent_53_;
goto v___jp_42_;
}
else
{
uint8_t v_contextDependent_54_; 
v_contextDependent_54_ = lean_ctor_get_uint8(v_a_41_, sizeof(void*)*2 + 1);
v___y_43_ = v_contextDependent_54_;
goto v___jp_42_;
}
v___jp_42_:
{
if (v___y_43_ == 0)
{
lean_object* v___x_45_; uint8_t v_isShared_46_; uint8_t v_isSharedCheck_51_; 
lean_inc(v_a_41_);
v_isSharedCheck_51_ = !lean_is_exclusive(v___x_40_);
if (v_isSharedCheck_51_ == 0)
{
lean_object* v_unused_52_; 
v_unused_52_ = lean_ctor_get(v___x_40_, 0);
lean_dec(v_unused_52_);
v___x_45_ = v___x_40_;
v_isShared_46_ = v_isSharedCheck_51_;
goto v_resetjp_44_;
}
else
{
lean_dec(v___x_40_);
v___x_45_ = lean_box(0);
v_isShared_46_ = v_isSharedCheck_51_;
goto v_resetjp_44_;
}
v_resetjp_44_:
{
lean_object* v___x_47_; lean_object* v___x_49_; 
v___x_47_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_41_);
if (v_isShared_46_ == 0)
{
lean_ctor_set(v___x_45_, 0, v___x_47_);
v___x_49_ = v___x_45_;
goto v_reusejp_48_;
}
else
{
lean_object* v_reuseFailAlloc_50_; 
v_reuseFailAlloc_50_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_50_, 0, v___x_47_);
v___x_49_ = v_reuseFailAlloc_50_;
goto v_reusejp_48_;
}
v_reusejp_48_:
{
return v___x_49_;
}
}
}
else
{
return v___x_40_;
}
}
}
}
else
{
return v___x_40_;
}
}
else
{
lean_dec_ref_known(v_a_37_, 0);
lean_dec_ref(v___y_25_);
return v___x_36_;
}
}
else
{
uint8_t v_done_55_; 
v_done_55_ = lean_ctor_get_uint8(v_a_37_, sizeof(void*)*2);
if (v_done_55_ == 0)
{
lean_object* v_e_x27_56_; lean_object* v_proof_57_; uint8_t v_contextDependent_58_; lean_object* v___x_60_; uint8_t v_isShared_61_; uint8_t v_isSharedCheck_108_; 
lean_dec_ref_known(v___x_36_, 1);
v_e_x27_56_ = lean_ctor_get(v_a_37_, 0);
v_proof_57_ = lean_ctor_get(v_a_37_, 1);
v_contextDependent_58_ = lean_ctor_get_uint8(v_a_37_, sizeof(void*)*2 + 1);
v_isSharedCheck_108_ = !lean_is_exclusive(v_a_37_);
if (v_isSharedCheck_108_ == 0)
{
v___x_60_ = v_a_37_;
v_isShared_61_ = v_isSharedCheck_108_;
goto v_resetjp_59_;
}
else
{
lean_inc(v_proof_57_);
lean_inc(v_e_x27_56_);
lean_dec(v_a_37_);
v___x_60_ = lean_box(0);
v_isShared_61_ = v_isSharedCheck_108_;
goto v_resetjp_59_;
}
v_resetjp_59_:
{
lean_object* v___x_62_; 
v___x_62_ = l_Lean_Meta_Sym_Simp_simpExistsPropDomain(v_e_x27_56_, v___y_26_, v___y_27_, v___y_28_, v___y_29_, v___y_30_, v___y_31_, v___y_32_, v___y_33_, v___y_34_);
if (lean_obj_tag(v___x_62_) == 0)
{
lean_object* v_a_63_; lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_107_; 
v_a_63_ = lean_ctor_get(v___x_62_, 0);
v_isSharedCheck_107_ = !lean_is_exclusive(v___x_62_);
if (v_isSharedCheck_107_ == 0)
{
v___x_65_ = v___x_62_;
v_isShared_66_ = v_isSharedCheck_107_;
goto v_resetjp_64_;
}
else
{
lean_inc(v_a_63_);
lean_dec(v___x_62_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_107_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
if (lean_obj_tag(v_a_63_) == 0)
{
uint8_t v_done_67_; uint8_t v_contextDependent_68_; uint8_t v___y_70_; 
lean_dec_ref(v___y_25_);
v_done_67_ = lean_ctor_get_uint8(v_a_63_, 0);
v_contextDependent_68_ = lean_ctor_get_uint8(v_a_63_, 1);
lean_dec_ref_known(v_a_63_, 0);
if (v_contextDependent_58_ == 0)
{
v___y_70_ = v_contextDependent_68_;
goto v___jp_69_;
}
else
{
v___y_70_ = v_contextDependent_58_;
goto v___jp_69_;
}
v___jp_69_:
{
lean_object* v___x_72_; 
if (v_isShared_61_ == 0)
{
v___x_72_ = v___x_60_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_76_; 
v_reuseFailAlloc_76_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_76_, 0, v_e_x27_56_);
lean_ctor_set(v_reuseFailAlloc_76_, 1, v_proof_57_);
v___x_72_ = v_reuseFailAlloc_76_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
lean_object* v___x_74_; 
lean_ctor_set_uint8(v___x_72_, sizeof(void*)*2, v_done_67_);
lean_ctor_set_uint8(v___x_72_, sizeof(void*)*2 + 1, v___y_70_);
if (v_isShared_66_ == 0)
{
lean_ctor_set(v___x_65_, 0, v___x_72_);
v___x_74_ = v___x_65_;
goto v_reusejp_73_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_72_);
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
else
{
lean_object* v_e_x27_77_; lean_object* v_proof_78_; uint8_t v_done_79_; uint8_t v_contextDependent_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_106_; 
lean_del_object(v___x_65_);
lean_del_object(v___x_60_);
v_e_x27_77_ = lean_ctor_get(v_a_63_, 0);
v_proof_78_ = lean_ctor_get(v_a_63_, 1);
v_done_79_ = lean_ctor_get_uint8(v_a_63_, sizeof(void*)*2);
v_contextDependent_80_ = lean_ctor_get_uint8(v_a_63_, sizeof(void*)*2 + 1);
v_isSharedCheck_106_ = !lean_is_exclusive(v_a_63_);
if (v_isSharedCheck_106_ == 0)
{
v___x_82_ = v_a_63_;
v_isShared_83_ = v_isSharedCheck_106_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_proof_78_);
lean_inc(v_e_x27_77_);
lean_dec(v_a_63_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_106_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
lean_object* v___x_84_; 
lean_inc_ref(v_e_x27_77_);
v___x_84_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_25_, v_e_x27_56_, v_proof_57_, v_e_x27_77_, v_proof_78_, v___y_29_, v___y_30_, v___y_31_, v___y_32_, v___y_33_, v___y_34_);
if (lean_obj_tag(v___x_84_) == 0)
{
lean_object* v_a_85_; lean_object* v___x_87_; uint8_t v_isShared_88_; uint8_t v_isSharedCheck_97_; 
v_a_85_ = lean_ctor_get(v___x_84_, 0);
v_isSharedCheck_97_ = !lean_is_exclusive(v___x_84_);
if (v_isSharedCheck_97_ == 0)
{
v___x_87_ = v___x_84_;
v_isShared_88_ = v_isSharedCheck_97_;
goto v_resetjp_86_;
}
else
{
lean_inc(v_a_85_);
lean_dec(v___x_84_);
v___x_87_ = lean_box(0);
v_isShared_88_ = v_isSharedCheck_97_;
goto v_resetjp_86_;
}
v_resetjp_86_:
{
uint8_t v___y_90_; 
if (v_contextDependent_58_ == 0)
{
v___y_90_ = v_contextDependent_80_;
goto v___jp_89_;
}
else
{
v___y_90_ = v_contextDependent_58_;
goto v___jp_89_;
}
v___jp_89_:
{
lean_object* v___x_92_; 
if (v_isShared_83_ == 0)
{
lean_ctor_set(v___x_82_, 1, v_a_85_);
v___x_92_ = v___x_82_;
goto v_reusejp_91_;
}
else
{
lean_object* v_reuseFailAlloc_96_; 
v_reuseFailAlloc_96_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_96_, 0, v_e_x27_77_);
lean_ctor_set(v_reuseFailAlloc_96_, 1, v_a_85_);
lean_ctor_set_uint8(v_reuseFailAlloc_96_, sizeof(void*)*2, v_done_79_);
v___x_92_ = v_reuseFailAlloc_96_;
goto v_reusejp_91_;
}
v_reusejp_91_:
{
lean_object* v___x_94_; 
lean_ctor_set_uint8(v___x_92_, sizeof(void*)*2 + 1, v___y_90_);
if (v_isShared_88_ == 0)
{
lean_ctor_set(v___x_87_, 0, v___x_92_);
v___x_94_ = v___x_87_;
goto v_reusejp_93_;
}
else
{
lean_object* v_reuseFailAlloc_95_; 
v_reuseFailAlloc_95_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_95_, 0, v___x_92_);
v___x_94_ = v_reuseFailAlloc_95_;
goto v_reusejp_93_;
}
v_reusejp_93_:
{
return v___x_94_;
}
}
}
}
}
else
{
lean_object* v_a_98_; lean_object* v___x_100_; uint8_t v_isShared_101_; uint8_t v_isSharedCheck_105_; 
lean_del_object(v___x_82_);
lean_dec_ref(v_e_x27_77_);
v_a_98_ = lean_ctor_get(v___x_84_, 0);
v_isSharedCheck_105_ = !lean_is_exclusive(v___x_84_);
if (v_isSharedCheck_105_ == 0)
{
v___x_100_ = v___x_84_;
v_isShared_101_ = v_isSharedCheck_105_;
goto v_resetjp_99_;
}
else
{
lean_inc(v_a_98_);
lean_dec(v___x_84_);
v___x_100_ = lean_box(0);
v_isShared_101_ = v_isSharedCheck_105_;
goto v_resetjp_99_;
}
v_resetjp_99_:
{
lean_object* v___x_103_; 
if (v_isShared_101_ == 0)
{
v___x_103_ = v___x_100_;
goto v_reusejp_102_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v_a_98_);
v___x_103_ = v_reuseFailAlloc_104_;
goto v_reusejp_102_;
}
v_reusejp_102_:
{
return v___x_103_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_60_);
lean_dec_ref(v_proof_57_);
lean_dec_ref(v_e_x27_56_);
lean_dec_ref(v___y_25_);
return v___x_62_;
}
}
}
else
{
lean_dec_ref_known(v_a_37_, 2);
lean_dec_ref(v___y_25_);
return v___x_36_;
}
}
}
else
{
lean_dec_ref(v___y_25_);
return v___x_36_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__0___boxed(lean_object* v_x_109_, lean_object* v___y_110_, lean_object* v___y_111_, lean_object* v___y_112_, lean_object* v___y_113_, lean_object* v___y_114_, lean_object* v___y_115_, lean_object* v___y_116_, lean_object* v___y_117_, lean_object* v___y_118_, lean_object* v___y_119_, lean_object* v___y_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__0(v_x_109_, v___y_110_, v___y_111_, v___y_112_, v___y_113_, v___y_114_, v___y_115_, v___y_116_, v___y_117_, v___y_118_, v___y_119_);
lean_dec(v___y_119_);
lean_dec_ref(v___y_118_);
lean_dec(v___y_117_);
lean_dec_ref(v___y_116_);
lean_dec(v___y_115_);
lean_dec_ref(v___y_114_);
lean_dec(v___y_113_);
lean_dec_ref(v___y_112_);
lean_dec(v___y_111_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__1(lean_object* v___f_122_, lean_object* v_x_123_, lean_object* v___y_124_, lean_object* v___y_125_, lean_object* v___y_126_, lean_object* v___y_127_, lean_object* v___y_128_, lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_, lean_object* v___y_132_, lean_object* v___y_133_){
_start:
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_box(0);
lean_inc_ref(v___y_124_);
v___x_136_ = l_Lean_Meta_Sym_Simp_reduceProj___redArg(v___y_124_, v___y_128_, v___y_129_, v___y_130_, v___y_131_, v___y_132_, v___y_133_);
if (lean_obj_tag(v___x_136_) == 0)
{
lean_object* v_a_137_; 
v_a_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_a_137_);
if (lean_obj_tag(v_a_137_) == 0)
{
uint8_t v_done_138_; 
v_done_138_ = lean_ctor_get_uint8(v_a_137_, 0);
if (v_done_138_ == 0)
{
uint8_t v_contextDependent_139_; lean_object* v___x_140_; 
lean_dec_ref_known(v___x_136_, 1);
v_contextDependent_139_ = lean_ctor_get_uint8(v_a_137_, 1);
lean_dec_ref_known(v_a_137_, 0);
lean_inc(v___y_133_);
lean_inc_ref(v___y_132_);
lean_inc(v___y_131_);
lean_inc_ref(v___y_130_);
lean_inc(v___y_129_);
lean_inc_ref(v___y_128_);
lean_inc(v___y_127_);
lean_inc_ref(v___y_126_);
lean_inc(v___y_125_);
v___x_140_ = lean_apply_12(v___f_122_, v___x_135_, v___y_124_, v___y_125_, v___y_126_, v___y_127_, v___y_128_, v___y_129_, v___y_130_, v___y_131_, v___y_132_, v___y_133_, lean_box(0));
if (lean_obj_tag(v___x_140_) == 0)
{
if (v_contextDependent_139_ == 0)
{
return v___x_140_;
}
else
{
lean_object* v_a_141_; uint8_t v___y_143_; 
v_a_141_ = lean_ctor_get(v___x_140_, 0);
lean_inc(v_a_141_);
if (lean_obj_tag(v_a_141_) == 0)
{
uint8_t v_contextDependent_153_; 
v_contextDependent_153_ = lean_ctor_get_uint8(v_a_141_, 1);
v___y_143_ = v_contextDependent_153_;
goto v___jp_142_;
}
else
{
uint8_t v_contextDependent_154_; 
v_contextDependent_154_ = lean_ctor_get_uint8(v_a_141_, sizeof(void*)*2 + 1);
v___y_143_ = v_contextDependent_154_;
goto v___jp_142_;
}
v___jp_142_:
{
if (v___y_143_ == 0)
{
lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_151_; 
v_isSharedCheck_151_ = !lean_is_exclusive(v___x_140_);
if (v_isSharedCheck_151_ == 0)
{
lean_object* v_unused_152_; 
v_unused_152_ = lean_ctor_get(v___x_140_, 0);
lean_dec(v_unused_152_);
v___x_145_ = v___x_140_;
v_isShared_146_ = v_isSharedCheck_151_;
goto v_resetjp_144_;
}
else
{
lean_dec(v___x_140_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_151_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_147_; lean_object* v___x_149_; 
v___x_147_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_141_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 0, v___x_147_);
v___x_149_ = v___x_145_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_150_; 
v_reuseFailAlloc_150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_150_, 0, v___x_147_);
v___x_149_ = v_reuseFailAlloc_150_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
return v___x_149_;
}
}
}
else
{
lean_dec(v_a_141_);
return v___x_140_;
}
}
}
}
else
{
return v___x_140_;
}
}
else
{
lean_dec_ref_known(v_a_137_, 0);
lean_dec_ref(v___y_124_);
lean_dec_ref(v___f_122_);
return v___x_136_;
}
}
else
{
uint8_t v_done_155_; 
v_done_155_ = lean_ctor_get_uint8(v_a_137_, sizeof(void*)*2);
if (v_done_155_ == 0)
{
lean_object* v_e_x27_156_; lean_object* v_proof_157_; uint8_t v_contextDependent_158_; lean_object* v___x_160_; uint8_t v_isShared_161_; uint8_t v_isSharedCheck_208_; 
lean_dec_ref_known(v___x_136_, 1);
v_e_x27_156_ = lean_ctor_get(v_a_137_, 0);
v_proof_157_ = lean_ctor_get(v_a_137_, 1);
v_contextDependent_158_ = lean_ctor_get_uint8(v_a_137_, sizeof(void*)*2 + 1);
v_isSharedCheck_208_ = !lean_is_exclusive(v_a_137_);
if (v_isSharedCheck_208_ == 0)
{
v___x_160_ = v_a_137_;
v_isShared_161_ = v_isSharedCheck_208_;
goto v_resetjp_159_;
}
else
{
lean_inc(v_proof_157_);
lean_inc(v_e_x27_156_);
lean_dec(v_a_137_);
v___x_160_ = lean_box(0);
v_isShared_161_ = v_isSharedCheck_208_;
goto v_resetjp_159_;
}
v_resetjp_159_:
{
lean_object* v___x_162_; 
lean_inc(v___y_133_);
lean_inc_ref(v___y_132_);
lean_inc(v___y_131_);
lean_inc_ref(v___y_130_);
lean_inc(v___y_129_);
lean_inc_ref(v___y_128_);
lean_inc(v___y_127_);
lean_inc_ref(v___y_126_);
lean_inc(v___y_125_);
lean_inc_ref(v_e_x27_156_);
v___x_162_ = lean_apply_12(v___f_122_, v___x_135_, v_e_x27_156_, v___y_125_, v___y_126_, v___y_127_, v___y_128_, v___y_129_, v___y_130_, v___y_131_, v___y_132_, v___y_133_, lean_box(0));
if (lean_obj_tag(v___x_162_) == 0)
{
lean_object* v_a_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_207_; 
v_a_163_ = lean_ctor_get(v___x_162_, 0);
v_isSharedCheck_207_ = !lean_is_exclusive(v___x_162_);
if (v_isSharedCheck_207_ == 0)
{
v___x_165_ = v___x_162_;
v_isShared_166_ = v_isSharedCheck_207_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_a_163_);
lean_dec(v___x_162_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_207_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
if (lean_obj_tag(v_a_163_) == 0)
{
uint8_t v_done_167_; uint8_t v_contextDependent_168_; uint8_t v___y_170_; 
lean_dec_ref(v___y_124_);
v_done_167_ = lean_ctor_get_uint8(v_a_163_, 0);
v_contextDependent_168_ = lean_ctor_get_uint8(v_a_163_, 1);
lean_dec_ref_known(v_a_163_, 0);
if (v_contextDependent_158_ == 0)
{
v___y_170_ = v_contextDependent_168_;
goto v___jp_169_;
}
else
{
v___y_170_ = v_contextDependent_158_;
goto v___jp_169_;
}
v___jp_169_:
{
lean_object* v___x_172_; 
if (v_isShared_161_ == 0)
{
v___x_172_ = v___x_160_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_e_x27_156_);
lean_ctor_set(v_reuseFailAlloc_176_, 1, v_proof_157_);
v___x_172_ = v_reuseFailAlloc_176_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
lean_object* v___x_174_; 
lean_ctor_set_uint8(v___x_172_, sizeof(void*)*2, v_done_167_);
lean_ctor_set_uint8(v___x_172_, sizeof(void*)*2 + 1, v___y_170_);
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v___x_172_);
v___x_174_ = v___x_165_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v___x_172_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
return v___x_174_;
}
}
}
}
else
{
lean_object* v_e_x27_177_; lean_object* v_proof_178_; uint8_t v_done_179_; uint8_t v_contextDependent_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_206_; 
lean_del_object(v___x_165_);
lean_del_object(v___x_160_);
v_e_x27_177_ = lean_ctor_get(v_a_163_, 0);
v_proof_178_ = lean_ctor_get(v_a_163_, 1);
v_done_179_ = lean_ctor_get_uint8(v_a_163_, sizeof(void*)*2);
v_contextDependent_180_ = lean_ctor_get_uint8(v_a_163_, sizeof(void*)*2 + 1);
v_isSharedCheck_206_ = !lean_is_exclusive(v_a_163_);
if (v_isSharedCheck_206_ == 0)
{
v___x_182_ = v_a_163_;
v_isShared_183_ = v_isSharedCheck_206_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_proof_178_);
lean_inc(v_e_x27_177_);
lean_dec(v_a_163_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_206_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v___x_184_; 
lean_inc_ref(v_e_x27_177_);
v___x_184_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_124_, v_e_x27_156_, v_proof_157_, v_e_x27_177_, v_proof_178_, v___y_128_, v___y_129_, v___y_130_, v___y_131_, v___y_132_, v___y_133_);
if (lean_obj_tag(v___x_184_) == 0)
{
lean_object* v_a_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_197_; 
v_a_185_ = lean_ctor_get(v___x_184_, 0);
v_isSharedCheck_197_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_197_ == 0)
{
v___x_187_ = v___x_184_;
v_isShared_188_ = v_isSharedCheck_197_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_a_185_);
lean_dec(v___x_184_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_197_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
uint8_t v___y_190_; 
if (v_contextDependent_158_ == 0)
{
v___y_190_ = v_contextDependent_180_;
goto v___jp_189_;
}
else
{
v___y_190_ = v_contextDependent_158_;
goto v___jp_189_;
}
v___jp_189_:
{
lean_object* v___x_192_; 
if (v_isShared_183_ == 0)
{
lean_ctor_set(v___x_182_, 1, v_a_185_);
v___x_192_ = v___x_182_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_196_; 
v_reuseFailAlloc_196_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_196_, 0, v_e_x27_177_);
lean_ctor_set(v_reuseFailAlloc_196_, 1, v_a_185_);
lean_ctor_set_uint8(v_reuseFailAlloc_196_, sizeof(void*)*2, v_done_179_);
v___x_192_ = v_reuseFailAlloc_196_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
lean_object* v___x_194_; 
lean_ctor_set_uint8(v___x_192_, sizeof(void*)*2 + 1, v___y_190_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 0, v___x_192_);
v___x_194_ = v___x_187_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_195_; 
v_reuseFailAlloc_195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_195_, 0, v___x_192_);
v___x_194_ = v_reuseFailAlloc_195_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
return v___x_194_;
}
}
}
}
}
else
{
lean_object* v_a_198_; lean_object* v___x_200_; uint8_t v_isShared_201_; uint8_t v_isSharedCheck_205_; 
lean_del_object(v___x_182_);
lean_dec_ref(v_e_x27_177_);
v_a_198_ = lean_ctor_get(v___x_184_, 0);
v_isSharedCheck_205_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_205_ == 0)
{
v___x_200_ = v___x_184_;
v_isShared_201_ = v_isSharedCheck_205_;
goto v_resetjp_199_;
}
else
{
lean_inc(v_a_198_);
lean_dec(v___x_184_);
v___x_200_ = lean_box(0);
v_isShared_201_ = v_isSharedCheck_205_;
goto v_resetjp_199_;
}
v_resetjp_199_:
{
lean_object* v___x_203_; 
if (v_isShared_201_ == 0)
{
v___x_203_ = v___x_200_;
goto v_reusejp_202_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v_a_198_);
v___x_203_ = v_reuseFailAlloc_204_;
goto v_reusejp_202_;
}
v_reusejp_202_:
{
return v___x_203_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_160_);
lean_dec_ref(v_proof_157_);
lean_dec_ref(v_e_x27_156_);
lean_dec_ref(v___y_124_);
return v___x_162_;
}
}
}
else
{
lean_dec_ref_known(v_a_137_, 2);
lean_dec_ref(v___y_124_);
lean_dec_ref(v___f_122_);
return v___x_136_;
}
}
}
else
{
lean_dec_ref(v___y_124_);
lean_dec_ref(v___f_122_);
return v___x_136_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__1___boxed(lean_object* v___f_209_, lean_object* v_x_210_, lean_object* v___y_211_, lean_object* v___y_212_, lean_object* v___y_213_, lean_object* v___y_214_, lean_object* v___y_215_, lean_object* v___y_216_, lean_object* v___y_217_, lean_object* v___y_218_, lean_object* v___y_219_, lean_object* v___y_220_, lean_object* v___y_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__1(v___f_209_, v_x_210_, v___y_211_, v___y_212_, v___y_213_, v___y_214_, v___y_215_, v___y_216_, v___y_217_, v___y_218_, v___y_219_, v___y_220_);
lean_dec(v___y_220_);
lean_dec_ref(v___y_219_);
lean_dec(v___y_218_);
lean_dec_ref(v___y_217_);
lean_dec(v___y_216_);
lean_dec_ref(v___y_215_);
lean_dec(v___y_214_);
lean_dec_ref(v___y_213_);
lean_dec(v___y_212_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__2(lean_object* v___f_223_, lean_object* v_x_224_, lean_object* v___y_225_, lean_object* v___y_226_, lean_object* v___y_227_, lean_object* v___y_228_, lean_object* v___y_229_, lean_object* v___y_230_, lean_object* v___y_231_, lean_object* v___y_232_, lean_object* v___y_233_, lean_object* v___y_234_){
_start:
{
lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_236_ = lean_box(0);
lean_inc_ref(v___y_225_);
v___x_237_ = l_Lean_Meta_Grind_NormSym_etaReduce(v___y_225_, v___y_226_, v___y_227_, v___y_228_, v___y_229_, v___y_230_, v___y_231_, v___y_232_, v___y_233_, v___y_234_);
if (lean_obj_tag(v___x_237_) == 0)
{
lean_object* v_a_238_; 
v_a_238_ = lean_ctor_get(v___x_237_, 0);
lean_inc(v_a_238_);
if (lean_obj_tag(v_a_238_) == 0)
{
uint8_t v_done_239_; 
v_done_239_ = lean_ctor_get_uint8(v_a_238_, 0);
if (v_done_239_ == 0)
{
uint8_t v_contextDependent_240_; lean_object* v___x_241_; 
lean_dec_ref_known(v___x_237_, 1);
v_contextDependent_240_ = lean_ctor_get_uint8(v_a_238_, 1);
lean_dec_ref_known(v_a_238_, 0);
lean_inc(v___y_234_);
lean_inc_ref(v___y_233_);
lean_inc(v___y_232_);
lean_inc_ref(v___y_231_);
lean_inc(v___y_230_);
lean_inc_ref(v___y_229_);
lean_inc(v___y_228_);
lean_inc_ref(v___y_227_);
lean_inc(v___y_226_);
v___x_241_ = lean_apply_12(v___f_223_, v___x_236_, v___y_225_, v___y_226_, v___y_227_, v___y_228_, v___y_229_, v___y_230_, v___y_231_, v___y_232_, v___y_233_, v___y_234_, lean_box(0));
if (lean_obj_tag(v___x_241_) == 0)
{
if (v_contextDependent_240_ == 0)
{
return v___x_241_;
}
else
{
lean_object* v_a_242_; uint8_t v___y_244_; 
v_a_242_ = lean_ctor_get(v___x_241_, 0);
lean_inc(v_a_242_);
if (lean_obj_tag(v_a_242_) == 0)
{
uint8_t v_contextDependent_254_; 
v_contextDependent_254_ = lean_ctor_get_uint8(v_a_242_, 1);
v___y_244_ = v_contextDependent_254_;
goto v___jp_243_;
}
else
{
uint8_t v_contextDependent_255_; 
v_contextDependent_255_ = lean_ctor_get_uint8(v_a_242_, sizeof(void*)*2 + 1);
v___y_244_ = v_contextDependent_255_;
goto v___jp_243_;
}
v___jp_243_:
{
if (v___y_244_ == 0)
{
lean_object* v___x_246_; uint8_t v_isShared_247_; uint8_t v_isSharedCheck_252_; 
v_isSharedCheck_252_ = !lean_is_exclusive(v___x_241_);
if (v_isSharedCheck_252_ == 0)
{
lean_object* v_unused_253_; 
v_unused_253_ = lean_ctor_get(v___x_241_, 0);
lean_dec(v_unused_253_);
v___x_246_ = v___x_241_;
v_isShared_247_ = v_isSharedCheck_252_;
goto v_resetjp_245_;
}
else
{
lean_dec(v___x_241_);
v___x_246_ = lean_box(0);
v_isShared_247_ = v_isSharedCheck_252_;
goto v_resetjp_245_;
}
v_resetjp_245_:
{
lean_object* v___x_248_; lean_object* v___x_250_; 
v___x_248_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_242_);
if (v_isShared_247_ == 0)
{
lean_ctor_set(v___x_246_, 0, v___x_248_);
v___x_250_ = v___x_246_;
goto v_reusejp_249_;
}
else
{
lean_object* v_reuseFailAlloc_251_; 
v_reuseFailAlloc_251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_251_, 0, v___x_248_);
v___x_250_ = v_reuseFailAlloc_251_;
goto v_reusejp_249_;
}
v_reusejp_249_:
{
return v___x_250_;
}
}
}
else
{
lean_dec(v_a_242_);
return v___x_241_;
}
}
}
}
else
{
return v___x_241_;
}
}
else
{
lean_dec_ref_known(v_a_238_, 0);
lean_dec_ref(v___y_225_);
lean_dec_ref(v___f_223_);
return v___x_237_;
}
}
else
{
uint8_t v_done_256_; 
v_done_256_ = lean_ctor_get_uint8(v_a_238_, sizeof(void*)*2);
if (v_done_256_ == 0)
{
lean_object* v_e_x27_257_; lean_object* v_proof_258_; uint8_t v_contextDependent_259_; lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_309_; 
lean_dec_ref_known(v___x_237_, 1);
v_e_x27_257_ = lean_ctor_get(v_a_238_, 0);
v_proof_258_ = lean_ctor_get(v_a_238_, 1);
v_contextDependent_259_ = lean_ctor_get_uint8(v_a_238_, sizeof(void*)*2 + 1);
v_isSharedCheck_309_ = !lean_is_exclusive(v_a_238_);
if (v_isSharedCheck_309_ == 0)
{
v___x_261_ = v_a_238_;
v_isShared_262_ = v_isSharedCheck_309_;
goto v_resetjp_260_;
}
else
{
lean_inc(v_proof_258_);
lean_inc(v_e_x27_257_);
lean_dec(v_a_238_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_309_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v___x_263_; 
lean_inc(v___y_234_);
lean_inc_ref(v___y_233_);
lean_inc(v___y_232_);
lean_inc_ref(v___y_231_);
lean_inc(v___y_230_);
lean_inc_ref(v___y_229_);
lean_inc(v___y_228_);
lean_inc_ref(v___y_227_);
lean_inc(v___y_226_);
lean_inc_ref(v_e_x27_257_);
v___x_263_ = lean_apply_12(v___f_223_, v___x_236_, v_e_x27_257_, v___y_226_, v___y_227_, v___y_228_, v___y_229_, v___y_230_, v___y_231_, v___y_232_, v___y_233_, v___y_234_, lean_box(0));
if (lean_obj_tag(v___x_263_) == 0)
{
lean_object* v_a_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_308_; 
v_a_264_ = lean_ctor_get(v___x_263_, 0);
v_isSharedCheck_308_ = !lean_is_exclusive(v___x_263_);
if (v_isSharedCheck_308_ == 0)
{
v___x_266_ = v___x_263_;
v_isShared_267_ = v_isSharedCheck_308_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_a_264_);
lean_dec(v___x_263_);
v___x_266_ = lean_box(0);
v_isShared_267_ = v_isSharedCheck_308_;
goto v_resetjp_265_;
}
v_resetjp_265_:
{
if (lean_obj_tag(v_a_264_) == 0)
{
uint8_t v_done_268_; uint8_t v_contextDependent_269_; uint8_t v___y_271_; 
lean_dec_ref(v___y_225_);
v_done_268_ = lean_ctor_get_uint8(v_a_264_, 0);
v_contextDependent_269_ = lean_ctor_get_uint8(v_a_264_, 1);
lean_dec_ref_known(v_a_264_, 0);
if (v_contextDependent_259_ == 0)
{
v___y_271_ = v_contextDependent_269_;
goto v___jp_270_;
}
else
{
v___y_271_ = v_contextDependent_259_;
goto v___jp_270_;
}
v___jp_270_:
{
lean_object* v___x_273_; 
if (v_isShared_262_ == 0)
{
v___x_273_ = v___x_261_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_e_x27_257_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v_proof_258_);
v___x_273_ = v_reuseFailAlloc_277_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
lean_object* v___x_275_; 
lean_ctor_set_uint8(v___x_273_, sizeof(void*)*2, v_done_268_);
lean_ctor_set_uint8(v___x_273_, sizeof(void*)*2 + 1, v___y_271_);
if (v_isShared_267_ == 0)
{
lean_ctor_set(v___x_266_, 0, v___x_273_);
v___x_275_ = v___x_266_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v___x_273_);
v___x_275_ = v_reuseFailAlloc_276_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
return v___x_275_;
}
}
}
}
else
{
lean_object* v_e_x27_278_; lean_object* v_proof_279_; uint8_t v_done_280_; uint8_t v_contextDependent_281_; lean_object* v___x_283_; uint8_t v_isShared_284_; uint8_t v_isSharedCheck_307_; 
lean_del_object(v___x_266_);
lean_del_object(v___x_261_);
v_e_x27_278_ = lean_ctor_get(v_a_264_, 0);
v_proof_279_ = lean_ctor_get(v_a_264_, 1);
v_done_280_ = lean_ctor_get_uint8(v_a_264_, sizeof(void*)*2);
v_contextDependent_281_ = lean_ctor_get_uint8(v_a_264_, sizeof(void*)*2 + 1);
v_isSharedCheck_307_ = !lean_is_exclusive(v_a_264_);
if (v_isSharedCheck_307_ == 0)
{
v___x_283_ = v_a_264_;
v_isShared_284_ = v_isSharedCheck_307_;
goto v_resetjp_282_;
}
else
{
lean_inc(v_proof_279_);
lean_inc(v_e_x27_278_);
lean_dec(v_a_264_);
v___x_283_ = lean_box(0);
v_isShared_284_ = v_isSharedCheck_307_;
goto v_resetjp_282_;
}
v_resetjp_282_:
{
lean_object* v___x_285_; 
lean_inc_ref(v_e_x27_278_);
v___x_285_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_225_, v_e_x27_257_, v_proof_258_, v_e_x27_278_, v_proof_279_, v___y_229_, v___y_230_, v___y_231_, v___y_232_, v___y_233_, v___y_234_);
if (lean_obj_tag(v___x_285_) == 0)
{
lean_object* v_a_286_; lean_object* v___x_288_; uint8_t v_isShared_289_; uint8_t v_isSharedCheck_298_; 
v_a_286_ = lean_ctor_get(v___x_285_, 0);
v_isSharedCheck_298_ = !lean_is_exclusive(v___x_285_);
if (v_isSharedCheck_298_ == 0)
{
v___x_288_ = v___x_285_;
v_isShared_289_ = v_isSharedCheck_298_;
goto v_resetjp_287_;
}
else
{
lean_inc(v_a_286_);
lean_dec(v___x_285_);
v___x_288_ = lean_box(0);
v_isShared_289_ = v_isSharedCheck_298_;
goto v_resetjp_287_;
}
v_resetjp_287_:
{
uint8_t v___y_291_; 
if (v_contextDependent_259_ == 0)
{
v___y_291_ = v_contextDependent_281_;
goto v___jp_290_;
}
else
{
v___y_291_ = v_contextDependent_259_;
goto v___jp_290_;
}
v___jp_290_:
{
lean_object* v___x_293_; 
if (v_isShared_284_ == 0)
{
lean_ctor_set(v___x_283_, 1, v_a_286_);
v___x_293_ = v___x_283_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v_e_x27_278_);
lean_ctor_set(v_reuseFailAlloc_297_, 1, v_a_286_);
lean_ctor_set_uint8(v_reuseFailAlloc_297_, sizeof(void*)*2, v_done_280_);
v___x_293_ = v_reuseFailAlloc_297_;
goto v_reusejp_292_;
}
v_reusejp_292_:
{
lean_object* v___x_295_; 
lean_ctor_set_uint8(v___x_293_, sizeof(void*)*2 + 1, v___y_291_);
if (v_isShared_289_ == 0)
{
lean_ctor_set(v___x_288_, 0, v___x_293_);
v___x_295_ = v___x_288_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v___x_293_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
}
}
}
else
{
lean_object* v_a_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_306_; 
lean_del_object(v___x_283_);
lean_dec_ref(v_e_x27_278_);
v_a_299_ = lean_ctor_get(v___x_285_, 0);
v_isSharedCheck_306_ = !lean_is_exclusive(v___x_285_);
if (v_isSharedCheck_306_ == 0)
{
v___x_301_ = v___x_285_;
v_isShared_302_ = v_isSharedCheck_306_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_a_299_);
lean_dec(v___x_285_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_306_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_304_; 
if (v_isShared_302_ == 0)
{
v___x_304_ = v___x_301_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_305_; 
v_reuseFailAlloc_305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_305_, 0, v_a_299_);
v___x_304_ = v_reuseFailAlloc_305_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
return v___x_304_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_261_);
lean_dec_ref(v_proof_258_);
lean_dec_ref(v_e_x27_257_);
lean_dec_ref(v___y_225_);
return v___x_263_;
}
}
}
else
{
lean_dec_ref_known(v_a_238_, 2);
lean_dec_ref(v___y_225_);
lean_dec_ref(v___f_223_);
return v___x_237_;
}
}
}
else
{
lean_dec_ref(v___y_225_);
lean_dec_ref(v___f_223_);
return v___x_237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__2___boxed(lean_object* v___f_310_, lean_object* v_x_311_, lean_object* v___y_312_, lean_object* v___y_313_, lean_object* v___y_314_, lean_object* v___y_315_, lean_object* v___y_316_, lean_object* v___y_317_, lean_object* v___y_318_, lean_object* v___y_319_, lean_object* v___y_320_, lean_object* v___y_321_, lean_object* v___y_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__2(v___f_310_, v_x_311_, v___y_312_, v___y_313_, v___y_314_, v___y_315_, v___y_316_, v___y_317_, v___y_318_, v___y_319_, v___y_320_, v___y_321_);
lean_dec(v___y_321_);
lean_dec_ref(v___y_320_);
lean_dec(v___y_319_);
lean_dec_ref(v___y_318_);
lean_dec(v___y_317_);
lean_dec_ref(v___y_316_);
lean_dec(v___y_315_);
lean_dec_ref(v___y_314_);
lean_dec(v___y_313_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__3(lean_object* v___f_324_, lean_object* v_x_325_, lean_object* v___y_326_, lean_object* v___y_327_, lean_object* v___y_328_, lean_object* v___y_329_, lean_object* v___y_330_, lean_object* v___y_331_, lean_object* v___y_332_, lean_object* v___y_333_, lean_object* v___y_334_, lean_object* v___y_335_){
_start:
{
lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_337_ = lean_box(0);
lean_inc_ref(v___y_326_);
v___x_338_ = l_Lean_Meta_Sym_Simp_beta___redArg(v___y_326_, v___y_330_, v___y_331_, v___y_332_, v___y_333_, v___y_334_, v___y_335_);
if (lean_obj_tag(v___x_338_) == 0)
{
lean_object* v_a_339_; 
v_a_339_ = lean_ctor_get(v___x_338_, 0);
lean_inc(v_a_339_);
if (lean_obj_tag(v_a_339_) == 0)
{
uint8_t v_done_340_; 
v_done_340_ = lean_ctor_get_uint8(v_a_339_, 0);
if (v_done_340_ == 0)
{
uint8_t v_contextDependent_341_; lean_object* v___x_342_; 
lean_dec_ref_known(v___x_338_, 1);
v_contextDependent_341_ = lean_ctor_get_uint8(v_a_339_, 1);
lean_dec_ref_known(v_a_339_, 0);
lean_inc(v___y_335_);
lean_inc_ref(v___y_334_);
lean_inc(v___y_333_);
lean_inc_ref(v___y_332_);
lean_inc(v___y_331_);
lean_inc_ref(v___y_330_);
lean_inc(v___y_329_);
lean_inc_ref(v___y_328_);
lean_inc(v___y_327_);
v___x_342_ = lean_apply_12(v___f_324_, v___x_337_, v___y_326_, v___y_327_, v___y_328_, v___y_329_, v___y_330_, v___y_331_, v___y_332_, v___y_333_, v___y_334_, v___y_335_, lean_box(0));
if (lean_obj_tag(v___x_342_) == 0)
{
if (v_contextDependent_341_ == 0)
{
return v___x_342_;
}
else
{
lean_object* v_a_343_; uint8_t v___y_345_; 
v_a_343_ = lean_ctor_get(v___x_342_, 0);
lean_inc(v_a_343_);
if (lean_obj_tag(v_a_343_) == 0)
{
uint8_t v_contextDependent_355_; 
v_contextDependent_355_ = lean_ctor_get_uint8(v_a_343_, 1);
v___y_345_ = v_contextDependent_355_;
goto v___jp_344_;
}
else
{
uint8_t v_contextDependent_356_; 
v_contextDependent_356_ = lean_ctor_get_uint8(v_a_343_, sizeof(void*)*2 + 1);
v___y_345_ = v_contextDependent_356_;
goto v___jp_344_;
}
v___jp_344_:
{
if (v___y_345_ == 0)
{
lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_353_; 
v_isSharedCheck_353_ = !lean_is_exclusive(v___x_342_);
if (v_isSharedCheck_353_ == 0)
{
lean_object* v_unused_354_; 
v_unused_354_ = lean_ctor_get(v___x_342_, 0);
lean_dec(v_unused_354_);
v___x_347_ = v___x_342_;
v_isShared_348_ = v_isSharedCheck_353_;
goto v_resetjp_346_;
}
else
{
lean_dec(v___x_342_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_353_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_349_; lean_object* v___x_351_; 
v___x_349_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_343_);
if (v_isShared_348_ == 0)
{
lean_ctor_set(v___x_347_, 0, v___x_349_);
v___x_351_ = v___x_347_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_352_; 
v_reuseFailAlloc_352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_352_, 0, v___x_349_);
v___x_351_ = v_reuseFailAlloc_352_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
return v___x_351_;
}
}
}
else
{
lean_dec(v_a_343_);
return v___x_342_;
}
}
}
}
else
{
return v___x_342_;
}
}
else
{
lean_dec_ref_known(v_a_339_, 0);
lean_dec_ref(v___y_326_);
lean_dec_ref(v___f_324_);
return v___x_338_;
}
}
else
{
uint8_t v_done_357_; 
v_done_357_ = lean_ctor_get_uint8(v_a_339_, sizeof(void*)*2);
if (v_done_357_ == 0)
{
lean_object* v_e_x27_358_; lean_object* v_proof_359_; uint8_t v_contextDependent_360_; lean_object* v___x_362_; uint8_t v_isShared_363_; uint8_t v_isSharedCheck_410_; 
lean_dec_ref_known(v___x_338_, 1);
v_e_x27_358_ = lean_ctor_get(v_a_339_, 0);
v_proof_359_ = lean_ctor_get(v_a_339_, 1);
v_contextDependent_360_ = lean_ctor_get_uint8(v_a_339_, sizeof(void*)*2 + 1);
v_isSharedCheck_410_ = !lean_is_exclusive(v_a_339_);
if (v_isSharedCheck_410_ == 0)
{
v___x_362_ = v_a_339_;
v_isShared_363_ = v_isSharedCheck_410_;
goto v_resetjp_361_;
}
else
{
lean_inc(v_proof_359_);
lean_inc(v_e_x27_358_);
lean_dec(v_a_339_);
v___x_362_ = lean_box(0);
v_isShared_363_ = v_isSharedCheck_410_;
goto v_resetjp_361_;
}
v_resetjp_361_:
{
lean_object* v___x_364_; 
lean_inc(v___y_335_);
lean_inc_ref(v___y_334_);
lean_inc(v___y_333_);
lean_inc_ref(v___y_332_);
lean_inc(v___y_331_);
lean_inc_ref(v___y_330_);
lean_inc(v___y_329_);
lean_inc_ref(v___y_328_);
lean_inc(v___y_327_);
lean_inc_ref(v_e_x27_358_);
v___x_364_ = lean_apply_12(v___f_324_, v___x_337_, v_e_x27_358_, v___y_327_, v___y_328_, v___y_329_, v___y_330_, v___y_331_, v___y_332_, v___y_333_, v___y_334_, v___y_335_, lean_box(0));
if (lean_obj_tag(v___x_364_) == 0)
{
lean_object* v_a_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_409_; 
v_a_365_ = lean_ctor_get(v___x_364_, 0);
v_isSharedCheck_409_ = !lean_is_exclusive(v___x_364_);
if (v_isSharedCheck_409_ == 0)
{
v___x_367_ = v___x_364_;
v_isShared_368_ = v_isSharedCheck_409_;
goto v_resetjp_366_;
}
else
{
lean_inc(v_a_365_);
lean_dec(v___x_364_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_409_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
if (lean_obj_tag(v_a_365_) == 0)
{
uint8_t v_done_369_; uint8_t v_contextDependent_370_; uint8_t v___y_372_; 
lean_dec_ref(v___y_326_);
v_done_369_ = lean_ctor_get_uint8(v_a_365_, 0);
v_contextDependent_370_ = lean_ctor_get_uint8(v_a_365_, 1);
lean_dec_ref_known(v_a_365_, 0);
if (v_contextDependent_360_ == 0)
{
v___y_372_ = v_contextDependent_370_;
goto v___jp_371_;
}
else
{
v___y_372_ = v_contextDependent_360_;
goto v___jp_371_;
}
v___jp_371_:
{
lean_object* v___x_374_; 
if (v_isShared_363_ == 0)
{
v___x_374_ = v___x_362_;
goto v_reusejp_373_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v_e_x27_358_);
lean_ctor_set(v_reuseFailAlloc_378_, 1, v_proof_359_);
v___x_374_ = v_reuseFailAlloc_378_;
goto v_reusejp_373_;
}
v_reusejp_373_:
{
lean_object* v___x_376_; 
lean_ctor_set_uint8(v___x_374_, sizeof(void*)*2, v_done_369_);
lean_ctor_set_uint8(v___x_374_, sizeof(void*)*2 + 1, v___y_372_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 0, v___x_374_);
v___x_376_ = v___x_367_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_377_; 
v_reuseFailAlloc_377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_377_, 0, v___x_374_);
v___x_376_ = v_reuseFailAlloc_377_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
return v___x_376_;
}
}
}
}
else
{
lean_object* v_e_x27_379_; lean_object* v_proof_380_; uint8_t v_done_381_; uint8_t v_contextDependent_382_; lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_408_; 
lean_del_object(v___x_367_);
lean_del_object(v___x_362_);
v_e_x27_379_ = lean_ctor_get(v_a_365_, 0);
v_proof_380_ = lean_ctor_get(v_a_365_, 1);
v_done_381_ = lean_ctor_get_uint8(v_a_365_, sizeof(void*)*2);
v_contextDependent_382_ = lean_ctor_get_uint8(v_a_365_, sizeof(void*)*2 + 1);
v_isSharedCheck_408_ = !lean_is_exclusive(v_a_365_);
if (v_isSharedCheck_408_ == 0)
{
v___x_384_ = v_a_365_;
v_isShared_385_ = v_isSharedCheck_408_;
goto v_resetjp_383_;
}
else
{
lean_inc(v_proof_380_);
lean_inc(v_e_x27_379_);
lean_dec(v_a_365_);
v___x_384_ = lean_box(0);
v_isShared_385_ = v_isSharedCheck_408_;
goto v_resetjp_383_;
}
v_resetjp_383_:
{
lean_object* v___x_386_; 
lean_inc_ref(v_e_x27_379_);
v___x_386_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_326_, v_e_x27_358_, v_proof_359_, v_e_x27_379_, v_proof_380_, v___y_330_, v___y_331_, v___y_332_, v___y_333_, v___y_334_, v___y_335_);
if (lean_obj_tag(v___x_386_) == 0)
{
lean_object* v_a_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_399_; 
v_a_387_ = lean_ctor_get(v___x_386_, 0);
v_isSharedCheck_399_ = !lean_is_exclusive(v___x_386_);
if (v_isSharedCheck_399_ == 0)
{
v___x_389_ = v___x_386_;
v_isShared_390_ = v_isSharedCheck_399_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_a_387_);
lean_dec(v___x_386_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_399_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
uint8_t v___y_392_; 
if (v_contextDependent_360_ == 0)
{
v___y_392_ = v_contextDependent_382_;
goto v___jp_391_;
}
else
{
v___y_392_ = v_contextDependent_360_;
goto v___jp_391_;
}
v___jp_391_:
{
lean_object* v___x_394_; 
if (v_isShared_385_ == 0)
{
lean_ctor_set(v___x_384_, 1, v_a_387_);
v___x_394_ = v___x_384_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v_e_x27_379_);
lean_ctor_set(v_reuseFailAlloc_398_, 1, v_a_387_);
lean_ctor_set_uint8(v_reuseFailAlloc_398_, sizeof(void*)*2, v_done_381_);
v___x_394_ = v_reuseFailAlloc_398_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
lean_object* v___x_396_; 
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*2 + 1, v___y_392_);
if (v_isShared_390_ == 0)
{
lean_ctor_set(v___x_389_, 0, v___x_394_);
v___x_396_ = v___x_389_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v___x_394_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
return v___x_396_;
}
}
}
}
}
else
{
lean_object* v_a_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_407_; 
lean_del_object(v___x_384_);
lean_dec_ref(v_e_x27_379_);
v_a_400_ = lean_ctor_get(v___x_386_, 0);
v_isSharedCheck_407_ = !lean_is_exclusive(v___x_386_);
if (v_isSharedCheck_407_ == 0)
{
v___x_402_ = v___x_386_;
v_isShared_403_ = v_isSharedCheck_407_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_a_400_);
lean_dec(v___x_386_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_407_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
lean_object* v___x_405_; 
if (v_isShared_403_ == 0)
{
v___x_405_ = v___x_402_;
goto v_reusejp_404_;
}
else
{
lean_object* v_reuseFailAlloc_406_; 
v_reuseFailAlloc_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_406_, 0, v_a_400_);
v___x_405_ = v_reuseFailAlloc_406_;
goto v_reusejp_404_;
}
v_reusejp_404_:
{
return v___x_405_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_362_);
lean_dec_ref(v_proof_359_);
lean_dec_ref(v_e_x27_358_);
lean_dec_ref(v___y_326_);
return v___x_364_;
}
}
}
else
{
lean_dec_ref_known(v_a_339_, 2);
lean_dec_ref(v___y_326_);
lean_dec_ref(v___f_324_);
return v___x_338_;
}
}
}
else
{
lean_dec_ref(v___y_326_);
lean_dec_ref(v___f_324_);
return v___x_338_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__3___boxed(lean_object* v___f_411_, lean_object* v_x_412_, lean_object* v___y_413_, lean_object* v___y_414_, lean_object* v___y_415_, lean_object* v___y_416_, lean_object* v___y_417_, lean_object* v___y_418_, lean_object* v___y_419_, lean_object* v___y_420_, lean_object* v___y_421_, lean_object* v___y_422_, lean_object* v___y_423_){
_start:
{
lean_object* v_res_424_; 
v_res_424_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__3(v___f_411_, v_x_412_, v___y_413_, v___y_414_, v___y_415_, v___y_416_, v___y_417_, v___y_418_, v___y_419_, v___y_420_, v___y_421_, v___y_422_);
lean_dec(v___y_422_);
lean_dec_ref(v___y_421_);
lean_dec(v___y_420_);
lean_dec_ref(v___y_419_);
lean_dec(v___y_418_);
lean_dec_ref(v___y_417_);
lean_dec(v___y_416_);
lean_dec_ref(v___y_415_);
lean_dec(v___y_414_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__4(lean_object* v___f_425_, lean_object* v_x_426_, lean_object* v___y_427_, lean_object* v___y_428_, lean_object* v___y_429_, lean_object* v___y_430_, lean_object* v___y_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_){
_start:
{
lean_object* v___x_438_; lean_object* v___x_439_; 
v___x_438_ = lean_box(0);
lean_inc_ref(v___y_427_);
v___x_439_ = l_Lean_Meta_Grind_NormSym_simpMatchDiscrsOnly(v___y_427_, v___y_428_, v___y_429_, v___y_430_, v___y_431_, v___y_432_, v___y_433_, v___y_434_, v___y_435_, v___y_436_);
if (lean_obj_tag(v___x_439_) == 0)
{
lean_object* v_a_440_; 
v_a_440_ = lean_ctor_get(v___x_439_, 0);
lean_inc(v_a_440_);
if (lean_obj_tag(v_a_440_) == 0)
{
uint8_t v_done_441_; 
v_done_441_ = lean_ctor_get_uint8(v_a_440_, 0);
if (v_done_441_ == 0)
{
uint8_t v_contextDependent_442_; lean_object* v___x_443_; 
lean_dec_ref_known(v___x_439_, 1);
v_contextDependent_442_ = lean_ctor_get_uint8(v_a_440_, 1);
lean_dec_ref_known(v_a_440_, 0);
lean_inc(v___y_436_);
lean_inc_ref(v___y_435_);
lean_inc(v___y_434_);
lean_inc_ref(v___y_433_);
lean_inc(v___y_432_);
lean_inc_ref(v___y_431_);
lean_inc(v___y_430_);
lean_inc_ref(v___y_429_);
lean_inc(v___y_428_);
v___x_443_ = lean_apply_12(v___f_425_, v___x_438_, v___y_427_, v___y_428_, v___y_429_, v___y_430_, v___y_431_, v___y_432_, v___y_433_, v___y_434_, v___y_435_, v___y_436_, lean_box(0));
if (lean_obj_tag(v___x_443_) == 0)
{
if (v_contextDependent_442_ == 0)
{
return v___x_443_;
}
else
{
lean_object* v_a_444_; uint8_t v___y_446_; 
v_a_444_ = lean_ctor_get(v___x_443_, 0);
lean_inc(v_a_444_);
if (lean_obj_tag(v_a_444_) == 0)
{
uint8_t v_contextDependent_456_; 
v_contextDependent_456_ = lean_ctor_get_uint8(v_a_444_, 1);
v___y_446_ = v_contextDependent_456_;
goto v___jp_445_;
}
else
{
uint8_t v_contextDependent_457_; 
v_contextDependent_457_ = lean_ctor_get_uint8(v_a_444_, sizeof(void*)*2 + 1);
v___y_446_ = v_contextDependent_457_;
goto v___jp_445_;
}
v___jp_445_:
{
if (v___y_446_ == 0)
{
lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_454_; 
v_isSharedCheck_454_ = !lean_is_exclusive(v___x_443_);
if (v_isSharedCheck_454_ == 0)
{
lean_object* v_unused_455_; 
v_unused_455_ = lean_ctor_get(v___x_443_, 0);
lean_dec(v_unused_455_);
v___x_448_ = v___x_443_;
v_isShared_449_ = v_isSharedCheck_454_;
goto v_resetjp_447_;
}
else
{
lean_dec(v___x_443_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_454_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
lean_object* v___x_450_; lean_object* v___x_452_; 
v___x_450_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_444_);
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 0, v___x_450_);
v___x_452_ = v___x_448_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v___x_450_);
v___x_452_ = v_reuseFailAlloc_453_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
return v___x_452_;
}
}
}
else
{
lean_dec(v_a_444_);
return v___x_443_;
}
}
}
}
else
{
return v___x_443_;
}
}
else
{
lean_dec_ref_known(v_a_440_, 0);
lean_dec_ref(v___y_427_);
lean_dec_ref(v___f_425_);
return v___x_439_;
}
}
else
{
uint8_t v_done_458_; 
v_done_458_ = lean_ctor_get_uint8(v_a_440_, sizeof(void*)*2);
if (v_done_458_ == 0)
{
lean_object* v_e_x27_459_; lean_object* v_proof_460_; uint8_t v_contextDependent_461_; lean_object* v___x_463_; uint8_t v_isShared_464_; uint8_t v_isSharedCheck_511_; 
lean_dec_ref_known(v___x_439_, 1);
v_e_x27_459_ = lean_ctor_get(v_a_440_, 0);
v_proof_460_ = lean_ctor_get(v_a_440_, 1);
v_contextDependent_461_ = lean_ctor_get_uint8(v_a_440_, sizeof(void*)*2 + 1);
v_isSharedCheck_511_ = !lean_is_exclusive(v_a_440_);
if (v_isSharedCheck_511_ == 0)
{
v___x_463_ = v_a_440_;
v_isShared_464_ = v_isSharedCheck_511_;
goto v_resetjp_462_;
}
else
{
lean_inc(v_proof_460_);
lean_inc(v_e_x27_459_);
lean_dec(v_a_440_);
v___x_463_ = lean_box(0);
v_isShared_464_ = v_isSharedCheck_511_;
goto v_resetjp_462_;
}
v_resetjp_462_:
{
lean_object* v___x_465_; 
lean_inc(v___y_436_);
lean_inc_ref(v___y_435_);
lean_inc(v___y_434_);
lean_inc_ref(v___y_433_);
lean_inc(v___y_432_);
lean_inc_ref(v___y_431_);
lean_inc(v___y_430_);
lean_inc_ref(v___y_429_);
lean_inc(v___y_428_);
lean_inc_ref(v_e_x27_459_);
v___x_465_ = lean_apply_12(v___f_425_, v___x_438_, v_e_x27_459_, v___y_428_, v___y_429_, v___y_430_, v___y_431_, v___y_432_, v___y_433_, v___y_434_, v___y_435_, v___y_436_, lean_box(0));
if (lean_obj_tag(v___x_465_) == 0)
{
lean_object* v_a_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_510_; 
v_a_466_ = lean_ctor_get(v___x_465_, 0);
v_isSharedCheck_510_ = !lean_is_exclusive(v___x_465_);
if (v_isSharedCheck_510_ == 0)
{
v___x_468_ = v___x_465_;
v_isShared_469_ = v_isSharedCheck_510_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_a_466_);
lean_dec(v___x_465_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_510_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
if (lean_obj_tag(v_a_466_) == 0)
{
uint8_t v_done_470_; uint8_t v_contextDependent_471_; uint8_t v___y_473_; 
lean_dec_ref(v___y_427_);
v_done_470_ = lean_ctor_get_uint8(v_a_466_, 0);
v_contextDependent_471_ = lean_ctor_get_uint8(v_a_466_, 1);
lean_dec_ref_known(v_a_466_, 0);
if (v_contextDependent_461_ == 0)
{
v___y_473_ = v_contextDependent_471_;
goto v___jp_472_;
}
else
{
v___y_473_ = v_contextDependent_461_;
goto v___jp_472_;
}
v___jp_472_:
{
lean_object* v___x_475_; 
if (v_isShared_464_ == 0)
{
v___x_475_ = v___x_463_;
goto v_reusejp_474_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v_e_x27_459_);
lean_ctor_set(v_reuseFailAlloc_479_, 1, v_proof_460_);
v___x_475_ = v_reuseFailAlloc_479_;
goto v_reusejp_474_;
}
v_reusejp_474_:
{
lean_object* v___x_477_; 
lean_ctor_set_uint8(v___x_475_, sizeof(void*)*2, v_done_470_);
lean_ctor_set_uint8(v___x_475_, sizeof(void*)*2 + 1, v___y_473_);
if (v_isShared_469_ == 0)
{
lean_ctor_set(v___x_468_, 0, v___x_475_);
v___x_477_ = v___x_468_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_478_; 
v_reuseFailAlloc_478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_478_, 0, v___x_475_);
v___x_477_ = v_reuseFailAlloc_478_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
return v___x_477_;
}
}
}
}
else
{
lean_object* v_e_x27_480_; lean_object* v_proof_481_; uint8_t v_done_482_; uint8_t v_contextDependent_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_509_; 
lean_del_object(v___x_468_);
lean_del_object(v___x_463_);
v_e_x27_480_ = lean_ctor_get(v_a_466_, 0);
v_proof_481_ = lean_ctor_get(v_a_466_, 1);
v_done_482_ = lean_ctor_get_uint8(v_a_466_, sizeof(void*)*2);
v_contextDependent_483_ = lean_ctor_get_uint8(v_a_466_, sizeof(void*)*2 + 1);
v_isSharedCheck_509_ = !lean_is_exclusive(v_a_466_);
if (v_isSharedCheck_509_ == 0)
{
v___x_485_ = v_a_466_;
v_isShared_486_ = v_isSharedCheck_509_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_proof_481_);
lean_inc(v_e_x27_480_);
lean_dec(v_a_466_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_509_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_487_; 
lean_inc_ref(v_e_x27_480_);
v___x_487_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_427_, v_e_x27_459_, v_proof_460_, v_e_x27_480_, v_proof_481_, v___y_431_, v___y_432_, v___y_433_, v___y_434_, v___y_435_, v___y_436_);
if (lean_obj_tag(v___x_487_) == 0)
{
lean_object* v_a_488_; lean_object* v___x_490_; uint8_t v_isShared_491_; uint8_t v_isSharedCheck_500_; 
v_a_488_ = lean_ctor_get(v___x_487_, 0);
v_isSharedCheck_500_ = !lean_is_exclusive(v___x_487_);
if (v_isSharedCheck_500_ == 0)
{
v___x_490_ = v___x_487_;
v_isShared_491_ = v_isSharedCheck_500_;
goto v_resetjp_489_;
}
else
{
lean_inc(v_a_488_);
lean_dec(v___x_487_);
v___x_490_ = lean_box(0);
v_isShared_491_ = v_isSharedCheck_500_;
goto v_resetjp_489_;
}
v_resetjp_489_:
{
uint8_t v___y_493_; 
if (v_contextDependent_461_ == 0)
{
v___y_493_ = v_contextDependent_483_;
goto v___jp_492_;
}
else
{
v___y_493_ = v_contextDependent_461_;
goto v___jp_492_;
}
v___jp_492_:
{
lean_object* v___x_495_; 
if (v_isShared_486_ == 0)
{
lean_ctor_set(v___x_485_, 1, v_a_488_);
v___x_495_ = v___x_485_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v_e_x27_480_);
lean_ctor_set(v_reuseFailAlloc_499_, 1, v_a_488_);
lean_ctor_set_uint8(v_reuseFailAlloc_499_, sizeof(void*)*2, v_done_482_);
v___x_495_ = v_reuseFailAlloc_499_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
lean_object* v___x_497_; 
lean_ctor_set_uint8(v___x_495_, sizeof(void*)*2 + 1, v___y_493_);
if (v_isShared_491_ == 0)
{
lean_ctor_set(v___x_490_, 0, v___x_495_);
v___x_497_ = v___x_490_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_498_; 
v_reuseFailAlloc_498_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_498_, 0, v___x_495_);
v___x_497_ = v_reuseFailAlloc_498_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
return v___x_497_;
}
}
}
}
}
else
{
lean_object* v_a_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_508_; 
lean_del_object(v___x_485_);
lean_dec_ref(v_e_x27_480_);
v_a_501_ = lean_ctor_get(v___x_487_, 0);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_487_);
if (v_isSharedCheck_508_ == 0)
{
v___x_503_ = v___x_487_;
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_a_501_);
lean_dec(v___x_487_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v___x_506_; 
if (v_isShared_504_ == 0)
{
v___x_506_ = v___x_503_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_a_501_);
v___x_506_ = v_reuseFailAlloc_507_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
return v___x_506_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_463_);
lean_dec_ref(v_proof_460_);
lean_dec_ref(v_e_x27_459_);
lean_dec_ref(v___y_427_);
return v___x_465_;
}
}
}
else
{
lean_dec_ref_known(v_a_440_, 2);
lean_dec_ref(v___y_427_);
lean_dec_ref(v___f_425_);
return v___x_439_;
}
}
}
else
{
lean_dec_ref(v___y_427_);
lean_dec_ref(v___f_425_);
return v___x_439_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__4___boxed(lean_object* v___f_512_, lean_object* v_x_513_, lean_object* v___y_514_, lean_object* v___y_515_, lean_object* v___y_516_, lean_object* v___y_517_, lean_object* v___y_518_, lean_object* v___y_519_, lean_object* v___y_520_, lean_object* v___y_521_, lean_object* v___y_522_, lean_object* v___y_523_, lean_object* v___y_524_){
_start:
{
lean_object* v_res_525_; 
v_res_525_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__4(v___f_512_, v_x_513_, v___y_514_, v___y_515_, v___y_516_, v___y_517_, v___y_518_, v___y_519_, v___y_520_, v___y_521_, v___y_522_, v___y_523_);
lean_dec(v___y_523_);
lean_dec_ref(v___y_522_);
lean_dec(v___y_521_);
lean_dec_ref(v___y_520_);
lean_dec(v___y_519_);
lean_dec_ref(v___y_518_);
lean_dec(v___y_517_);
lean_dec_ref(v___y_516_);
lean_dec(v___y_515_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__5(lean_object* v___f_526_, lean_object* v_x_527_, lean_object* v___y_528_, lean_object* v___y_529_, lean_object* v___y_530_, lean_object* v___y_531_, lean_object* v___y_532_, lean_object* v___y_533_, lean_object* v___y_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_){
_start:
{
lean_object* v___x_539_; lean_object* v___x_540_; 
v___x_539_ = lean_box(0);
v___x_540_ = l_Lean_Meta_Grind_NormSym_preMatchCond___redArg(v___y_528_);
if (lean_obj_tag(v___x_540_) == 0)
{
lean_object* v_a_541_; 
v_a_541_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_a_541_);
if (lean_obj_tag(v_a_541_) == 0)
{
uint8_t v_done_542_; 
v_done_542_ = lean_ctor_get_uint8(v_a_541_, 0);
if (v_done_542_ == 0)
{
uint8_t v_contextDependent_543_; lean_object* v___x_544_; 
lean_dec_ref_known(v___x_540_, 1);
v_contextDependent_543_ = lean_ctor_get_uint8(v_a_541_, 1);
lean_dec_ref_known(v_a_541_, 0);
lean_inc(v___y_537_);
lean_inc_ref(v___y_536_);
lean_inc(v___y_535_);
lean_inc_ref(v___y_534_);
lean_inc(v___y_533_);
lean_inc_ref(v___y_532_);
lean_inc(v___y_531_);
lean_inc_ref(v___y_530_);
lean_inc(v___y_529_);
v___x_544_ = lean_apply_12(v___f_526_, v___x_539_, v___y_528_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_, v___y_535_, v___y_536_, v___y_537_, lean_box(0));
if (lean_obj_tag(v___x_544_) == 0)
{
if (v_contextDependent_543_ == 0)
{
return v___x_544_;
}
else
{
lean_object* v_a_545_; uint8_t v___y_547_; 
v_a_545_ = lean_ctor_get(v___x_544_, 0);
lean_inc(v_a_545_);
if (lean_obj_tag(v_a_545_) == 0)
{
uint8_t v_contextDependent_557_; 
v_contextDependent_557_ = lean_ctor_get_uint8(v_a_545_, 1);
v___y_547_ = v_contextDependent_557_;
goto v___jp_546_;
}
else
{
uint8_t v_contextDependent_558_; 
v_contextDependent_558_ = lean_ctor_get_uint8(v_a_545_, sizeof(void*)*2 + 1);
v___y_547_ = v_contextDependent_558_;
goto v___jp_546_;
}
v___jp_546_:
{
if (v___y_547_ == 0)
{
lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_555_; 
v_isSharedCheck_555_ = !lean_is_exclusive(v___x_544_);
if (v_isSharedCheck_555_ == 0)
{
lean_object* v_unused_556_; 
v_unused_556_ = lean_ctor_get(v___x_544_, 0);
lean_dec(v_unused_556_);
v___x_549_ = v___x_544_;
v_isShared_550_ = v_isSharedCheck_555_;
goto v_resetjp_548_;
}
else
{
lean_dec(v___x_544_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_555_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
lean_object* v___x_551_; lean_object* v___x_553_; 
v___x_551_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_545_);
if (v_isShared_550_ == 0)
{
lean_ctor_set(v___x_549_, 0, v___x_551_);
v___x_553_ = v___x_549_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v___x_551_);
v___x_553_ = v_reuseFailAlloc_554_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
return v___x_553_;
}
}
}
else
{
lean_dec(v_a_545_);
return v___x_544_;
}
}
}
}
else
{
return v___x_544_;
}
}
else
{
lean_dec_ref_known(v_a_541_, 0);
lean_dec_ref(v___y_528_);
lean_dec_ref(v___f_526_);
return v___x_540_;
}
}
else
{
uint8_t v_done_559_; 
v_done_559_ = lean_ctor_get_uint8(v_a_541_, sizeof(void*)*2);
if (v_done_559_ == 0)
{
lean_object* v_e_x27_560_; lean_object* v_proof_561_; uint8_t v_contextDependent_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_612_; 
lean_dec_ref_known(v___x_540_, 1);
v_e_x27_560_ = lean_ctor_get(v_a_541_, 0);
v_proof_561_ = lean_ctor_get(v_a_541_, 1);
v_contextDependent_562_ = lean_ctor_get_uint8(v_a_541_, sizeof(void*)*2 + 1);
v_isSharedCheck_612_ = !lean_is_exclusive(v_a_541_);
if (v_isSharedCheck_612_ == 0)
{
v___x_564_ = v_a_541_;
v_isShared_565_ = v_isSharedCheck_612_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_proof_561_);
lean_inc(v_e_x27_560_);
lean_dec(v_a_541_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_612_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_566_; 
lean_inc(v___y_537_);
lean_inc_ref(v___y_536_);
lean_inc(v___y_535_);
lean_inc_ref(v___y_534_);
lean_inc(v___y_533_);
lean_inc_ref(v___y_532_);
lean_inc(v___y_531_);
lean_inc_ref(v___y_530_);
lean_inc(v___y_529_);
lean_inc_ref(v_e_x27_560_);
v___x_566_ = lean_apply_12(v___f_526_, v___x_539_, v_e_x27_560_, v___y_529_, v___y_530_, v___y_531_, v___y_532_, v___y_533_, v___y_534_, v___y_535_, v___y_536_, v___y_537_, lean_box(0));
if (lean_obj_tag(v___x_566_) == 0)
{
lean_object* v_a_567_; lean_object* v___x_569_; uint8_t v_isShared_570_; uint8_t v_isSharedCheck_611_; 
v_a_567_ = lean_ctor_get(v___x_566_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_566_);
if (v_isSharedCheck_611_ == 0)
{
v___x_569_ = v___x_566_;
v_isShared_570_ = v_isSharedCheck_611_;
goto v_resetjp_568_;
}
else
{
lean_inc(v_a_567_);
lean_dec(v___x_566_);
v___x_569_ = lean_box(0);
v_isShared_570_ = v_isSharedCheck_611_;
goto v_resetjp_568_;
}
v_resetjp_568_:
{
if (lean_obj_tag(v_a_567_) == 0)
{
uint8_t v_done_571_; uint8_t v_contextDependent_572_; uint8_t v___y_574_; 
lean_dec_ref(v___y_528_);
v_done_571_ = lean_ctor_get_uint8(v_a_567_, 0);
v_contextDependent_572_ = lean_ctor_get_uint8(v_a_567_, 1);
lean_dec_ref_known(v_a_567_, 0);
if (v_contextDependent_562_ == 0)
{
v___y_574_ = v_contextDependent_572_;
goto v___jp_573_;
}
else
{
v___y_574_ = v_contextDependent_562_;
goto v___jp_573_;
}
v___jp_573_:
{
lean_object* v___x_576_; 
if (v_isShared_565_ == 0)
{
v___x_576_ = v___x_564_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v_e_x27_560_);
lean_ctor_set(v_reuseFailAlloc_580_, 1, v_proof_561_);
v___x_576_ = v_reuseFailAlloc_580_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
lean_object* v___x_578_; 
lean_ctor_set_uint8(v___x_576_, sizeof(void*)*2, v_done_571_);
lean_ctor_set_uint8(v___x_576_, sizeof(void*)*2 + 1, v___y_574_);
if (v_isShared_570_ == 0)
{
lean_ctor_set(v___x_569_, 0, v___x_576_);
v___x_578_ = v___x_569_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_576_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
}
}
else
{
lean_object* v_e_x27_581_; lean_object* v_proof_582_; uint8_t v_done_583_; uint8_t v_contextDependent_584_; lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_610_; 
lean_del_object(v___x_569_);
lean_del_object(v___x_564_);
v_e_x27_581_ = lean_ctor_get(v_a_567_, 0);
v_proof_582_ = lean_ctor_get(v_a_567_, 1);
v_done_583_ = lean_ctor_get_uint8(v_a_567_, sizeof(void*)*2);
v_contextDependent_584_ = lean_ctor_get_uint8(v_a_567_, sizeof(void*)*2 + 1);
v_isSharedCheck_610_ = !lean_is_exclusive(v_a_567_);
if (v_isSharedCheck_610_ == 0)
{
v___x_586_ = v_a_567_;
v_isShared_587_ = v_isSharedCheck_610_;
goto v_resetjp_585_;
}
else
{
lean_inc(v_proof_582_);
lean_inc(v_e_x27_581_);
lean_dec(v_a_567_);
v___x_586_ = lean_box(0);
v_isShared_587_ = v_isSharedCheck_610_;
goto v_resetjp_585_;
}
v_resetjp_585_:
{
lean_object* v___x_588_; 
lean_inc_ref(v_e_x27_581_);
v___x_588_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_528_, v_e_x27_560_, v_proof_561_, v_e_x27_581_, v_proof_582_, v___y_532_, v___y_533_, v___y_534_, v___y_535_, v___y_536_, v___y_537_);
if (lean_obj_tag(v___x_588_) == 0)
{
lean_object* v_a_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_601_; 
v_a_589_ = lean_ctor_get(v___x_588_, 0);
v_isSharedCheck_601_ = !lean_is_exclusive(v___x_588_);
if (v_isSharedCheck_601_ == 0)
{
v___x_591_ = v___x_588_;
v_isShared_592_ = v_isSharedCheck_601_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_a_589_);
lean_dec(v___x_588_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_601_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
uint8_t v___y_594_; 
if (v_contextDependent_562_ == 0)
{
v___y_594_ = v_contextDependent_584_;
goto v___jp_593_;
}
else
{
v___y_594_ = v_contextDependent_562_;
goto v___jp_593_;
}
v___jp_593_:
{
lean_object* v___x_596_; 
if (v_isShared_587_ == 0)
{
lean_ctor_set(v___x_586_, 1, v_a_589_);
v___x_596_ = v___x_586_;
goto v_reusejp_595_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v_e_x27_581_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v_a_589_);
lean_ctor_set_uint8(v_reuseFailAlloc_600_, sizeof(void*)*2, v_done_583_);
v___x_596_ = v_reuseFailAlloc_600_;
goto v_reusejp_595_;
}
v_reusejp_595_:
{
lean_object* v___x_598_; 
lean_ctor_set_uint8(v___x_596_, sizeof(void*)*2 + 1, v___y_594_);
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 0, v___x_596_);
v___x_598_ = v___x_591_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v___x_596_);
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
else
{
lean_object* v_a_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_609_; 
lean_del_object(v___x_586_);
lean_dec_ref(v_e_x27_581_);
v_a_602_ = lean_ctor_get(v___x_588_, 0);
v_isSharedCheck_609_ = !lean_is_exclusive(v___x_588_);
if (v_isSharedCheck_609_ == 0)
{
v___x_604_ = v___x_588_;
v_isShared_605_ = v_isSharedCheck_609_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_a_602_);
lean_dec(v___x_588_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_609_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v___x_607_; 
if (v_isShared_605_ == 0)
{
v___x_607_ = v___x_604_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v_a_602_);
v___x_607_ = v_reuseFailAlloc_608_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
return v___x_607_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_564_);
lean_dec_ref(v_proof_561_);
lean_dec_ref(v_e_x27_560_);
lean_dec_ref(v___y_528_);
return v___x_566_;
}
}
}
else
{
lean_dec_ref_known(v_a_541_, 2);
lean_dec_ref(v___y_528_);
lean_dec_ref(v___f_526_);
return v___x_540_;
}
}
}
else
{
lean_dec_ref(v___y_528_);
lean_dec_ref(v___f_526_);
return v___x_540_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__5___boxed(lean_object* v___f_613_, lean_object* v_x_614_, lean_object* v___y_615_, lean_object* v___y_616_, lean_object* v___y_617_, lean_object* v___y_618_, lean_object* v___y_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_, lean_object* v___y_623_, lean_object* v___y_624_, lean_object* v___y_625_){
_start:
{
lean_object* v_res_626_; 
v_res_626_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__5(v___f_613_, v_x_614_, v___y_615_, v___y_616_, v___y_617_, v___y_618_, v___y_619_, v___y_620_, v___y_621_, v___y_622_, v___y_623_, v___y_624_);
lean_dec(v___y_624_);
lean_dec_ref(v___y_623_);
lean_dec(v___y_622_);
lean_dec_ref(v___y_621_);
lean_dec(v___y_620_);
lean_dec_ref(v___y_619_);
lean_dec(v___y_618_);
lean_dec_ref(v___y_617_);
lean_dec(v___y_616_);
return v_res_626_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__6(lean_object* v___f_627_, lean_object* v___y_628_, lean_object* v___y_629_, lean_object* v___y_630_, lean_object* v___y_631_, lean_object* v___y_632_, lean_object* v___y_633_, lean_object* v___y_634_, lean_object* v___y_635_, lean_object* v___y_636_, lean_object* v___y_637_){
_start:
{
lean_object* v___x_639_; lean_object* v___x_640_; 
v___x_639_ = lean_box(0);
lean_inc_ref(v___y_628_);
v___x_640_ = l_Lean_Meta_Grind_NormSym_eraseMData___redArg(v___y_628_, v___y_632_, v___y_633_, v___y_634_, v___y_635_, v___y_636_, v___y_637_);
if (lean_obj_tag(v___x_640_) == 0)
{
lean_object* v_a_641_; 
v_a_641_ = lean_ctor_get(v___x_640_, 0);
lean_inc(v_a_641_);
if (lean_obj_tag(v_a_641_) == 0)
{
uint8_t v_done_642_; 
v_done_642_ = lean_ctor_get_uint8(v_a_641_, 0);
if (v_done_642_ == 0)
{
uint8_t v_contextDependent_643_; lean_object* v___x_644_; 
lean_dec_ref_known(v___x_640_, 1);
v_contextDependent_643_ = lean_ctor_get_uint8(v_a_641_, 1);
lean_dec_ref_known(v_a_641_, 0);
v___x_644_ = lean_apply_12(v___f_627_, v___x_639_, v___y_628_, v___y_629_, v___y_630_, v___y_631_, v___y_632_, v___y_633_, v___y_634_, v___y_635_, v___y_636_, v___y_637_, lean_box(0));
if (lean_obj_tag(v___x_644_) == 0)
{
if (v_contextDependent_643_ == 0)
{
return v___x_644_;
}
else
{
lean_object* v_a_645_; uint8_t v___y_647_; 
v_a_645_ = lean_ctor_get(v___x_644_, 0);
lean_inc(v_a_645_);
if (lean_obj_tag(v_a_645_) == 0)
{
uint8_t v_contextDependent_657_; 
v_contextDependent_657_ = lean_ctor_get_uint8(v_a_645_, 1);
v___y_647_ = v_contextDependent_657_;
goto v___jp_646_;
}
else
{
uint8_t v_contextDependent_658_; 
v_contextDependent_658_ = lean_ctor_get_uint8(v_a_645_, sizeof(void*)*2 + 1);
v___y_647_ = v_contextDependent_658_;
goto v___jp_646_;
}
v___jp_646_:
{
if (v___y_647_ == 0)
{
lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_655_; 
v_isSharedCheck_655_ = !lean_is_exclusive(v___x_644_);
if (v_isSharedCheck_655_ == 0)
{
lean_object* v_unused_656_; 
v_unused_656_ = lean_ctor_get(v___x_644_, 0);
lean_dec(v_unused_656_);
v___x_649_ = v___x_644_;
v_isShared_650_ = v_isSharedCheck_655_;
goto v_resetjp_648_;
}
else
{
lean_dec(v___x_644_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_655_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
lean_object* v___x_651_; lean_object* v___x_653_; 
v___x_651_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_645_);
if (v_isShared_650_ == 0)
{
lean_ctor_set(v___x_649_, 0, v___x_651_);
v___x_653_ = v___x_649_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_654_; 
v_reuseFailAlloc_654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_654_, 0, v___x_651_);
v___x_653_ = v_reuseFailAlloc_654_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
return v___x_653_;
}
}
}
else
{
lean_dec(v_a_645_);
return v___x_644_;
}
}
}
}
else
{
return v___x_644_;
}
}
else
{
lean_dec_ref_known(v_a_641_, 0);
lean_dec(v___y_637_);
lean_dec_ref(v___y_636_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec(v___y_631_);
lean_dec_ref(v___y_630_);
lean_dec(v___y_629_);
lean_dec_ref(v___y_628_);
lean_dec_ref(v___f_627_);
return v___x_640_;
}
}
else
{
uint8_t v_done_659_; 
v_done_659_ = lean_ctor_get_uint8(v_a_641_, sizeof(void*)*2);
if (v_done_659_ == 0)
{
lean_object* v_e_x27_660_; lean_object* v_proof_661_; uint8_t v_contextDependent_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_712_; 
lean_dec_ref_known(v___x_640_, 1);
v_e_x27_660_ = lean_ctor_get(v_a_641_, 0);
v_proof_661_ = lean_ctor_get(v_a_641_, 1);
v_contextDependent_662_ = lean_ctor_get_uint8(v_a_641_, sizeof(void*)*2 + 1);
v_isSharedCheck_712_ = !lean_is_exclusive(v_a_641_);
if (v_isSharedCheck_712_ == 0)
{
v___x_664_ = v_a_641_;
v_isShared_665_ = v_isSharedCheck_712_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_proof_661_);
lean_inc(v_e_x27_660_);
lean_dec(v_a_641_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_712_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v___x_666_; 
lean_inc(v___y_637_);
lean_inc_ref(v___y_636_);
lean_inc(v___y_635_);
lean_inc_ref(v___y_634_);
lean_inc(v___y_633_);
lean_inc_ref(v___y_632_);
lean_inc_ref(v_e_x27_660_);
v___x_666_ = lean_apply_12(v___f_627_, v___x_639_, v_e_x27_660_, v___y_629_, v___y_630_, v___y_631_, v___y_632_, v___y_633_, v___y_634_, v___y_635_, v___y_636_, v___y_637_, lean_box(0));
if (lean_obj_tag(v___x_666_) == 0)
{
lean_object* v_a_667_; lean_object* v___x_669_; uint8_t v_isShared_670_; uint8_t v_isSharedCheck_711_; 
v_a_667_ = lean_ctor_get(v___x_666_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_666_);
if (v_isSharedCheck_711_ == 0)
{
v___x_669_ = v___x_666_;
v_isShared_670_ = v_isSharedCheck_711_;
goto v_resetjp_668_;
}
else
{
lean_inc(v_a_667_);
lean_dec(v___x_666_);
v___x_669_ = lean_box(0);
v_isShared_670_ = v_isSharedCheck_711_;
goto v_resetjp_668_;
}
v_resetjp_668_:
{
if (lean_obj_tag(v_a_667_) == 0)
{
uint8_t v_done_671_; uint8_t v_contextDependent_672_; uint8_t v___y_674_; 
lean_dec(v___y_637_);
lean_dec_ref(v___y_636_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec_ref(v___y_628_);
v_done_671_ = lean_ctor_get_uint8(v_a_667_, 0);
v_contextDependent_672_ = lean_ctor_get_uint8(v_a_667_, 1);
lean_dec_ref_known(v_a_667_, 0);
if (v_contextDependent_662_ == 0)
{
v___y_674_ = v_contextDependent_672_;
goto v___jp_673_;
}
else
{
v___y_674_ = v_contextDependent_662_;
goto v___jp_673_;
}
v___jp_673_:
{
lean_object* v___x_676_; 
if (v_isShared_665_ == 0)
{
v___x_676_ = v___x_664_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v_e_x27_660_);
lean_ctor_set(v_reuseFailAlloc_680_, 1, v_proof_661_);
v___x_676_ = v_reuseFailAlloc_680_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
lean_object* v___x_678_; 
lean_ctor_set_uint8(v___x_676_, sizeof(void*)*2, v_done_671_);
lean_ctor_set_uint8(v___x_676_, sizeof(void*)*2 + 1, v___y_674_);
if (v_isShared_670_ == 0)
{
lean_ctor_set(v___x_669_, 0, v___x_676_);
v___x_678_ = v___x_669_;
goto v_reusejp_677_;
}
else
{
lean_object* v_reuseFailAlloc_679_; 
v_reuseFailAlloc_679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_679_, 0, v___x_676_);
v___x_678_ = v_reuseFailAlloc_679_;
goto v_reusejp_677_;
}
v_reusejp_677_:
{
return v___x_678_;
}
}
}
}
else
{
lean_object* v_e_x27_681_; lean_object* v_proof_682_; uint8_t v_done_683_; uint8_t v_contextDependent_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_710_; 
lean_del_object(v___x_669_);
lean_del_object(v___x_664_);
v_e_x27_681_ = lean_ctor_get(v_a_667_, 0);
v_proof_682_ = lean_ctor_get(v_a_667_, 1);
v_done_683_ = lean_ctor_get_uint8(v_a_667_, sizeof(void*)*2);
v_contextDependent_684_ = lean_ctor_get_uint8(v_a_667_, sizeof(void*)*2 + 1);
v_isSharedCheck_710_ = !lean_is_exclusive(v_a_667_);
if (v_isSharedCheck_710_ == 0)
{
v___x_686_ = v_a_667_;
v_isShared_687_ = v_isSharedCheck_710_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_proof_682_);
lean_inc(v_e_x27_681_);
lean_dec(v_a_667_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_710_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v___x_688_; 
lean_inc_ref(v_e_x27_681_);
v___x_688_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_628_, v_e_x27_660_, v_proof_661_, v_e_x27_681_, v_proof_682_, v___y_632_, v___y_633_, v___y_634_, v___y_635_, v___y_636_, v___y_637_);
lean_dec(v___y_637_);
lean_dec_ref(v___y_636_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
if (lean_obj_tag(v___x_688_) == 0)
{
lean_object* v_a_689_; lean_object* v___x_691_; uint8_t v_isShared_692_; uint8_t v_isSharedCheck_701_; 
v_a_689_ = lean_ctor_get(v___x_688_, 0);
v_isSharedCheck_701_ = !lean_is_exclusive(v___x_688_);
if (v_isSharedCheck_701_ == 0)
{
v___x_691_ = v___x_688_;
v_isShared_692_ = v_isSharedCheck_701_;
goto v_resetjp_690_;
}
else
{
lean_inc(v_a_689_);
lean_dec(v___x_688_);
v___x_691_ = lean_box(0);
v_isShared_692_ = v_isSharedCheck_701_;
goto v_resetjp_690_;
}
v_resetjp_690_:
{
uint8_t v___y_694_; 
if (v_contextDependent_662_ == 0)
{
v___y_694_ = v_contextDependent_684_;
goto v___jp_693_;
}
else
{
v___y_694_ = v_contextDependent_662_;
goto v___jp_693_;
}
v___jp_693_:
{
lean_object* v___x_696_; 
if (v_isShared_687_ == 0)
{
lean_ctor_set(v___x_686_, 1, v_a_689_);
v___x_696_ = v___x_686_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_e_x27_681_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v_a_689_);
lean_ctor_set_uint8(v_reuseFailAlloc_700_, sizeof(void*)*2, v_done_683_);
v___x_696_ = v_reuseFailAlloc_700_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_object* v___x_698_; 
lean_ctor_set_uint8(v___x_696_, sizeof(void*)*2 + 1, v___y_694_);
if (v_isShared_692_ == 0)
{
lean_ctor_set(v___x_691_, 0, v___x_696_);
v___x_698_ = v___x_691_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v___x_696_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
return v___x_698_;
}
}
}
}
}
else
{
lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_709_; 
lean_del_object(v___x_686_);
lean_dec_ref(v_e_x27_681_);
v_a_702_ = lean_ctor_get(v___x_688_, 0);
v_isSharedCheck_709_ = !lean_is_exclusive(v___x_688_);
if (v_isSharedCheck_709_ == 0)
{
v___x_704_ = v___x_688_;
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_dec(v___x_688_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_707_; 
if (v_isShared_705_ == 0)
{
v___x_707_ = v___x_704_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_a_702_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_664_);
lean_dec_ref(v_proof_661_);
lean_dec_ref(v_e_x27_660_);
lean_dec(v___y_637_);
lean_dec_ref(v___y_636_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec_ref(v___y_628_);
return v___x_666_;
}
}
}
else
{
lean_dec_ref_known(v_a_641_, 2);
lean_dec(v___y_637_);
lean_dec_ref(v___y_636_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec(v___y_631_);
lean_dec_ref(v___y_630_);
lean_dec(v___y_629_);
lean_dec_ref(v___y_628_);
lean_dec_ref(v___f_627_);
return v___x_640_;
}
}
}
else
{
lean_dec(v___y_637_);
lean_dec_ref(v___y_636_);
lean_dec(v___y_635_);
lean_dec_ref(v___y_634_);
lean_dec(v___y_633_);
lean_dec_ref(v___y_632_);
lean_dec(v___y_631_);
lean_dec_ref(v___y_630_);
lean_dec(v___y_629_);
lean_dec_ref(v___y_628_);
lean_dec_ref(v___f_627_);
return v___x_640_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__6___boxed(lean_object* v___f_713_, lean_object* v___y_714_, lean_object* v___y_715_, lean_object* v___y_716_, lean_object* v___y_717_, lean_object* v___y_718_, lean_object* v___y_719_, lean_object* v___y_720_, lean_object* v___y_721_, lean_object* v___y_722_, lean_object* v___y_723_, lean_object* v___y_724_){
_start:
{
lean_object* v_res_725_; 
v_res_725_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__6(v___f_713_, v___y_714_, v___y_715_, v___y_716_, v___y_717_, v___y_718_, v___y_719_, v___y_720_, v___y_721_, v___y_722_, v___y_723_);
return v_res_725_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__7(lean_object* v___f_726_, lean_object* v___y_727_, lean_object* v___y_728_, lean_object* v___y_729_, lean_object* v___y_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_, lean_object* v___y_734_, lean_object* v___y_735_, lean_object* v___y_736_){
_start:
{
lean_object* v___y_739_; lean_object* v___y_740_; uint8_t v___y_741_; lean_object* v___y_745_; uint8_t v___y_746_; lean_object* v___y_747_; uint8_t v___y_748_; lean_object* v___y_752_; uint8_t v___y_753_; lean_object* v___y_754_; uint8_t v___y_755_; lean_object* v___y_759_; lean_object* v_e_x27_760_; lean_object* v_proof_761_; uint8_t v_done_762_; uint8_t v_contextDependent_763_; lean_object* v___y_785_; lean_object* v_a_786_; lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_797_ = lean_box(0);
lean_inc_ref(v___y_727_);
v___x_798_ = l_Lean_Meta_Grind_NormSym_eraseMData___redArg(v___y_727_, v___y_731_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_);
if (lean_obj_tag(v___x_798_) == 0)
{
lean_object* v_a_799_; 
v_a_799_ = lean_ctor_get(v___x_798_, 0);
lean_inc(v_a_799_);
if (lean_obj_tag(v_a_799_) == 0)
{
uint8_t v_done_800_; 
v_done_800_ = lean_ctor_get_uint8(v_a_799_, 0);
if (v_done_800_ == 0)
{
uint8_t v_contextDependent_801_; lean_object* v___x_802_; 
lean_dec_ref_known(v___x_798_, 1);
v_contextDependent_801_ = lean_ctor_get_uint8(v_a_799_, 1);
lean_dec_ref_known(v_a_799_, 0);
lean_inc(v___y_736_);
lean_inc_ref(v___y_735_);
lean_inc(v___y_734_);
lean_inc_ref(v___y_733_);
lean_inc(v___y_732_);
lean_inc_ref(v___y_731_);
lean_inc_ref(v___y_727_);
v___x_802_ = lean_apply_12(v___f_726_, v___x_797_, v___y_727_, v___y_728_, v___y_729_, v___y_730_, v___y_731_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_, lean_box(0));
if (lean_obj_tag(v___x_802_) == 0)
{
if (v_contextDependent_801_ == 0)
{
lean_object* v_a_803_; 
v_a_803_ = lean_ctor_get(v___x_802_, 0);
lean_inc(v_a_803_);
v___y_785_ = v___x_802_;
v_a_786_ = v_a_803_;
goto v___jp_784_;
}
else
{
lean_object* v_a_804_; uint8_t v___y_806_; 
v_a_804_ = lean_ctor_get(v___x_802_, 0);
lean_inc(v_a_804_);
if (lean_obj_tag(v_a_804_) == 0)
{
uint8_t v_contextDependent_816_; 
v_contextDependent_816_ = lean_ctor_get_uint8(v_a_804_, 1);
v___y_806_ = v_contextDependent_816_;
goto v___jp_805_;
}
else
{
uint8_t v_contextDependent_817_; 
v_contextDependent_817_ = lean_ctor_get_uint8(v_a_804_, sizeof(void*)*2 + 1);
v___y_806_ = v_contextDependent_817_;
goto v___jp_805_;
}
v___jp_805_:
{
if (v___y_806_ == 0)
{
lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_814_; 
v_isSharedCheck_814_ = !lean_is_exclusive(v___x_802_);
if (v_isSharedCheck_814_ == 0)
{
lean_object* v_unused_815_; 
v_unused_815_ = lean_ctor_get(v___x_802_, 0);
lean_dec(v_unused_815_);
v___x_808_ = v___x_802_;
v_isShared_809_ = v_isSharedCheck_814_;
goto v_resetjp_807_;
}
else
{
lean_dec(v___x_802_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_814_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v___x_810_; lean_object* v___x_812_; 
v___x_810_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_804_);
lean_inc_ref(v___x_810_);
if (v_isShared_809_ == 0)
{
lean_ctor_set(v___x_808_, 0, v___x_810_);
v___x_812_ = v___x_808_;
goto v_reusejp_811_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v___x_810_);
v___x_812_ = v_reuseFailAlloc_813_;
goto v_reusejp_811_;
}
v_reusejp_811_:
{
v___y_785_ = v___x_812_;
v_a_786_ = v___x_810_;
goto v___jp_784_;
}
}
}
else
{
v___y_785_ = v___x_802_;
v_a_786_ = v_a_804_;
goto v___jp_784_;
}
}
}
}
else
{
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v___y_727_);
return v___x_802_;
}
}
else
{
lean_dec_ref_known(v_a_799_, 0);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec(v___y_730_);
lean_dec_ref(v___y_729_);
lean_dec(v___y_728_);
lean_dec_ref(v___y_727_);
lean_dec_ref(v___f_726_);
return v___x_798_;
}
}
else
{
uint8_t v_done_818_; 
v_done_818_ = lean_ctor_get_uint8(v_a_799_, sizeof(void*)*2);
if (v_done_818_ == 0)
{
lean_object* v_e_x27_819_; lean_object* v_proof_820_; uint8_t v_contextDependent_821_; lean_object* v___x_823_; uint8_t v_isShared_824_; uint8_t v_isSharedCheck_871_; 
lean_dec_ref_known(v___x_798_, 1);
v_e_x27_819_ = lean_ctor_get(v_a_799_, 0);
v_proof_820_ = lean_ctor_get(v_a_799_, 1);
v_contextDependent_821_ = lean_ctor_get_uint8(v_a_799_, sizeof(void*)*2 + 1);
v_isSharedCheck_871_ = !lean_is_exclusive(v_a_799_);
if (v_isSharedCheck_871_ == 0)
{
v___x_823_ = v_a_799_;
v_isShared_824_ = v_isSharedCheck_871_;
goto v_resetjp_822_;
}
else
{
lean_inc(v_proof_820_);
lean_inc(v_e_x27_819_);
lean_dec(v_a_799_);
v___x_823_ = lean_box(0);
v_isShared_824_ = v_isSharedCheck_871_;
goto v_resetjp_822_;
}
v_resetjp_822_:
{
lean_object* v___x_825_; 
lean_inc(v___y_736_);
lean_inc_ref(v___y_735_);
lean_inc(v___y_734_);
lean_inc_ref(v___y_733_);
lean_inc(v___y_732_);
lean_inc_ref(v___y_731_);
lean_inc_ref(v_e_x27_819_);
v___x_825_ = lean_apply_12(v___f_726_, v___x_797_, v_e_x27_819_, v___y_728_, v___y_729_, v___y_730_, v___y_731_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_, lean_box(0));
if (lean_obj_tag(v___x_825_) == 0)
{
lean_object* v_a_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_870_; 
v_a_826_ = lean_ctor_get(v___x_825_, 0);
v_isSharedCheck_870_ = !lean_is_exclusive(v___x_825_);
if (v_isSharedCheck_870_ == 0)
{
v___x_828_ = v___x_825_;
v_isShared_829_ = v_isSharedCheck_870_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_a_826_);
lean_dec(v___x_825_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_870_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
if (lean_obj_tag(v_a_826_) == 0)
{
uint8_t v_done_830_; uint8_t v_contextDependent_831_; uint8_t v___y_833_; 
v_done_830_ = lean_ctor_get_uint8(v_a_826_, 0);
v_contextDependent_831_ = lean_ctor_get_uint8(v_a_826_, 1);
lean_dec_ref_known(v_a_826_, 0);
if (v_contextDependent_821_ == 0)
{
v___y_833_ = v_contextDependent_831_;
goto v___jp_832_;
}
else
{
v___y_833_ = v_contextDependent_821_;
goto v___jp_832_;
}
v___jp_832_:
{
lean_object* v___x_835_; 
lean_inc_ref(v_proof_820_);
lean_inc_ref(v_e_x27_819_);
if (v_isShared_824_ == 0)
{
v___x_835_ = v___x_823_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_e_x27_819_);
lean_ctor_set(v_reuseFailAlloc_839_, 1, v_proof_820_);
v___x_835_ = v_reuseFailAlloc_839_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
lean_object* v___x_837_; 
lean_ctor_set_uint8(v___x_835_, sizeof(void*)*2, v_done_830_);
lean_ctor_set_uint8(v___x_835_, sizeof(void*)*2 + 1, v___y_833_);
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 0, v___x_835_);
v___x_837_ = v___x_828_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v___x_835_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
v___y_759_ = v___x_837_;
v_e_x27_760_ = v_e_x27_819_;
v_proof_761_ = v_proof_820_;
v_done_762_ = v_done_830_;
v_contextDependent_763_ = v___y_833_;
goto v___jp_758_;
}
}
}
}
else
{
lean_object* v_e_x27_840_; lean_object* v_proof_841_; uint8_t v_done_842_; uint8_t v_contextDependent_843_; lean_object* v___x_845_; uint8_t v_isShared_846_; uint8_t v_isSharedCheck_869_; 
lean_del_object(v___x_828_);
lean_del_object(v___x_823_);
v_e_x27_840_ = lean_ctor_get(v_a_826_, 0);
v_proof_841_ = lean_ctor_get(v_a_826_, 1);
v_done_842_ = lean_ctor_get_uint8(v_a_826_, sizeof(void*)*2);
v_contextDependent_843_ = lean_ctor_get_uint8(v_a_826_, sizeof(void*)*2 + 1);
v_isSharedCheck_869_ = !lean_is_exclusive(v_a_826_);
if (v_isSharedCheck_869_ == 0)
{
v___x_845_ = v_a_826_;
v_isShared_846_ = v_isSharedCheck_869_;
goto v_resetjp_844_;
}
else
{
lean_inc(v_proof_841_);
lean_inc(v_e_x27_840_);
lean_dec(v_a_826_);
v___x_845_ = lean_box(0);
v_isShared_846_ = v_isSharedCheck_869_;
goto v_resetjp_844_;
}
v_resetjp_844_:
{
lean_object* v___x_847_; 
lean_inc_ref(v_e_x27_840_);
lean_inc_ref(v___y_727_);
v___x_847_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_727_, v_e_x27_819_, v_proof_820_, v_e_x27_840_, v_proof_841_, v___y_731_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_);
if (lean_obj_tag(v___x_847_) == 0)
{
lean_object* v_a_848_; lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_860_; 
v_a_848_ = lean_ctor_get(v___x_847_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_847_);
if (v_isSharedCheck_860_ == 0)
{
v___x_850_ = v___x_847_;
v_isShared_851_ = v_isSharedCheck_860_;
goto v_resetjp_849_;
}
else
{
lean_inc(v_a_848_);
lean_dec(v___x_847_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_860_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
uint8_t v___y_853_; 
if (v_contextDependent_821_ == 0)
{
v___y_853_ = v_contextDependent_843_;
goto v___jp_852_;
}
else
{
v___y_853_ = v_contextDependent_821_;
goto v___jp_852_;
}
v___jp_852_:
{
lean_object* v___x_855_; 
lean_inc(v_a_848_);
lean_inc_ref(v_e_x27_840_);
if (v_isShared_846_ == 0)
{
lean_ctor_set(v___x_845_, 1, v_a_848_);
v___x_855_ = v___x_845_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_e_x27_840_);
lean_ctor_set(v_reuseFailAlloc_859_, 1, v_a_848_);
lean_ctor_set_uint8(v_reuseFailAlloc_859_, sizeof(void*)*2, v_done_842_);
v___x_855_ = v_reuseFailAlloc_859_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
lean_object* v___x_857_; 
lean_ctor_set_uint8(v___x_855_, sizeof(void*)*2 + 1, v___y_853_);
if (v_isShared_851_ == 0)
{
lean_ctor_set(v___x_850_, 0, v___x_855_);
v___x_857_ = v___x_850_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v___x_855_);
v___x_857_ = v_reuseFailAlloc_858_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
v___y_759_ = v___x_857_;
v_e_x27_760_ = v_e_x27_840_;
v_proof_761_ = v_a_848_;
v_done_762_ = v_done_842_;
v_contextDependent_763_ = v___y_853_;
goto v___jp_758_;
}
}
}
}
}
else
{
lean_object* v_a_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_868_; 
lean_del_object(v___x_845_);
lean_dec_ref(v_e_x27_840_);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v___y_727_);
v_a_861_ = lean_ctor_get(v___x_847_, 0);
v_isSharedCheck_868_ = !lean_is_exclusive(v___x_847_);
if (v_isSharedCheck_868_ == 0)
{
v___x_863_ = v___x_847_;
v_isShared_864_ = v_isSharedCheck_868_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_a_861_);
lean_dec(v___x_847_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_868_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___x_866_; 
if (v_isShared_864_ == 0)
{
v___x_866_ = v___x_863_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_867_; 
v_reuseFailAlloc_867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_867_, 0, v_a_861_);
v___x_866_ = v_reuseFailAlloc_867_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
return v___x_866_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_823_);
lean_dec_ref(v_proof_820_);
lean_dec_ref(v_e_x27_819_);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v___y_727_);
return v___x_825_;
}
}
}
else
{
lean_dec_ref_known(v_a_799_, 2);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec(v___y_730_);
lean_dec_ref(v___y_729_);
lean_dec(v___y_728_);
lean_dec_ref(v___y_727_);
lean_dec_ref(v___f_726_);
return v___x_798_;
}
}
}
else
{
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec(v___y_730_);
lean_dec_ref(v___y_729_);
lean_dec(v___y_728_);
lean_dec_ref(v___y_727_);
lean_dec_ref(v___f_726_);
return v___x_798_;
}
v___jp_738_:
{
if (v___y_741_ == 0)
{
lean_object* v___x_742_; lean_object* v___x_743_; 
lean_dec_ref(v___y_740_);
v___x_742_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v___y_739_);
v___x_743_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_743_, 0, v___x_742_);
return v___x_743_;
}
else
{
lean_dec_ref(v___y_739_);
return v___y_740_;
}
}
v___jp_744_:
{
lean_object* v___x_749_; lean_object* v___x_750_; 
v___x_749_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_749_, 0, v___y_747_);
lean_ctor_set(v___x_749_, 1, v___y_745_);
lean_ctor_set_uint8(v___x_749_, sizeof(void*)*2, v___y_746_);
lean_ctor_set_uint8(v___x_749_, sizeof(void*)*2 + 1, v___y_748_);
v___x_750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_750_, 0, v___x_749_);
return v___x_750_;
}
v___jp_751_:
{
lean_object* v___x_756_; lean_object* v___x_757_; 
v___x_756_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_756_, 0, v___y_754_);
lean_ctor_set(v___x_756_, 1, v___y_752_);
lean_ctor_set_uint8(v___x_756_, sizeof(void*)*2, v___y_753_);
lean_ctor_set_uint8(v___x_756_, sizeof(void*)*2 + 1, v___y_755_);
v___x_757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_757_, 0, v___x_756_);
return v___x_757_;
}
v___jp_758_:
{
if (v_done_762_ == 0)
{
lean_object* v___x_764_; 
lean_dec_ref(v___y_759_);
lean_inc_ref(v_e_x27_760_);
v___x_764_ = l_Lean_Meta_Sym_Simp_zeta___redArg(v_e_x27_760_, v___y_731_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_);
if (lean_obj_tag(v___x_764_) == 0)
{
lean_object* v_a_765_; 
v_a_765_ = lean_ctor_get(v___x_764_, 0);
lean_inc(v_a_765_);
lean_dec_ref_known(v___x_764_, 1);
if (lean_obj_tag(v_a_765_) == 0)
{
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v___y_727_);
if (v_contextDependent_763_ == 0)
{
uint8_t v_done_766_; uint8_t v_contextDependent_767_; 
v_done_766_ = lean_ctor_get_uint8(v_a_765_, 0);
v_contextDependent_767_ = lean_ctor_get_uint8(v_a_765_, 1);
lean_dec_ref_known(v_a_765_, 0);
v___y_752_ = v_proof_761_;
v___y_753_ = v_done_766_;
v___y_754_ = v_e_x27_760_;
v___y_755_ = v_contextDependent_767_;
goto v___jp_751_;
}
else
{
uint8_t v_done_768_; 
v_done_768_ = lean_ctor_get_uint8(v_a_765_, 0);
lean_dec_ref_known(v_a_765_, 0);
v___y_752_ = v_proof_761_;
v___y_753_ = v_done_768_;
v___y_754_ = v_e_x27_760_;
v___y_755_ = v_contextDependent_763_;
goto v___jp_751_;
}
}
else
{
lean_object* v_e_x27_769_; lean_object* v_proof_770_; uint8_t v_done_771_; uint8_t v_contextDependent_772_; lean_object* v___x_773_; 
v_e_x27_769_ = lean_ctor_get(v_a_765_, 0);
lean_inc_ref_n(v_e_x27_769_, 2);
v_proof_770_ = lean_ctor_get(v_a_765_, 1);
lean_inc_ref(v_proof_770_);
v_done_771_ = lean_ctor_get_uint8(v_a_765_, sizeof(void*)*2);
v_contextDependent_772_ = lean_ctor_get_uint8(v_a_765_, sizeof(void*)*2 + 1);
lean_dec_ref_known(v_a_765_, 2);
v___x_773_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_727_, v_e_x27_760_, v_proof_761_, v_e_x27_769_, v_proof_770_, v___y_731_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
if (lean_obj_tag(v___x_773_) == 0)
{
if (v_contextDependent_763_ == 0)
{
lean_object* v_a_774_; 
v_a_774_ = lean_ctor_get(v___x_773_, 0);
lean_inc(v_a_774_);
lean_dec_ref_known(v___x_773_, 1);
v___y_745_ = v_a_774_;
v___y_746_ = v_done_771_;
v___y_747_ = v_e_x27_769_;
v___y_748_ = v_contextDependent_772_;
goto v___jp_744_;
}
else
{
lean_object* v_a_775_; 
v_a_775_ = lean_ctor_get(v___x_773_, 0);
lean_inc(v_a_775_);
lean_dec_ref_known(v___x_773_, 1);
v___y_745_ = v_a_775_;
v___y_746_ = v_done_771_;
v___y_747_ = v_e_x27_769_;
v___y_748_ = v_contextDependent_763_;
goto v___jp_744_;
}
}
else
{
lean_object* v_a_776_; lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_783_; 
lean_dec_ref(v_e_x27_769_);
v_a_776_ = lean_ctor_get(v___x_773_, 0);
v_isSharedCheck_783_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_783_ == 0)
{
v___x_778_ = v___x_773_;
v_isShared_779_ = v_isSharedCheck_783_;
goto v_resetjp_777_;
}
else
{
lean_inc(v_a_776_);
lean_dec(v___x_773_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_783_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
lean_object* v___x_781_; 
if (v_isShared_779_ == 0)
{
v___x_781_ = v___x_778_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_782_; 
v_reuseFailAlloc_782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_782_, 0, v_a_776_);
v___x_781_ = v_reuseFailAlloc_782_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
return v___x_781_;
}
}
}
}
}
else
{
lean_dec_ref(v_proof_761_);
lean_dec_ref(v_e_x27_760_);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v___y_727_);
return v___x_764_;
}
}
else
{
lean_dec_ref(v_proof_761_);
lean_dec_ref(v_e_x27_760_);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v___y_727_);
return v___y_759_;
}
}
v___jp_784_:
{
if (lean_obj_tag(v_a_786_) == 0)
{
uint8_t v_done_787_; 
v_done_787_ = lean_ctor_get_uint8(v_a_786_, 0);
if (v_done_787_ == 0)
{
uint8_t v_contextDependent_788_; lean_object* v___x_789_; 
lean_dec_ref(v___y_785_);
v_contextDependent_788_ = lean_ctor_get_uint8(v_a_786_, 1);
lean_dec_ref_known(v_a_786_, 0);
v___x_789_ = l_Lean_Meta_Sym_Simp_zeta___redArg(v___y_727_, v___y_731_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
if (lean_obj_tag(v___x_789_) == 0)
{
if (v_contextDependent_788_ == 0)
{
return v___x_789_;
}
else
{
lean_object* v_a_790_; 
v_a_790_ = lean_ctor_get(v___x_789_, 0);
lean_inc(v_a_790_);
if (lean_obj_tag(v_a_790_) == 0)
{
uint8_t v_contextDependent_791_; 
v_contextDependent_791_ = lean_ctor_get_uint8(v_a_790_, 1);
v___y_739_ = v_a_790_;
v___y_740_ = v___x_789_;
v___y_741_ = v_contextDependent_791_;
goto v___jp_738_;
}
else
{
uint8_t v_contextDependent_792_; 
v_contextDependent_792_ = lean_ctor_get_uint8(v_a_790_, sizeof(void*)*2 + 1);
v___y_739_ = v_a_790_;
v___y_740_ = v___x_789_;
v___y_741_ = v_contextDependent_792_;
goto v___jp_738_;
}
}
}
else
{
return v___x_789_;
}
}
else
{
lean_dec_ref_known(v_a_786_, 0);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec_ref(v___y_733_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v___y_727_);
return v___y_785_;
}
}
else
{
lean_object* v_e_x27_793_; lean_object* v_proof_794_; uint8_t v_done_795_; uint8_t v_contextDependent_796_; 
v_e_x27_793_ = lean_ctor_get(v_a_786_, 0);
lean_inc_ref(v_e_x27_793_);
v_proof_794_ = lean_ctor_get(v_a_786_, 1);
lean_inc_ref(v_proof_794_);
v_done_795_ = lean_ctor_get_uint8(v_a_786_, sizeof(void*)*2);
v_contextDependent_796_ = lean_ctor_get_uint8(v_a_786_, sizeof(void*)*2 + 1);
lean_dec_ref_known(v_a_786_, 2);
v___y_759_ = v___y_785_;
v_e_x27_760_ = v_e_x27_793_;
v_proof_761_ = v_proof_794_;
v_done_762_ = v_done_795_;
v_contextDependent_763_ = v_contextDependent_796_;
goto v___jp_758_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__7___boxed(lean_object* v___f_872_, lean_object* v___y_873_, lean_object* v___y_874_, lean_object* v___y_875_, lean_object* v___y_876_, lean_object* v___y_877_, lean_object* v___y_878_, lean_object* v___y_879_, lean_object* v___y_880_, lean_object* v___y_881_, lean_object* v___y_882_, lean_object* v___y_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__7(v___f_872_, v___y_873_, v___y_874_, v___y_875_, v___y_876_, v___y_877_, v___y_878_, v___y_879_, v___y_880_, v___y_881_, v___y_882_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__8(lean_object* v_config_885_, lean_object* v_x_886_, lean_object* v___y_887_, lean_object* v___y_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_, lean_object* v___y_892_, lean_object* v___y_893_, lean_object* v___y_894_, lean_object* v___y_895_, lean_object* v___y_896_){
_start:
{
uint8_t v_distrib_898_; lean_object* v___x_899_; 
v_distrib_898_ = lean_ctor_get_uint8(v_config_885_, sizeof(void*)*18 + 22);
v___x_899_ = l_Lean_Meta_Sym_Simp_simpNatSub(v_distrib_898_, v___y_887_, v___y_888_, v___y_889_, v___y_890_, v___y_891_, v___y_892_, v___y_893_, v___y_894_, v___y_895_, v___y_896_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__8___boxed(lean_object* v_config_900_, lean_object* v_x_901_, lean_object* v___y_902_, lean_object* v___y_903_, lean_object* v___y_904_, lean_object* v___y_905_, lean_object* v___y_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_, lean_object* v___y_910_, lean_object* v___y_911_, lean_object* v___y_912_){
_start:
{
lean_object* v_res_913_; 
v_res_913_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__8(v_config_900_, v_x_901_, v___y_902_, v___y_903_, v___y_904_, v___y_905_, v___y_906_, v___y_907_, v___y_908_, v___y_909_, v___y_910_, v___y_911_);
lean_dec(v___y_911_);
lean_dec_ref(v___y_910_);
lean_dec(v___y_909_);
lean_dec_ref(v___y_908_);
lean_dec(v___y_907_);
lean_dec_ref(v___y_906_);
lean_dec(v___y_905_);
lean_dec_ref(v___y_904_);
lean_dec(v___y_903_);
lean_dec_ref(v_config_900_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__9(lean_object* v_x_914_, lean_object* v___y_915_, lean_object* v___y_916_, lean_object* v___y_917_, lean_object* v___y_918_, lean_object* v___y_919_, lean_object* v___y_920_, lean_object* v___y_921_, lean_object* v___y_922_, lean_object* v___y_923_, lean_object* v___y_924_){
_start:
{
lean_object* v___x_926_; 
lean_inc_ref(v___y_915_);
v___x_926_ = l_Lean_Meta_Grind_NormSym_simpForall(v___y_915_, v___y_916_, v___y_917_, v___y_918_, v___y_919_, v___y_920_, v___y_921_, v___y_922_, v___y_923_, v___y_924_);
if (lean_obj_tag(v___x_926_) == 0)
{
lean_object* v_a_927_; 
v_a_927_ = lean_ctor_get(v___x_926_, 0);
lean_inc(v_a_927_);
if (lean_obj_tag(v_a_927_) == 0)
{
uint8_t v_done_928_; 
v_done_928_ = lean_ctor_get_uint8(v_a_927_, 0);
if (v_done_928_ == 0)
{
uint8_t v_contextDependent_929_; lean_object* v___x_930_; 
lean_dec_ref_known(v___x_926_, 1);
v_contextDependent_929_ = lean_ctor_get_uint8(v_a_927_, 1);
lean_dec_ref_known(v_a_927_, 0);
v___x_930_ = l_Lean_Meta_Grind_NormSym_simpExists___redArg(v___y_915_, v___y_919_, v___y_920_, v___y_921_, v___y_922_, v___y_923_, v___y_924_);
lean_dec_ref(v___y_915_);
if (lean_obj_tag(v___x_930_) == 0)
{
if (v_contextDependent_929_ == 0)
{
return v___x_930_;
}
else
{
lean_object* v_a_931_; uint8_t v___y_933_; 
v_a_931_ = lean_ctor_get(v___x_930_, 0);
if (lean_obj_tag(v_a_931_) == 0)
{
uint8_t v_contextDependent_943_; 
v_contextDependent_943_ = lean_ctor_get_uint8(v_a_931_, 1);
v___y_933_ = v_contextDependent_943_;
goto v___jp_932_;
}
else
{
uint8_t v_contextDependent_944_; 
v_contextDependent_944_ = lean_ctor_get_uint8(v_a_931_, sizeof(void*)*2 + 1);
v___y_933_ = v_contextDependent_944_;
goto v___jp_932_;
}
v___jp_932_:
{
if (v___y_933_ == 0)
{
lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_941_; 
lean_inc(v_a_931_);
v_isSharedCheck_941_ = !lean_is_exclusive(v___x_930_);
if (v_isSharedCheck_941_ == 0)
{
lean_object* v_unused_942_; 
v_unused_942_ = lean_ctor_get(v___x_930_, 0);
lean_dec(v_unused_942_);
v___x_935_ = v___x_930_;
v_isShared_936_ = v_isSharedCheck_941_;
goto v_resetjp_934_;
}
else
{
lean_dec(v___x_930_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_941_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v___x_937_; lean_object* v___x_939_; 
v___x_937_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_931_);
if (v_isShared_936_ == 0)
{
lean_ctor_set(v___x_935_, 0, v___x_937_);
v___x_939_ = v___x_935_;
goto v_reusejp_938_;
}
else
{
lean_object* v_reuseFailAlloc_940_; 
v_reuseFailAlloc_940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_940_, 0, v___x_937_);
v___x_939_ = v_reuseFailAlloc_940_;
goto v_reusejp_938_;
}
v_reusejp_938_:
{
return v___x_939_;
}
}
}
else
{
return v___x_930_;
}
}
}
}
else
{
return v___x_930_;
}
}
else
{
lean_dec_ref_known(v_a_927_, 0);
lean_dec_ref(v___y_915_);
return v___x_926_;
}
}
else
{
uint8_t v_done_945_; 
v_done_945_ = lean_ctor_get_uint8(v_a_927_, sizeof(void*)*2);
if (v_done_945_ == 0)
{
lean_object* v_e_x27_946_; lean_object* v_proof_947_; uint8_t v_contextDependent_948_; lean_object* v___x_950_; uint8_t v_isShared_951_; uint8_t v_isSharedCheck_998_; 
lean_dec_ref_known(v___x_926_, 1);
v_e_x27_946_ = lean_ctor_get(v_a_927_, 0);
v_proof_947_ = lean_ctor_get(v_a_927_, 1);
v_contextDependent_948_ = lean_ctor_get_uint8(v_a_927_, sizeof(void*)*2 + 1);
v_isSharedCheck_998_ = !lean_is_exclusive(v_a_927_);
if (v_isSharedCheck_998_ == 0)
{
v___x_950_ = v_a_927_;
v_isShared_951_ = v_isSharedCheck_998_;
goto v_resetjp_949_;
}
else
{
lean_inc(v_proof_947_);
lean_inc(v_e_x27_946_);
lean_dec(v_a_927_);
v___x_950_ = lean_box(0);
v_isShared_951_ = v_isSharedCheck_998_;
goto v_resetjp_949_;
}
v_resetjp_949_:
{
lean_object* v___x_952_; 
v___x_952_ = l_Lean_Meta_Grind_NormSym_simpExists___redArg(v_e_x27_946_, v___y_919_, v___y_920_, v___y_921_, v___y_922_, v___y_923_, v___y_924_);
if (lean_obj_tag(v___x_952_) == 0)
{
lean_object* v_a_953_; lean_object* v___x_955_; uint8_t v_isShared_956_; uint8_t v_isSharedCheck_997_; 
v_a_953_ = lean_ctor_get(v___x_952_, 0);
v_isSharedCheck_997_ = !lean_is_exclusive(v___x_952_);
if (v_isSharedCheck_997_ == 0)
{
v___x_955_ = v___x_952_;
v_isShared_956_ = v_isSharedCheck_997_;
goto v_resetjp_954_;
}
else
{
lean_inc(v_a_953_);
lean_dec(v___x_952_);
v___x_955_ = lean_box(0);
v_isShared_956_ = v_isSharedCheck_997_;
goto v_resetjp_954_;
}
v_resetjp_954_:
{
if (lean_obj_tag(v_a_953_) == 0)
{
uint8_t v_done_957_; uint8_t v_contextDependent_958_; uint8_t v___y_960_; 
lean_dec_ref(v___y_915_);
v_done_957_ = lean_ctor_get_uint8(v_a_953_, 0);
v_contextDependent_958_ = lean_ctor_get_uint8(v_a_953_, 1);
lean_dec_ref_known(v_a_953_, 0);
if (v_contextDependent_948_ == 0)
{
v___y_960_ = v_contextDependent_958_;
goto v___jp_959_;
}
else
{
v___y_960_ = v_contextDependent_948_;
goto v___jp_959_;
}
v___jp_959_:
{
lean_object* v___x_962_; 
if (v_isShared_951_ == 0)
{
v___x_962_ = v___x_950_;
goto v_reusejp_961_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v_e_x27_946_);
lean_ctor_set(v_reuseFailAlloc_966_, 1, v_proof_947_);
v___x_962_ = v_reuseFailAlloc_966_;
goto v_reusejp_961_;
}
v_reusejp_961_:
{
lean_object* v___x_964_; 
lean_ctor_set_uint8(v___x_962_, sizeof(void*)*2, v_done_957_);
lean_ctor_set_uint8(v___x_962_, sizeof(void*)*2 + 1, v___y_960_);
if (v_isShared_956_ == 0)
{
lean_ctor_set(v___x_955_, 0, v___x_962_);
v___x_964_ = v___x_955_;
goto v_reusejp_963_;
}
else
{
lean_object* v_reuseFailAlloc_965_; 
v_reuseFailAlloc_965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_965_, 0, v___x_962_);
v___x_964_ = v_reuseFailAlloc_965_;
goto v_reusejp_963_;
}
v_reusejp_963_:
{
return v___x_964_;
}
}
}
}
else
{
lean_object* v_e_x27_967_; lean_object* v_proof_968_; uint8_t v_done_969_; uint8_t v_contextDependent_970_; lean_object* v___x_972_; uint8_t v_isShared_973_; uint8_t v_isSharedCheck_996_; 
lean_del_object(v___x_955_);
lean_del_object(v___x_950_);
v_e_x27_967_ = lean_ctor_get(v_a_953_, 0);
v_proof_968_ = lean_ctor_get(v_a_953_, 1);
v_done_969_ = lean_ctor_get_uint8(v_a_953_, sizeof(void*)*2);
v_contextDependent_970_ = lean_ctor_get_uint8(v_a_953_, sizeof(void*)*2 + 1);
v_isSharedCheck_996_ = !lean_is_exclusive(v_a_953_);
if (v_isSharedCheck_996_ == 0)
{
v___x_972_ = v_a_953_;
v_isShared_973_ = v_isSharedCheck_996_;
goto v_resetjp_971_;
}
else
{
lean_inc(v_proof_968_);
lean_inc(v_e_x27_967_);
lean_dec(v_a_953_);
v___x_972_ = lean_box(0);
v_isShared_973_ = v_isSharedCheck_996_;
goto v_resetjp_971_;
}
v_resetjp_971_:
{
lean_object* v___x_974_; 
lean_inc_ref(v_e_x27_967_);
v___x_974_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_915_, v_e_x27_946_, v_proof_947_, v_e_x27_967_, v_proof_968_, v___y_919_, v___y_920_, v___y_921_, v___y_922_, v___y_923_, v___y_924_);
if (lean_obj_tag(v___x_974_) == 0)
{
lean_object* v_a_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_987_; 
v_a_975_ = lean_ctor_get(v___x_974_, 0);
v_isSharedCheck_987_ = !lean_is_exclusive(v___x_974_);
if (v_isSharedCheck_987_ == 0)
{
v___x_977_ = v___x_974_;
v_isShared_978_ = v_isSharedCheck_987_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_a_975_);
lean_dec(v___x_974_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_987_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
uint8_t v___y_980_; 
if (v_contextDependent_948_ == 0)
{
v___y_980_ = v_contextDependent_970_;
goto v___jp_979_;
}
else
{
v___y_980_ = v_contextDependent_948_;
goto v___jp_979_;
}
v___jp_979_:
{
lean_object* v___x_982_; 
if (v_isShared_973_ == 0)
{
lean_ctor_set(v___x_972_, 1, v_a_975_);
v___x_982_ = v___x_972_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_986_; 
v_reuseFailAlloc_986_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_986_, 0, v_e_x27_967_);
lean_ctor_set(v_reuseFailAlloc_986_, 1, v_a_975_);
lean_ctor_set_uint8(v_reuseFailAlloc_986_, sizeof(void*)*2, v_done_969_);
v___x_982_ = v_reuseFailAlloc_986_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
lean_object* v___x_984_; 
lean_ctor_set_uint8(v___x_982_, sizeof(void*)*2 + 1, v___y_980_);
if (v_isShared_978_ == 0)
{
lean_ctor_set(v___x_977_, 0, v___x_982_);
v___x_984_ = v___x_977_;
goto v_reusejp_983_;
}
else
{
lean_object* v_reuseFailAlloc_985_; 
v_reuseFailAlloc_985_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_985_, 0, v___x_982_);
v___x_984_ = v_reuseFailAlloc_985_;
goto v_reusejp_983_;
}
v_reusejp_983_:
{
return v___x_984_;
}
}
}
}
}
else
{
lean_object* v_a_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_995_; 
lean_del_object(v___x_972_);
lean_dec_ref(v_e_x27_967_);
v_a_988_ = lean_ctor_get(v___x_974_, 0);
v_isSharedCheck_995_ = !lean_is_exclusive(v___x_974_);
if (v_isSharedCheck_995_ == 0)
{
v___x_990_ = v___x_974_;
v_isShared_991_ = v_isSharedCheck_995_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_a_988_);
lean_dec(v___x_974_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_995_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v___x_993_; 
if (v_isShared_991_ == 0)
{
v___x_993_ = v___x_990_;
goto v_reusejp_992_;
}
else
{
lean_object* v_reuseFailAlloc_994_; 
v_reuseFailAlloc_994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_994_, 0, v_a_988_);
v___x_993_ = v_reuseFailAlloc_994_;
goto v_reusejp_992_;
}
v_reusejp_992_:
{
return v___x_993_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_950_);
lean_dec_ref(v_proof_947_);
lean_dec_ref(v_e_x27_946_);
lean_dec_ref(v___y_915_);
return v___x_952_;
}
}
}
else
{
lean_dec_ref_known(v_a_927_, 2);
lean_dec_ref(v___y_915_);
return v___x_926_;
}
}
}
else
{
lean_dec_ref(v___y_915_);
return v___x_926_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__9___boxed(lean_object* v_x_999_, lean_object* v___y_1000_, lean_object* v___y_1001_, lean_object* v___y_1002_, lean_object* v___y_1003_, lean_object* v___y_1004_, lean_object* v___y_1005_, lean_object* v___y_1006_, lean_object* v___y_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_){
_start:
{
lean_object* v_res_1011_; 
v_res_1011_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__9(v_x_999_, v___y_1000_, v___y_1001_, v___y_1002_, v___y_1003_, v___y_1004_, v___y_1005_, v___y_1006_, v___y_1007_, v___y_1008_, v___y_1009_);
lean_dec(v___y_1009_);
lean_dec_ref(v___y_1008_);
lean_dec(v___y_1007_);
lean_dec_ref(v___y_1006_);
lean_dec(v___y_1005_);
lean_dec_ref(v___y_1004_);
lean_dec(v___y_1003_);
lean_dec_ref(v___y_1002_);
lean_dec(v___y_1001_);
return v_res_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__10(lean_object* v___f_1012_, lean_object* v_x_1013_, lean_object* v___y_1014_, lean_object* v___y_1015_, lean_object* v___y_1016_, lean_object* v___y_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; 
v___x_1025_ = lean_box(0);
lean_inc_ref(v___y_1014_);
v___x_1026_ = l_Lean_Meta_Grind_NormSym_reduceCtorEq(v___y_1014_, v___y_1015_, v___y_1016_, v___y_1017_, v___y_1018_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_);
if (lean_obj_tag(v___x_1026_) == 0)
{
lean_object* v_a_1027_; 
v_a_1027_ = lean_ctor_get(v___x_1026_, 0);
lean_inc(v_a_1027_);
if (lean_obj_tag(v_a_1027_) == 0)
{
uint8_t v_done_1028_; 
v_done_1028_ = lean_ctor_get_uint8(v_a_1027_, 0);
if (v_done_1028_ == 0)
{
uint8_t v_contextDependent_1029_; lean_object* v___x_1030_; 
lean_dec_ref_known(v___x_1026_, 1);
v_contextDependent_1029_ = lean_ctor_get_uint8(v_a_1027_, 1);
lean_dec_ref_known(v_a_1027_, 0);
lean_inc(v___y_1023_);
lean_inc_ref(v___y_1022_);
lean_inc(v___y_1021_);
lean_inc_ref(v___y_1020_);
lean_inc(v___y_1019_);
lean_inc_ref(v___y_1018_);
lean_inc(v___y_1017_);
lean_inc_ref(v___y_1016_);
lean_inc(v___y_1015_);
v___x_1030_ = lean_apply_12(v___f_1012_, v___x_1025_, v___y_1014_, v___y_1015_, v___y_1016_, v___y_1017_, v___y_1018_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_, lean_box(0));
if (lean_obj_tag(v___x_1030_) == 0)
{
if (v_contextDependent_1029_ == 0)
{
return v___x_1030_;
}
else
{
lean_object* v_a_1031_; uint8_t v___y_1033_; 
v_a_1031_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_a_1031_);
if (lean_obj_tag(v_a_1031_) == 0)
{
uint8_t v_contextDependent_1043_; 
v_contextDependent_1043_ = lean_ctor_get_uint8(v_a_1031_, 1);
v___y_1033_ = v_contextDependent_1043_;
goto v___jp_1032_;
}
else
{
uint8_t v_contextDependent_1044_; 
v_contextDependent_1044_ = lean_ctor_get_uint8(v_a_1031_, sizeof(void*)*2 + 1);
v___y_1033_ = v_contextDependent_1044_;
goto v___jp_1032_;
}
v___jp_1032_:
{
if (v___y_1033_ == 0)
{
lean_object* v___x_1035_; uint8_t v_isShared_1036_; uint8_t v_isSharedCheck_1041_; 
v_isSharedCheck_1041_ = !lean_is_exclusive(v___x_1030_);
if (v_isSharedCheck_1041_ == 0)
{
lean_object* v_unused_1042_; 
v_unused_1042_ = lean_ctor_get(v___x_1030_, 0);
lean_dec(v_unused_1042_);
v___x_1035_ = v___x_1030_;
v_isShared_1036_ = v_isSharedCheck_1041_;
goto v_resetjp_1034_;
}
else
{
lean_dec(v___x_1030_);
v___x_1035_ = lean_box(0);
v_isShared_1036_ = v_isSharedCheck_1041_;
goto v_resetjp_1034_;
}
v_resetjp_1034_:
{
lean_object* v___x_1037_; lean_object* v___x_1039_; 
v___x_1037_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1031_);
if (v_isShared_1036_ == 0)
{
lean_ctor_set(v___x_1035_, 0, v___x_1037_);
v___x_1039_ = v___x_1035_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v___x_1037_);
v___x_1039_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
return v___x_1039_;
}
}
}
else
{
lean_dec(v_a_1031_);
return v___x_1030_;
}
}
}
}
else
{
return v___x_1030_;
}
}
else
{
lean_dec_ref_known(v_a_1027_, 0);
lean_dec_ref(v___y_1014_);
lean_dec_ref(v___f_1012_);
return v___x_1026_;
}
}
else
{
uint8_t v_done_1045_; 
v_done_1045_ = lean_ctor_get_uint8(v_a_1027_, sizeof(void*)*2);
if (v_done_1045_ == 0)
{
lean_object* v_e_x27_1046_; lean_object* v_proof_1047_; uint8_t v_contextDependent_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1098_; 
lean_dec_ref_known(v___x_1026_, 1);
v_e_x27_1046_ = lean_ctor_get(v_a_1027_, 0);
v_proof_1047_ = lean_ctor_get(v_a_1027_, 1);
v_contextDependent_1048_ = lean_ctor_get_uint8(v_a_1027_, sizeof(void*)*2 + 1);
v_isSharedCheck_1098_ = !lean_is_exclusive(v_a_1027_);
if (v_isSharedCheck_1098_ == 0)
{
v___x_1050_ = v_a_1027_;
v_isShared_1051_ = v_isSharedCheck_1098_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_proof_1047_);
lean_inc(v_e_x27_1046_);
lean_dec(v_a_1027_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1098_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1052_; 
lean_inc(v___y_1023_);
lean_inc_ref(v___y_1022_);
lean_inc(v___y_1021_);
lean_inc_ref(v___y_1020_);
lean_inc(v___y_1019_);
lean_inc_ref(v___y_1018_);
lean_inc(v___y_1017_);
lean_inc_ref(v___y_1016_);
lean_inc(v___y_1015_);
lean_inc_ref(v_e_x27_1046_);
v___x_1052_ = lean_apply_12(v___f_1012_, v___x_1025_, v_e_x27_1046_, v___y_1015_, v___y_1016_, v___y_1017_, v___y_1018_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_, lean_box(0));
if (lean_obj_tag(v___x_1052_) == 0)
{
lean_object* v_a_1053_; lean_object* v___x_1055_; uint8_t v_isShared_1056_; uint8_t v_isSharedCheck_1097_; 
v_a_1053_ = lean_ctor_get(v___x_1052_, 0);
v_isSharedCheck_1097_ = !lean_is_exclusive(v___x_1052_);
if (v_isSharedCheck_1097_ == 0)
{
v___x_1055_ = v___x_1052_;
v_isShared_1056_ = v_isSharedCheck_1097_;
goto v_resetjp_1054_;
}
else
{
lean_inc(v_a_1053_);
lean_dec(v___x_1052_);
v___x_1055_ = lean_box(0);
v_isShared_1056_ = v_isSharedCheck_1097_;
goto v_resetjp_1054_;
}
v_resetjp_1054_:
{
if (lean_obj_tag(v_a_1053_) == 0)
{
uint8_t v_done_1057_; uint8_t v_contextDependent_1058_; uint8_t v___y_1060_; 
lean_dec_ref(v___y_1014_);
v_done_1057_ = lean_ctor_get_uint8(v_a_1053_, 0);
v_contextDependent_1058_ = lean_ctor_get_uint8(v_a_1053_, 1);
lean_dec_ref_known(v_a_1053_, 0);
if (v_contextDependent_1048_ == 0)
{
v___y_1060_ = v_contextDependent_1058_;
goto v___jp_1059_;
}
else
{
v___y_1060_ = v_contextDependent_1048_;
goto v___jp_1059_;
}
v___jp_1059_:
{
lean_object* v___x_1062_; 
if (v_isShared_1051_ == 0)
{
v___x_1062_ = v___x_1050_;
goto v_reusejp_1061_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_e_x27_1046_);
lean_ctor_set(v_reuseFailAlloc_1066_, 1, v_proof_1047_);
v___x_1062_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1061_;
}
v_reusejp_1061_:
{
lean_object* v___x_1064_; 
lean_ctor_set_uint8(v___x_1062_, sizeof(void*)*2, v_done_1057_);
lean_ctor_set_uint8(v___x_1062_, sizeof(void*)*2 + 1, v___y_1060_);
if (v_isShared_1056_ == 0)
{
lean_ctor_set(v___x_1055_, 0, v___x_1062_);
v___x_1064_ = v___x_1055_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v___x_1062_);
v___x_1064_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
return v___x_1064_;
}
}
}
}
else
{
lean_object* v_e_x27_1067_; lean_object* v_proof_1068_; uint8_t v_done_1069_; uint8_t v_contextDependent_1070_; lean_object* v___x_1072_; uint8_t v_isShared_1073_; uint8_t v_isSharedCheck_1096_; 
lean_del_object(v___x_1055_);
lean_del_object(v___x_1050_);
v_e_x27_1067_ = lean_ctor_get(v_a_1053_, 0);
v_proof_1068_ = lean_ctor_get(v_a_1053_, 1);
v_done_1069_ = lean_ctor_get_uint8(v_a_1053_, sizeof(void*)*2);
v_contextDependent_1070_ = lean_ctor_get_uint8(v_a_1053_, sizeof(void*)*2 + 1);
v_isSharedCheck_1096_ = !lean_is_exclusive(v_a_1053_);
if (v_isSharedCheck_1096_ == 0)
{
v___x_1072_ = v_a_1053_;
v_isShared_1073_ = v_isSharedCheck_1096_;
goto v_resetjp_1071_;
}
else
{
lean_inc(v_proof_1068_);
lean_inc(v_e_x27_1067_);
lean_dec(v_a_1053_);
v___x_1072_ = lean_box(0);
v_isShared_1073_ = v_isSharedCheck_1096_;
goto v_resetjp_1071_;
}
v_resetjp_1071_:
{
lean_object* v___x_1074_; 
lean_inc_ref(v_e_x27_1067_);
v___x_1074_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1014_, v_e_x27_1046_, v_proof_1047_, v_e_x27_1067_, v_proof_1068_, v___y_1018_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_);
if (lean_obj_tag(v___x_1074_) == 0)
{
lean_object* v_a_1075_; lean_object* v___x_1077_; uint8_t v_isShared_1078_; uint8_t v_isSharedCheck_1087_; 
v_a_1075_ = lean_ctor_get(v___x_1074_, 0);
v_isSharedCheck_1087_ = !lean_is_exclusive(v___x_1074_);
if (v_isSharedCheck_1087_ == 0)
{
v___x_1077_ = v___x_1074_;
v_isShared_1078_ = v_isSharedCheck_1087_;
goto v_resetjp_1076_;
}
else
{
lean_inc(v_a_1075_);
lean_dec(v___x_1074_);
v___x_1077_ = lean_box(0);
v_isShared_1078_ = v_isSharedCheck_1087_;
goto v_resetjp_1076_;
}
v_resetjp_1076_:
{
uint8_t v___y_1080_; 
if (v_contextDependent_1048_ == 0)
{
v___y_1080_ = v_contextDependent_1070_;
goto v___jp_1079_;
}
else
{
v___y_1080_ = v_contextDependent_1048_;
goto v___jp_1079_;
}
v___jp_1079_:
{
lean_object* v___x_1082_; 
if (v_isShared_1073_ == 0)
{
lean_ctor_set(v___x_1072_, 1, v_a_1075_);
v___x_1082_ = v___x_1072_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_e_x27_1067_);
lean_ctor_set(v_reuseFailAlloc_1086_, 1, v_a_1075_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*2, v_done_1069_);
v___x_1082_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
lean_object* v___x_1084_; 
lean_ctor_set_uint8(v___x_1082_, sizeof(void*)*2 + 1, v___y_1080_);
if (v_isShared_1078_ == 0)
{
lean_ctor_set(v___x_1077_, 0, v___x_1082_);
v___x_1084_ = v___x_1077_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v___x_1082_);
v___x_1084_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1083_;
}
v_reusejp_1083_:
{
return v___x_1084_;
}
}
}
}
}
else
{
lean_object* v_a_1088_; lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1095_; 
lean_del_object(v___x_1072_);
lean_dec_ref(v_e_x27_1067_);
v_a_1088_ = lean_ctor_get(v___x_1074_, 0);
v_isSharedCheck_1095_ = !lean_is_exclusive(v___x_1074_);
if (v_isSharedCheck_1095_ == 0)
{
v___x_1090_ = v___x_1074_;
v_isShared_1091_ = v_isSharedCheck_1095_;
goto v_resetjp_1089_;
}
else
{
lean_inc(v_a_1088_);
lean_dec(v___x_1074_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1095_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v___x_1093_; 
if (v_isShared_1091_ == 0)
{
v___x_1093_ = v___x_1090_;
goto v_reusejp_1092_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v_a_1088_);
v___x_1093_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1092_;
}
v_reusejp_1092_:
{
return v___x_1093_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1050_);
lean_dec_ref(v_proof_1047_);
lean_dec_ref(v_e_x27_1046_);
lean_dec_ref(v___y_1014_);
return v___x_1052_;
}
}
}
else
{
lean_dec_ref_known(v_a_1027_, 2);
lean_dec_ref(v___y_1014_);
lean_dec_ref(v___f_1012_);
return v___x_1026_;
}
}
}
else
{
lean_dec_ref(v___y_1014_);
lean_dec_ref(v___f_1012_);
return v___x_1026_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__10___boxed(lean_object* v___f_1099_, lean_object* v_x_1100_, lean_object* v___y_1101_, lean_object* v___y_1102_, lean_object* v___y_1103_, lean_object* v___y_1104_, lean_object* v___y_1105_, lean_object* v___y_1106_, lean_object* v___y_1107_, lean_object* v___y_1108_, lean_object* v___y_1109_, lean_object* v___y_1110_, lean_object* v___y_1111_){
_start:
{
lean_object* v_res_1112_; 
v_res_1112_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__10(v___f_1099_, v_x_1100_, v___y_1101_, v___y_1102_, v___y_1103_, v___y_1104_, v___y_1105_, v___y_1106_, v___y_1107_, v___y_1108_, v___y_1109_, v___y_1110_);
lean_dec(v___y_1110_);
lean_dec_ref(v___y_1109_);
lean_dec(v___y_1108_);
lean_dec_ref(v___y_1107_);
lean_dec(v___y_1106_);
lean_dec_ref(v___y_1105_);
lean_dec(v___y_1104_);
lean_dec_ref(v___y_1103_);
lean_dec(v___y_1102_);
return v_res_1112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__11(lean_object* v___f_1113_, lean_object* v_x_1114_, lean_object* v___y_1115_, lean_object* v___y_1116_, lean_object* v___y_1117_, lean_object* v___y_1118_, lean_object* v___y_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_, lean_object* v___y_1122_, lean_object* v___y_1123_, lean_object* v___y_1124_){
_start:
{
lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1126_ = lean_box(0);
v___x_1127_ = l_Lean_Meta_Grind_NormSym_simpDIte(v___y_1115_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_);
if (lean_obj_tag(v___x_1127_) == 0)
{
lean_object* v_a_1128_; 
v_a_1128_ = lean_ctor_get(v___x_1127_, 0);
lean_inc(v_a_1128_);
if (lean_obj_tag(v_a_1128_) == 0)
{
uint8_t v_done_1129_; 
v_done_1129_ = lean_ctor_get_uint8(v_a_1128_, 0);
if (v_done_1129_ == 0)
{
uint8_t v_contextDependent_1130_; lean_object* v___x_1131_; 
lean_dec_ref_known(v___x_1127_, 1);
v_contextDependent_1130_ = lean_ctor_get_uint8(v_a_1128_, 1);
lean_dec_ref_known(v_a_1128_, 0);
lean_inc(v___y_1124_);
lean_inc_ref(v___y_1123_);
lean_inc(v___y_1122_);
lean_inc_ref(v___y_1121_);
lean_inc(v___y_1120_);
lean_inc_ref(v___y_1119_);
lean_inc(v___y_1118_);
lean_inc_ref(v___y_1117_);
lean_inc(v___y_1116_);
v___x_1131_ = lean_apply_12(v___f_1113_, v___x_1126_, v___y_1115_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_, lean_box(0));
if (lean_obj_tag(v___x_1131_) == 0)
{
if (v_contextDependent_1130_ == 0)
{
return v___x_1131_;
}
else
{
lean_object* v_a_1132_; uint8_t v___y_1134_; 
v_a_1132_ = lean_ctor_get(v___x_1131_, 0);
lean_inc(v_a_1132_);
if (lean_obj_tag(v_a_1132_) == 0)
{
uint8_t v_contextDependent_1144_; 
v_contextDependent_1144_ = lean_ctor_get_uint8(v_a_1132_, 1);
v___y_1134_ = v_contextDependent_1144_;
goto v___jp_1133_;
}
else
{
uint8_t v_contextDependent_1145_; 
v_contextDependent_1145_ = lean_ctor_get_uint8(v_a_1132_, sizeof(void*)*2 + 1);
v___y_1134_ = v_contextDependent_1145_;
goto v___jp_1133_;
}
v___jp_1133_:
{
if (v___y_1134_ == 0)
{
lean_object* v___x_1136_; uint8_t v_isShared_1137_; uint8_t v_isSharedCheck_1142_; 
v_isSharedCheck_1142_ = !lean_is_exclusive(v___x_1131_);
if (v_isSharedCheck_1142_ == 0)
{
lean_object* v_unused_1143_; 
v_unused_1143_ = lean_ctor_get(v___x_1131_, 0);
lean_dec(v_unused_1143_);
v___x_1136_ = v___x_1131_;
v_isShared_1137_ = v_isSharedCheck_1142_;
goto v_resetjp_1135_;
}
else
{
lean_dec(v___x_1131_);
v___x_1136_ = lean_box(0);
v_isShared_1137_ = v_isSharedCheck_1142_;
goto v_resetjp_1135_;
}
v_resetjp_1135_:
{
lean_object* v___x_1138_; lean_object* v___x_1140_; 
v___x_1138_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1132_);
if (v_isShared_1137_ == 0)
{
lean_ctor_set(v___x_1136_, 0, v___x_1138_);
v___x_1140_ = v___x_1136_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v___x_1138_);
v___x_1140_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
return v___x_1140_;
}
}
}
else
{
lean_dec(v_a_1132_);
return v___x_1131_;
}
}
}
}
else
{
return v___x_1131_;
}
}
else
{
lean_dec_ref_known(v_a_1128_, 0);
lean_dec_ref(v___y_1115_);
lean_dec_ref(v___f_1113_);
return v___x_1127_;
}
}
else
{
uint8_t v_done_1146_; 
v_done_1146_ = lean_ctor_get_uint8(v_a_1128_, sizeof(void*)*2);
if (v_done_1146_ == 0)
{
lean_object* v_e_x27_1147_; lean_object* v_proof_1148_; uint8_t v_contextDependent_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1199_; 
lean_dec_ref_known(v___x_1127_, 1);
v_e_x27_1147_ = lean_ctor_get(v_a_1128_, 0);
v_proof_1148_ = lean_ctor_get(v_a_1128_, 1);
v_contextDependent_1149_ = lean_ctor_get_uint8(v_a_1128_, sizeof(void*)*2 + 1);
v_isSharedCheck_1199_ = !lean_is_exclusive(v_a_1128_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1151_ = v_a_1128_;
v_isShared_1152_ = v_isSharedCheck_1199_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_proof_1148_);
lean_inc(v_e_x27_1147_);
lean_dec(v_a_1128_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1199_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v___x_1153_; 
lean_inc(v___y_1124_);
lean_inc_ref(v___y_1123_);
lean_inc(v___y_1122_);
lean_inc_ref(v___y_1121_);
lean_inc(v___y_1120_);
lean_inc_ref(v___y_1119_);
lean_inc(v___y_1118_);
lean_inc_ref(v___y_1117_);
lean_inc(v___y_1116_);
lean_inc_ref(v_e_x27_1147_);
v___x_1153_ = lean_apply_12(v___f_1113_, v___x_1126_, v_e_x27_1147_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_, lean_box(0));
if (lean_obj_tag(v___x_1153_) == 0)
{
lean_object* v_a_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1198_; 
v_a_1154_ = lean_ctor_get(v___x_1153_, 0);
v_isSharedCheck_1198_ = !lean_is_exclusive(v___x_1153_);
if (v_isSharedCheck_1198_ == 0)
{
v___x_1156_ = v___x_1153_;
v_isShared_1157_ = v_isSharedCheck_1198_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_a_1154_);
lean_dec(v___x_1153_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1198_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
if (lean_obj_tag(v_a_1154_) == 0)
{
uint8_t v_done_1158_; uint8_t v_contextDependent_1159_; uint8_t v___y_1161_; 
lean_dec_ref(v___y_1115_);
v_done_1158_ = lean_ctor_get_uint8(v_a_1154_, 0);
v_contextDependent_1159_ = lean_ctor_get_uint8(v_a_1154_, 1);
lean_dec_ref_known(v_a_1154_, 0);
if (v_contextDependent_1149_ == 0)
{
v___y_1161_ = v_contextDependent_1159_;
goto v___jp_1160_;
}
else
{
v___y_1161_ = v_contextDependent_1149_;
goto v___jp_1160_;
}
v___jp_1160_:
{
lean_object* v___x_1163_; 
if (v_isShared_1152_ == 0)
{
v___x_1163_ = v___x_1151_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1167_; 
v_reuseFailAlloc_1167_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1167_, 0, v_e_x27_1147_);
lean_ctor_set(v_reuseFailAlloc_1167_, 1, v_proof_1148_);
v___x_1163_ = v_reuseFailAlloc_1167_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
lean_object* v___x_1165_; 
lean_ctor_set_uint8(v___x_1163_, sizeof(void*)*2, v_done_1158_);
lean_ctor_set_uint8(v___x_1163_, sizeof(void*)*2 + 1, v___y_1161_);
if (v_isShared_1157_ == 0)
{
lean_ctor_set(v___x_1156_, 0, v___x_1163_);
v___x_1165_ = v___x_1156_;
goto v_reusejp_1164_;
}
else
{
lean_object* v_reuseFailAlloc_1166_; 
v_reuseFailAlloc_1166_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1166_, 0, v___x_1163_);
v___x_1165_ = v_reuseFailAlloc_1166_;
goto v_reusejp_1164_;
}
v_reusejp_1164_:
{
return v___x_1165_;
}
}
}
}
else
{
lean_object* v_e_x27_1168_; lean_object* v_proof_1169_; uint8_t v_done_1170_; uint8_t v_contextDependent_1171_; lean_object* v___x_1173_; uint8_t v_isShared_1174_; uint8_t v_isSharedCheck_1197_; 
lean_del_object(v___x_1156_);
lean_del_object(v___x_1151_);
v_e_x27_1168_ = lean_ctor_get(v_a_1154_, 0);
v_proof_1169_ = lean_ctor_get(v_a_1154_, 1);
v_done_1170_ = lean_ctor_get_uint8(v_a_1154_, sizeof(void*)*2);
v_contextDependent_1171_ = lean_ctor_get_uint8(v_a_1154_, sizeof(void*)*2 + 1);
v_isSharedCheck_1197_ = !lean_is_exclusive(v_a_1154_);
if (v_isSharedCheck_1197_ == 0)
{
v___x_1173_ = v_a_1154_;
v_isShared_1174_ = v_isSharedCheck_1197_;
goto v_resetjp_1172_;
}
else
{
lean_inc(v_proof_1169_);
lean_inc(v_e_x27_1168_);
lean_dec(v_a_1154_);
v___x_1173_ = lean_box(0);
v_isShared_1174_ = v_isSharedCheck_1197_;
goto v_resetjp_1172_;
}
v_resetjp_1172_:
{
lean_object* v___x_1175_; 
lean_inc_ref(v_e_x27_1168_);
v___x_1175_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1115_, v_e_x27_1147_, v_proof_1148_, v_e_x27_1168_, v_proof_1169_, v___y_1119_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_);
if (lean_obj_tag(v___x_1175_) == 0)
{
lean_object* v_a_1176_; lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1188_; 
v_a_1176_ = lean_ctor_get(v___x_1175_, 0);
v_isSharedCheck_1188_ = !lean_is_exclusive(v___x_1175_);
if (v_isSharedCheck_1188_ == 0)
{
v___x_1178_ = v___x_1175_;
v_isShared_1179_ = v_isSharedCheck_1188_;
goto v_resetjp_1177_;
}
else
{
lean_inc(v_a_1176_);
lean_dec(v___x_1175_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1188_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
uint8_t v___y_1181_; 
if (v_contextDependent_1149_ == 0)
{
v___y_1181_ = v_contextDependent_1171_;
goto v___jp_1180_;
}
else
{
v___y_1181_ = v_contextDependent_1149_;
goto v___jp_1180_;
}
v___jp_1180_:
{
lean_object* v___x_1183_; 
if (v_isShared_1174_ == 0)
{
lean_ctor_set(v___x_1173_, 1, v_a_1176_);
v___x_1183_ = v___x_1173_;
goto v_reusejp_1182_;
}
else
{
lean_object* v_reuseFailAlloc_1187_; 
v_reuseFailAlloc_1187_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1187_, 0, v_e_x27_1168_);
lean_ctor_set(v_reuseFailAlloc_1187_, 1, v_a_1176_);
lean_ctor_set_uint8(v_reuseFailAlloc_1187_, sizeof(void*)*2, v_done_1170_);
v___x_1183_ = v_reuseFailAlloc_1187_;
goto v_reusejp_1182_;
}
v_reusejp_1182_:
{
lean_object* v___x_1185_; 
lean_ctor_set_uint8(v___x_1183_, sizeof(void*)*2 + 1, v___y_1181_);
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 0, v___x_1183_);
v___x_1185_ = v___x_1178_;
goto v_reusejp_1184_;
}
else
{
lean_object* v_reuseFailAlloc_1186_; 
v_reuseFailAlloc_1186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1186_, 0, v___x_1183_);
v___x_1185_ = v_reuseFailAlloc_1186_;
goto v_reusejp_1184_;
}
v_reusejp_1184_:
{
return v___x_1185_;
}
}
}
}
}
else
{
lean_object* v_a_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1196_; 
lean_del_object(v___x_1173_);
lean_dec_ref(v_e_x27_1168_);
v_a_1189_ = lean_ctor_get(v___x_1175_, 0);
v_isSharedCheck_1196_ = !lean_is_exclusive(v___x_1175_);
if (v_isSharedCheck_1196_ == 0)
{
v___x_1191_ = v___x_1175_;
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_a_1189_);
lean_dec(v___x_1175_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v___x_1194_; 
if (v_isShared_1192_ == 0)
{
v___x_1194_ = v___x_1191_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_a_1189_);
v___x_1194_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
return v___x_1194_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1151_);
lean_dec_ref(v_proof_1148_);
lean_dec_ref(v_e_x27_1147_);
lean_dec_ref(v___y_1115_);
return v___x_1153_;
}
}
}
else
{
lean_dec_ref_known(v_a_1128_, 2);
lean_dec_ref(v___y_1115_);
lean_dec_ref(v___f_1113_);
return v___x_1127_;
}
}
}
else
{
lean_dec_ref(v___y_1115_);
lean_dec_ref(v___f_1113_);
return v___x_1127_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__11___boxed(lean_object* v___f_1200_, lean_object* v_x_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_, lean_object* v___y_1205_, lean_object* v___y_1206_, lean_object* v___y_1207_, lean_object* v___y_1208_, lean_object* v___y_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_){
_start:
{
lean_object* v_res_1213_; 
v_res_1213_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__11(v___f_1200_, v_x_1201_, v___y_1202_, v___y_1203_, v___y_1204_, v___y_1205_, v___y_1206_, v___y_1207_, v___y_1208_, v___y_1209_, v___y_1210_, v___y_1211_);
lean_dec(v___y_1211_);
lean_dec_ref(v___y_1210_);
lean_dec(v___y_1209_);
lean_dec_ref(v___y_1208_);
lean_dec(v___y_1207_);
lean_dec_ref(v___y_1206_);
lean_dec(v___y_1205_);
lean_dec_ref(v___y_1204_);
lean_dec(v___y_1203_);
return v_res_1213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__12(lean_object* v___f_1214_, lean_object* v_x_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_){
_start:
{
lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1227_ = lean_box(0);
v___x_1228_ = l_Lean_Meta_Grind_NormSym_simpOr___redArg(v___y_1216_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_);
if (lean_obj_tag(v___x_1228_) == 0)
{
lean_object* v_a_1229_; 
v_a_1229_ = lean_ctor_get(v___x_1228_, 0);
lean_inc(v_a_1229_);
if (lean_obj_tag(v_a_1229_) == 0)
{
uint8_t v_done_1230_; 
v_done_1230_ = lean_ctor_get_uint8(v_a_1229_, 0);
if (v_done_1230_ == 0)
{
uint8_t v_contextDependent_1231_; lean_object* v___x_1232_; 
lean_dec_ref_known(v___x_1228_, 1);
v_contextDependent_1231_ = lean_ctor_get_uint8(v_a_1229_, 1);
lean_dec_ref_known(v_a_1229_, 0);
lean_inc(v___y_1225_);
lean_inc_ref(v___y_1224_);
lean_inc(v___y_1223_);
lean_inc_ref(v___y_1222_);
lean_inc(v___y_1221_);
lean_inc_ref(v___y_1220_);
lean_inc(v___y_1219_);
lean_inc_ref(v___y_1218_);
lean_inc(v___y_1217_);
v___x_1232_ = lean_apply_12(v___f_1214_, v___x_1227_, v___y_1216_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_, lean_box(0));
if (lean_obj_tag(v___x_1232_) == 0)
{
if (v_contextDependent_1231_ == 0)
{
return v___x_1232_;
}
else
{
lean_object* v_a_1233_; uint8_t v___y_1235_; 
v_a_1233_ = lean_ctor_get(v___x_1232_, 0);
lean_inc(v_a_1233_);
if (lean_obj_tag(v_a_1233_) == 0)
{
uint8_t v_contextDependent_1245_; 
v_contextDependent_1245_ = lean_ctor_get_uint8(v_a_1233_, 1);
v___y_1235_ = v_contextDependent_1245_;
goto v___jp_1234_;
}
else
{
uint8_t v_contextDependent_1246_; 
v_contextDependent_1246_ = lean_ctor_get_uint8(v_a_1233_, sizeof(void*)*2 + 1);
v___y_1235_ = v_contextDependent_1246_;
goto v___jp_1234_;
}
v___jp_1234_:
{
if (v___y_1235_ == 0)
{
lean_object* v___x_1237_; uint8_t v_isShared_1238_; uint8_t v_isSharedCheck_1243_; 
v_isSharedCheck_1243_ = !lean_is_exclusive(v___x_1232_);
if (v_isSharedCheck_1243_ == 0)
{
lean_object* v_unused_1244_; 
v_unused_1244_ = lean_ctor_get(v___x_1232_, 0);
lean_dec(v_unused_1244_);
v___x_1237_ = v___x_1232_;
v_isShared_1238_ = v_isSharedCheck_1243_;
goto v_resetjp_1236_;
}
else
{
lean_dec(v___x_1232_);
v___x_1237_ = lean_box(0);
v_isShared_1238_ = v_isSharedCheck_1243_;
goto v_resetjp_1236_;
}
v_resetjp_1236_:
{
lean_object* v___x_1239_; lean_object* v___x_1241_; 
v___x_1239_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1233_);
if (v_isShared_1238_ == 0)
{
lean_ctor_set(v___x_1237_, 0, v___x_1239_);
v___x_1241_ = v___x_1237_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v___x_1239_);
v___x_1241_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1240_;
}
v_reusejp_1240_:
{
return v___x_1241_;
}
}
}
else
{
lean_dec(v_a_1233_);
return v___x_1232_;
}
}
}
}
else
{
return v___x_1232_;
}
}
else
{
lean_dec_ref_known(v_a_1229_, 0);
lean_dec_ref(v___y_1216_);
lean_dec_ref(v___f_1214_);
return v___x_1228_;
}
}
else
{
uint8_t v_done_1247_; 
v_done_1247_ = lean_ctor_get_uint8(v_a_1229_, sizeof(void*)*2);
if (v_done_1247_ == 0)
{
lean_object* v_e_x27_1248_; lean_object* v_proof_1249_; uint8_t v_contextDependent_1250_; lean_object* v___x_1252_; uint8_t v_isShared_1253_; uint8_t v_isSharedCheck_1300_; 
lean_dec_ref_known(v___x_1228_, 1);
v_e_x27_1248_ = lean_ctor_get(v_a_1229_, 0);
v_proof_1249_ = lean_ctor_get(v_a_1229_, 1);
v_contextDependent_1250_ = lean_ctor_get_uint8(v_a_1229_, sizeof(void*)*2 + 1);
v_isSharedCheck_1300_ = !lean_is_exclusive(v_a_1229_);
if (v_isSharedCheck_1300_ == 0)
{
v___x_1252_ = v_a_1229_;
v_isShared_1253_ = v_isSharedCheck_1300_;
goto v_resetjp_1251_;
}
else
{
lean_inc(v_proof_1249_);
lean_inc(v_e_x27_1248_);
lean_dec(v_a_1229_);
v___x_1252_ = lean_box(0);
v_isShared_1253_ = v_isSharedCheck_1300_;
goto v_resetjp_1251_;
}
v_resetjp_1251_:
{
lean_object* v___x_1254_; 
lean_inc(v___y_1225_);
lean_inc_ref(v___y_1224_);
lean_inc(v___y_1223_);
lean_inc_ref(v___y_1222_);
lean_inc(v___y_1221_);
lean_inc_ref(v___y_1220_);
lean_inc(v___y_1219_);
lean_inc_ref(v___y_1218_);
lean_inc(v___y_1217_);
lean_inc_ref(v_e_x27_1248_);
v___x_1254_ = lean_apply_12(v___f_1214_, v___x_1227_, v_e_x27_1248_, v___y_1217_, v___y_1218_, v___y_1219_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_, lean_box(0));
if (lean_obj_tag(v___x_1254_) == 0)
{
lean_object* v_a_1255_; lean_object* v___x_1257_; uint8_t v_isShared_1258_; uint8_t v_isSharedCheck_1299_; 
v_a_1255_ = lean_ctor_get(v___x_1254_, 0);
v_isSharedCheck_1299_ = !lean_is_exclusive(v___x_1254_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1257_ = v___x_1254_;
v_isShared_1258_ = v_isSharedCheck_1299_;
goto v_resetjp_1256_;
}
else
{
lean_inc(v_a_1255_);
lean_dec(v___x_1254_);
v___x_1257_ = lean_box(0);
v_isShared_1258_ = v_isSharedCheck_1299_;
goto v_resetjp_1256_;
}
v_resetjp_1256_:
{
if (lean_obj_tag(v_a_1255_) == 0)
{
uint8_t v_done_1259_; uint8_t v_contextDependent_1260_; uint8_t v___y_1262_; 
lean_dec_ref(v___y_1216_);
v_done_1259_ = lean_ctor_get_uint8(v_a_1255_, 0);
v_contextDependent_1260_ = lean_ctor_get_uint8(v_a_1255_, 1);
lean_dec_ref_known(v_a_1255_, 0);
if (v_contextDependent_1250_ == 0)
{
v___y_1262_ = v_contextDependent_1260_;
goto v___jp_1261_;
}
else
{
v___y_1262_ = v_contextDependent_1250_;
goto v___jp_1261_;
}
v___jp_1261_:
{
lean_object* v___x_1264_; 
if (v_isShared_1253_ == 0)
{
v___x_1264_ = v___x_1252_;
goto v_reusejp_1263_;
}
else
{
lean_object* v_reuseFailAlloc_1268_; 
v_reuseFailAlloc_1268_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1268_, 0, v_e_x27_1248_);
lean_ctor_set(v_reuseFailAlloc_1268_, 1, v_proof_1249_);
v___x_1264_ = v_reuseFailAlloc_1268_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
lean_object* v___x_1266_; 
lean_ctor_set_uint8(v___x_1264_, sizeof(void*)*2, v_done_1259_);
lean_ctor_set_uint8(v___x_1264_, sizeof(void*)*2 + 1, v___y_1262_);
if (v_isShared_1258_ == 0)
{
lean_ctor_set(v___x_1257_, 0, v___x_1264_);
v___x_1266_ = v___x_1257_;
goto v_reusejp_1265_;
}
else
{
lean_object* v_reuseFailAlloc_1267_; 
v_reuseFailAlloc_1267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1267_, 0, v___x_1264_);
v___x_1266_ = v_reuseFailAlloc_1267_;
goto v_reusejp_1265_;
}
v_reusejp_1265_:
{
return v___x_1266_;
}
}
}
}
else
{
lean_object* v_e_x27_1269_; lean_object* v_proof_1270_; uint8_t v_done_1271_; uint8_t v_contextDependent_1272_; lean_object* v___x_1274_; uint8_t v_isShared_1275_; uint8_t v_isSharedCheck_1298_; 
lean_del_object(v___x_1257_);
lean_del_object(v___x_1252_);
v_e_x27_1269_ = lean_ctor_get(v_a_1255_, 0);
v_proof_1270_ = lean_ctor_get(v_a_1255_, 1);
v_done_1271_ = lean_ctor_get_uint8(v_a_1255_, sizeof(void*)*2);
v_contextDependent_1272_ = lean_ctor_get_uint8(v_a_1255_, sizeof(void*)*2 + 1);
v_isSharedCheck_1298_ = !lean_is_exclusive(v_a_1255_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1274_ = v_a_1255_;
v_isShared_1275_ = v_isSharedCheck_1298_;
goto v_resetjp_1273_;
}
else
{
lean_inc(v_proof_1270_);
lean_inc(v_e_x27_1269_);
lean_dec(v_a_1255_);
v___x_1274_ = lean_box(0);
v_isShared_1275_ = v_isSharedCheck_1298_;
goto v_resetjp_1273_;
}
v_resetjp_1273_:
{
lean_object* v___x_1276_; 
lean_inc_ref(v_e_x27_1269_);
v___x_1276_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1216_, v_e_x27_1248_, v_proof_1249_, v_e_x27_1269_, v_proof_1270_, v___y_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_, v___y_1225_);
if (lean_obj_tag(v___x_1276_) == 0)
{
lean_object* v_a_1277_; lean_object* v___x_1279_; uint8_t v_isShared_1280_; uint8_t v_isSharedCheck_1289_; 
v_a_1277_ = lean_ctor_get(v___x_1276_, 0);
v_isSharedCheck_1289_ = !lean_is_exclusive(v___x_1276_);
if (v_isSharedCheck_1289_ == 0)
{
v___x_1279_ = v___x_1276_;
v_isShared_1280_ = v_isSharedCheck_1289_;
goto v_resetjp_1278_;
}
else
{
lean_inc(v_a_1277_);
lean_dec(v___x_1276_);
v___x_1279_ = lean_box(0);
v_isShared_1280_ = v_isSharedCheck_1289_;
goto v_resetjp_1278_;
}
v_resetjp_1278_:
{
uint8_t v___y_1282_; 
if (v_contextDependent_1250_ == 0)
{
v___y_1282_ = v_contextDependent_1272_;
goto v___jp_1281_;
}
else
{
v___y_1282_ = v_contextDependent_1250_;
goto v___jp_1281_;
}
v___jp_1281_:
{
lean_object* v___x_1284_; 
if (v_isShared_1275_ == 0)
{
lean_ctor_set(v___x_1274_, 1, v_a_1277_);
v___x_1284_ = v___x_1274_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1288_; 
v_reuseFailAlloc_1288_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1288_, 0, v_e_x27_1269_);
lean_ctor_set(v_reuseFailAlloc_1288_, 1, v_a_1277_);
lean_ctor_set_uint8(v_reuseFailAlloc_1288_, sizeof(void*)*2, v_done_1271_);
v___x_1284_ = v_reuseFailAlloc_1288_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
lean_object* v___x_1286_; 
lean_ctor_set_uint8(v___x_1284_, sizeof(void*)*2 + 1, v___y_1282_);
if (v_isShared_1280_ == 0)
{
lean_ctor_set(v___x_1279_, 0, v___x_1284_);
v___x_1286_ = v___x_1279_;
goto v_reusejp_1285_;
}
else
{
lean_object* v_reuseFailAlloc_1287_; 
v_reuseFailAlloc_1287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1287_, 0, v___x_1284_);
v___x_1286_ = v_reuseFailAlloc_1287_;
goto v_reusejp_1285_;
}
v_reusejp_1285_:
{
return v___x_1286_;
}
}
}
}
}
else
{
lean_object* v_a_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1297_; 
lean_del_object(v___x_1274_);
lean_dec_ref(v_e_x27_1269_);
v_a_1290_ = lean_ctor_get(v___x_1276_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1276_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1292_ = v___x_1276_;
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_a_1290_);
lean_dec(v___x_1276_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1297_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1295_; 
if (v_isShared_1293_ == 0)
{
v___x_1295_ = v___x_1292_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v_a_1290_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1252_);
lean_dec_ref(v_proof_1249_);
lean_dec_ref(v_e_x27_1248_);
lean_dec_ref(v___y_1216_);
return v___x_1254_;
}
}
}
else
{
lean_dec_ref_known(v_a_1229_, 2);
lean_dec_ref(v___y_1216_);
lean_dec_ref(v___f_1214_);
return v___x_1228_;
}
}
}
else
{
lean_dec_ref(v___y_1216_);
lean_dec_ref(v___f_1214_);
return v___x_1228_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__12___boxed(lean_object* v___f_1301_, lean_object* v_x_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_){
_start:
{
lean_object* v_res_1314_; 
v_res_1314_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__12(v___f_1301_, v_x_1302_, v___y_1303_, v___y_1304_, v___y_1305_, v___y_1306_, v___y_1307_, v___y_1308_, v___y_1309_, v___y_1310_, v___y_1311_, v___y_1312_);
lean_dec(v___y_1312_);
lean_dec_ref(v___y_1311_);
lean_dec(v___y_1310_);
lean_dec_ref(v___y_1309_);
lean_dec(v___y_1308_);
lean_dec_ref(v___y_1307_);
lean_dec(v___y_1306_);
lean_dec_ref(v___y_1305_);
lean_dec(v___y_1304_);
return v_res_1314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__13(lean_object* v___f_1315_, lean_object* v_x_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_, lean_object* v___y_1322_, lean_object* v___y_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_){
_start:
{
lean_object* v___x_1328_; lean_object* v___x_1329_; 
v___x_1328_ = lean_box(0);
v___x_1329_ = l_Lean_Meta_Grind_NormSym_simpEq(v___y_1317_, v___y_1318_, v___y_1319_, v___y_1320_, v___y_1321_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_);
if (lean_obj_tag(v___x_1329_) == 0)
{
lean_object* v_a_1330_; 
v_a_1330_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_a_1330_);
if (lean_obj_tag(v_a_1330_) == 0)
{
uint8_t v_done_1331_; 
v_done_1331_ = lean_ctor_get_uint8(v_a_1330_, 0);
if (v_done_1331_ == 0)
{
uint8_t v_contextDependent_1332_; lean_object* v___x_1333_; 
lean_dec_ref_known(v___x_1329_, 1);
v_contextDependent_1332_ = lean_ctor_get_uint8(v_a_1330_, 1);
lean_dec_ref_known(v_a_1330_, 0);
lean_inc(v___y_1326_);
lean_inc_ref(v___y_1325_);
lean_inc(v___y_1324_);
lean_inc_ref(v___y_1323_);
lean_inc(v___y_1322_);
lean_inc_ref(v___y_1321_);
lean_inc(v___y_1320_);
lean_inc_ref(v___y_1319_);
lean_inc(v___y_1318_);
v___x_1333_ = lean_apply_12(v___f_1315_, v___x_1328_, v___y_1317_, v___y_1318_, v___y_1319_, v___y_1320_, v___y_1321_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_, lean_box(0));
if (lean_obj_tag(v___x_1333_) == 0)
{
if (v_contextDependent_1332_ == 0)
{
return v___x_1333_;
}
else
{
lean_object* v_a_1334_; uint8_t v___y_1336_; 
v_a_1334_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_a_1334_);
if (lean_obj_tag(v_a_1334_) == 0)
{
uint8_t v_contextDependent_1346_; 
v_contextDependent_1346_ = lean_ctor_get_uint8(v_a_1334_, 1);
v___y_1336_ = v_contextDependent_1346_;
goto v___jp_1335_;
}
else
{
uint8_t v_contextDependent_1347_; 
v_contextDependent_1347_ = lean_ctor_get_uint8(v_a_1334_, sizeof(void*)*2 + 1);
v___y_1336_ = v_contextDependent_1347_;
goto v___jp_1335_;
}
v___jp_1335_:
{
if (v___y_1336_ == 0)
{
lean_object* v___x_1338_; uint8_t v_isShared_1339_; uint8_t v_isSharedCheck_1344_; 
v_isSharedCheck_1344_ = !lean_is_exclusive(v___x_1333_);
if (v_isSharedCheck_1344_ == 0)
{
lean_object* v_unused_1345_; 
v_unused_1345_ = lean_ctor_get(v___x_1333_, 0);
lean_dec(v_unused_1345_);
v___x_1338_ = v___x_1333_;
v_isShared_1339_ = v_isSharedCheck_1344_;
goto v_resetjp_1337_;
}
else
{
lean_dec(v___x_1333_);
v___x_1338_ = lean_box(0);
v_isShared_1339_ = v_isSharedCheck_1344_;
goto v_resetjp_1337_;
}
v_resetjp_1337_:
{
lean_object* v___x_1340_; lean_object* v___x_1342_; 
v___x_1340_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1334_);
if (v_isShared_1339_ == 0)
{
lean_ctor_set(v___x_1338_, 0, v___x_1340_);
v___x_1342_ = v___x_1338_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v___x_1340_);
v___x_1342_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
return v___x_1342_;
}
}
}
else
{
lean_dec(v_a_1334_);
return v___x_1333_;
}
}
}
}
else
{
return v___x_1333_;
}
}
else
{
lean_dec_ref_known(v_a_1330_, 0);
lean_dec_ref(v___y_1317_);
lean_dec_ref(v___f_1315_);
return v___x_1329_;
}
}
else
{
uint8_t v_done_1348_; 
v_done_1348_ = lean_ctor_get_uint8(v_a_1330_, sizeof(void*)*2);
if (v_done_1348_ == 0)
{
lean_object* v_e_x27_1349_; lean_object* v_proof_1350_; uint8_t v_contextDependent_1351_; lean_object* v___x_1353_; uint8_t v_isShared_1354_; uint8_t v_isSharedCheck_1401_; 
lean_dec_ref_known(v___x_1329_, 1);
v_e_x27_1349_ = lean_ctor_get(v_a_1330_, 0);
v_proof_1350_ = lean_ctor_get(v_a_1330_, 1);
v_contextDependent_1351_ = lean_ctor_get_uint8(v_a_1330_, sizeof(void*)*2 + 1);
v_isSharedCheck_1401_ = !lean_is_exclusive(v_a_1330_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1353_ = v_a_1330_;
v_isShared_1354_ = v_isSharedCheck_1401_;
goto v_resetjp_1352_;
}
else
{
lean_inc(v_proof_1350_);
lean_inc(v_e_x27_1349_);
lean_dec(v_a_1330_);
v___x_1353_ = lean_box(0);
v_isShared_1354_ = v_isSharedCheck_1401_;
goto v_resetjp_1352_;
}
v_resetjp_1352_:
{
lean_object* v___x_1355_; 
lean_inc(v___y_1326_);
lean_inc_ref(v___y_1325_);
lean_inc(v___y_1324_);
lean_inc_ref(v___y_1323_);
lean_inc(v___y_1322_);
lean_inc_ref(v___y_1321_);
lean_inc(v___y_1320_);
lean_inc_ref(v___y_1319_);
lean_inc(v___y_1318_);
lean_inc_ref(v_e_x27_1349_);
v___x_1355_ = lean_apply_12(v___f_1315_, v___x_1328_, v_e_x27_1349_, v___y_1318_, v___y_1319_, v___y_1320_, v___y_1321_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_, lean_box(0));
if (lean_obj_tag(v___x_1355_) == 0)
{
lean_object* v_a_1356_; lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1400_; 
v_a_1356_ = lean_ctor_get(v___x_1355_, 0);
v_isSharedCheck_1400_ = !lean_is_exclusive(v___x_1355_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1358_ = v___x_1355_;
v_isShared_1359_ = v_isSharedCheck_1400_;
goto v_resetjp_1357_;
}
else
{
lean_inc(v_a_1356_);
lean_dec(v___x_1355_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1400_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
if (lean_obj_tag(v_a_1356_) == 0)
{
uint8_t v_done_1360_; uint8_t v_contextDependent_1361_; uint8_t v___y_1363_; 
lean_dec_ref(v___y_1317_);
v_done_1360_ = lean_ctor_get_uint8(v_a_1356_, 0);
v_contextDependent_1361_ = lean_ctor_get_uint8(v_a_1356_, 1);
lean_dec_ref_known(v_a_1356_, 0);
if (v_contextDependent_1351_ == 0)
{
v___y_1363_ = v_contextDependent_1361_;
goto v___jp_1362_;
}
else
{
v___y_1363_ = v_contextDependent_1351_;
goto v___jp_1362_;
}
v___jp_1362_:
{
lean_object* v___x_1365_; 
if (v_isShared_1354_ == 0)
{
v___x_1365_ = v___x_1353_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v_e_x27_1349_);
lean_ctor_set(v_reuseFailAlloc_1369_, 1, v_proof_1350_);
v___x_1365_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
lean_object* v___x_1367_; 
lean_ctor_set_uint8(v___x_1365_, sizeof(void*)*2, v_done_1360_);
lean_ctor_set_uint8(v___x_1365_, sizeof(void*)*2 + 1, v___y_1363_);
if (v_isShared_1359_ == 0)
{
lean_ctor_set(v___x_1358_, 0, v___x_1365_);
v___x_1367_ = v___x_1358_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1368_; 
v_reuseFailAlloc_1368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1368_, 0, v___x_1365_);
v___x_1367_ = v_reuseFailAlloc_1368_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
return v___x_1367_;
}
}
}
}
else
{
lean_object* v_e_x27_1370_; lean_object* v_proof_1371_; uint8_t v_done_1372_; uint8_t v_contextDependent_1373_; lean_object* v___x_1375_; uint8_t v_isShared_1376_; uint8_t v_isSharedCheck_1399_; 
lean_del_object(v___x_1358_);
lean_del_object(v___x_1353_);
v_e_x27_1370_ = lean_ctor_get(v_a_1356_, 0);
v_proof_1371_ = lean_ctor_get(v_a_1356_, 1);
v_done_1372_ = lean_ctor_get_uint8(v_a_1356_, sizeof(void*)*2);
v_contextDependent_1373_ = lean_ctor_get_uint8(v_a_1356_, sizeof(void*)*2 + 1);
v_isSharedCheck_1399_ = !lean_is_exclusive(v_a_1356_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1375_ = v_a_1356_;
v_isShared_1376_ = v_isSharedCheck_1399_;
goto v_resetjp_1374_;
}
else
{
lean_inc(v_proof_1371_);
lean_inc(v_e_x27_1370_);
lean_dec(v_a_1356_);
v___x_1375_ = lean_box(0);
v_isShared_1376_ = v_isSharedCheck_1399_;
goto v_resetjp_1374_;
}
v_resetjp_1374_:
{
lean_object* v___x_1377_; 
lean_inc_ref(v_e_x27_1370_);
v___x_1377_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1317_, v_e_x27_1349_, v_proof_1350_, v_e_x27_1370_, v_proof_1371_, v___y_1321_, v___y_1322_, v___y_1323_, v___y_1324_, v___y_1325_, v___y_1326_);
if (lean_obj_tag(v___x_1377_) == 0)
{
lean_object* v_a_1378_; lean_object* v___x_1380_; uint8_t v_isShared_1381_; uint8_t v_isSharedCheck_1390_; 
v_a_1378_ = lean_ctor_get(v___x_1377_, 0);
v_isSharedCheck_1390_ = !lean_is_exclusive(v___x_1377_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1380_ = v___x_1377_;
v_isShared_1381_ = v_isSharedCheck_1390_;
goto v_resetjp_1379_;
}
else
{
lean_inc(v_a_1378_);
lean_dec(v___x_1377_);
v___x_1380_ = lean_box(0);
v_isShared_1381_ = v_isSharedCheck_1390_;
goto v_resetjp_1379_;
}
v_resetjp_1379_:
{
uint8_t v___y_1383_; 
if (v_contextDependent_1351_ == 0)
{
v___y_1383_ = v_contextDependent_1373_;
goto v___jp_1382_;
}
else
{
v___y_1383_ = v_contextDependent_1351_;
goto v___jp_1382_;
}
v___jp_1382_:
{
lean_object* v___x_1385_; 
if (v_isShared_1376_ == 0)
{
lean_ctor_set(v___x_1375_, 1, v_a_1378_);
v___x_1385_ = v___x_1375_;
goto v_reusejp_1384_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v_e_x27_1370_);
lean_ctor_set(v_reuseFailAlloc_1389_, 1, v_a_1378_);
lean_ctor_set_uint8(v_reuseFailAlloc_1389_, sizeof(void*)*2, v_done_1372_);
v___x_1385_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1384_;
}
v_reusejp_1384_:
{
lean_object* v___x_1387_; 
lean_ctor_set_uint8(v___x_1385_, sizeof(void*)*2 + 1, v___y_1383_);
if (v_isShared_1381_ == 0)
{
lean_ctor_set(v___x_1380_, 0, v___x_1385_);
v___x_1387_ = v___x_1380_;
goto v_reusejp_1386_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v___x_1385_);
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
}
else
{
lean_object* v_a_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1398_; 
lean_del_object(v___x_1375_);
lean_dec_ref(v_e_x27_1370_);
v_a_1391_ = lean_ctor_get(v___x_1377_, 0);
v_isSharedCheck_1398_ = !lean_is_exclusive(v___x_1377_);
if (v_isSharedCheck_1398_ == 0)
{
v___x_1393_ = v___x_1377_;
v_isShared_1394_ = v_isSharedCheck_1398_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_a_1391_);
lean_dec(v___x_1377_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1398_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
lean_object* v___x_1396_; 
if (v_isShared_1394_ == 0)
{
v___x_1396_ = v___x_1393_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1397_; 
v_reuseFailAlloc_1397_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1397_, 0, v_a_1391_);
v___x_1396_ = v_reuseFailAlloc_1397_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
return v___x_1396_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1353_);
lean_dec_ref(v_proof_1350_);
lean_dec_ref(v_e_x27_1349_);
lean_dec_ref(v___y_1317_);
return v___x_1355_;
}
}
}
else
{
lean_dec_ref_known(v_a_1330_, 2);
lean_dec_ref(v___y_1317_);
lean_dec_ref(v___f_1315_);
return v___x_1329_;
}
}
}
else
{
lean_dec_ref(v___y_1317_);
lean_dec_ref(v___f_1315_);
return v___x_1329_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__13___boxed(lean_object* v___f_1402_, lean_object* v_x_1403_, lean_object* v___y_1404_, lean_object* v___y_1405_, lean_object* v___y_1406_, lean_object* v___y_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_, lean_object* v___y_1413_, lean_object* v___y_1414_){
_start:
{
lean_object* v_res_1415_; 
v_res_1415_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__13(v___f_1402_, v_x_1403_, v___y_1404_, v___y_1405_, v___y_1406_, v___y_1407_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_, v___y_1412_, v___y_1413_);
lean_dec(v___y_1413_);
lean_dec_ref(v___y_1412_);
lean_dec(v___y_1411_);
lean_dec_ref(v___y_1410_);
lean_dec(v___y_1409_);
lean_dec_ref(v___y_1408_);
lean_dec(v___y_1407_);
lean_dec_ref(v___y_1406_);
lean_dec(v___y_1405_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__14(lean_object* v_post_1416_, lean_object* v___f_1417_, lean_object* v___y_1418_, lean_object* v___y_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_, lean_object* v___y_1424_, lean_object* v___y_1425_, lean_object* v___y_1426_, lean_object* v___y_1427_){
_start:
{
lean_object* v___x_1429_; lean_object* v___x_1430_; 
v___x_1429_ = lean_box(0);
lean_inc(v___y_1427_);
lean_inc_ref(v___y_1426_);
lean_inc(v___y_1425_);
lean_inc_ref(v___y_1424_);
lean_inc(v___y_1423_);
lean_inc_ref(v___y_1422_);
lean_inc(v___y_1421_);
lean_inc_ref(v___y_1420_);
lean_inc(v___y_1419_);
lean_inc_ref(v___y_1418_);
v___x_1430_ = lean_apply_11(v_post_1416_, v___y_1418_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, lean_box(0));
if (lean_obj_tag(v___x_1430_) == 0)
{
lean_object* v_a_1431_; 
v_a_1431_ = lean_ctor_get(v___x_1430_, 0);
lean_inc(v_a_1431_);
if (lean_obj_tag(v_a_1431_) == 0)
{
uint8_t v_done_1432_; 
v_done_1432_ = lean_ctor_get_uint8(v_a_1431_, 0);
if (v_done_1432_ == 0)
{
uint8_t v_contextDependent_1433_; lean_object* v___x_1434_; 
lean_dec_ref_known(v___x_1430_, 1);
v_contextDependent_1433_ = lean_ctor_get_uint8(v_a_1431_, 1);
lean_dec_ref_known(v_a_1431_, 0);
v___x_1434_ = lean_apply_12(v___f_1417_, v___x_1429_, v___y_1418_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, lean_box(0));
if (lean_obj_tag(v___x_1434_) == 0)
{
if (v_contextDependent_1433_ == 0)
{
return v___x_1434_;
}
else
{
lean_object* v_a_1435_; uint8_t v___y_1437_; 
v_a_1435_ = lean_ctor_get(v___x_1434_, 0);
lean_inc(v_a_1435_);
if (lean_obj_tag(v_a_1435_) == 0)
{
uint8_t v_contextDependent_1447_; 
v_contextDependent_1447_ = lean_ctor_get_uint8(v_a_1435_, 1);
v___y_1437_ = v_contextDependent_1447_;
goto v___jp_1436_;
}
else
{
uint8_t v_contextDependent_1448_; 
v_contextDependent_1448_ = lean_ctor_get_uint8(v_a_1435_, sizeof(void*)*2 + 1);
v___y_1437_ = v_contextDependent_1448_;
goto v___jp_1436_;
}
v___jp_1436_:
{
if (v___y_1437_ == 0)
{
lean_object* v___x_1439_; uint8_t v_isShared_1440_; uint8_t v_isSharedCheck_1445_; 
v_isSharedCheck_1445_ = !lean_is_exclusive(v___x_1434_);
if (v_isSharedCheck_1445_ == 0)
{
lean_object* v_unused_1446_; 
v_unused_1446_ = lean_ctor_get(v___x_1434_, 0);
lean_dec(v_unused_1446_);
v___x_1439_ = v___x_1434_;
v_isShared_1440_ = v_isSharedCheck_1445_;
goto v_resetjp_1438_;
}
else
{
lean_dec(v___x_1434_);
v___x_1439_ = lean_box(0);
v_isShared_1440_ = v_isSharedCheck_1445_;
goto v_resetjp_1438_;
}
v_resetjp_1438_:
{
lean_object* v___x_1441_; lean_object* v___x_1443_; 
v___x_1441_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1435_);
if (v_isShared_1440_ == 0)
{
lean_ctor_set(v___x_1439_, 0, v___x_1441_);
v___x_1443_ = v___x_1439_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v___x_1441_);
v___x_1443_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
return v___x_1443_;
}
}
}
else
{
lean_dec(v_a_1435_);
return v___x_1434_;
}
}
}
}
else
{
return v___x_1434_;
}
}
else
{
lean_dec_ref_known(v_a_1431_, 0);
lean_dec(v___y_1427_);
lean_dec_ref(v___y_1426_);
lean_dec(v___y_1425_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1423_);
lean_dec_ref(v___y_1422_);
lean_dec(v___y_1421_);
lean_dec_ref(v___y_1420_);
lean_dec(v___y_1419_);
lean_dec_ref(v___y_1418_);
lean_dec_ref(v___f_1417_);
return v___x_1430_;
}
}
else
{
uint8_t v_done_1449_; 
v_done_1449_ = lean_ctor_get_uint8(v_a_1431_, sizeof(void*)*2);
if (v_done_1449_ == 0)
{
lean_object* v_e_x27_1450_; lean_object* v_proof_1451_; uint8_t v_contextDependent_1452_; lean_object* v___x_1454_; uint8_t v_isShared_1455_; uint8_t v_isSharedCheck_1502_; 
lean_dec_ref_known(v___x_1430_, 1);
v_e_x27_1450_ = lean_ctor_get(v_a_1431_, 0);
v_proof_1451_ = lean_ctor_get(v_a_1431_, 1);
v_contextDependent_1452_ = lean_ctor_get_uint8(v_a_1431_, sizeof(void*)*2 + 1);
v_isSharedCheck_1502_ = !lean_is_exclusive(v_a_1431_);
if (v_isSharedCheck_1502_ == 0)
{
v___x_1454_ = v_a_1431_;
v_isShared_1455_ = v_isSharedCheck_1502_;
goto v_resetjp_1453_;
}
else
{
lean_inc(v_proof_1451_);
lean_inc(v_e_x27_1450_);
lean_dec(v_a_1431_);
v___x_1454_ = lean_box(0);
v_isShared_1455_ = v_isSharedCheck_1502_;
goto v_resetjp_1453_;
}
v_resetjp_1453_:
{
lean_object* v___x_1456_; 
lean_inc(v___y_1427_);
lean_inc_ref(v___y_1426_);
lean_inc(v___y_1425_);
lean_inc_ref(v___y_1424_);
lean_inc(v___y_1423_);
lean_inc_ref(v___y_1422_);
lean_inc_ref(v_e_x27_1450_);
v___x_1456_ = lean_apply_12(v___f_1417_, v___x_1429_, v_e_x27_1450_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_, lean_box(0));
if (lean_obj_tag(v___x_1456_) == 0)
{
lean_object* v_a_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1501_; 
v_a_1457_ = lean_ctor_get(v___x_1456_, 0);
v_isSharedCheck_1501_ = !lean_is_exclusive(v___x_1456_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1459_ = v___x_1456_;
v_isShared_1460_ = v_isSharedCheck_1501_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_a_1457_);
lean_dec(v___x_1456_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1501_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
if (lean_obj_tag(v_a_1457_) == 0)
{
uint8_t v_done_1461_; uint8_t v_contextDependent_1462_; uint8_t v___y_1464_; 
lean_dec(v___y_1427_);
lean_dec_ref(v___y_1426_);
lean_dec(v___y_1425_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1423_);
lean_dec_ref(v___y_1422_);
lean_dec_ref(v___y_1418_);
v_done_1461_ = lean_ctor_get_uint8(v_a_1457_, 0);
v_contextDependent_1462_ = lean_ctor_get_uint8(v_a_1457_, 1);
lean_dec_ref_known(v_a_1457_, 0);
if (v_contextDependent_1452_ == 0)
{
v___y_1464_ = v_contextDependent_1462_;
goto v___jp_1463_;
}
else
{
v___y_1464_ = v_contextDependent_1452_;
goto v___jp_1463_;
}
v___jp_1463_:
{
lean_object* v___x_1466_; 
if (v_isShared_1455_ == 0)
{
v___x_1466_ = v___x_1454_;
goto v_reusejp_1465_;
}
else
{
lean_object* v_reuseFailAlloc_1470_; 
v_reuseFailAlloc_1470_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1470_, 0, v_e_x27_1450_);
lean_ctor_set(v_reuseFailAlloc_1470_, 1, v_proof_1451_);
v___x_1466_ = v_reuseFailAlloc_1470_;
goto v_reusejp_1465_;
}
v_reusejp_1465_:
{
lean_object* v___x_1468_; 
lean_ctor_set_uint8(v___x_1466_, sizeof(void*)*2, v_done_1461_);
lean_ctor_set_uint8(v___x_1466_, sizeof(void*)*2 + 1, v___y_1464_);
if (v_isShared_1460_ == 0)
{
lean_ctor_set(v___x_1459_, 0, v___x_1466_);
v___x_1468_ = v___x_1459_;
goto v_reusejp_1467_;
}
else
{
lean_object* v_reuseFailAlloc_1469_; 
v_reuseFailAlloc_1469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1469_, 0, v___x_1466_);
v___x_1468_ = v_reuseFailAlloc_1469_;
goto v_reusejp_1467_;
}
v_reusejp_1467_:
{
return v___x_1468_;
}
}
}
}
else
{
lean_object* v_e_x27_1471_; lean_object* v_proof_1472_; uint8_t v_done_1473_; uint8_t v_contextDependent_1474_; lean_object* v___x_1476_; uint8_t v_isShared_1477_; uint8_t v_isSharedCheck_1500_; 
lean_del_object(v___x_1459_);
lean_del_object(v___x_1454_);
v_e_x27_1471_ = lean_ctor_get(v_a_1457_, 0);
v_proof_1472_ = lean_ctor_get(v_a_1457_, 1);
v_done_1473_ = lean_ctor_get_uint8(v_a_1457_, sizeof(void*)*2);
v_contextDependent_1474_ = lean_ctor_get_uint8(v_a_1457_, sizeof(void*)*2 + 1);
v_isSharedCheck_1500_ = !lean_is_exclusive(v_a_1457_);
if (v_isSharedCheck_1500_ == 0)
{
v___x_1476_ = v_a_1457_;
v_isShared_1477_ = v_isSharedCheck_1500_;
goto v_resetjp_1475_;
}
else
{
lean_inc(v_proof_1472_);
lean_inc(v_e_x27_1471_);
lean_dec(v_a_1457_);
v___x_1476_ = lean_box(0);
v_isShared_1477_ = v_isSharedCheck_1500_;
goto v_resetjp_1475_;
}
v_resetjp_1475_:
{
lean_object* v___x_1478_; 
lean_inc_ref(v_e_x27_1471_);
v___x_1478_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1418_, v_e_x27_1450_, v_proof_1451_, v_e_x27_1471_, v_proof_1472_, v___y_1422_, v___y_1423_, v___y_1424_, v___y_1425_, v___y_1426_, v___y_1427_);
lean_dec(v___y_1427_);
lean_dec_ref(v___y_1426_);
lean_dec(v___y_1425_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1423_);
lean_dec_ref(v___y_1422_);
if (lean_obj_tag(v___x_1478_) == 0)
{
lean_object* v_a_1479_; lean_object* v___x_1481_; uint8_t v_isShared_1482_; uint8_t v_isSharedCheck_1491_; 
v_a_1479_ = lean_ctor_get(v___x_1478_, 0);
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1478_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1481_ = v___x_1478_;
v_isShared_1482_ = v_isSharedCheck_1491_;
goto v_resetjp_1480_;
}
else
{
lean_inc(v_a_1479_);
lean_dec(v___x_1478_);
v___x_1481_ = lean_box(0);
v_isShared_1482_ = v_isSharedCheck_1491_;
goto v_resetjp_1480_;
}
v_resetjp_1480_:
{
uint8_t v___y_1484_; 
if (v_contextDependent_1452_ == 0)
{
v___y_1484_ = v_contextDependent_1474_;
goto v___jp_1483_;
}
else
{
v___y_1484_ = v_contextDependent_1452_;
goto v___jp_1483_;
}
v___jp_1483_:
{
lean_object* v___x_1486_; 
if (v_isShared_1477_ == 0)
{
lean_ctor_set(v___x_1476_, 1, v_a_1479_);
v___x_1486_ = v___x_1476_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v_e_x27_1471_);
lean_ctor_set(v_reuseFailAlloc_1490_, 1, v_a_1479_);
lean_ctor_set_uint8(v_reuseFailAlloc_1490_, sizeof(void*)*2, v_done_1473_);
v___x_1486_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
lean_object* v___x_1488_; 
lean_ctor_set_uint8(v___x_1486_, sizeof(void*)*2 + 1, v___y_1484_);
if (v_isShared_1482_ == 0)
{
lean_ctor_set(v___x_1481_, 0, v___x_1486_);
v___x_1488_ = v___x_1481_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1489_; 
v_reuseFailAlloc_1489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1489_, 0, v___x_1486_);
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
}
else
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1499_; 
lean_del_object(v___x_1476_);
lean_dec_ref(v_e_x27_1471_);
v_a_1492_ = lean_ctor_get(v___x_1478_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1478_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1494_ = v___x_1478_;
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1478_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1497_; 
if (v_isShared_1495_ == 0)
{
v___x_1497_ = v___x_1494_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_a_1492_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1454_);
lean_dec_ref(v_proof_1451_);
lean_dec_ref(v_e_x27_1450_);
lean_dec(v___y_1427_);
lean_dec_ref(v___y_1426_);
lean_dec(v___y_1425_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1423_);
lean_dec_ref(v___y_1422_);
lean_dec_ref(v___y_1418_);
return v___x_1456_;
}
}
}
else
{
lean_dec_ref_known(v_a_1431_, 2);
lean_dec(v___y_1427_);
lean_dec_ref(v___y_1426_);
lean_dec(v___y_1425_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1423_);
lean_dec_ref(v___y_1422_);
lean_dec(v___y_1421_);
lean_dec_ref(v___y_1420_);
lean_dec(v___y_1419_);
lean_dec_ref(v___y_1418_);
lean_dec_ref(v___f_1417_);
return v___x_1430_;
}
}
}
else
{
lean_dec(v___y_1427_);
lean_dec_ref(v___y_1426_);
lean_dec(v___y_1425_);
lean_dec_ref(v___y_1424_);
lean_dec(v___y_1423_);
lean_dec_ref(v___y_1422_);
lean_dec(v___y_1421_);
lean_dec_ref(v___y_1420_);
lean_dec(v___y_1419_);
lean_dec_ref(v___y_1418_);
lean_dec_ref(v___f_1417_);
return v___x_1430_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__14___boxed(lean_object* v_post_1503_, lean_object* v___f_1504_, lean_object* v___y_1505_, lean_object* v___y_1506_, lean_object* v___y_1507_, lean_object* v___y_1508_, lean_object* v___y_1509_, lean_object* v___y_1510_, lean_object* v___y_1511_, lean_object* v___y_1512_, lean_object* v___y_1513_, lean_object* v___y_1514_, lean_object* v___y_1515_){
_start:
{
lean_object* v_res_1516_; 
v_res_1516_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__14(v_post_1503_, v___f_1504_, v___y_1505_, v___y_1506_, v___y_1507_, v___y_1508_, v___y_1509_, v___y_1510_, v___y_1511_, v___y_1512_, v___y_1513_, v___y_1514_);
return v_res_1516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15(lean_object* v_x_1521_, lean_object* v___y_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_, lean_object* v___y_1525_, lean_object* v___y_1526_, lean_object* v___y_1527_, lean_object* v___y_1528_, lean_object* v___y_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_){
_start:
{
lean_object* v___x_1533_; lean_object* v___x_1534_; 
v___x_1533_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15___closed__0));
v___x_1534_ = l___private_Lean_Meta_Sym_Simp_EvalGround_0__Lean_Meta_Sym_Simp_evalGroundCore___redArg(v___y_1522_, v___x_1533_, v___y_1526_, v___y_1527_, v___y_1528_, v___y_1529_, v___y_1530_, v___y_1531_);
if (lean_obj_tag(v___x_1534_) == 0)
{
lean_object* v_a_1535_; 
v_a_1535_ = lean_ctor_get(v___x_1534_, 0);
lean_inc(v_a_1535_);
if (lean_obj_tag(v_a_1535_) == 0)
{
uint8_t v_done_1536_; 
v_done_1536_ = lean_ctor_get_uint8(v_a_1535_, 0);
if (v_done_1536_ == 0)
{
uint8_t v_contextDependent_1537_; lean_object* v___x_1538_; 
lean_dec_ref_known(v___x_1534_, 1);
v_contextDependent_1537_ = lean_ctor_get_uint8(v_a_1535_, 1);
lean_dec_ref_known(v_a_1535_, 0);
v___x_1538_ = l_Lean_Meta_Sym_Simp_simpNatRel___redArg(v___y_1522_, v___y_1526_, v___y_1529_);
if (lean_obj_tag(v___x_1538_) == 0)
{
if (v_contextDependent_1537_ == 0)
{
return v___x_1538_;
}
else
{
lean_object* v_a_1539_; uint8_t v___y_1541_; 
v_a_1539_ = lean_ctor_get(v___x_1538_, 0);
if (lean_obj_tag(v_a_1539_) == 0)
{
uint8_t v_contextDependent_1551_; 
v_contextDependent_1551_ = lean_ctor_get_uint8(v_a_1539_, 1);
v___y_1541_ = v_contextDependent_1551_;
goto v___jp_1540_;
}
else
{
uint8_t v_contextDependent_1552_; 
v_contextDependent_1552_ = lean_ctor_get_uint8(v_a_1539_, sizeof(void*)*2 + 1);
v___y_1541_ = v_contextDependent_1552_;
goto v___jp_1540_;
}
v___jp_1540_:
{
if (v___y_1541_ == 0)
{
lean_object* v___x_1543_; uint8_t v_isShared_1544_; uint8_t v_isSharedCheck_1549_; 
lean_inc(v_a_1539_);
v_isSharedCheck_1549_ = !lean_is_exclusive(v___x_1538_);
if (v_isSharedCheck_1549_ == 0)
{
lean_object* v_unused_1550_; 
v_unused_1550_ = lean_ctor_get(v___x_1538_, 0);
lean_dec(v_unused_1550_);
v___x_1543_ = v___x_1538_;
v_isShared_1544_ = v_isSharedCheck_1549_;
goto v_resetjp_1542_;
}
else
{
lean_dec(v___x_1538_);
v___x_1543_ = lean_box(0);
v_isShared_1544_ = v_isSharedCheck_1549_;
goto v_resetjp_1542_;
}
v_resetjp_1542_:
{
lean_object* v___x_1545_; lean_object* v___x_1547_; 
v___x_1545_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1539_);
if (v_isShared_1544_ == 0)
{
lean_ctor_set(v___x_1543_, 0, v___x_1545_);
v___x_1547_ = v___x_1543_;
goto v_reusejp_1546_;
}
else
{
lean_object* v_reuseFailAlloc_1548_; 
v_reuseFailAlloc_1548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1548_, 0, v___x_1545_);
v___x_1547_ = v_reuseFailAlloc_1548_;
goto v_reusejp_1546_;
}
v_reusejp_1546_:
{
return v___x_1547_;
}
}
}
else
{
return v___x_1538_;
}
}
}
}
else
{
return v___x_1538_;
}
}
else
{
lean_dec_ref_known(v_a_1535_, 0);
lean_dec_ref(v___y_1522_);
return v___x_1534_;
}
}
else
{
uint8_t v_done_1553_; 
v_done_1553_ = lean_ctor_get_uint8(v_a_1535_, sizeof(void*)*2);
if (v_done_1553_ == 0)
{
lean_object* v_e_x27_1554_; lean_object* v_proof_1555_; uint8_t v_contextDependent_1556_; lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1606_; 
lean_dec_ref_known(v___x_1534_, 1);
v_e_x27_1554_ = lean_ctor_get(v_a_1535_, 0);
v_proof_1555_ = lean_ctor_get(v_a_1535_, 1);
v_contextDependent_1556_ = lean_ctor_get_uint8(v_a_1535_, sizeof(void*)*2 + 1);
v_isSharedCheck_1606_ = !lean_is_exclusive(v_a_1535_);
if (v_isSharedCheck_1606_ == 0)
{
v___x_1558_ = v_a_1535_;
v_isShared_1559_ = v_isSharedCheck_1606_;
goto v_resetjp_1557_;
}
else
{
lean_inc(v_proof_1555_);
lean_inc(v_e_x27_1554_);
lean_dec(v_a_1535_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1606_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v___x_1560_; 
lean_inc_ref(v_e_x27_1554_);
v___x_1560_ = l_Lean_Meta_Sym_Simp_simpNatRel___redArg(v_e_x27_1554_, v___y_1526_, v___y_1529_);
if (lean_obj_tag(v___x_1560_) == 0)
{
lean_object* v_a_1561_; lean_object* v___x_1563_; uint8_t v_isShared_1564_; uint8_t v_isSharedCheck_1605_; 
v_a_1561_ = lean_ctor_get(v___x_1560_, 0);
v_isSharedCheck_1605_ = !lean_is_exclusive(v___x_1560_);
if (v_isSharedCheck_1605_ == 0)
{
v___x_1563_ = v___x_1560_;
v_isShared_1564_ = v_isSharedCheck_1605_;
goto v_resetjp_1562_;
}
else
{
lean_inc(v_a_1561_);
lean_dec(v___x_1560_);
v___x_1563_ = lean_box(0);
v_isShared_1564_ = v_isSharedCheck_1605_;
goto v_resetjp_1562_;
}
v_resetjp_1562_:
{
if (lean_obj_tag(v_a_1561_) == 0)
{
uint8_t v_done_1565_; uint8_t v_contextDependent_1566_; uint8_t v___y_1568_; 
lean_dec_ref(v___y_1522_);
v_done_1565_ = lean_ctor_get_uint8(v_a_1561_, 0);
v_contextDependent_1566_ = lean_ctor_get_uint8(v_a_1561_, 1);
lean_dec_ref_known(v_a_1561_, 0);
if (v_contextDependent_1556_ == 0)
{
v___y_1568_ = v_contextDependent_1566_;
goto v___jp_1567_;
}
else
{
v___y_1568_ = v_contextDependent_1556_;
goto v___jp_1567_;
}
v___jp_1567_:
{
lean_object* v___x_1570_; 
if (v_isShared_1559_ == 0)
{
v___x_1570_ = v___x_1558_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v_e_x27_1554_);
lean_ctor_set(v_reuseFailAlloc_1574_, 1, v_proof_1555_);
v___x_1570_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
lean_object* v___x_1572_; 
lean_ctor_set_uint8(v___x_1570_, sizeof(void*)*2, v_done_1565_);
lean_ctor_set_uint8(v___x_1570_, sizeof(void*)*2 + 1, v___y_1568_);
if (v_isShared_1564_ == 0)
{
lean_ctor_set(v___x_1563_, 0, v___x_1570_);
v___x_1572_ = v___x_1563_;
goto v_reusejp_1571_;
}
else
{
lean_object* v_reuseFailAlloc_1573_; 
v_reuseFailAlloc_1573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1573_, 0, v___x_1570_);
v___x_1572_ = v_reuseFailAlloc_1573_;
goto v_reusejp_1571_;
}
v_reusejp_1571_:
{
return v___x_1572_;
}
}
}
}
else
{
lean_object* v_e_x27_1575_; lean_object* v_proof_1576_; uint8_t v_done_1577_; uint8_t v_contextDependent_1578_; lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1604_; 
lean_del_object(v___x_1563_);
lean_del_object(v___x_1558_);
v_e_x27_1575_ = lean_ctor_get(v_a_1561_, 0);
v_proof_1576_ = lean_ctor_get(v_a_1561_, 1);
v_done_1577_ = lean_ctor_get_uint8(v_a_1561_, sizeof(void*)*2);
v_contextDependent_1578_ = lean_ctor_get_uint8(v_a_1561_, sizeof(void*)*2 + 1);
v_isSharedCheck_1604_ = !lean_is_exclusive(v_a_1561_);
if (v_isSharedCheck_1604_ == 0)
{
v___x_1580_ = v_a_1561_;
v_isShared_1581_ = v_isSharedCheck_1604_;
goto v_resetjp_1579_;
}
else
{
lean_inc(v_proof_1576_);
lean_inc(v_e_x27_1575_);
lean_dec(v_a_1561_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1604_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v___x_1582_; 
lean_inc_ref(v_e_x27_1575_);
v___x_1582_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1522_, v_e_x27_1554_, v_proof_1555_, v_e_x27_1575_, v_proof_1576_, v___y_1526_, v___y_1527_, v___y_1528_, v___y_1529_, v___y_1530_, v___y_1531_);
if (lean_obj_tag(v___x_1582_) == 0)
{
lean_object* v_a_1583_; lean_object* v___x_1585_; uint8_t v_isShared_1586_; uint8_t v_isSharedCheck_1595_; 
v_a_1583_ = lean_ctor_get(v___x_1582_, 0);
v_isSharedCheck_1595_ = !lean_is_exclusive(v___x_1582_);
if (v_isSharedCheck_1595_ == 0)
{
v___x_1585_ = v___x_1582_;
v_isShared_1586_ = v_isSharedCheck_1595_;
goto v_resetjp_1584_;
}
else
{
lean_inc(v_a_1583_);
lean_dec(v___x_1582_);
v___x_1585_ = lean_box(0);
v_isShared_1586_ = v_isSharedCheck_1595_;
goto v_resetjp_1584_;
}
v_resetjp_1584_:
{
uint8_t v___y_1588_; 
if (v_contextDependent_1556_ == 0)
{
v___y_1588_ = v_contextDependent_1578_;
goto v___jp_1587_;
}
else
{
v___y_1588_ = v_contextDependent_1556_;
goto v___jp_1587_;
}
v___jp_1587_:
{
lean_object* v___x_1590_; 
if (v_isShared_1581_ == 0)
{
lean_ctor_set(v___x_1580_, 1, v_a_1583_);
v___x_1590_ = v___x_1580_;
goto v_reusejp_1589_;
}
else
{
lean_object* v_reuseFailAlloc_1594_; 
v_reuseFailAlloc_1594_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1594_, 0, v_e_x27_1575_);
lean_ctor_set(v_reuseFailAlloc_1594_, 1, v_a_1583_);
lean_ctor_set_uint8(v_reuseFailAlloc_1594_, sizeof(void*)*2, v_done_1577_);
v___x_1590_ = v_reuseFailAlloc_1594_;
goto v_reusejp_1589_;
}
v_reusejp_1589_:
{
lean_object* v___x_1592_; 
lean_ctor_set_uint8(v___x_1590_, sizeof(void*)*2 + 1, v___y_1588_);
if (v_isShared_1586_ == 0)
{
lean_ctor_set(v___x_1585_, 0, v___x_1590_);
v___x_1592_ = v___x_1585_;
goto v_reusejp_1591_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v___x_1590_);
v___x_1592_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1591_;
}
v_reusejp_1591_:
{
return v___x_1592_;
}
}
}
}
}
else
{
lean_object* v_a_1596_; lean_object* v___x_1598_; uint8_t v_isShared_1599_; uint8_t v_isSharedCheck_1603_; 
lean_del_object(v___x_1580_);
lean_dec_ref(v_e_x27_1575_);
v_a_1596_ = lean_ctor_get(v___x_1582_, 0);
v_isSharedCheck_1603_ = !lean_is_exclusive(v___x_1582_);
if (v_isSharedCheck_1603_ == 0)
{
v___x_1598_ = v___x_1582_;
v_isShared_1599_ = v_isSharedCheck_1603_;
goto v_resetjp_1597_;
}
else
{
lean_inc(v_a_1596_);
lean_dec(v___x_1582_);
v___x_1598_ = lean_box(0);
v_isShared_1599_ = v_isSharedCheck_1603_;
goto v_resetjp_1597_;
}
v_resetjp_1597_:
{
lean_object* v___x_1601_; 
if (v_isShared_1599_ == 0)
{
v___x_1601_ = v___x_1598_;
goto v_reusejp_1600_;
}
else
{
lean_object* v_reuseFailAlloc_1602_; 
v_reuseFailAlloc_1602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1602_, 0, v_a_1596_);
v___x_1601_ = v_reuseFailAlloc_1602_;
goto v_reusejp_1600_;
}
v_reusejp_1600_:
{
return v___x_1601_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1558_);
lean_dec_ref(v_proof_1555_);
lean_dec_ref(v_e_x27_1554_);
lean_dec_ref(v___y_1522_);
return v___x_1560_;
}
}
}
else
{
lean_dec_ref_known(v_a_1535_, 2);
lean_dec_ref(v___y_1522_);
return v___x_1534_;
}
}
}
else
{
lean_dec_ref(v___y_1522_);
return v___x_1534_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15___boxed(lean_object* v_x_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_, lean_object* v___y_1614_, lean_object* v___y_1615_, lean_object* v___y_1616_, lean_object* v___y_1617_, lean_object* v___y_1618_){
_start:
{
lean_object* v_res_1619_; 
v_res_1619_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__15(v_x_1607_, v___y_1608_, v___y_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_, v___y_1614_, v___y_1615_, v___y_1616_, v___y_1617_);
lean_dec(v___y_1617_);
lean_dec_ref(v___y_1616_);
lean_dec(v___y_1615_);
lean_dec_ref(v___y_1614_);
lean_dec(v___y_1613_);
lean_dec_ref(v___y_1612_);
lean_dec(v___y_1611_);
lean_dec_ref(v___y_1610_);
lean_dec(v___y_1609_);
return v_res_1619_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__16(lean_object* v_thms_1620_, lean_object* v___x_1621_, lean_object* v_x_1622_, lean_object* v___y_1623_, lean_object* v___y_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_, lean_object* v___y_1629_, lean_object* v___y_1630_, lean_object* v___y_1631_, lean_object* v___y_1632_){
_start:
{
lean_object* v_pre_1634_; lean_object* v___x_1635_; 
v_pre_1634_ = lean_ctor_get(v_thms_1620_, 0);
v___x_1635_ = l_Lean_Meta_Sym_Simp_Theorems_rewrite(v_pre_1634_, v___x_1621_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_, v___y_1629_, v___y_1630_, v___y_1631_, v___y_1632_);
return v___x_1635_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__16___boxed(lean_object* v_thms_1636_, lean_object* v___x_1637_, lean_object* v_x_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_, lean_object* v___y_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_, lean_object* v___y_1645_, lean_object* v___y_1646_, lean_object* v___y_1647_, lean_object* v___y_1648_, lean_object* v___y_1649_){
_start:
{
lean_object* v_res_1650_; 
v_res_1650_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__16(v_thms_1636_, v___x_1637_, v_x_1638_, v___y_1639_, v___y_1640_, v___y_1641_, v___y_1642_, v___y_1643_, v___y_1644_, v___y_1645_, v___y_1646_, v___y_1647_, v___y_1648_);
lean_dec(v___y_1648_);
lean_dec_ref(v___y_1647_);
lean_dec(v___y_1646_);
lean_dec_ref(v___y_1645_);
lean_dec(v___y_1644_);
lean_dec_ref(v___y_1643_);
lean_dec(v___y_1642_);
lean_dec_ref(v___y_1641_);
lean_dec(v___y_1640_);
lean_dec_ref(v_thms_1636_);
return v_res_1650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__17(lean_object* v_pre_1651_, lean_object* v___f_1652_, lean_object* v___y_1653_, lean_object* v___y_1654_, lean_object* v___y_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_, lean_object* v___y_1658_, lean_object* v___y_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_){
_start:
{
lean_object* v___x_1664_; lean_object* v___x_1665_; 
v___x_1664_ = lean_box(0);
lean_inc(v___y_1662_);
lean_inc_ref(v___y_1661_);
lean_inc(v___y_1660_);
lean_inc_ref(v___y_1659_);
lean_inc(v___y_1658_);
lean_inc_ref(v___y_1657_);
lean_inc(v___y_1656_);
lean_inc_ref(v___y_1655_);
lean_inc(v___y_1654_);
lean_inc_ref(v___y_1653_);
v___x_1665_ = lean_apply_11(v_pre_1651_, v___y_1653_, v___y_1654_, v___y_1655_, v___y_1656_, v___y_1657_, v___y_1658_, v___y_1659_, v___y_1660_, v___y_1661_, v___y_1662_, lean_box(0));
if (lean_obj_tag(v___x_1665_) == 0)
{
lean_object* v_a_1666_; 
v_a_1666_ = lean_ctor_get(v___x_1665_, 0);
lean_inc(v_a_1666_);
if (lean_obj_tag(v_a_1666_) == 0)
{
uint8_t v_done_1667_; 
v_done_1667_ = lean_ctor_get_uint8(v_a_1666_, 0);
if (v_done_1667_ == 0)
{
uint8_t v_contextDependent_1668_; lean_object* v___x_1669_; 
lean_dec_ref_known(v___x_1665_, 1);
v_contextDependent_1668_ = lean_ctor_get_uint8(v_a_1666_, 1);
lean_dec_ref_known(v_a_1666_, 0);
v___x_1669_ = lean_apply_12(v___f_1652_, v___x_1664_, v___y_1653_, v___y_1654_, v___y_1655_, v___y_1656_, v___y_1657_, v___y_1658_, v___y_1659_, v___y_1660_, v___y_1661_, v___y_1662_, lean_box(0));
if (lean_obj_tag(v___x_1669_) == 0)
{
if (v_contextDependent_1668_ == 0)
{
return v___x_1669_;
}
else
{
lean_object* v_a_1670_; uint8_t v___y_1672_; 
v_a_1670_ = lean_ctor_get(v___x_1669_, 0);
lean_inc(v_a_1670_);
if (lean_obj_tag(v_a_1670_) == 0)
{
uint8_t v_contextDependent_1682_; 
v_contextDependent_1682_ = lean_ctor_get_uint8(v_a_1670_, 1);
v___y_1672_ = v_contextDependent_1682_;
goto v___jp_1671_;
}
else
{
uint8_t v_contextDependent_1683_; 
v_contextDependent_1683_ = lean_ctor_get_uint8(v_a_1670_, sizeof(void*)*2 + 1);
v___y_1672_ = v_contextDependent_1683_;
goto v___jp_1671_;
}
v___jp_1671_:
{
if (v___y_1672_ == 0)
{
lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1680_; 
v_isSharedCheck_1680_ = !lean_is_exclusive(v___x_1669_);
if (v_isSharedCheck_1680_ == 0)
{
lean_object* v_unused_1681_; 
v_unused_1681_ = lean_ctor_get(v___x_1669_, 0);
lean_dec(v_unused_1681_);
v___x_1674_ = v___x_1669_;
v_isShared_1675_ = v_isSharedCheck_1680_;
goto v_resetjp_1673_;
}
else
{
lean_dec(v___x_1669_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1680_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1676_; lean_object* v___x_1678_; 
v___x_1676_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1670_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1676_);
v___x_1678_ = v___x_1674_;
goto v_reusejp_1677_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v___x_1676_);
v___x_1678_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1677_;
}
v_reusejp_1677_:
{
return v___x_1678_;
}
}
}
else
{
lean_dec(v_a_1670_);
return v___x_1669_;
}
}
}
}
else
{
return v___x_1669_;
}
}
else
{
lean_dec_ref_known(v_a_1666_, 0);
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec(v___y_1660_);
lean_dec_ref(v___y_1659_);
lean_dec(v___y_1658_);
lean_dec_ref(v___y_1657_);
lean_dec(v___y_1656_);
lean_dec_ref(v___y_1655_);
lean_dec(v___y_1654_);
lean_dec_ref(v___y_1653_);
lean_dec_ref(v___f_1652_);
return v___x_1665_;
}
}
else
{
uint8_t v_done_1684_; 
v_done_1684_ = lean_ctor_get_uint8(v_a_1666_, sizeof(void*)*2);
if (v_done_1684_ == 0)
{
lean_object* v_e_x27_1685_; lean_object* v_proof_1686_; uint8_t v_contextDependent_1687_; lean_object* v___x_1689_; uint8_t v_isShared_1690_; uint8_t v_isSharedCheck_1737_; 
lean_dec_ref_known(v___x_1665_, 1);
v_e_x27_1685_ = lean_ctor_get(v_a_1666_, 0);
v_proof_1686_ = lean_ctor_get(v_a_1666_, 1);
v_contextDependent_1687_ = lean_ctor_get_uint8(v_a_1666_, sizeof(void*)*2 + 1);
v_isSharedCheck_1737_ = !lean_is_exclusive(v_a_1666_);
if (v_isSharedCheck_1737_ == 0)
{
v___x_1689_ = v_a_1666_;
v_isShared_1690_ = v_isSharedCheck_1737_;
goto v_resetjp_1688_;
}
else
{
lean_inc(v_proof_1686_);
lean_inc(v_e_x27_1685_);
lean_dec(v_a_1666_);
v___x_1689_ = lean_box(0);
v_isShared_1690_ = v_isSharedCheck_1737_;
goto v_resetjp_1688_;
}
v_resetjp_1688_:
{
lean_object* v___x_1691_; 
lean_inc(v___y_1662_);
lean_inc_ref(v___y_1661_);
lean_inc(v___y_1660_);
lean_inc_ref(v___y_1659_);
lean_inc(v___y_1658_);
lean_inc_ref(v___y_1657_);
lean_inc_ref(v_e_x27_1685_);
v___x_1691_ = lean_apply_12(v___f_1652_, v___x_1664_, v_e_x27_1685_, v___y_1654_, v___y_1655_, v___y_1656_, v___y_1657_, v___y_1658_, v___y_1659_, v___y_1660_, v___y_1661_, v___y_1662_, lean_box(0));
if (lean_obj_tag(v___x_1691_) == 0)
{
lean_object* v_a_1692_; lean_object* v___x_1694_; uint8_t v_isShared_1695_; uint8_t v_isSharedCheck_1736_; 
v_a_1692_ = lean_ctor_get(v___x_1691_, 0);
v_isSharedCheck_1736_ = !lean_is_exclusive(v___x_1691_);
if (v_isSharedCheck_1736_ == 0)
{
v___x_1694_ = v___x_1691_;
v_isShared_1695_ = v_isSharedCheck_1736_;
goto v_resetjp_1693_;
}
else
{
lean_inc(v_a_1692_);
lean_dec(v___x_1691_);
v___x_1694_ = lean_box(0);
v_isShared_1695_ = v_isSharedCheck_1736_;
goto v_resetjp_1693_;
}
v_resetjp_1693_:
{
if (lean_obj_tag(v_a_1692_) == 0)
{
uint8_t v_done_1696_; uint8_t v_contextDependent_1697_; uint8_t v___y_1699_; 
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec(v___y_1660_);
lean_dec_ref(v___y_1659_);
lean_dec(v___y_1658_);
lean_dec_ref(v___y_1657_);
lean_dec_ref(v___y_1653_);
v_done_1696_ = lean_ctor_get_uint8(v_a_1692_, 0);
v_contextDependent_1697_ = lean_ctor_get_uint8(v_a_1692_, 1);
lean_dec_ref_known(v_a_1692_, 0);
if (v_contextDependent_1687_ == 0)
{
v___y_1699_ = v_contextDependent_1697_;
goto v___jp_1698_;
}
else
{
v___y_1699_ = v_contextDependent_1687_;
goto v___jp_1698_;
}
v___jp_1698_:
{
lean_object* v___x_1701_; 
if (v_isShared_1690_ == 0)
{
v___x_1701_ = v___x_1689_;
goto v_reusejp_1700_;
}
else
{
lean_object* v_reuseFailAlloc_1705_; 
v_reuseFailAlloc_1705_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1705_, 0, v_e_x27_1685_);
lean_ctor_set(v_reuseFailAlloc_1705_, 1, v_proof_1686_);
v___x_1701_ = v_reuseFailAlloc_1705_;
goto v_reusejp_1700_;
}
v_reusejp_1700_:
{
lean_object* v___x_1703_; 
lean_ctor_set_uint8(v___x_1701_, sizeof(void*)*2, v_done_1696_);
lean_ctor_set_uint8(v___x_1701_, sizeof(void*)*2 + 1, v___y_1699_);
if (v_isShared_1695_ == 0)
{
lean_ctor_set(v___x_1694_, 0, v___x_1701_);
v___x_1703_ = v___x_1694_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v___x_1701_);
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
lean_object* v_e_x27_1706_; lean_object* v_proof_1707_; uint8_t v_done_1708_; uint8_t v_contextDependent_1709_; lean_object* v___x_1711_; uint8_t v_isShared_1712_; uint8_t v_isSharedCheck_1735_; 
lean_del_object(v___x_1694_);
lean_del_object(v___x_1689_);
v_e_x27_1706_ = lean_ctor_get(v_a_1692_, 0);
v_proof_1707_ = lean_ctor_get(v_a_1692_, 1);
v_done_1708_ = lean_ctor_get_uint8(v_a_1692_, sizeof(void*)*2);
v_contextDependent_1709_ = lean_ctor_get_uint8(v_a_1692_, sizeof(void*)*2 + 1);
v_isSharedCheck_1735_ = !lean_is_exclusive(v_a_1692_);
if (v_isSharedCheck_1735_ == 0)
{
v___x_1711_ = v_a_1692_;
v_isShared_1712_ = v_isSharedCheck_1735_;
goto v_resetjp_1710_;
}
else
{
lean_inc(v_proof_1707_);
lean_inc(v_e_x27_1706_);
lean_dec(v_a_1692_);
v___x_1711_ = lean_box(0);
v_isShared_1712_ = v_isSharedCheck_1735_;
goto v_resetjp_1710_;
}
v_resetjp_1710_:
{
lean_object* v___x_1713_; 
lean_inc_ref(v_e_x27_1706_);
v___x_1713_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1653_, v_e_x27_1685_, v_proof_1686_, v_e_x27_1706_, v_proof_1707_, v___y_1657_, v___y_1658_, v___y_1659_, v___y_1660_, v___y_1661_, v___y_1662_);
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec(v___y_1660_);
lean_dec_ref(v___y_1659_);
lean_dec(v___y_1658_);
lean_dec_ref(v___y_1657_);
if (lean_obj_tag(v___x_1713_) == 0)
{
lean_object* v_a_1714_; lean_object* v___x_1716_; uint8_t v_isShared_1717_; uint8_t v_isSharedCheck_1726_; 
v_a_1714_ = lean_ctor_get(v___x_1713_, 0);
v_isSharedCheck_1726_ = !lean_is_exclusive(v___x_1713_);
if (v_isSharedCheck_1726_ == 0)
{
v___x_1716_ = v___x_1713_;
v_isShared_1717_ = v_isSharedCheck_1726_;
goto v_resetjp_1715_;
}
else
{
lean_inc(v_a_1714_);
lean_dec(v___x_1713_);
v___x_1716_ = lean_box(0);
v_isShared_1717_ = v_isSharedCheck_1726_;
goto v_resetjp_1715_;
}
v_resetjp_1715_:
{
uint8_t v___y_1719_; 
if (v_contextDependent_1687_ == 0)
{
v___y_1719_ = v_contextDependent_1709_;
goto v___jp_1718_;
}
else
{
v___y_1719_ = v_contextDependent_1687_;
goto v___jp_1718_;
}
v___jp_1718_:
{
lean_object* v___x_1721_; 
if (v_isShared_1712_ == 0)
{
lean_ctor_set(v___x_1711_, 1, v_a_1714_);
v___x_1721_ = v___x_1711_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v_e_x27_1706_);
lean_ctor_set(v_reuseFailAlloc_1725_, 1, v_a_1714_);
lean_ctor_set_uint8(v_reuseFailAlloc_1725_, sizeof(void*)*2, v_done_1708_);
v___x_1721_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
lean_object* v___x_1723_; 
lean_ctor_set_uint8(v___x_1721_, sizeof(void*)*2 + 1, v___y_1719_);
if (v_isShared_1717_ == 0)
{
lean_ctor_set(v___x_1716_, 0, v___x_1721_);
v___x_1723_ = v___x_1716_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1724_, 0, v___x_1721_);
v___x_1723_ = v_reuseFailAlloc_1724_;
goto v_reusejp_1722_;
}
v_reusejp_1722_:
{
return v___x_1723_;
}
}
}
}
}
else
{
lean_object* v_a_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1734_; 
lean_del_object(v___x_1711_);
lean_dec_ref(v_e_x27_1706_);
v_a_1727_ = lean_ctor_get(v___x_1713_, 0);
v_isSharedCheck_1734_ = !lean_is_exclusive(v___x_1713_);
if (v_isSharedCheck_1734_ == 0)
{
v___x_1729_ = v___x_1713_;
v_isShared_1730_ = v_isSharedCheck_1734_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_a_1727_);
lean_dec(v___x_1713_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1734_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1732_; 
if (v_isShared_1730_ == 0)
{
v___x_1732_ = v___x_1729_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v_a_1727_);
v___x_1732_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1731_;
}
v_reusejp_1731_:
{
return v___x_1732_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1689_);
lean_dec_ref(v_proof_1686_);
lean_dec_ref(v_e_x27_1685_);
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec(v___y_1660_);
lean_dec_ref(v___y_1659_);
lean_dec(v___y_1658_);
lean_dec_ref(v___y_1657_);
lean_dec_ref(v___y_1653_);
return v___x_1691_;
}
}
}
else
{
lean_dec_ref_known(v_a_1666_, 2);
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec(v___y_1660_);
lean_dec_ref(v___y_1659_);
lean_dec(v___y_1658_);
lean_dec_ref(v___y_1657_);
lean_dec(v___y_1656_);
lean_dec_ref(v___y_1655_);
lean_dec(v___y_1654_);
lean_dec_ref(v___y_1653_);
lean_dec_ref(v___f_1652_);
return v___x_1665_;
}
}
}
else
{
lean_dec(v___y_1662_);
lean_dec_ref(v___y_1661_);
lean_dec(v___y_1660_);
lean_dec_ref(v___y_1659_);
lean_dec(v___y_1658_);
lean_dec_ref(v___y_1657_);
lean_dec(v___y_1656_);
lean_dec_ref(v___y_1655_);
lean_dec(v___y_1654_);
lean_dec_ref(v___y_1653_);
lean_dec_ref(v___f_1652_);
return v___x_1665_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__17___boxed(lean_object* v_pre_1738_, lean_object* v___f_1739_, lean_object* v___y_1740_, lean_object* v___y_1741_, lean_object* v___y_1742_, lean_object* v___y_1743_, lean_object* v___y_1744_, lean_object* v___y_1745_, lean_object* v___y_1746_, lean_object* v___y_1747_, lean_object* v___y_1748_, lean_object* v___y_1749_, lean_object* v___y_1750_){
_start:
{
lean_object* v_res_1751_; 
v_res_1751_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__17(v_pre_1738_, v___f_1739_, v___y_1740_, v___y_1741_, v___y_1742_, v___y_1743_, v___y_1744_, v___y_1745_, v___y_1746_, v___y_1747_, v___y_1748_, v___y_1749_);
return v_res_1751_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__18(lean_object* v_post_1752_, lean_object* v___x_1753_, lean_object* v___f_1754_, lean_object* v___y_1755_, lean_object* v___y_1756_, lean_object* v___y_1757_, lean_object* v___y_1758_, lean_object* v___y_1759_, lean_object* v___y_1760_, lean_object* v___y_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_){
_start:
{
lean_object* v___x_1766_; lean_object* v___x_1767_; 
v___x_1766_ = lean_box(0);
lean_inc_ref(v___y_1755_);
v___x_1767_ = l_Lean_Meta_Sym_Simp_Theorems_rewrite(v_post_1752_, v___x_1753_, v___y_1755_, v___y_1756_, v___y_1757_, v___y_1758_, v___y_1759_, v___y_1760_, v___y_1761_, v___y_1762_, v___y_1763_, v___y_1764_);
if (lean_obj_tag(v___x_1767_) == 0)
{
lean_object* v_a_1768_; 
v_a_1768_ = lean_ctor_get(v___x_1767_, 0);
lean_inc(v_a_1768_);
if (lean_obj_tag(v_a_1768_) == 0)
{
uint8_t v_done_1769_; 
v_done_1769_ = lean_ctor_get_uint8(v_a_1768_, 0);
if (v_done_1769_ == 0)
{
uint8_t v_contextDependent_1770_; lean_object* v___x_1771_; 
lean_dec_ref_known(v___x_1767_, 1);
v_contextDependent_1770_ = lean_ctor_get_uint8(v_a_1768_, 1);
lean_dec_ref_known(v_a_1768_, 0);
v___x_1771_ = lean_apply_12(v___f_1754_, v___x_1766_, v___y_1755_, v___y_1756_, v___y_1757_, v___y_1758_, v___y_1759_, v___y_1760_, v___y_1761_, v___y_1762_, v___y_1763_, v___y_1764_, lean_box(0));
if (lean_obj_tag(v___x_1771_) == 0)
{
if (v_contextDependent_1770_ == 0)
{
return v___x_1771_;
}
else
{
lean_object* v_a_1772_; uint8_t v___y_1774_; 
v_a_1772_ = lean_ctor_get(v___x_1771_, 0);
lean_inc(v_a_1772_);
if (lean_obj_tag(v_a_1772_) == 0)
{
uint8_t v_contextDependent_1784_; 
v_contextDependent_1784_ = lean_ctor_get_uint8(v_a_1772_, 1);
v___y_1774_ = v_contextDependent_1784_;
goto v___jp_1773_;
}
else
{
uint8_t v_contextDependent_1785_; 
v_contextDependent_1785_ = lean_ctor_get_uint8(v_a_1772_, sizeof(void*)*2 + 1);
v___y_1774_ = v_contextDependent_1785_;
goto v___jp_1773_;
}
v___jp_1773_:
{
if (v___y_1774_ == 0)
{
lean_object* v___x_1776_; uint8_t v_isShared_1777_; uint8_t v_isSharedCheck_1782_; 
v_isSharedCheck_1782_ = !lean_is_exclusive(v___x_1771_);
if (v_isSharedCheck_1782_ == 0)
{
lean_object* v_unused_1783_; 
v_unused_1783_ = lean_ctor_get(v___x_1771_, 0);
lean_dec(v_unused_1783_);
v___x_1776_ = v___x_1771_;
v_isShared_1777_ = v_isSharedCheck_1782_;
goto v_resetjp_1775_;
}
else
{
lean_dec(v___x_1771_);
v___x_1776_ = lean_box(0);
v_isShared_1777_ = v_isSharedCheck_1782_;
goto v_resetjp_1775_;
}
v_resetjp_1775_:
{
lean_object* v___x_1778_; lean_object* v___x_1780_; 
v___x_1778_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1772_);
if (v_isShared_1777_ == 0)
{
lean_ctor_set(v___x_1776_, 0, v___x_1778_);
v___x_1780_ = v___x_1776_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1781_; 
v_reuseFailAlloc_1781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1781_, 0, v___x_1778_);
v___x_1780_ = v_reuseFailAlloc_1781_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
return v___x_1780_;
}
}
}
else
{
lean_dec(v_a_1772_);
return v___x_1771_;
}
}
}
}
else
{
return v___x_1771_;
}
}
else
{
lean_dec_ref_known(v_a_1768_, 0);
lean_dec(v___y_1764_);
lean_dec_ref(v___y_1763_);
lean_dec(v___y_1762_);
lean_dec_ref(v___y_1761_);
lean_dec(v___y_1760_);
lean_dec_ref(v___y_1759_);
lean_dec(v___y_1758_);
lean_dec_ref(v___y_1757_);
lean_dec(v___y_1756_);
lean_dec_ref(v___y_1755_);
lean_dec_ref(v___f_1754_);
return v___x_1767_;
}
}
else
{
uint8_t v_done_1786_; 
v_done_1786_ = lean_ctor_get_uint8(v_a_1768_, sizeof(void*)*2);
if (v_done_1786_ == 0)
{
lean_object* v_e_x27_1787_; lean_object* v_proof_1788_; uint8_t v_contextDependent_1789_; lean_object* v___x_1791_; uint8_t v_isShared_1792_; uint8_t v_isSharedCheck_1839_; 
lean_dec_ref_known(v___x_1767_, 1);
v_e_x27_1787_ = lean_ctor_get(v_a_1768_, 0);
v_proof_1788_ = lean_ctor_get(v_a_1768_, 1);
v_contextDependent_1789_ = lean_ctor_get_uint8(v_a_1768_, sizeof(void*)*2 + 1);
v_isSharedCheck_1839_ = !lean_is_exclusive(v_a_1768_);
if (v_isSharedCheck_1839_ == 0)
{
v___x_1791_ = v_a_1768_;
v_isShared_1792_ = v_isSharedCheck_1839_;
goto v_resetjp_1790_;
}
else
{
lean_inc(v_proof_1788_);
lean_inc(v_e_x27_1787_);
lean_dec(v_a_1768_);
v___x_1791_ = lean_box(0);
v_isShared_1792_ = v_isSharedCheck_1839_;
goto v_resetjp_1790_;
}
v_resetjp_1790_:
{
lean_object* v___x_1793_; 
lean_inc(v___y_1764_);
lean_inc_ref(v___y_1763_);
lean_inc(v___y_1762_);
lean_inc_ref(v___y_1761_);
lean_inc(v___y_1760_);
lean_inc_ref(v___y_1759_);
lean_inc_ref(v_e_x27_1787_);
v___x_1793_ = lean_apply_12(v___f_1754_, v___x_1766_, v_e_x27_1787_, v___y_1756_, v___y_1757_, v___y_1758_, v___y_1759_, v___y_1760_, v___y_1761_, v___y_1762_, v___y_1763_, v___y_1764_, lean_box(0));
if (lean_obj_tag(v___x_1793_) == 0)
{
lean_object* v_a_1794_; lean_object* v___x_1796_; uint8_t v_isShared_1797_; uint8_t v_isSharedCheck_1838_; 
v_a_1794_ = lean_ctor_get(v___x_1793_, 0);
v_isSharedCheck_1838_ = !lean_is_exclusive(v___x_1793_);
if (v_isSharedCheck_1838_ == 0)
{
v___x_1796_ = v___x_1793_;
v_isShared_1797_ = v_isSharedCheck_1838_;
goto v_resetjp_1795_;
}
else
{
lean_inc(v_a_1794_);
lean_dec(v___x_1793_);
v___x_1796_ = lean_box(0);
v_isShared_1797_ = v_isSharedCheck_1838_;
goto v_resetjp_1795_;
}
v_resetjp_1795_:
{
if (lean_obj_tag(v_a_1794_) == 0)
{
uint8_t v_done_1798_; uint8_t v_contextDependent_1799_; uint8_t v___y_1801_; 
lean_dec(v___y_1764_);
lean_dec_ref(v___y_1763_);
lean_dec(v___y_1762_);
lean_dec_ref(v___y_1761_);
lean_dec(v___y_1760_);
lean_dec_ref(v___y_1759_);
lean_dec_ref(v___y_1755_);
v_done_1798_ = lean_ctor_get_uint8(v_a_1794_, 0);
v_contextDependent_1799_ = lean_ctor_get_uint8(v_a_1794_, 1);
lean_dec_ref_known(v_a_1794_, 0);
if (v_contextDependent_1789_ == 0)
{
v___y_1801_ = v_contextDependent_1799_;
goto v___jp_1800_;
}
else
{
v___y_1801_ = v_contextDependent_1789_;
goto v___jp_1800_;
}
v___jp_1800_:
{
lean_object* v___x_1803_; 
if (v_isShared_1792_ == 0)
{
v___x_1803_ = v___x_1791_;
goto v_reusejp_1802_;
}
else
{
lean_object* v_reuseFailAlloc_1807_; 
v_reuseFailAlloc_1807_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1807_, 0, v_e_x27_1787_);
lean_ctor_set(v_reuseFailAlloc_1807_, 1, v_proof_1788_);
v___x_1803_ = v_reuseFailAlloc_1807_;
goto v_reusejp_1802_;
}
v_reusejp_1802_:
{
lean_object* v___x_1805_; 
lean_ctor_set_uint8(v___x_1803_, sizeof(void*)*2, v_done_1798_);
lean_ctor_set_uint8(v___x_1803_, sizeof(void*)*2 + 1, v___y_1801_);
if (v_isShared_1797_ == 0)
{
lean_ctor_set(v___x_1796_, 0, v___x_1803_);
v___x_1805_ = v___x_1796_;
goto v_reusejp_1804_;
}
else
{
lean_object* v_reuseFailAlloc_1806_; 
v_reuseFailAlloc_1806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1806_, 0, v___x_1803_);
v___x_1805_ = v_reuseFailAlloc_1806_;
goto v_reusejp_1804_;
}
v_reusejp_1804_:
{
return v___x_1805_;
}
}
}
}
else
{
lean_object* v_e_x27_1808_; lean_object* v_proof_1809_; uint8_t v_done_1810_; uint8_t v_contextDependent_1811_; lean_object* v___x_1813_; uint8_t v_isShared_1814_; uint8_t v_isSharedCheck_1837_; 
lean_del_object(v___x_1796_);
lean_del_object(v___x_1791_);
v_e_x27_1808_ = lean_ctor_get(v_a_1794_, 0);
v_proof_1809_ = lean_ctor_get(v_a_1794_, 1);
v_done_1810_ = lean_ctor_get_uint8(v_a_1794_, sizeof(void*)*2);
v_contextDependent_1811_ = lean_ctor_get_uint8(v_a_1794_, sizeof(void*)*2 + 1);
v_isSharedCheck_1837_ = !lean_is_exclusive(v_a_1794_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1813_ = v_a_1794_;
v_isShared_1814_ = v_isSharedCheck_1837_;
goto v_resetjp_1812_;
}
else
{
lean_inc(v_proof_1809_);
lean_inc(v_e_x27_1808_);
lean_dec(v_a_1794_);
v___x_1813_ = lean_box(0);
v_isShared_1814_ = v_isSharedCheck_1837_;
goto v_resetjp_1812_;
}
v_resetjp_1812_:
{
lean_object* v___x_1815_; 
lean_inc_ref(v_e_x27_1808_);
v___x_1815_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1755_, v_e_x27_1787_, v_proof_1788_, v_e_x27_1808_, v_proof_1809_, v___y_1759_, v___y_1760_, v___y_1761_, v___y_1762_, v___y_1763_, v___y_1764_);
lean_dec(v___y_1764_);
lean_dec_ref(v___y_1763_);
lean_dec(v___y_1762_);
lean_dec_ref(v___y_1761_);
lean_dec(v___y_1760_);
lean_dec_ref(v___y_1759_);
if (lean_obj_tag(v___x_1815_) == 0)
{
lean_object* v_a_1816_; lean_object* v___x_1818_; uint8_t v_isShared_1819_; uint8_t v_isSharedCheck_1828_; 
v_a_1816_ = lean_ctor_get(v___x_1815_, 0);
v_isSharedCheck_1828_ = !lean_is_exclusive(v___x_1815_);
if (v_isSharedCheck_1828_ == 0)
{
v___x_1818_ = v___x_1815_;
v_isShared_1819_ = v_isSharedCheck_1828_;
goto v_resetjp_1817_;
}
else
{
lean_inc(v_a_1816_);
lean_dec(v___x_1815_);
v___x_1818_ = lean_box(0);
v_isShared_1819_ = v_isSharedCheck_1828_;
goto v_resetjp_1817_;
}
v_resetjp_1817_:
{
uint8_t v___y_1821_; 
if (v_contextDependent_1789_ == 0)
{
v___y_1821_ = v_contextDependent_1811_;
goto v___jp_1820_;
}
else
{
v___y_1821_ = v_contextDependent_1789_;
goto v___jp_1820_;
}
v___jp_1820_:
{
lean_object* v___x_1823_; 
if (v_isShared_1814_ == 0)
{
lean_ctor_set(v___x_1813_, 1, v_a_1816_);
v___x_1823_ = v___x_1813_;
goto v_reusejp_1822_;
}
else
{
lean_object* v_reuseFailAlloc_1827_; 
v_reuseFailAlloc_1827_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1827_, 0, v_e_x27_1808_);
lean_ctor_set(v_reuseFailAlloc_1827_, 1, v_a_1816_);
lean_ctor_set_uint8(v_reuseFailAlloc_1827_, sizeof(void*)*2, v_done_1810_);
v___x_1823_ = v_reuseFailAlloc_1827_;
goto v_reusejp_1822_;
}
v_reusejp_1822_:
{
lean_object* v___x_1825_; 
lean_ctor_set_uint8(v___x_1823_, sizeof(void*)*2 + 1, v___y_1821_);
if (v_isShared_1819_ == 0)
{
lean_ctor_set(v___x_1818_, 0, v___x_1823_);
v___x_1825_ = v___x_1818_;
goto v_reusejp_1824_;
}
else
{
lean_object* v_reuseFailAlloc_1826_; 
v_reuseFailAlloc_1826_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1826_, 0, v___x_1823_);
v___x_1825_ = v_reuseFailAlloc_1826_;
goto v_reusejp_1824_;
}
v_reusejp_1824_:
{
return v___x_1825_;
}
}
}
}
}
else
{
lean_object* v_a_1829_; lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1836_; 
lean_del_object(v___x_1813_);
lean_dec_ref(v_e_x27_1808_);
v_a_1829_ = lean_ctor_get(v___x_1815_, 0);
v_isSharedCheck_1836_ = !lean_is_exclusive(v___x_1815_);
if (v_isSharedCheck_1836_ == 0)
{
v___x_1831_ = v___x_1815_;
v_isShared_1832_ = v_isSharedCheck_1836_;
goto v_resetjp_1830_;
}
else
{
lean_inc(v_a_1829_);
lean_dec(v___x_1815_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1836_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1834_; 
if (v_isShared_1832_ == 0)
{
v___x_1834_ = v___x_1831_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1835_; 
v_reuseFailAlloc_1835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1835_, 0, v_a_1829_);
v___x_1834_ = v_reuseFailAlloc_1835_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
return v___x_1834_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1791_);
lean_dec_ref(v_proof_1788_);
lean_dec_ref(v_e_x27_1787_);
lean_dec(v___y_1764_);
lean_dec_ref(v___y_1763_);
lean_dec(v___y_1762_);
lean_dec_ref(v___y_1761_);
lean_dec(v___y_1760_);
lean_dec_ref(v___y_1759_);
lean_dec_ref(v___y_1755_);
return v___x_1793_;
}
}
}
else
{
lean_dec_ref_known(v_a_1768_, 2);
lean_dec(v___y_1764_);
lean_dec_ref(v___y_1763_);
lean_dec(v___y_1762_);
lean_dec_ref(v___y_1761_);
lean_dec(v___y_1760_);
lean_dec_ref(v___y_1759_);
lean_dec(v___y_1758_);
lean_dec_ref(v___y_1757_);
lean_dec(v___y_1756_);
lean_dec_ref(v___y_1755_);
lean_dec_ref(v___f_1754_);
return v___x_1767_;
}
}
}
else
{
lean_dec(v___y_1764_);
lean_dec_ref(v___y_1763_);
lean_dec(v___y_1762_);
lean_dec_ref(v___y_1761_);
lean_dec(v___y_1760_);
lean_dec_ref(v___y_1759_);
lean_dec(v___y_1758_);
lean_dec_ref(v___y_1757_);
lean_dec(v___y_1756_);
lean_dec_ref(v___y_1755_);
lean_dec_ref(v___f_1754_);
return v___x_1767_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__18___boxed(lean_object* v_post_1840_, lean_object* v___x_1841_, lean_object* v___f_1842_, lean_object* v___y_1843_, lean_object* v___y_1844_, lean_object* v___y_1845_, lean_object* v___y_1846_, lean_object* v___y_1847_, lean_object* v___y_1848_, lean_object* v___y_1849_, lean_object* v___y_1850_, lean_object* v___y_1851_, lean_object* v___y_1852_, lean_object* v___y_1853_){
_start:
{
lean_object* v_res_1854_; 
v_res_1854_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__18(v_post_1840_, v___x_1841_, v___f_1842_, v___y_1843_, v___y_1844_, v___y_1845_, v___y_1846_, v___y_1847_, v___y_1848_, v___y_1849_, v___y_1850_, v___y_1851_, v___y_1852_);
lean_dec_ref(v_post_1840_);
return v_res_1854_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__19(lean_object* v___f_1855_, lean_object* v_post_1856_, lean_object* v___x_1857_, lean_object* v___f_1858_, lean_object* v___y_1859_, lean_object* v___y_1860_, lean_object* v___y_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_, lean_object* v___y_1865_, lean_object* v___y_1866_, lean_object* v___y_1867_, lean_object* v___y_1868_){
_start:
{
uint8_t v___y_1871_; lean_object* v___y_1872_; lean_object* v___y_1873_; uint8_t v___y_1874_; lean_object* v___y_1878_; lean_object* v___y_1879_; uint8_t v___y_1880_; uint8_t v___y_1881_; lean_object* v___y_1885_; lean_object* v___y_1886_; uint8_t v___y_1887_; lean_object* v___x_1890_; lean_object* v___y_1892_; lean_object* v_e_x27_1893_; lean_object* v_proof_1894_; uint8_t v_done_1895_; uint8_t v_contextDependent_1896_; lean_object* v___y_1918_; lean_object* v_a_1919_; lean_object* v___x_1930_; 
v___x_1890_ = lean_box(0);
lean_inc_ref(v___y_1859_);
v___x_1930_ = l_Lean_Meta_Sym_Simp_Theorems_rewrite(v_post_1856_, v___x_1857_, v___y_1859_, v___y_1860_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_);
if (lean_obj_tag(v___x_1930_) == 0)
{
lean_object* v_a_1931_; 
v_a_1931_ = lean_ctor_get(v___x_1930_, 0);
lean_inc(v_a_1931_);
if (lean_obj_tag(v_a_1931_) == 0)
{
uint8_t v_done_1932_; 
v_done_1932_ = lean_ctor_get_uint8(v_a_1931_, 0);
if (v_done_1932_ == 0)
{
uint8_t v_contextDependent_1933_; lean_object* v___x_1934_; 
lean_dec_ref_known(v___x_1930_, 1);
v_contextDependent_1933_ = lean_ctor_get_uint8(v_a_1931_, 1);
lean_dec_ref_known(v_a_1931_, 0);
lean_inc(v___y_1868_);
lean_inc_ref(v___y_1867_);
lean_inc(v___y_1866_);
lean_inc_ref(v___y_1865_);
lean_inc(v___y_1864_);
lean_inc_ref(v___y_1863_);
lean_inc(v___y_1862_);
lean_inc_ref(v___y_1861_);
lean_inc(v___y_1860_);
lean_inc_ref(v___y_1859_);
v___x_1934_ = lean_apply_12(v___f_1858_, v___x_1890_, v___y_1859_, v___y_1860_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, lean_box(0));
if (lean_obj_tag(v___x_1934_) == 0)
{
if (v_contextDependent_1933_ == 0)
{
lean_object* v_a_1935_; 
v_a_1935_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_a_1935_);
v___y_1918_ = v___x_1934_;
v_a_1919_ = v_a_1935_;
goto v___jp_1917_;
}
else
{
lean_object* v_a_1936_; uint8_t v___y_1938_; 
v_a_1936_ = lean_ctor_get(v___x_1934_, 0);
lean_inc(v_a_1936_);
if (lean_obj_tag(v_a_1936_) == 0)
{
uint8_t v_contextDependent_1948_; 
v_contextDependent_1948_ = lean_ctor_get_uint8(v_a_1936_, 1);
v___y_1938_ = v_contextDependent_1948_;
goto v___jp_1937_;
}
else
{
uint8_t v_contextDependent_1949_; 
v_contextDependent_1949_ = lean_ctor_get_uint8(v_a_1936_, sizeof(void*)*2 + 1);
v___y_1938_ = v_contextDependent_1949_;
goto v___jp_1937_;
}
v___jp_1937_:
{
if (v___y_1938_ == 0)
{
lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1946_; 
v_isSharedCheck_1946_ = !lean_is_exclusive(v___x_1934_);
if (v_isSharedCheck_1946_ == 0)
{
lean_object* v_unused_1947_; 
v_unused_1947_ = lean_ctor_get(v___x_1934_, 0);
lean_dec(v_unused_1947_);
v___x_1940_ = v___x_1934_;
v_isShared_1941_ = v_isSharedCheck_1946_;
goto v_resetjp_1939_;
}
else
{
lean_dec(v___x_1934_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1946_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
lean_object* v___x_1942_; lean_object* v___x_1944_; 
v___x_1942_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_1936_);
lean_inc_ref(v___x_1942_);
if (v_isShared_1941_ == 0)
{
lean_ctor_set(v___x_1940_, 0, v___x_1942_);
v___x_1944_ = v___x_1940_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1945_; 
v_reuseFailAlloc_1945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1945_, 0, v___x_1942_);
v___x_1944_ = v_reuseFailAlloc_1945_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
v___y_1918_ = v___x_1944_;
v_a_1919_ = v___x_1942_;
goto v___jp_1917_;
}
}
}
else
{
v___y_1918_ = v___x_1934_;
v_a_1919_ = v_a_1936_;
goto v___jp_1917_;
}
}
}
}
else
{
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___f_1855_);
return v___x_1934_;
}
}
else
{
lean_dec_ref_known(v_a_1931_, 0);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___f_1858_);
lean_dec_ref(v___f_1855_);
return v___x_1930_;
}
}
else
{
uint8_t v_done_1950_; 
v_done_1950_ = lean_ctor_get_uint8(v_a_1931_, sizeof(void*)*2);
if (v_done_1950_ == 0)
{
lean_object* v_e_x27_1951_; lean_object* v_proof_1952_; uint8_t v_contextDependent_1953_; lean_object* v___x_1955_; uint8_t v_isShared_1956_; uint8_t v_isSharedCheck_2003_; 
lean_dec_ref_known(v___x_1930_, 1);
v_e_x27_1951_ = lean_ctor_get(v_a_1931_, 0);
v_proof_1952_ = lean_ctor_get(v_a_1931_, 1);
v_contextDependent_1953_ = lean_ctor_get_uint8(v_a_1931_, sizeof(void*)*2 + 1);
v_isSharedCheck_2003_ = !lean_is_exclusive(v_a_1931_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1955_ = v_a_1931_;
v_isShared_1956_ = v_isSharedCheck_2003_;
goto v_resetjp_1954_;
}
else
{
lean_inc(v_proof_1952_);
lean_inc(v_e_x27_1951_);
lean_dec(v_a_1931_);
v___x_1955_ = lean_box(0);
v_isShared_1956_ = v_isSharedCheck_2003_;
goto v_resetjp_1954_;
}
v_resetjp_1954_:
{
lean_object* v___x_1957_; 
lean_inc(v___y_1868_);
lean_inc_ref(v___y_1867_);
lean_inc(v___y_1866_);
lean_inc_ref(v___y_1865_);
lean_inc(v___y_1864_);
lean_inc_ref(v___y_1863_);
lean_inc(v___y_1862_);
lean_inc_ref(v___y_1861_);
lean_inc(v___y_1860_);
lean_inc_ref(v_e_x27_1951_);
v___x_1957_ = lean_apply_12(v___f_1858_, v___x_1890_, v_e_x27_1951_, v___y_1860_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, lean_box(0));
if (lean_obj_tag(v___x_1957_) == 0)
{
lean_object* v_a_1958_; lean_object* v___x_1960_; uint8_t v_isShared_1961_; uint8_t v_isSharedCheck_2002_; 
v_a_1958_ = lean_ctor_get(v___x_1957_, 0);
v_isSharedCheck_2002_ = !lean_is_exclusive(v___x_1957_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1960_ = v___x_1957_;
v_isShared_1961_ = v_isSharedCheck_2002_;
goto v_resetjp_1959_;
}
else
{
lean_inc(v_a_1958_);
lean_dec(v___x_1957_);
v___x_1960_ = lean_box(0);
v_isShared_1961_ = v_isSharedCheck_2002_;
goto v_resetjp_1959_;
}
v_resetjp_1959_:
{
if (lean_obj_tag(v_a_1958_) == 0)
{
uint8_t v_done_1962_; uint8_t v_contextDependent_1963_; uint8_t v___y_1965_; 
v_done_1962_ = lean_ctor_get_uint8(v_a_1958_, 0);
v_contextDependent_1963_ = lean_ctor_get_uint8(v_a_1958_, 1);
lean_dec_ref_known(v_a_1958_, 0);
if (v_contextDependent_1953_ == 0)
{
v___y_1965_ = v_contextDependent_1963_;
goto v___jp_1964_;
}
else
{
v___y_1965_ = v_contextDependent_1953_;
goto v___jp_1964_;
}
v___jp_1964_:
{
lean_object* v___x_1967_; 
lean_inc_ref(v_proof_1952_);
lean_inc_ref(v_e_x27_1951_);
if (v_isShared_1956_ == 0)
{
v___x_1967_ = v___x_1955_;
goto v_reusejp_1966_;
}
else
{
lean_object* v_reuseFailAlloc_1971_; 
v_reuseFailAlloc_1971_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1971_, 0, v_e_x27_1951_);
lean_ctor_set(v_reuseFailAlloc_1971_, 1, v_proof_1952_);
v___x_1967_ = v_reuseFailAlloc_1971_;
goto v_reusejp_1966_;
}
v_reusejp_1966_:
{
lean_object* v___x_1969_; 
lean_ctor_set_uint8(v___x_1967_, sizeof(void*)*2, v_done_1962_);
lean_ctor_set_uint8(v___x_1967_, sizeof(void*)*2 + 1, v___y_1965_);
if (v_isShared_1961_ == 0)
{
lean_ctor_set(v___x_1960_, 0, v___x_1967_);
v___x_1969_ = v___x_1960_;
goto v_reusejp_1968_;
}
else
{
lean_object* v_reuseFailAlloc_1970_; 
v_reuseFailAlloc_1970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1970_, 0, v___x_1967_);
v___x_1969_ = v_reuseFailAlloc_1970_;
goto v_reusejp_1968_;
}
v_reusejp_1968_:
{
v___y_1892_ = v___x_1969_;
v_e_x27_1893_ = v_e_x27_1951_;
v_proof_1894_ = v_proof_1952_;
v_done_1895_ = v_done_1962_;
v_contextDependent_1896_ = v___y_1965_;
goto v___jp_1891_;
}
}
}
}
else
{
lean_object* v_e_x27_1972_; lean_object* v_proof_1973_; uint8_t v_done_1974_; uint8_t v_contextDependent_1975_; lean_object* v___x_1977_; uint8_t v_isShared_1978_; uint8_t v_isSharedCheck_2001_; 
lean_del_object(v___x_1960_);
lean_del_object(v___x_1955_);
v_e_x27_1972_ = lean_ctor_get(v_a_1958_, 0);
v_proof_1973_ = lean_ctor_get(v_a_1958_, 1);
v_done_1974_ = lean_ctor_get_uint8(v_a_1958_, sizeof(void*)*2);
v_contextDependent_1975_ = lean_ctor_get_uint8(v_a_1958_, sizeof(void*)*2 + 1);
v_isSharedCheck_2001_ = !lean_is_exclusive(v_a_1958_);
if (v_isSharedCheck_2001_ == 0)
{
v___x_1977_ = v_a_1958_;
v_isShared_1978_ = v_isSharedCheck_2001_;
goto v_resetjp_1976_;
}
else
{
lean_inc(v_proof_1973_);
lean_inc(v_e_x27_1972_);
lean_dec(v_a_1958_);
v___x_1977_ = lean_box(0);
v_isShared_1978_ = v_isSharedCheck_2001_;
goto v_resetjp_1976_;
}
v_resetjp_1976_:
{
lean_object* v___x_1979_; 
lean_inc_ref(v_e_x27_1972_);
lean_inc_ref(v___y_1859_);
v___x_1979_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1859_, v_e_x27_1951_, v_proof_1952_, v_e_x27_1972_, v_proof_1973_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_);
if (lean_obj_tag(v___x_1979_) == 0)
{
lean_object* v_a_1980_; lean_object* v___x_1982_; uint8_t v_isShared_1983_; uint8_t v_isSharedCheck_1992_; 
v_a_1980_ = lean_ctor_get(v___x_1979_, 0);
v_isSharedCheck_1992_ = !lean_is_exclusive(v___x_1979_);
if (v_isSharedCheck_1992_ == 0)
{
v___x_1982_ = v___x_1979_;
v_isShared_1983_ = v_isSharedCheck_1992_;
goto v_resetjp_1981_;
}
else
{
lean_inc(v_a_1980_);
lean_dec(v___x_1979_);
v___x_1982_ = lean_box(0);
v_isShared_1983_ = v_isSharedCheck_1992_;
goto v_resetjp_1981_;
}
v_resetjp_1981_:
{
uint8_t v___y_1985_; 
if (v_contextDependent_1953_ == 0)
{
v___y_1985_ = v_contextDependent_1975_;
goto v___jp_1984_;
}
else
{
v___y_1985_ = v_contextDependent_1953_;
goto v___jp_1984_;
}
v___jp_1984_:
{
lean_object* v___x_1987_; 
lean_inc(v_a_1980_);
lean_inc_ref(v_e_x27_1972_);
if (v_isShared_1978_ == 0)
{
lean_ctor_set(v___x_1977_, 1, v_a_1980_);
v___x_1987_ = v___x_1977_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1991_; 
v_reuseFailAlloc_1991_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_1991_, 0, v_e_x27_1972_);
lean_ctor_set(v_reuseFailAlloc_1991_, 1, v_a_1980_);
lean_ctor_set_uint8(v_reuseFailAlloc_1991_, sizeof(void*)*2, v_done_1974_);
v___x_1987_ = v_reuseFailAlloc_1991_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
lean_object* v___x_1989_; 
lean_ctor_set_uint8(v___x_1987_, sizeof(void*)*2 + 1, v___y_1985_);
if (v_isShared_1983_ == 0)
{
lean_ctor_set(v___x_1982_, 0, v___x_1987_);
v___x_1989_ = v___x_1982_;
goto v_reusejp_1988_;
}
else
{
lean_object* v_reuseFailAlloc_1990_; 
v_reuseFailAlloc_1990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1990_, 0, v___x_1987_);
v___x_1989_ = v_reuseFailAlloc_1990_;
goto v_reusejp_1988_;
}
v_reusejp_1988_:
{
v___y_1892_ = v___x_1989_;
v_e_x27_1893_ = v_e_x27_1972_;
v_proof_1894_ = v_a_1980_;
v_done_1895_ = v_done_1974_;
v_contextDependent_1896_ = v___y_1985_;
goto v___jp_1891_;
}
}
}
}
}
else
{
lean_object* v_a_1993_; lean_object* v___x_1995_; uint8_t v_isShared_1996_; uint8_t v_isSharedCheck_2000_; 
lean_del_object(v___x_1977_);
lean_dec_ref(v_e_x27_1972_);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___f_1855_);
v_a_1993_ = lean_ctor_get(v___x_1979_, 0);
v_isSharedCheck_2000_ = !lean_is_exclusive(v___x_1979_);
if (v_isSharedCheck_2000_ == 0)
{
v___x_1995_ = v___x_1979_;
v_isShared_1996_ = v_isSharedCheck_2000_;
goto v_resetjp_1994_;
}
else
{
lean_inc(v_a_1993_);
lean_dec(v___x_1979_);
v___x_1995_ = lean_box(0);
v_isShared_1996_ = v_isSharedCheck_2000_;
goto v_resetjp_1994_;
}
v_resetjp_1994_:
{
lean_object* v___x_1998_; 
if (v_isShared_1996_ == 0)
{
v___x_1998_ = v___x_1995_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_1999_; 
v_reuseFailAlloc_1999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1999_, 0, v_a_1993_);
v___x_1998_ = v_reuseFailAlloc_1999_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
return v___x_1998_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_1955_);
lean_dec_ref(v_proof_1952_);
lean_dec_ref(v_e_x27_1951_);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___f_1855_);
return v___x_1957_;
}
}
}
else
{
lean_dec_ref_known(v_a_1931_, 2);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___f_1858_);
lean_dec_ref(v___f_1855_);
return v___x_1930_;
}
}
}
else
{
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___f_1858_);
lean_dec_ref(v___f_1855_);
return v___x_1930_;
}
v___jp_1870_:
{
lean_object* v___x_1875_; lean_object* v___x_1876_; 
v___x_1875_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1875_, 0, v___y_1873_);
lean_ctor_set(v___x_1875_, 1, v___y_1872_);
lean_ctor_set_uint8(v___x_1875_, sizeof(void*)*2, v___y_1871_);
lean_ctor_set_uint8(v___x_1875_, sizeof(void*)*2 + 1, v___y_1874_);
v___x_1876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1876_, 0, v___x_1875_);
return v___x_1876_;
}
v___jp_1877_:
{
lean_object* v___x_1882_; lean_object* v___x_1883_; 
v___x_1882_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_1882_, 0, v___y_1878_);
lean_ctor_set(v___x_1882_, 1, v___y_1879_);
lean_ctor_set_uint8(v___x_1882_, sizeof(void*)*2, v___y_1880_);
lean_ctor_set_uint8(v___x_1882_, sizeof(void*)*2 + 1, v___y_1881_);
v___x_1883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1883_, 0, v___x_1882_);
return v___x_1883_;
}
v___jp_1884_:
{
if (v___y_1887_ == 0)
{
lean_object* v___x_1888_; lean_object* v___x_1889_; 
lean_dec_ref(v___y_1886_);
v___x_1888_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v___y_1885_);
v___x_1889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1889_, 0, v___x_1888_);
return v___x_1889_;
}
else
{
lean_dec_ref(v___y_1885_);
return v___y_1886_;
}
}
v___jp_1891_:
{
if (v_done_1895_ == 0)
{
lean_object* v___x_1897_; 
lean_dec_ref(v___y_1892_);
lean_inc(v___y_1868_);
lean_inc_ref(v___y_1867_);
lean_inc(v___y_1866_);
lean_inc_ref(v___y_1865_);
lean_inc(v___y_1864_);
lean_inc_ref(v___y_1863_);
lean_inc_ref(v_e_x27_1893_);
v___x_1897_ = lean_apply_12(v___f_1855_, v___x_1890_, v_e_x27_1893_, v___y_1860_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, lean_box(0));
if (lean_obj_tag(v___x_1897_) == 0)
{
lean_object* v_a_1898_; 
v_a_1898_ = lean_ctor_get(v___x_1897_, 0);
lean_inc(v_a_1898_);
lean_dec_ref_known(v___x_1897_, 1);
if (lean_obj_tag(v_a_1898_) == 0)
{
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec_ref(v___y_1859_);
if (v_contextDependent_1896_ == 0)
{
uint8_t v_done_1899_; uint8_t v_contextDependent_1900_; 
v_done_1899_ = lean_ctor_get_uint8(v_a_1898_, 0);
v_contextDependent_1900_ = lean_ctor_get_uint8(v_a_1898_, 1);
lean_dec_ref_known(v_a_1898_, 0);
v___y_1871_ = v_done_1899_;
v___y_1872_ = v_proof_1894_;
v___y_1873_ = v_e_x27_1893_;
v___y_1874_ = v_contextDependent_1900_;
goto v___jp_1870_;
}
else
{
uint8_t v_done_1901_; 
v_done_1901_ = lean_ctor_get_uint8(v_a_1898_, 0);
lean_dec_ref_known(v_a_1898_, 0);
v___y_1871_ = v_done_1901_;
v___y_1872_ = v_proof_1894_;
v___y_1873_ = v_e_x27_1893_;
v___y_1874_ = v_contextDependent_1896_;
goto v___jp_1870_;
}
}
else
{
lean_object* v_e_x27_1902_; lean_object* v_proof_1903_; uint8_t v_done_1904_; uint8_t v_contextDependent_1905_; lean_object* v___x_1906_; 
v_e_x27_1902_ = lean_ctor_get(v_a_1898_, 0);
lean_inc_ref_n(v_e_x27_1902_, 2);
v_proof_1903_ = lean_ctor_get(v_a_1898_, 1);
lean_inc_ref(v_proof_1903_);
v_done_1904_ = lean_ctor_get_uint8(v_a_1898_, sizeof(void*)*2);
v_contextDependent_1905_ = lean_ctor_get_uint8(v_a_1898_, sizeof(void*)*2 + 1);
lean_dec_ref_known(v_a_1898_, 2);
v___x_1906_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_1859_, v_e_x27_1893_, v_proof_1894_, v_e_x27_1902_, v_proof_1903_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
if (lean_obj_tag(v___x_1906_) == 0)
{
if (v_contextDependent_1896_ == 0)
{
lean_object* v_a_1907_; 
v_a_1907_ = lean_ctor_get(v___x_1906_, 0);
lean_inc(v_a_1907_);
lean_dec_ref_known(v___x_1906_, 1);
v___y_1878_ = v_e_x27_1902_;
v___y_1879_ = v_a_1907_;
v___y_1880_ = v_done_1904_;
v___y_1881_ = v_contextDependent_1905_;
goto v___jp_1877_;
}
else
{
lean_object* v_a_1908_; 
v_a_1908_ = lean_ctor_get(v___x_1906_, 0);
lean_inc(v_a_1908_);
lean_dec_ref_known(v___x_1906_, 1);
v___y_1878_ = v_e_x27_1902_;
v___y_1879_ = v_a_1908_;
v___y_1880_ = v_done_1904_;
v___y_1881_ = v_contextDependent_1896_;
goto v___jp_1877_;
}
}
else
{
lean_object* v_a_1909_; lean_object* v___x_1911_; uint8_t v_isShared_1912_; uint8_t v_isSharedCheck_1916_; 
lean_dec_ref(v_e_x27_1902_);
v_a_1909_ = lean_ctor_get(v___x_1906_, 0);
v_isSharedCheck_1916_ = !lean_is_exclusive(v___x_1906_);
if (v_isSharedCheck_1916_ == 0)
{
v___x_1911_ = v___x_1906_;
v_isShared_1912_ = v_isSharedCheck_1916_;
goto v_resetjp_1910_;
}
else
{
lean_inc(v_a_1909_);
lean_dec(v___x_1906_);
v___x_1911_ = lean_box(0);
v_isShared_1912_ = v_isSharedCheck_1916_;
goto v_resetjp_1910_;
}
v_resetjp_1910_:
{
lean_object* v___x_1914_; 
if (v_isShared_1912_ == 0)
{
v___x_1914_ = v___x_1911_;
goto v_reusejp_1913_;
}
else
{
lean_object* v_reuseFailAlloc_1915_; 
v_reuseFailAlloc_1915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1915_, 0, v_a_1909_);
v___x_1914_ = v_reuseFailAlloc_1915_;
goto v_reusejp_1913_;
}
v_reusejp_1913_:
{
return v___x_1914_;
}
}
}
}
}
else
{
lean_dec_ref(v_proof_1894_);
lean_dec_ref(v_e_x27_1893_);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec_ref(v___y_1859_);
return v___x_1897_;
}
}
else
{
lean_dec_ref(v_proof_1894_);
lean_dec_ref(v_e_x27_1893_);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___f_1855_);
return v___y_1892_;
}
}
v___jp_1917_:
{
if (lean_obj_tag(v_a_1919_) == 0)
{
uint8_t v_done_1920_; 
v_done_1920_ = lean_ctor_get_uint8(v_a_1919_, 0);
if (v_done_1920_ == 0)
{
uint8_t v_contextDependent_1921_; lean_object* v___x_1922_; 
lean_dec_ref(v___y_1918_);
v_contextDependent_1921_ = lean_ctor_get_uint8(v_a_1919_, 1);
lean_dec_ref_known(v_a_1919_, 0);
v___x_1922_ = lean_apply_12(v___f_1855_, v___x_1890_, v___y_1859_, v___y_1860_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_, v___y_1867_, v___y_1868_, lean_box(0));
if (lean_obj_tag(v___x_1922_) == 0)
{
if (v_contextDependent_1921_ == 0)
{
return v___x_1922_;
}
else
{
lean_object* v_a_1923_; 
v_a_1923_ = lean_ctor_get(v___x_1922_, 0);
lean_inc(v_a_1923_);
if (lean_obj_tag(v_a_1923_) == 0)
{
uint8_t v_contextDependent_1924_; 
v_contextDependent_1924_ = lean_ctor_get_uint8(v_a_1923_, 1);
v___y_1885_ = v_a_1923_;
v___y_1886_ = v___x_1922_;
v___y_1887_ = v_contextDependent_1924_;
goto v___jp_1884_;
}
else
{
uint8_t v_contextDependent_1925_; 
v_contextDependent_1925_ = lean_ctor_get_uint8(v_a_1923_, sizeof(void*)*2 + 1);
v___y_1885_ = v_a_1923_;
v___y_1886_ = v___x_1922_;
v___y_1887_ = v_contextDependent_1925_;
goto v___jp_1884_;
}
}
}
else
{
return v___x_1922_;
}
}
else
{
lean_dec_ref_known(v_a_1919_, 0);
lean_dec(v___y_1868_);
lean_dec_ref(v___y_1867_);
lean_dec(v___y_1866_);
lean_dec_ref(v___y_1865_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec(v___y_1860_);
lean_dec_ref(v___y_1859_);
lean_dec_ref(v___f_1855_);
return v___y_1918_;
}
}
else
{
lean_object* v_e_x27_1926_; lean_object* v_proof_1927_; uint8_t v_done_1928_; uint8_t v_contextDependent_1929_; 
v_e_x27_1926_ = lean_ctor_get(v_a_1919_, 0);
lean_inc_ref(v_e_x27_1926_);
v_proof_1927_ = lean_ctor_get(v_a_1919_, 1);
lean_inc_ref(v_proof_1927_);
v_done_1928_ = lean_ctor_get_uint8(v_a_1919_, sizeof(void*)*2);
v_contextDependent_1929_ = lean_ctor_get_uint8(v_a_1919_, sizeof(void*)*2 + 1);
lean_dec_ref_known(v_a_1919_, 2);
v___y_1892_ = v___y_1918_;
v_e_x27_1893_ = v_e_x27_1926_;
v_proof_1894_ = v_proof_1927_;
v_done_1895_ = v_done_1928_;
v_contextDependent_1896_ = v_contextDependent_1929_;
goto v___jp_1891_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__19___boxed(lean_object* v___f_2004_, lean_object* v_post_2005_, lean_object* v___x_2006_, lean_object* v___f_2007_, lean_object* v___y_2008_, lean_object* v___y_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_, lean_object* v___y_2016_, lean_object* v___y_2017_, lean_object* v___y_2018_){
_start:
{
lean_object* v_res_2019_; 
v_res_2019_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__19(v___f_2004_, v_post_2005_, v___x_2006_, v___f_2007_, v___y_2008_, v___y_2009_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_);
lean_dec_ref(v_post_2005_);
return v_res_2019_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__20(lean_object* v_maxChar_2020_, lean_object* v___x_2021_, uint8_t v___x_2022_, uint8_t v_distrib_2023_, lean_object* v_x_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_, lean_object* v___y_2028_, lean_object* v___y_2029_, lean_object* v___y_2030_, lean_object* v___y_2031_, lean_object* v___y_2032_, lean_object* v___y_2033_, lean_object* v___y_2034_){
_start:
{
lean_object* v___x_2036_; lean_object* v___x_2037_; 
v___x_2036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2036_, 0, v_maxChar_2020_);
v___x_2037_ = l_Lean_Meta_Sym_Simp_simpArith(v___x_2021_, v___x_2022_, v_distrib_2023_, v___x_2036_, v___y_2025_, v___y_2026_, v___y_2027_, v___y_2028_, v___y_2029_, v___y_2030_, v___y_2031_, v___y_2032_, v___y_2033_, v___y_2034_);
lean_dec_ref_known(v___x_2036_, 1);
return v___x_2037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__20___boxed(lean_object* v_maxChar_2038_, lean_object* v___x_2039_, lean_object* v___x_2040_, lean_object* v_distrib_2041_, lean_object* v_x_2042_, lean_object* v___y_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_, lean_object* v___y_2049_, lean_object* v___y_2050_, lean_object* v___y_2051_, lean_object* v___y_2052_, lean_object* v___y_2053_){
_start:
{
uint8_t v___x_11822__boxed_2054_; uint8_t v_distrib_boxed_2055_; lean_object* v_res_2056_; 
v___x_11822__boxed_2054_ = lean_unbox(v___x_2040_);
v_distrib_boxed_2055_ = lean_unbox(v_distrib_2041_);
v_res_2056_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__20(v_maxChar_2038_, v___x_2039_, v___x_11822__boxed_2054_, v_distrib_boxed_2055_, v_x_2042_, v___y_2043_, v___y_2044_, v___y_2045_, v___y_2046_, v___y_2047_, v___y_2048_, v___y_2049_, v___y_2050_, v___y_2051_, v___y_2052_);
lean_dec(v___y_2052_);
lean_dec_ref(v___y_2051_);
lean_dec(v___y_2050_);
lean_dec_ref(v___y_2049_);
lean_dec(v___y_2048_);
lean_dec_ref(v___y_2047_);
lean_dec(v___y_2046_);
lean_dec_ref(v___y_2045_);
lean_dec(v___y_2044_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__21(lean_object* v_pre_2057_, lean_object* v___y_2058_, lean_object* v___y_2059_, lean_object* v___y_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_, lean_object* v___y_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_, lean_object* v___y_2067_){
_start:
{
lean_object* v___x_2069_; 
lean_inc(v___y_2067_);
lean_inc_ref(v___y_2066_);
lean_inc(v___y_2065_);
lean_inc_ref(v___y_2064_);
lean_inc(v___y_2063_);
lean_inc_ref(v___y_2062_);
lean_inc(v___y_2061_);
lean_inc_ref(v___y_2060_);
lean_inc(v___y_2059_);
lean_inc_ref(v___y_2058_);
v___x_2069_ = lean_apply_11(v_pre_2057_, v___y_2058_, v___y_2059_, v___y_2060_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_, v___y_2065_, v___y_2066_, v___y_2067_, lean_box(0));
if (lean_obj_tag(v___x_2069_) == 0)
{
lean_object* v_a_2070_; 
v_a_2070_ = lean_ctor_get(v___x_2069_, 0);
lean_inc(v_a_2070_);
if (lean_obj_tag(v_a_2070_) == 0)
{
uint8_t v_done_2071_; 
v_done_2071_ = lean_ctor_get_uint8(v_a_2070_, 0);
if (v_done_2071_ == 0)
{
uint8_t v_contextDependent_2072_; lean_object* v___x_2073_; 
lean_dec_ref_known(v___x_2069_, 1);
v_contextDependent_2072_ = lean_ctor_get_uint8(v_a_2070_, 1);
lean_dec_ref_known(v_a_2070_, 0);
v___x_2073_ = l_Lean_Meta_Grind_NormSym_pushNot(v___y_2058_, v___y_2059_, v___y_2060_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_, v___y_2065_, v___y_2066_, v___y_2067_);
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_dec(v___y_2059_);
lean_dec_ref(v___y_2058_);
if (lean_obj_tag(v___x_2073_) == 0)
{
if (v_contextDependent_2072_ == 0)
{
return v___x_2073_;
}
else
{
lean_object* v_a_2074_; uint8_t v___y_2076_; 
v_a_2074_ = lean_ctor_get(v___x_2073_, 0);
if (lean_obj_tag(v_a_2074_) == 0)
{
uint8_t v_contextDependent_2086_; 
v_contextDependent_2086_ = lean_ctor_get_uint8(v_a_2074_, 1);
v___y_2076_ = v_contextDependent_2086_;
goto v___jp_2075_;
}
else
{
uint8_t v_contextDependent_2087_; 
v_contextDependent_2087_ = lean_ctor_get_uint8(v_a_2074_, sizeof(void*)*2 + 1);
v___y_2076_ = v_contextDependent_2087_;
goto v___jp_2075_;
}
v___jp_2075_:
{
if (v___y_2076_ == 0)
{
lean_object* v___x_2078_; uint8_t v_isShared_2079_; uint8_t v_isSharedCheck_2084_; 
lean_inc(v_a_2074_);
v_isSharedCheck_2084_ = !lean_is_exclusive(v___x_2073_);
if (v_isSharedCheck_2084_ == 0)
{
lean_object* v_unused_2085_; 
v_unused_2085_ = lean_ctor_get(v___x_2073_, 0);
lean_dec(v_unused_2085_);
v___x_2078_ = v___x_2073_;
v_isShared_2079_ = v_isSharedCheck_2084_;
goto v_resetjp_2077_;
}
else
{
lean_dec(v___x_2073_);
v___x_2078_ = lean_box(0);
v_isShared_2079_ = v_isSharedCheck_2084_;
goto v_resetjp_2077_;
}
v_resetjp_2077_:
{
lean_object* v___x_2080_; lean_object* v___x_2082_; 
v___x_2080_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2074_);
if (v_isShared_2079_ == 0)
{
lean_ctor_set(v___x_2078_, 0, v___x_2080_);
v___x_2082_ = v___x_2078_;
goto v_reusejp_2081_;
}
else
{
lean_object* v_reuseFailAlloc_2083_; 
v_reuseFailAlloc_2083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2083_, 0, v___x_2080_);
v___x_2082_ = v_reuseFailAlloc_2083_;
goto v_reusejp_2081_;
}
v_reusejp_2081_:
{
return v___x_2082_;
}
}
}
else
{
return v___x_2073_;
}
}
}
}
else
{
return v___x_2073_;
}
}
else
{
lean_dec_ref_known(v_a_2070_, 0);
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_dec(v___y_2059_);
lean_dec_ref(v___y_2058_);
return v___x_2069_;
}
}
else
{
uint8_t v_done_2088_; 
v_done_2088_ = lean_ctor_get_uint8(v_a_2070_, sizeof(void*)*2);
if (v_done_2088_ == 0)
{
lean_object* v_e_x27_2089_; lean_object* v_proof_2090_; uint8_t v_contextDependent_2091_; lean_object* v___x_2093_; uint8_t v_isShared_2094_; uint8_t v_isSharedCheck_2141_; 
lean_dec_ref_known(v___x_2069_, 1);
v_e_x27_2089_ = lean_ctor_get(v_a_2070_, 0);
v_proof_2090_ = lean_ctor_get(v_a_2070_, 1);
v_contextDependent_2091_ = lean_ctor_get_uint8(v_a_2070_, sizeof(void*)*2 + 1);
v_isSharedCheck_2141_ = !lean_is_exclusive(v_a_2070_);
if (v_isSharedCheck_2141_ == 0)
{
v___x_2093_ = v_a_2070_;
v_isShared_2094_ = v_isSharedCheck_2141_;
goto v_resetjp_2092_;
}
else
{
lean_inc(v_proof_2090_);
lean_inc(v_e_x27_2089_);
lean_dec(v_a_2070_);
v___x_2093_ = lean_box(0);
v_isShared_2094_ = v_isSharedCheck_2141_;
goto v_resetjp_2092_;
}
v_resetjp_2092_:
{
lean_object* v___x_2095_; 
v___x_2095_ = l_Lean_Meta_Grind_NormSym_pushNot(v_e_x27_2089_, v___y_2059_, v___y_2060_, v___y_2061_, v___y_2062_, v___y_2063_, v___y_2064_, v___y_2065_, v___y_2066_, v___y_2067_);
lean_dec(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_dec(v___y_2059_);
if (lean_obj_tag(v___x_2095_) == 0)
{
lean_object* v_a_2096_; lean_object* v___x_2098_; uint8_t v_isShared_2099_; uint8_t v_isSharedCheck_2140_; 
v_a_2096_ = lean_ctor_get(v___x_2095_, 0);
v_isSharedCheck_2140_ = !lean_is_exclusive(v___x_2095_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_2098_ = v___x_2095_;
v_isShared_2099_ = v_isSharedCheck_2140_;
goto v_resetjp_2097_;
}
else
{
lean_inc(v_a_2096_);
lean_dec(v___x_2095_);
v___x_2098_ = lean_box(0);
v_isShared_2099_ = v_isSharedCheck_2140_;
goto v_resetjp_2097_;
}
v_resetjp_2097_:
{
if (lean_obj_tag(v_a_2096_) == 0)
{
uint8_t v_done_2100_; uint8_t v_contextDependent_2101_; uint8_t v___y_2103_; 
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec_ref(v___y_2058_);
v_done_2100_ = lean_ctor_get_uint8(v_a_2096_, 0);
v_contextDependent_2101_ = lean_ctor_get_uint8(v_a_2096_, 1);
lean_dec_ref_known(v_a_2096_, 0);
if (v_contextDependent_2091_ == 0)
{
v___y_2103_ = v_contextDependent_2101_;
goto v___jp_2102_;
}
else
{
v___y_2103_ = v_contextDependent_2091_;
goto v___jp_2102_;
}
v___jp_2102_:
{
lean_object* v___x_2105_; 
if (v_isShared_2094_ == 0)
{
v___x_2105_ = v___x_2093_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v_e_x27_2089_);
lean_ctor_set(v_reuseFailAlloc_2109_, 1, v_proof_2090_);
v___x_2105_ = v_reuseFailAlloc_2109_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
lean_object* v___x_2107_; 
lean_ctor_set_uint8(v___x_2105_, sizeof(void*)*2, v_done_2100_);
lean_ctor_set_uint8(v___x_2105_, sizeof(void*)*2 + 1, v___y_2103_);
if (v_isShared_2099_ == 0)
{
lean_ctor_set(v___x_2098_, 0, v___x_2105_);
v___x_2107_ = v___x_2098_;
goto v_reusejp_2106_;
}
else
{
lean_object* v_reuseFailAlloc_2108_; 
v_reuseFailAlloc_2108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2108_, 0, v___x_2105_);
v___x_2107_ = v_reuseFailAlloc_2108_;
goto v_reusejp_2106_;
}
v_reusejp_2106_:
{
return v___x_2107_;
}
}
}
}
else
{
lean_object* v_e_x27_2110_; lean_object* v_proof_2111_; uint8_t v_done_2112_; uint8_t v_contextDependent_2113_; lean_object* v___x_2115_; uint8_t v_isShared_2116_; uint8_t v_isSharedCheck_2139_; 
lean_del_object(v___x_2098_);
lean_del_object(v___x_2093_);
v_e_x27_2110_ = lean_ctor_get(v_a_2096_, 0);
v_proof_2111_ = lean_ctor_get(v_a_2096_, 1);
v_done_2112_ = lean_ctor_get_uint8(v_a_2096_, sizeof(void*)*2);
v_contextDependent_2113_ = lean_ctor_get_uint8(v_a_2096_, sizeof(void*)*2 + 1);
v_isSharedCheck_2139_ = !lean_is_exclusive(v_a_2096_);
if (v_isSharedCheck_2139_ == 0)
{
v___x_2115_ = v_a_2096_;
v_isShared_2116_ = v_isSharedCheck_2139_;
goto v_resetjp_2114_;
}
else
{
lean_inc(v_proof_2111_);
lean_inc(v_e_x27_2110_);
lean_dec(v_a_2096_);
v___x_2115_ = lean_box(0);
v_isShared_2116_ = v_isSharedCheck_2139_;
goto v_resetjp_2114_;
}
v_resetjp_2114_:
{
lean_object* v___x_2117_; 
lean_inc_ref(v_e_x27_2110_);
v___x_2117_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2058_, v_e_x27_2089_, v_proof_2090_, v_e_x27_2110_, v_proof_2111_, v___y_2062_, v___y_2063_, v___y_2064_, v___y_2065_, v___y_2066_, v___y_2067_);
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec(v___y_2063_);
lean_dec_ref(v___y_2062_);
if (lean_obj_tag(v___x_2117_) == 0)
{
lean_object* v_a_2118_; lean_object* v___x_2120_; uint8_t v_isShared_2121_; uint8_t v_isSharedCheck_2130_; 
v_a_2118_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2130_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2120_ = v___x_2117_;
v_isShared_2121_ = v_isSharedCheck_2130_;
goto v_resetjp_2119_;
}
else
{
lean_inc(v_a_2118_);
lean_dec(v___x_2117_);
v___x_2120_ = lean_box(0);
v_isShared_2121_ = v_isSharedCheck_2130_;
goto v_resetjp_2119_;
}
v_resetjp_2119_:
{
uint8_t v___y_2123_; 
if (v_contextDependent_2091_ == 0)
{
v___y_2123_ = v_contextDependent_2113_;
goto v___jp_2122_;
}
else
{
v___y_2123_ = v_contextDependent_2091_;
goto v___jp_2122_;
}
v___jp_2122_:
{
lean_object* v___x_2125_; 
if (v_isShared_2116_ == 0)
{
lean_ctor_set(v___x_2115_, 1, v_a_2118_);
v___x_2125_ = v___x_2115_;
goto v_reusejp_2124_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_e_x27_2110_);
lean_ctor_set(v_reuseFailAlloc_2129_, 1, v_a_2118_);
lean_ctor_set_uint8(v_reuseFailAlloc_2129_, sizeof(void*)*2, v_done_2112_);
v___x_2125_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2124_;
}
v_reusejp_2124_:
{
lean_object* v___x_2127_; 
lean_ctor_set_uint8(v___x_2125_, sizeof(void*)*2 + 1, v___y_2123_);
if (v_isShared_2121_ == 0)
{
lean_ctor_set(v___x_2120_, 0, v___x_2125_);
v___x_2127_ = v___x_2120_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v___x_2125_);
v___x_2127_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
return v___x_2127_;
}
}
}
}
}
else
{
lean_object* v_a_2131_; lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2138_; 
lean_del_object(v___x_2115_);
lean_dec_ref(v_e_x27_2110_);
v_a_2131_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2138_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2138_ == 0)
{
v___x_2133_ = v___x_2117_;
v_isShared_2134_ = v_isSharedCheck_2138_;
goto v_resetjp_2132_;
}
else
{
lean_inc(v_a_2131_);
lean_dec(v___x_2117_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2138_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v___x_2136_; 
if (v_isShared_2134_ == 0)
{
v___x_2136_ = v___x_2133_;
goto v_reusejp_2135_;
}
else
{
lean_object* v_reuseFailAlloc_2137_; 
v_reuseFailAlloc_2137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2137_, 0, v_a_2131_);
v___x_2136_ = v_reuseFailAlloc_2137_;
goto v_reusejp_2135_;
}
v_reusejp_2135_:
{
return v___x_2136_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2093_);
lean_dec_ref(v_proof_2090_);
lean_dec_ref(v_e_x27_2089_);
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec_ref(v___y_2058_);
return v___x_2095_;
}
}
}
else
{
lean_dec_ref_known(v_a_2070_, 2);
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_dec(v___y_2059_);
lean_dec_ref(v___y_2058_);
return v___x_2069_;
}
}
}
else
{
lean_dec(v___y_2067_);
lean_dec_ref(v___y_2066_);
lean_dec(v___y_2065_);
lean_dec_ref(v___y_2064_);
lean_dec(v___y_2063_);
lean_dec_ref(v___y_2062_);
lean_dec(v___y_2061_);
lean_dec_ref(v___y_2060_);
lean_dec(v___y_2059_);
lean_dec_ref(v___y_2058_);
return v___x_2069_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__21___boxed(lean_object* v_pre_2142_, lean_object* v___y_2143_, lean_object* v___y_2144_, lean_object* v___y_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_, lean_object* v___y_2149_, lean_object* v___y_2150_, lean_object* v___y_2151_, lean_object* v___y_2152_, lean_object* v___y_2153_){
_start:
{
lean_object* v_res_2154_; 
v_res_2154_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__21(v_pre_2142_, v___y_2143_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_, v___y_2148_, v___y_2149_, v___y_2150_, v___y_2151_, v___y_2152_);
return v_res_2154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__22(lean_object* v___f_2155_, lean_object* v_pre_2156_, lean_object* v___y_2157_, lean_object* v___y_2158_, lean_object* v___y_2159_, lean_object* v___y_2160_, lean_object* v___y_2161_, lean_object* v___y_2162_, lean_object* v___y_2163_, lean_object* v___y_2164_, lean_object* v___y_2165_, lean_object* v___y_2166_){
_start:
{
lean_object* v___y_2169_; uint8_t v___y_2170_; lean_object* v___y_2171_; uint8_t v___y_2172_; lean_object* v___y_2176_; lean_object* v___y_2177_; uint8_t v___y_2178_; uint8_t v___y_2179_; lean_object* v___y_2183_; lean_object* v___y_2184_; uint8_t v___y_2185_; lean_object* v___x_2188_; lean_object* v___y_2190_; lean_object* v_e_x27_2191_; lean_object* v_proof_2192_; uint8_t v_done_2193_; uint8_t v_contextDependent_2194_; lean_object* v___y_2216_; lean_object* v_a_2217_; lean_object* v___x_2228_; 
v___x_2188_ = lean_box(0);
lean_inc(v___y_2166_);
lean_inc_ref(v___y_2165_);
lean_inc(v___y_2164_);
lean_inc_ref(v___y_2163_);
lean_inc(v___y_2162_);
lean_inc_ref(v___y_2161_);
lean_inc(v___y_2160_);
lean_inc_ref(v___y_2159_);
lean_inc(v___y_2158_);
lean_inc_ref(v___y_2157_);
v___x_2228_ = lean_apply_11(v_pre_2156_, v___y_2157_, v___y_2158_, v___y_2159_, v___y_2160_, v___y_2161_, v___y_2162_, v___y_2163_, v___y_2164_, v___y_2165_, v___y_2166_, lean_box(0));
if (lean_obj_tag(v___x_2228_) == 0)
{
lean_object* v_a_2229_; 
v_a_2229_ = lean_ctor_get(v___x_2228_, 0);
lean_inc(v_a_2229_);
if (lean_obj_tag(v_a_2229_) == 0)
{
uint8_t v_done_2230_; 
v_done_2230_ = lean_ctor_get_uint8(v_a_2229_, 0);
if (v_done_2230_ == 0)
{
uint8_t v_contextDependent_2231_; lean_object* v___x_2232_; 
lean_dec_ref_known(v___x_2228_, 1);
v_contextDependent_2231_ = lean_ctor_get_uint8(v_a_2229_, 1);
lean_dec_ref_known(v_a_2229_, 0);
v___x_2232_ = l_Lean_Meta_Grind_NormSym_pushNot(v___y_2157_, v___y_2158_, v___y_2159_, v___y_2160_, v___y_2161_, v___y_2162_, v___y_2163_, v___y_2164_, v___y_2165_, v___y_2166_);
if (lean_obj_tag(v___x_2232_) == 0)
{
if (v_contextDependent_2231_ == 0)
{
lean_object* v_a_2233_; 
v_a_2233_ = lean_ctor_get(v___x_2232_, 0);
lean_inc(v_a_2233_);
v___y_2216_ = v___x_2232_;
v_a_2217_ = v_a_2233_;
goto v___jp_2215_;
}
else
{
lean_object* v_a_2234_; uint8_t v___y_2236_; 
v_a_2234_ = lean_ctor_get(v___x_2232_, 0);
lean_inc(v_a_2234_);
if (lean_obj_tag(v_a_2234_) == 0)
{
uint8_t v_contextDependent_2246_; 
v_contextDependent_2246_ = lean_ctor_get_uint8(v_a_2234_, 1);
v___y_2236_ = v_contextDependent_2246_;
goto v___jp_2235_;
}
else
{
uint8_t v_contextDependent_2247_; 
v_contextDependent_2247_ = lean_ctor_get_uint8(v_a_2234_, sizeof(void*)*2 + 1);
v___y_2236_ = v_contextDependent_2247_;
goto v___jp_2235_;
}
v___jp_2235_:
{
if (v___y_2236_ == 0)
{
lean_object* v___x_2238_; uint8_t v_isShared_2239_; uint8_t v_isSharedCheck_2244_; 
v_isSharedCheck_2244_ = !lean_is_exclusive(v___x_2232_);
if (v_isSharedCheck_2244_ == 0)
{
lean_object* v_unused_2245_; 
v_unused_2245_ = lean_ctor_get(v___x_2232_, 0);
lean_dec(v_unused_2245_);
v___x_2238_ = v___x_2232_;
v_isShared_2239_ = v_isSharedCheck_2244_;
goto v_resetjp_2237_;
}
else
{
lean_dec(v___x_2232_);
v___x_2238_ = lean_box(0);
v_isShared_2239_ = v_isSharedCheck_2244_;
goto v_resetjp_2237_;
}
v_resetjp_2237_:
{
lean_object* v___x_2240_; lean_object* v___x_2242_; 
v___x_2240_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2234_);
lean_inc_ref(v___x_2240_);
if (v_isShared_2239_ == 0)
{
lean_ctor_set(v___x_2238_, 0, v___x_2240_);
v___x_2242_ = v___x_2238_;
goto v_reusejp_2241_;
}
else
{
lean_object* v_reuseFailAlloc_2243_; 
v_reuseFailAlloc_2243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2243_, 0, v___x_2240_);
v___x_2242_ = v_reuseFailAlloc_2243_;
goto v_reusejp_2241_;
}
v_reusejp_2241_:
{
v___y_2216_ = v___x_2242_;
v_a_2217_ = v___x_2240_;
goto v___jp_2215_;
}
}
}
else
{
v___y_2216_ = v___x_2232_;
v_a_2217_ = v_a_2234_;
goto v___jp_2215_;
}
}
}
}
else
{
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec_ref(v___f_2155_);
return v___x_2232_;
}
}
else
{
lean_dec_ref_known(v_a_2229_, 0);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec_ref(v___f_2155_);
return v___x_2228_;
}
}
else
{
uint8_t v_done_2248_; 
v_done_2248_ = lean_ctor_get_uint8(v_a_2229_, sizeof(void*)*2);
if (v_done_2248_ == 0)
{
lean_object* v_e_x27_2249_; lean_object* v_proof_2250_; uint8_t v_contextDependent_2251_; lean_object* v___x_2253_; uint8_t v_isShared_2254_; uint8_t v_isSharedCheck_2301_; 
lean_dec_ref_known(v___x_2228_, 1);
v_e_x27_2249_ = lean_ctor_get(v_a_2229_, 0);
v_proof_2250_ = lean_ctor_get(v_a_2229_, 1);
v_contextDependent_2251_ = lean_ctor_get_uint8(v_a_2229_, sizeof(void*)*2 + 1);
v_isSharedCheck_2301_ = !lean_is_exclusive(v_a_2229_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2253_ = v_a_2229_;
v_isShared_2254_ = v_isSharedCheck_2301_;
goto v_resetjp_2252_;
}
else
{
lean_inc(v_proof_2250_);
lean_inc(v_e_x27_2249_);
lean_dec(v_a_2229_);
v___x_2253_ = lean_box(0);
v_isShared_2254_ = v_isSharedCheck_2301_;
goto v_resetjp_2252_;
}
v_resetjp_2252_:
{
lean_object* v___x_2255_; 
v___x_2255_ = l_Lean_Meta_Grind_NormSym_pushNot(v_e_x27_2249_, v___y_2158_, v___y_2159_, v___y_2160_, v___y_2161_, v___y_2162_, v___y_2163_, v___y_2164_, v___y_2165_, v___y_2166_);
if (lean_obj_tag(v___x_2255_) == 0)
{
lean_object* v_a_2256_; lean_object* v___x_2258_; uint8_t v_isShared_2259_; uint8_t v_isSharedCheck_2300_; 
v_a_2256_ = lean_ctor_get(v___x_2255_, 0);
v_isSharedCheck_2300_ = !lean_is_exclusive(v___x_2255_);
if (v_isSharedCheck_2300_ == 0)
{
v___x_2258_ = v___x_2255_;
v_isShared_2259_ = v_isSharedCheck_2300_;
goto v_resetjp_2257_;
}
else
{
lean_inc(v_a_2256_);
lean_dec(v___x_2255_);
v___x_2258_ = lean_box(0);
v_isShared_2259_ = v_isSharedCheck_2300_;
goto v_resetjp_2257_;
}
v_resetjp_2257_:
{
if (lean_obj_tag(v_a_2256_) == 0)
{
uint8_t v_done_2260_; uint8_t v_contextDependent_2261_; uint8_t v___y_2263_; 
v_done_2260_ = lean_ctor_get_uint8(v_a_2256_, 0);
v_contextDependent_2261_ = lean_ctor_get_uint8(v_a_2256_, 1);
lean_dec_ref_known(v_a_2256_, 0);
if (v_contextDependent_2251_ == 0)
{
v___y_2263_ = v_contextDependent_2261_;
goto v___jp_2262_;
}
else
{
v___y_2263_ = v_contextDependent_2251_;
goto v___jp_2262_;
}
v___jp_2262_:
{
lean_object* v___x_2265_; 
lean_inc_ref(v_proof_2250_);
lean_inc_ref(v_e_x27_2249_);
if (v_isShared_2254_ == 0)
{
v___x_2265_ = v___x_2253_;
goto v_reusejp_2264_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v_e_x27_2249_);
lean_ctor_set(v_reuseFailAlloc_2269_, 1, v_proof_2250_);
v___x_2265_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2264_;
}
v_reusejp_2264_:
{
lean_object* v___x_2267_; 
lean_ctor_set_uint8(v___x_2265_, sizeof(void*)*2, v_done_2260_);
lean_ctor_set_uint8(v___x_2265_, sizeof(void*)*2 + 1, v___y_2263_);
if (v_isShared_2259_ == 0)
{
lean_ctor_set(v___x_2258_, 0, v___x_2265_);
v___x_2267_ = v___x_2258_;
goto v_reusejp_2266_;
}
else
{
lean_object* v_reuseFailAlloc_2268_; 
v_reuseFailAlloc_2268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2268_, 0, v___x_2265_);
v___x_2267_ = v_reuseFailAlloc_2268_;
goto v_reusejp_2266_;
}
v_reusejp_2266_:
{
v___y_2190_ = v___x_2267_;
v_e_x27_2191_ = v_e_x27_2249_;
v_proof_2192_ = v_proof_2250_;
v_done_2193_ = v_done_2260_;
v_contextDependent_2194_ = v___y_2263_;
goto v___jp_2189_;
}
}
}
}
else
{
lean_object* v_e_x27_2270_; lean_object* v_proof_2271_; uint8_t v_done_2272_; uint8_t v_contextDependent_2273_; lean_object* v___x_2275_; uint8_t v_isShared_2276_; uint8_t v_isSharedCheck_2299_; 
lean_del_object(v___x_2258_);
lean_del_object(v___x_2253_);
v_e_x27_2270_ = lean_ctor_get(v_a_2256_, 0);
v_proof_2271_ = lean_ctor_get(v_a_2256_, 1);
v_done_2272_ = lean_ctor_get_uint8(v_a_2256_, sizeof(void*)*2);
v_contextDependent_2273_ = lean_ctor_get_uint8(v_a_2256_, sizeof(void*)*2 + 1);
v_isSharedCheck_2299_ = !lean_is_exclusive(v_a_2256_);
if (v_isSharedCheck_2299_ == 0)
{
v___x_2275_ = v_a_2256_;
v_isShared_2276_ = v_isSharedCheck_2299_;
goto v_resetjp_2274_;
}
else
{
lean_inc(v_proof_2271_);
lean_inc(v_e_x27_2270_);
lean_dec(v_a_2256_);
v___x_2275_ = lean_box(0);
v_isShared_2276_ = v_isSharedCheck_2299_;
goto v_resetjp_2274_;
}
v_resetjp_2274_:
{
lean_object* v___x_2277_; 
lean_inc_ref(v_e_x27_2270_);
lean_inc_ref(v___y_2157_);
v___x_2277_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2157_, v_e_x27_2249_, v_proof_2250_, v_e_x27_2270_, v_proof_2271_, v___y_2161_, v___y_2162_, v___y_2163_, v___y_2164_, v___y_2165_, v___y_2166_);
if (lean_obj_tag(v___x_2277_) == 0)
{
lean_object* v_a_2278_; lean_object* v___x_2280_; uint8_t v_isShared_2281_; uint8_t v_isSharedCheck_2290_; 
v_a_2278_ = lean_ctor_get(v___x_2277_, 0);
v_isSharedCheck_2290_ = !lean_is_exclusive(v___x_2277_);
if (v_isSharedCheck_2290_ == 0)
{
v___x_2280_ = v___x_2277_;
v_isShared_2281_ = v_isSharedCheck_2290_;
goto v_resetjp_2279_;
}
else
{
lean_inc(v_a_2278_);
lean_dec(v___x_2277_);
v___x_2280_ = lean_box(0);
v_isShared_2281_ = v_isSharedCheck_2290_;
goto v_resetjp_2279_;
}
v_resetjp_2279_:
{
uint8_t v___y_2283_; 
if (v_contextDependent_2251_ == 0)
{
v___y_2283_ = v_contextDependent_2273_;
goto v___jp_2282_;
}
else
{
v___y_2283_ = v_contextDependent_2251_;
goto v___jp_2282_;
}
v___jp_2282_:
{
lean_object* v___x_2285_; 
lean_inc(v_a_2278_);
lean_inc_ref(v_e_x27_2270_);
if (v_isShared_2276_ == 0)
{
lean_ctor_set(v___x_2275_, 1, v_a_2278_);
v___x_2285_ = v___x_2275_;
goto v_reusejp_2284_;
}
else
{
lean_object* v_reuseFailAlloc_2289_; 
v_reuseFailAlloc_2289_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2289_, 0, v_e_x27_2270_);
lean_ctor_set(v_reuseFailAlloc_2289_, 1, v_a_2278_);
lean_ctor_set_uint8(v_reuseFailAlloc_2289_, sizeof(void*)*2, v_done_2272_);
v___x_2285_ = v_reuseFailAlloc_2289_;
goto v_reusejp_2284_;
}
v_reusejp_2284_:
{
lean_object* v___x_2287_; 
lean_ctor_set_uint8(v___x_2285_, sizeof(void*)*2 + 1, v___y_2283_);
if (v_isShared_2281_ == 0)
{
lean_ctor_set(v___x_2280_, 0, v___x_2285_);
v___x_2287_ = v___x_2280_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2288_; 
v_reuseFailAlloc_2288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2288_, 0, v___x_2285_);
v___x_2287_ = v_reuseFailAlloc_2288_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
v___y_2190_ = v___x_2287_;
v_e_x27_2191_ = v_e_x27_2270_;
v_proof_2192_ = v_a_2278_;
v_done_2193_ = v_done_2272_;
v_contextDependent_2194_ = v___y_2283_;
goto v___jp_2189_;
}
}
}
}
}
else
{
lean_object* v_a_2291_; lean_object* v___x_2293_; uint8_t v_isShared_2294_; uint8_t v_isSharedCheck_2298_; 
lean_del_object(v___x_2275_);
lean_dec_ref(v_e_x27_2270_);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec_ref(v___f_2155_);
v_a_2291_ = lean_ctor_get(v___x_2277_, 0);
v_isSharedCheck_2298_ = !lean_is_exclusive(v___x_2277_);
if (v_isSharedCheck_2298_ == 0)
{
v___x_2293_ = v___x_2277_;
v_isShared_2294_ = v_isSharedCheck_2298_;
goto v_resetjp_2292_;
}
else
{
lean_inc(v_a_2291_);
lean_dec(v___x_2277_);
v___x_2293_ = lean_box(0);
v_isShared_2294_ = v_isSharedCheck_2298_;
goto v_resetjp_2292_;
}
v_resetjp_2292_:
{
lean_object* v___x_2296_; 
if (v_isShared_2294_ == 0)
{
v___x_2296_ = v___x_2293_;
goto v_reusejp_2295_;
}
else
{
lean_object* v_reuseFailAlloc_2297_; 
v_reuseFailAlloc_2297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2297_, 0, v_a_2291_);
v___x_2296_ = v_reuseFailAlloc_2297_;
goto v_reusejp_2295_;
}
v_reusejp_2295_:
{
return v___x_2296_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2253_);
lean_dec_ref(v_proof_2250_);
lean_dec_ref(v_e_x27_2249_);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec_ref(v___f_2155_);
return v___x_2255_;
}
}
}
else
{
lean_dec_ref_known(v_a_2229_, 2);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec_ref(v___f_2155_);
return v___x_2228_;
}
}
}
else
{
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec_ref(v___f_2155_);
return v___x_2228_;
}
v___jp_2168_:
{
lean_object* v___x_2173_; lean_object* v___x_2174_; 
v___x_2173_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2173_, 0, v___y_2171_);
lean_ctor_set(v___x_2173_, 1, v___y_2169_);
lean_ctor_set_uint8(v___x_2173_, sizeof(void*)*2, v___y_2170_);
lean_ctor_set_uint8(v___x_2173_, sizeof(void*)*2 + 1, v___y_2172_);
v___x_2174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2174_, 0, v___x_2173_);
return v___x_2174_;
}
v___jp_2175_:
{
lean_object* v___x_2180_; lean_object* v___x_2181_; 
v___x_2180_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v___x_2180_, 0, v___y_2177_);
lean_ctor_set(v___x_2180_, 1, v___y_2176_);
lean_ctor_set_uint8(v___x_2180_, sizeof(void*)*2, v___y_2178_);
lean_ctor_set_uint8(v___x_2180_, sizeof(void*)*2 + 1, v___y_2179_);
v___x_2181_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2181_, 0, v___x_2180_);
return v___x_2181_;
}
v___jp_2182_:
{
if (v___y_2185_ == 0)
{
lean_object* v___x_2186_; lean_object* v___x_2187_; 
lean_dec_ref(v___y_2184_);
v___x_2186_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v___y_2183_);
v___x_2187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2187_, 0, v___x_2186_);
return v___x_2187_;
}
else
{
lean_dec_ref(v___y_2183_);
return v___y_2184_;
}
}
v___jp_2189_:
{
if (v_done_2193_ == 0)
{
lean_object* v___x_2195_; 
lean_dec_ref(v___y_2190_);
lean_inc(v___y_2166_);
lean_inc_ref(v___y_2165_);
lean_inc(v___y_2164_);
lean_inc_ref(v___y_2163_);
lean_inc(v___y_2162_);
lean_inc_ref(v___y_2161_);
lean_inc_ref(v_e_x27_2191_);
v___x_2195_ = lean_apply_12(v___f_2155_, v___x_2188_, v_e_x27_2191_, v___y_2158_, v___y_2159_, v___y_2160_, v___y_2161_, v___y_2162_, v___y_2163_, v___y_2164_, v___y_2165_, v___y_2166_, lean_box(0));
if (lean_obj_tag(v___x_2195_) == 0)
{
lean_object* v_a_2196_; 
v_a_2196_ = lean_ctor_get(v___x_2195_, 0);
lean_inc(v_a_2196_);
lean_dec_ref_known(v___x_2195_, 1);
if (lean_obj_tag(v_a_2196_) == 0)
{
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec_ref(v___y_2157_);
if (v_contextDependent_2194_ == 0)
{
uint8_t v_done_2197_; uint8_t v_contextDependent_2198_; 
v_done_2197_ = lean_ctor_get_uint8(v_a_2196_, 0);
v_contextDependent_2198_ = lean_ctor_get_uint8(v_a_2196_, 1);
lean_dec_ref_known(v_a_2196_, 0);
v___y_2169_ = v_proof_2192_;
v___y_2170_ = v_done_2197_;
v___y_2171_ = v_e_x27_2191_;
v___y_2172_ = v_contextDependent_2198_;
goto v___jp_2168_;
}
else
{
uint8_t v_done_2199_; 
v_done_2199_ = lean_ctor_get_uint8(v_a_2196_, 0);
lean_dec_ref_known(v_a_2196_, 0);
v___y_2169_ = v_proof_2192_;
v___y_2170_ = v_done_2199_;
v___y_2171_ = v_e_x27_2191_;
v___y_2172_ = v_contextDependent_2194_;
goto v___jp_2168_;
}
}
else
{
lean_object* v_e_x27_2200_; lean_object* v_proof_2201_; uint8_t v_done_2202_; uint8_t v_contextDependent_2203_; lean_object* v___x_2204_; 
v_e_x27_2200_ = lean_ctor_get(v_a_2196_, 0);
lean_inc_ref_n(v_e_x27_2200_, 2);
v_proof_2201_ = lean_ctor_get(v_a_2196_, 1);
lean_inc_ref(v_proof_2201_);
v_done_2202_ = lean_ctor_get_uint8(v_a_2196_, sizeof(void*)*2);
v_contextDependent_2203_ = lean_ctor_get_uint8(v_a_2196_, sizeof(void*)*2 + 1);
lean_dec_ref_known(v_a_2196_, 2);
v___x_2204_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2157_, v_e_x27_2191_, v_proof_2192_, v_e_x27_2200_, v_proof_2201_, v___y_2161_, v___y_2162_, v___y_2163_, v___y_2164_, v___y_2165_, v___y_2166_);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
if (lean_obj_tag(v___x_2204_) == 0)
{
if (v_contextDependent_2194_ == 0)
{
lean_object* v_a_2205_; 
v_a_2205_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_a_2205_);
lean_dec_ref_known(v___x_2204_, 1);
v___y_2176_ = v_a_2205_;
v___y_2177_ = v_e_x27_2200_;
v___y_2178_ = v_done_2202_;
v___y_2179_ = v_contextDependent_2203_;
goto v___jp_2175_;
}
else
{
lean_object* v_a_2206_; 
v_a_2206_ = lean_ctor_get(v___x_2204_, 0);
lean_inc(v_a_2206_);
lean_dec_ref_known(v___x_2204_, 1);
v___y_2176_ = v_a_2206_;
v___y_2177_ = v_e_x27_2200_;
v___y_2178_ = v_done_2202_;
v___y_2179_ = v_contextDependent_2194_;
goto v___jp_2175_;
}
}
else
{
lean_object* v_a_2207_; lean_object* v___x_2209_; uint8_t v_isShared_2210_; uint8_t v_isSharedCheck_2214_; 
lean_dec_ref(v_e_x27_2200_);
v_a_2207_ = lean_ctor_get(v___x_2204_, 0);
v_isSharedCheck_2214_ = !lean_is_exclusive(v___x_2204_);
if (v_isSharedCheck_2214_ == 0)
{
v___x_2209_ = v___x_2204_;
v_isShared_2210_ = v_isSharedCheck_2214_;
goto v_resetjp_2208_;
}
else
{
lean_inc(v_a_2207_);
lean_dec(v___x_2204_);
v___x_2209_ = lean_box(0);
v_isShared_2210_ = v_isSharedCheck_2214_;
goto v_resetjp_2208_;
}
v_resetjp_2208_:
{
lean_object* v___x_2212_; 
if (v_isShared_2210_ == 0)
{
v___x_2212_ = v___x_2209_;
goto v_reusejp_2211_;
}
else
{
lean_object* v_reuseFailAlloc_2213_; 
v_reuseFailAlloc_2213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2213_, 0, v_a_2207_);
v___x_2212_ = v_reuseFailAlloc_2213_;
goto v_reusejp_2211_;
}
v_reusejp_2211_:
{
return v___x_2212_;
}
}
}
}
}
else
{
lean_dec_ref(v_proof_2192_);
lean_dec_ref(v_e_x27_2191_);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec_ref(v___y_2157_);
return v___x_2195_;
}
}
else
{
lean_dec_ref(v_proof_2192_);
lean_dec_ref(v_e_x27_2191_);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec_ref(v___f_2155_);
return v___y_2190_;
}
}
v___jp_2215_:
{
if (lean_obj_tag(v_a_2217_) == 0)
{
uint8_t v_done_2218_; 
v_done_2218_ = lean_ctor_get_uint8(v_a_2217_, 0);
if (v_done_2218_ == 0)
{
uint8_t v_contextDependent_2219_; lean_object* v___x_2220_; 
lean_dec_ref(v___y_2216_);
v_contextDependent_2219_ = lean_ctor_get_uint8(v_a_2217_, 1);
lean_dec_ref_known(v_a_2217_, 0);
v___x_2220_ = lean_apply_12(v___f_2155_, v___x_2188_, v___y_2157_, v___y_2158_, v___y_2159_, v___y_2160_, v___y_2161_, v___y_2162_, v___y_2163_, v___y_2164_, v___y_2165_, v___y_2166_, lean_box(0));
if (lean_obj_tag(v___x_2220_) == 0)
{
if (v_contextDependent_2219_ == 0)
{
return v___x_2220_;
}
else
{
lean_object* v_a_2221_; 
v_a_2221_ = lean_ctor_get(v___x_2220_, 0);
lean_inc(v_a_2221_);
if (lean_obj_tag(v_a_2221_) == 0)
{
uint8_t v_contextDependent_2222_; 
v_contextDependent_2222_ = lean_ctor_get_uint8(v_a_2221_, 1);
v___y_2183_ = v_a_2221_;
v___y_2184_ = v___x_2220_;
v___y_2185_ = v_contextDependent_2222_;
goto v___jp_2182_;
}
else
{
uint8_t v_contextDependent_2223_; 
v_contextDependent_2223_ = lean_ctor_get_uint8(v_a_2221_, sizeof(void*)*2 + 1);
v___y_2183_ = v_a_2221_;
v___y_2184_ = v___x_2220_;
v___y_2185_ = v_contextDependent_2223_;
goto v___jp_2182_;
}
}
}
else
{
return v___x_2220_;
}
}
else
{
lean_dec_ref_known(v_a_2217_, 0);
lean_dec(v___y_2166_);
lean_dec_ref(v___y_2165_);
lean_dec(v___y_2164_);
lean_dec_ref(v___y_2163_);
lean_dec(v___y_2162_);
lean_dec_ref(v___y_2161_);
lean_dec(v___y_2160_);
lean_dec_ref(v___y_2159_);
lean_dec(v___y_2158_);
lean_dec_ref(v___y_2157_);
lean_dec_ref(v___f_2155_);
return v___y_2216_;
}
}
else
{
lean_object* v_e_x27_2224_; lean_object* v_proof_2225_; uint8_t v_done_2226_; uint8_t v_contextDependent_2227_; 
v_e_x27_2224_ = lean_ctor_get(v_a_2217_, 0);
lean_inc_ref(v_e_x27_2224_);
v_proof_2225_ = lean_ctor_get(v_a_2217_, 1);
lean_inc_ref(v_proof_2225_);
v_done_2226_ = lean_ctor_get_uint8(v_a_2217_, sizeof(void*)*2);
v_contextDependent_2227_ = lean_ctor_get_uint8(v_a_2217_, sizeof(void*)*2 + 1);
lean_dec_ref_known(v_a_2217_, 2);
v___y_2190_ = v___y_2216_;
v_e_x27_2191_ = v_e_x27_2224_;
v_proof_2192_ = v_proof_2225_;
v_done_2193_ = v_done_2226_;
v_contextDependent_2194_ = v_contextDependent_2227_;
goto v___jp_2189_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__22___boxed(lean_object* v___f_2302_, lean_object* v_pre_2303_, lean_object* v___y_2304_, lean_object* v___y_2305_, lean_object* v___y_2306_, lean_object* v___y_2307_, lean_object* v___y_2308_, lean_object* v___y_2309_, lean_object* v___y_2310_, lean_object* v___y_2311_, lean_object* v___y_2312_, lean_object* v___y_2313_, lean_object* v___y_2314_){
_start:
{
lean_object* v_res_2315_; 
v_res_2315_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__22(v___f_2302_, v_pre_2303_, v___y_2304_, v___y_2305_, v___y_2306_, v___y_2307_, v___y_2308_, v___y_2309_, v___y_2310_, v___y_2311_, v___y_2312_, v___y_2313_);
return v_res_2315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__23(lean_object* v_pre_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_, lean_object* v___y_2319_, lean_object* v___y_2320_, lean_object* v___y_2321_, lean_object* v___y_2322_, lean_object* v___y_2323_, lean_object* v___y_2324_, lean_object* v___y_2325_, lean_object* v___y_2326_){
_start:
{
lean_object* v___x_2328_; 
lean_inc(v___y_2326_);
lean_inc_ref(v___y_2325_);
lean_inc(v___y_2324_);
lean_inc_ref(v___y_2323_);
lean_inc(v___y_2322_);
lean_inc_ref(v___y_2321_);
lean_inc_ref(v___y_2317_);
v___x_2328_ = lean_apply_11(v_pre_2316_, v___y_2317_, v___y_2318_, v___y_2319_, v___y_2320_, v___y_2321_, v___y_2322_, v___y_2323_, v___y_2324_, v___y_2325_, v___y_2326_, lean_box(0));
if (lean_obj_tag(v___x_2328_) == 0)
{
lean_object* v_a_2329_; 
v_a_2329_ = lean_ctor_get(v___x_2328_, 0);
lean_inc(v_a_2329_);
if (lean_obj_tag(v_a_2329_) == 0)
{
uint8_t v_done_2330_; 
v_done_2330_ = lean_ctor_get_uint8(v_a_2329_, 0);
if (v_done_2330_ == 0)
{
uint8_t v_contextDependent_2331_; lean_object* v___x_2332_; 
lean_dec_ref_known(v___x_2328_, 1);
v_contextDependent_2331_ = lean_ctor_get_uint8(v_a_2329_, 1);
lean_dec_ref_known(v_a_2329_, 0);
v___x_2332_ = l_Lean_Meta_Sym_Simp_zetaDeltaAll___redArg(v___y_2317_, v___y_2321_, v___y_2322_, v___y_2323_, v___y_2324_, v___y_2325_, v___y_2326_);
lean_dec(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
lean_dec_ref(v___y_2323_);
lean_dec(v___y_2322_);
lean_dec_ref(v___y_2321_);
if (lean_obj_tag(v___x_2332_) == 0)
{
if (v_contextDependent_2331_ == 0)
{
return v___x_2332_;
}
else
{
lean_object* v_a_2333_; uint8_t v___y_2335_; 
v_a_2333_ = lean_ctor_get(v___x_2332_, 0);
if (lean_obj_tag(v_a_2333_) == 0)
{
uint8_t v_contextDependent_2345_; 
v_contextDependent_2345_ = lean_ctor_get_uint8(v_a_2333_, 1);
v___y_2335_ = v_contextDependent_2345_;
goto v___jp_2334_;
}
else
{
uint8_t v_contextDependent_2346_; 
v_contextDependent_2346_ = lean_ctor_get_uint8(v_a_2333_, sizeof(void*)*2 + 1);
v___y_2335_ = v_contextDependent_2346_;
goto v___jp_2334_;
}
v___jp_2334_:
{
if (v___y_2335_ == 0)
{
lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2343_; 
lean_inc(v_a_2333_);
v_isSharedCheck_2343_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2343_ == 0)
{
lean_object* v_unused_2344_; 
v_unused_2344_ = lean_ctor_get(v___x_2332_, 0);
lean_dec(v_unused_2344_);
v___x_2337_ = v___x_2332_;
v_isShared_2338_ = v_isSharedCheck_2343_;
goto v_resetjp_2336_;
}
else
{
lean_dec(v___x_2332_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2343_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
lean_object* v___x_2339_; lean_object* v___x_2341_; 
v___x_2339_ = l_Lean_Meta_Sym_Simp_Result_withContextDependent(v_a_2333_);
if (v_isShared_2338_ == 0)
{
lean_ctor_set(v___x_2337_, 0, v___x_2339_);
v___x_2341_ = v___x_2337_;
goto v_reusejp_2340_;
}
else
{
lean_object* v_reuseFailAlloc_2342_; 
v_reuseFailAlloc_2342_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2342_, 0, v___x_2339_);
v___x_2341_ = v_reuseFailAlloc_2342_;
goto v_reusejp_2340_;
}
v_reusejp_2340_:
{
return v___x_2341_;
}
}
}
else
{
return v___x_2332_;
}
}
}
}
else
{
return v___x_2332_;
}
}
else
{
lean_dec_ref_known(v_a_2329_, 0);
lean_dec(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
lean_dec_ref(v___y_2323_);
lean_dec(v___y_2322_);
lean_dec_ref(v___y_2321_);
lean_dec_ref(v___y_2317_);
return v___x_2328_;
}
}
else
{
uint8_t v_done_2347_; 
v_done_2347_ = lean_ctor_get_uint8(v_a_2329_, sizeof(void*)*2);
if (v_done_2347_ == 0)
{
lean_object* v_e_x27_2348_; lean_object* v_proof_2349_; uint8_t v_contextDependent_2350_; lean_object* v___x_2352_; uint8_t v_isShared_2353_; uint8_t v_isSharedCheck_2400_; 
lean_dec_ref_known(v___x_2328_, 1);
v_e_x27_2348_ = lean_ctor_get(v_a_2329_, 0);
v_proof_2349_ = lean_ctor_get(v_a_2329_, 1);
v_contextDependent_2350_ = lean_ctor_get_uint8(v_a_2329_, sizeof(void*)*2 + 1);
v_isSharedCheck_2400_ = !lean_is_exclusive(v_a_2329_);
if (v_isSharedCheck_2400_ == 0)
{
v___x_2352_ = v_a_2329_;
v_isShared_2353_ = v_isSharedCheck_2400_;
goto v_resetjp_2351_;
}
else
{
lean_inc(v_proof_2349_);
lean_inc(v_e_x27_2348_);
lean_dec(v_a_2329_);
v___x_2352_ = lean_box(0);
v_isShared_2353_ = v_isSharedCheck_2400_;
goto v_resetjp_2351_;
}
v_resetjp_2351_:
{
lean_object* v___x_2354_; 
lean_inc_ref(v_e_x27_2348_);
v___x_2354_ = l_Lean_Meta_Sym_Simp_zetaDeltaAll___redArg(v_e_x27_2348_, v___y_2321_, v___y_2322_, v___y_2323_, v___y_2324_, v___y_2325_, v___y_2326_);
if (lean_obj_tag(v___x_2354_) == 0)
{
lean_object* v_a_2355_; lean_object* v___x_2357_; uint8_t v_isShared_2358_; uint8_t v_isSharedCheck_2399_; 
v_a_2355_ = lean_ctor_get(v___x_2354_, 0);
v_isSharedCheck_2399_ = !lean_is_exclusive(v___x_2354_);
if (v_isSharedCheck_2399_ == 0)
{
v___x_2357_ = v___x_2354_;
v_isShared_2358_ = v_isSharedCheck_2399_;
goto v_resetjp_2356_;
}
else
{
lean_inc(v_a_2355_);
lean_dec(v___x_2354_);
v___x_2357_ = lean_box(0);
v_isShared_2358_ = v_isSharedCheck_2399_;
goto v_resetjp_2356_;
}
v_resetjp_2356_:
{
if (lean_obj_tag(v_a_2355_) == 0)
{
uint8_t v_done_2359_; uint8_t v_contextDependent_2360_; uint8_t v___y_2362_; 
lean_dec(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
lean_dec_ref(v___y_2323_);
lean_dec(v___y_2322_);
lean_dec_ref(v___y_2321_);
lean_dec_ref(v___y_2317_);
v_done_2359_ = lean_ctor_get_uint8(v_a_2355_, 0);
v_contextDependent_2360_ = lean_ctor_get_uint8(v_a_2355_, 1);
lean_dec_ref_known(v_a_2355_, 0);
if (v_contextDependent_2350_ == 0)
{
v___y_2362_ = v_contextDependent_2360_;
goto v___jp_2361_;
}
else
{
v___y_2362_ = v_contextDependent_2350_;
goto v___jp_2361_;
}
v___jp_2361_:
{
lean_object* v___x_2364_; 
if (v_isShared_2353_ == 0)
{
v___x_2364_ = v___x_2352_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v_e_x27_2348_);
lean_ctor_set(v_reuseFailAlloc_2368_, 1, v_proof_2349_);
v___x_2364_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
lean_object* v___x_2366_; 
lean_ctor_set_uint8(v___x_2364_, sizeof(void*)*2, v_done_2359_);
lean_ctor_set_uint8(v___x_2364_, sizeof(void*)*2 + 1, v___y_2362_);
if (v_isShared_2358_ == 0)
{
lean_ctor_set(v___x_2357_, 0, v___x_2364_);
v___x_2366_ = v___x_2357_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v___x_2364_);
v___x_2366_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
return v___x_2366_;
}
}
}
}
else
{
lean_object* v_e_x27_2369_; lean_object* v_proof_2370_; uint8_t v_done_2371_; uint8_t v_contextDependent_2372_; lean_object* v___x_2374_; uint8_t v_isShared_2375_; uint8_t v_isSharedCheck_2398_; 
lean_del_object(v___x_2357_);
lean_del_object(v___x_2352_);
v_e_x27_2369_ = lean_ctor_get(v_a_2355_, 0);
v_proof_2370_ = lean_ctor_get(v_a_2355_, 1);
v_done_2371_ = lean_ctor_get_uint8(v_a_2355_, sizeof(void*)*2);
v_contextDependent_2372_ = lean_ctor_get_uint8(v_a_2355_, sizeof(void*)*2 + 1);
v_isSharedCheck_2398_ = !lean_is_exclusive(v_a_2355_);
if (v_isSharedCheck_2398_ == 0)
{
v___x_2374_ = v_a_2355_;
v_isShared_2375_ = v_isSharedCheck_2398_;
goto v_resetjp_2373_;
}
else
{
lean_inc(v_proof_2370_);
lean_inc(v_e_x27_2369_);
lean_dec(v_a_2355_);
v___x_2374_ = lean_box(0);
v_isShared_2375_ = v_isSharedCheck_2398_;
goto v_resetjp_2373_;
}
v_resetjp_2373_:
{
lean_object* v___x_2376_; 
lean_inc_ref(v_e_x27_2369_);
v___x_2376_ = l_Lean_Meta_Sym_Simp_mkEqTrans(v___y_2317_, v_e_x27_2348_, v_proof_2349_, v_e_x27_2369_, v_proof_2370_, v___y_2321_, v___y_2322_, v___y_2323_, v___y_2324_, v___y_2325_, v___y_2326_);
lean_dec(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
lean_dec_ref(v___y_2323_);
lean_dec(v___y_2322_);
lean_dec_ref(v___y_2321_);
if (lean_obj_tag(v___x_2376_) == 0)
{
lean_object* v_a_2377_; lean_object* v___x_2379_; uint8_t v_isShared_2380_; uint8_t v_isSharedCheck_2389_; 
v_a_2377_ = lean_ctor_get(v___x_2376_, 0);
v_isSharedCheck_2389_ = !lean_is_exclusive(v___x_2376_);
if (v_isSharedCheck_2389_ == 0)
{
v___x_2379_ = v___x_2376_;
v_isShared_2380_ = v_isSharedCheck_2389_;
goto v_resetjp_2378_;
}
else
{
lean_inc(v_a_2377_);
lean_dec(v___x_2376_);
v___x_2379_ = lean_box(0);
v_isShared_2380_ = v_isSharedCheck_2389_;
goto v_resetjp_2378_;
}
v_resetjp_2378_:
{
uint8_t v___y_2382_; 
if (v_contextDependent_2350_ == 0)
{
v___y_2382_ = v_contextDependent_2372_;
goto v___jp_2381_;
}
else
{
v___y_2382_ = v_contextDependent_2350_;
goto v___jp_2381_;
}
v___jp_2381_:
{
lean_object* v___x_2384_; 
if (v_isShared_2375_ == 0)
{
lean_ctor_set(v___x_2374_, 1, v_a_2377_);
v___x_2384_ = v___x_2374_;
goto v_reusejp_2383_;
}
else
{
lean_object* v_reuseFailAlloc_2388_; 
v_reuseFailAlloc_2388_ = lean_alloc_ctor(1, 2, 2);
lean_ctor_set(v_reuseFailAlloc_2388_, 0, v_e_x27_2369_);
lean_ctor_set(v_reuseFailAlloc_2388_, 1, v_a_2377_);
lean_ctor_set_uint8(v_reuseFailAlloc_2388_, sizeof(void*)*2, v_done_2371_);
v___x_2384_ = v_reuseFailAlloc_2388_;
goto v_reusejp_2383_;
}
v_reusejp_2383_:
{
lean_object* v___x_2386_; 
lean_ctor_set_uint8(v___x_2384_, sizeof(void*)*2 + 1, v___y_2382_);
if (v_isShared_2380_ == 0)
{
lean_ctor_set(v___x_2379_, 0, v___x_2384_);
v___x_2386_ = v___x_2379_;
goto v_reusejp_2385_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v___x_2384_);
v___x_2386_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2385_;
}
v_reusejp_2385_:
{
return v___x_2386_;
}
}
}
}
}
else
{
lean_object* v_a_2390_; lean_object* v___x_2392_; uint8_t v_isShared_2393_; uint8_t v_isSharedCheck_2397_; 
lean_del_object(v___x_2374_);
lean_dec_ref(v_e_x27_2369_);
v_a_2390_ = lean_ctor_get(v___x_2376_, 0);
v_isSharedCheck_2397_ = !lean_is_exclusive(v___x_2376_);
if (v_isSharedCheck_2397_ == 0)
{
v___x_2392_ = v___x_2376_;
v_isShared_2393_ = v_isSharedCheck_2397_;
goto v_resetjp_2391_;
}
else
{
lean_inc(v_a_2390_);
lean_dec(v___x_2376_);
v___x_2392_ = lean_box(0);
v_isShared_2393_ = v_isSharedCheck_2397_;
goto v_resetjp_2391_;
}
v_resetjp_2391_:
{
lean_object* v___x_2395_; 
if (v_isShared_2393_ == 0)
{
v___x_2395_ = v___x_2392_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2396_; 
v_reuseFailAlloc_2396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2396_, 0, v_a_2390_);
v___x_2395_ = v_reuseFailAlloc_2396_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
return v___x_2395_;
}
}
}
}
}
}
}
else
{
lean_del_object(v___x_2352_);
lean_dec_ref(v_proof_2349_);
lean_dec_ref(v_e_x27_2348_);
lean_dec(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
lean_dec_ref(v___y_2323_);
lean_dec(v___y_2322_);
lean_dec_ref(v___y_2321_);
lean_dec_ref(v___y_2317_);
return v___x_2354_;
}
}
}
else
{
lean_dec_ref_known(v_a_2329_, 2);
lean_dec(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
lean_dec_ref(v___y_2323_);
lean_dec(v___y_2322_);
lean_dec_ref(v___y_2321_);
lean_dec_ref(v___y_2317_);
return v___x_2328_;
}
}
}
else
{
lean_dec(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
lean_dec_ref(v___y_2323_);
lean_dec(v___y_2322_);
lean_dec_ref(v___y_2321_);
lean_dec_ref(v___y_2317_);
return v___x_2328_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__23___boxed(lean_object* v_pre_2401_, lean_object* v___y_2402_, lean_object* v___y_2403_, lean_object* v___y_2404_, lean_object* v___y_2405_, lean_object* v___y_2406_, lean_object* v___y_2407_, lean_object* v___y_2408_, lean_object* v___y_2409_, lean_object* v___y_2410_, lean_object* v___y_2411_, lean_object* v___y_2412_){
_start:
{
lean_object* v_res_2413_; 
v_res_2413_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__23(v_pre_2401_, v___y_2402_, v___y_2403_, v___y_2404_, v___y_2405_, v___y_2406_, v___y_2407_, v___y_2408_, v___y_2409_, v___y_2410_, v___y_2411_);
return v_res_2413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg(lean_object* v_config_2451_, lean_object* v_thms_2452_, lean_object* v_a_2453_){
_start:
{
lean_object* v___f_2455_; lean_object* v___f_2456_; lean_object* v___f_2457_; lean_object* v___f_2458_; lean_object* v___y_2460_; lean_object* v_post_2461_; lean_object* v___f_2465_; lean_object* v___x_2466_; lean_object* v_env_2467_; uint8_t v_zetaDelta_2468_; uint8_t v_zeta_2469_; uint8_t v_distrib_2470_; lean_object* v_maxChar_2471_; lean_object* v___x_2472_; uint8_t v___x_2473_; uint8_t v___x_2474_; lean_object* v___x_2475_; lean_object* v___f_2476_; lean_object* v_pre_2478_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___f_2485_; lean_object* v_pre_2487_; lean_object* v_pre_2491_; 
v___f_2455_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__6));
v___f_2456_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__7));
lean_inc_ref(v_config_2451_);
v___f_2457_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__8___boxed), 13, 1);
lean_closure_set(v___f_2457_, 0, v_config_2451_);
v___f_2458_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__12));
v___f_2465_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__13));
v___x_2466_ = lean_st_ref_get(v_a_2453_);
v_env_2467_ = lean_ctor_get(v___x_2466_, 0);
lean_inc_ref(v_env_2467_);
lean_dec(v___x_2466_);
v_zetaDelta_2468_ = lean_ctor_get_uint8(v_config_2451_, sizeof(void*)*18 + 20);
v_zeta_2469_ = lean_ctor_get_uint8(v_config_2451_, sizeof(void*)*18 + 21);
v_distrib_2470_ = lean_ctor_get_uint8(v_config_2451_, sizeof(void*)*18 + 22);
v_maxChar_2471_ = lean_ctor_get(v_config_2451_, 7);
lean_inc(v_maxChar_2471_);
lean_dec_ref(v_config_2451_);
v___x_2472_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__19));
v___x_2473_ = 1;
v___x_2474_ = l_Lean_Environment_contains(v_env_2467_, v___x_2472_, v___x_2473_);
v___x_2475_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___closed__20));
lean_inc_ref(v_thms_2452_);
v___f_2476_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__16___boxed), 14, 2);
lean_closure_set(v___f_2476_, 0, v_thms_2452_);
lean_closure_set(v___f_2476_, 1, v___x_2475_);
v___x_2483_ = lean_box(v___x_2473_);
v___x_2484_ = lean_box(v_distrib_2470_);
v___f_2485_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__20___boxed), 16, 4);
lean_closure_set(v___f_2485_, 0, v_maxChar_2471_);
lean_closure_set(v___f_2485_, 1, v___x_2475_);
lean_closure_set(v___f_2485_, 2, v___x_2483_);
lean_closure_set(v___f_2485_, 3, v___x_2484_);
if (v_zeta_2469_ == 0)
{
v_pre_2491_ = v___f_2455_;
goto v___jp_2490_;
}
else
{
v_pre_2491_ = v___f_2456_;
goto v___jp_2490_;
}
v___jp_2459_:
{
lean_object* v___f_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; 
v___f_2462_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__14___boxed), 13, 2);
lean_closure_set(v___f_2462_, 0, v_post_2461_);
lean_closure_set(v___f_2462_, 1, v___f_2458_);
v___x_2463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2463_, 0, v___y_2460_);
lean_ctor_set(v___x_2463_, 1, v___f_2462_);
v___x_2464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2464_, 0, v___x_2463_);
return v___x_2464_;
}
v___jp_2477_:
{
lean_object* v_post_2479_; lean_object* v___f_2480_; 
v_post_2479_ = lean_ctor_get(v_thms_2452_, 1);
lean_inc_ref(v_post_2479_);
lean_dec_ref(v_thms_2452_);
v___f_2480_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__17___boxed), 13, 2);
lean_closure_set(v___f_2480_, 0, v_pre_2478_);
lean_closure_set(v___f_2480_, 1, v___f_2476_);
if (v___x_2474_ == 0)
{
lean_object* v___f_2481_; 
lean_dec_ref(v___f_2457_);
v___f_2481_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__18___boxed), 14, 3);
lean_closure_set(v___f_2481_, 0, v_post_2479_);
lean_closure_set(v___f_2481_, 1, v___x_2475_);
lean_closure_set(v___f_2481_, 2, v___f_2465_);
v___y_2460_ = v___f_2480_;
v_post_2461_ = v___f_2481_;
goto v___jp_2459_;
}
else
{
lean_object* v___f_2482_; 
v___f_2482_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__19___boxed), 15, 4);
lean_closure_set(v___f_2482_, 0, v___f_2457_);
lean_closure_set(v___f_2482_, 1, v_post_2479_);
lean_closure_set(v___f_2482_, 2, v___x_2475_);
lean_closure_set(v___f_2482_, 3, v___f_2465_);
v___y_2460_ = v___f_2480_;
v_post_2461_ = v___f_2482_;
goto v___jp_2459_;
}
}
v___jp_2486_:
{
if (v___x_2474_ == 0)
{
lean_object* v___f_2488_; 
lean_dec_ref(v___f_2485_);
v___f_2488_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__21___boxed), 12, 1);
lean_closure_set(v___f_2488_, 0, v_pre_2487_);
v_pre_2478_ = v___f_2488_;
goto v___jp_2477_;
}
else
{
lean_object* v___f_2489_; 
v___f_2489_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__22___boxed), 13, 2);
lean_closure_set(v___f_2489_, 0, v___f_2485_);
lean_closure_set(v___f_2489_, 1, v_pre_2487_);
v_pre_2478_ = v___f_2489_;
goto v___jp_2477_;
}
}
v___jp_2490_:
{
if (v_zetaDelta_2468_ == 0)
{
lean_inc_ref(v_pre_2491_);
v_pre_2487_ = v_pre_2491_;
goto v___jp_2486_;
}
else
{
lean_object* v___f_2492_; 
lean_inc_ref(v_pre_2491_);
v___f_2492_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymMethods___redArg___lam__23___boxed), 12, 1);
lean_closure_set(v___f_2492_, 0, v_pre_2491_);
v_pre_2487_ = v___f_2492_;
goto v___jp_2486_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___redArg___boxed(lean_object* v_config_2493_, lean_object* v_thms_2494_, lean_object* v_a_2495_, lean_object* v_a_2496_){
_start:
{
lean_object* v_res_2497_; 
v_res_2497_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg(v_config_2493_, v_thms_2494_, v_a_2495_);
lean_dec(v_a_2495_);
return v_res_2497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods(lean_object* v_config_2498_, lean_object* v_thms_2499_, lean_object* v_a_2500_, lean_object* v_a_2501_){
_start:
{
lean_object* v___x_2503_; 
v___x_2503_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg(v_config_2498_, v_thms_2499_, v_a_2501_);
return v___x_2503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymMethods___boxed(lean_object* v_config_2504_, lean_object* v_thms_2505_, lean_object* v_a_2506_, lean_object* v_a_2507_, lean_object* v_a_2508_){
_start:
{
lean_object* v_res_2509_; 
v_res_2509_ = l_Lean_Meta_Grind_mkNormSymMethods(v_config_2504_, v_thms_2505_, v_a_2506_, v_a_2507_);
lean_dec(v_a_2507_);
lean_dec_ref(v_a_2506_);
return v_res_2509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0(lean_object* v_x_2510_, lean_object* v___y_2511_, lean_object* v___y_2512_, lean_object* v___y_2513_, lean_object* v___y_2514_, lean_object* v___y_2515_, lean_object* v___y_2516_, lean_object* v___y_2517_, lean_object* v___y_2518_, lean_object* v___y_2519_, lean_object* v___y_2520_){
_start:
{
lean_object* v___x_2522_; 
lean_inc_ref(v___y_2511_);
v___x_2522_ = l_Lean_Meta_Sym_DSimp_dsimpProj___redArg(v___y_2511_, v___y_2515_, v___y_2516_, v___y_2517_, v___y_2518_, v___y_2519_, v___y_2520_);
if (lean_obj_tag(v___x_2522_) == 0)
{
lean_object* v_a_2523_; 
v_a_2523_ = lean_ctor_get(v___x_2522_, 0);
lean_inc(v_a_2523_);
if (lean_obj_tag(v_a_2523_) == 0)
{
uint8_t v_done_2524_; 
v_done_2524_ = lean_ctor_get_uint8(v_a_2523_, 0);
lean_dec_ref_known(v_a_2523_, 0);
if (v_done_2524_ == 0)
{
lean_object* v___x_2525_; 
lean_dec_ref_known(v___x_2522_, 1);
v___x_2525_ = l_Lean_Meta_Sym_DSimp_dsimpMatch___redArg(v___y_2511_, v___y_2515_, v___y_2516_, v___y_2517_, v___y_2518_, v___y_2519_, v___y_2520_);
lean_dec_ref(v___y_2511_);
return v___x_2525_;
}
else
{
lean_dec_ref(v___y_2511_);
return v___x_2522_;
}
}
else
{
uint8_t v_done_2526_; 
lean_dec_ref(v___y_2511_);
v_done_2526_ = lean_ctor_get_uint8(v_a_2523_, sizeof(void*)*1);
if (v_done_2526_ == 0)
{
lean_object* v_e_x27_2527_; lean_object* v___x_2529_; uint8_t v_isShared_2530_; uint8_t v_isSharedCheck_2545_; 
lean_dec_ref_known(v___x_2522_, 1);
v_e_x27_2527_ = lean_ctor_get(v_a_2523_, 0);
v_isSharedCheck_2545_ = !lean_is_exclusive(v_a_2523_);
if (v_isSharedCheck_2545_ == 0)
{
v___x_2529_ = v_a_2523_;
v_isShared_2530_ = v_isSharedCheck_2545_;
goto v_resetjp_2528_;
}
else
{
lean_inc(v_e_x27_2527_);
lean_dec(v_a_2523_);
v___x_2529_ = lean_box(0);
v_isShared_2530_ = v_isSharedCheck_2545_;
goto v_resetjp_2528_;
}
v_resetjp_2528_:
{
lean_object* v___x_2531_; 
v___x_2531_ = l_Lean_Meta_Sym_DSimp_dsimpMatch___redArg(v_e_x27_2527_, v___y_2515_, v___y_2516_, v___y_2517_, v___y_2518_, v___y_2519_, v___y_2520_);
if (lean_obj_tag(v___x_2531_) == 0)
{
lean_object* v_a_2532_; 
v_a_2532_ = lean_ctor_get(v___x_2531_, 0);
if (lean_obj_tag(v_a_2532_) == 0)
{
lean_object* v___x_2534_; uint8_t v_isShared_2535_; uint8_t v_isSharedCheck_2543_; 
lean_inc_ref(v_a_2532_);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2531_);
if (v_isSharedCheck_2543_ == 0)
{
lean_object* v_unused_2544_; 
v_unused_2544_ = lean_ctor_get(v___x_2531_, 0);
lean_dec(v_unused_2544_);
v___x_2534_ = v___x_2531_;
v_isShared_2535_ = v_isSharedCheck_2543_;
goto v_resetjp_2533_;
}
else
{
lean_dec(v___x_2531_);
v___x_2534_ = lean_box(0);
v_isShared_2535_ = v_isSharedCheck_2543_;
goto v_resetjp_2533_;
}
v_resetjp_2533_:
{
uint8_t v_done_2536_; lean_object* v___x_2538_; 
v_done_2536_ = lean_ctor_get_uint8(v_a_2532_, 0);
lean_dec_ref_known(v_a_2532_, 0);
if (v_isShared_2530_ == 0)
{
v___x_2538_ = v___x_2529_;
goto v_reusejp_2537_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v_e_x27_2527_);
v___x_2538_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2537_;
}
v_reusejp_2537_:
{
lean_object* v___x_2540_; 
lean_ctor_set_uint8(v___x_2538_, sizeof(void*)*1, v_done_2536_);
if (v_isShared_2535_ == 0)
{
lean_ctor_set(v___x_2534_, 0, v___x_2538_);
v___x_2540_ = v___x_2534_;
goto v_reusejp_2539_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v___x_2538_);
v___x_2540_ = v_reuseFailAlloc_2541_;
goto v_reusejp_2539_;
}
v_reusejp_2539_:
{
return v___x_2540_;
}
}
}
}
else
{
lean_del_object(v___x_2529_);
lean_dec_ref(v_e_x27_2527_);
return v___x_2531_;
}
}
else
{
lean_del_object(v___x_2529_);
lean_dec_ref(v_e_x27_2527_);
return v___x_2531_;
}
}
}
else
{
lean_dec_ref_known(v_a_2523_, 1);
return v___x_2522_;
}
}
}
else
{
lean_dec_ref(v___y_2511_);
return v___x_2522_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0___boxed(lean_object* v_x_2546_, lean_object* v___y_2547_, lean_object* v___y_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_, lean_object* v___y_2555_, lean_object* v___y_2556_, lean_object* v___y_2557_){
_start:
{
lean_object* v_res_2558_; 
v_res_2558_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__0(v_x_2546_, v___y_2547_, v___y_2548_, v___y_2549_, v___y_2550_, v___y_2551_, v___y_2552_, v___y_2553_, v___y_2554_, v___y_2555_, v___y_2556_);
lean_dec(v___y_2556_);
lean_dec_ref(v___y_2555_);
lean_dec(v___y_2554_);
lean_dec_ref(v___y_2553_);
lean_dec(v___y_2552_);
lean_dec_ref(v___y_2551_);
lean_dec(v___y_2550_);
lean_dec_ref(v___y_2549_);
lean_dec(v___y_2548_);
return v_res_2558_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1(lean_object* v_x_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_, lean_object* v___y_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_, lean_object* v___y_2572_){
_start:
{
lean_object* v___x_2574_; lean_object* v___x_2575_; 
v___x_2574_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___closed__0));
v___x_2575_ = l_Lean_Meta_Sym_DSimp_evalGround___redArg(v___x_2574_, v___y_2563_, v___y_2567_, v___y_2568_, v___y_2569_, v___y_2570_, v___y_2571_, v___y_2572_);
return v___x_2575_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1___boxed(lean_object* v_x_2576_, lean_object* v___y_2577_, lean_object* v___y_2578_, lean_object* v___y_2579_, lean_object* v___y_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_, lean_object* v___y_2586_, lean_object* v___y_2587_){
_start:
{
lean_object* v_res_2588_; 
v_res_2588_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__1(v_x_2576_, v___y_2577_, v___y_2578_, v___y_2579_, v___y_2580_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_, v___y_2585_, v___y_2586_);
lean_dec(v___y_2586_);
lean_dec_ref(v___y_2585_);
lean_dec(v___y_2584_);
lean_dec_ref(v___y_2583_);
lean_dec(v___y_2582_);
lean_dec_ref(v___y_2581_);
lean_dec(v___y_2580_);
lean_dec_ref(v___y_2579_);
lean_dec(v___y_2578_);
lean_dec_ref(v___y_2577_);
return v_res_2588_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2(lean_object* v_dsimp_2589_, lean_object* v___f_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_, lean_object* v___y_2596_, lean_object* v___y_2597_, lean_object* v___y_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_){
_start:
{
lean_object* v___x_2602_; lean_object* v___x_2603_; 
v___x_2602_ = lean_box(0);
lean_inc_ref(v___y_2591_);
v___x_2603_ = l_Lean_Meta_Sym_DSimp_Decls_toDSimproc(v_dsimp_2589_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_, v___y_2596_, v___y_2597_, v___y_2598_, v___y_2599_, v___y_2600_);
if (lean_obj_tag(v___x_2603_) == 0)
{
lean_object* v_a_2604_; 
v_a_2604_ = lean_ctor_get(v___x_2603_, 0);
lean_inc(v_a_2604_);
if (lean_obj_tag(v_a_2604_) == 0)
{
uint8_t v_done_2605_; 
v_done_2605_ = lean_ctor_get_uint8(v_a_2604_, 0);
lean_dec_ref_known(v_a_2604_, 0);
if (v_done_2605_ == 0)
{
lean_object* v___x_2606_; 
lean_dec_ref_known(v___x_2603_, 1);
v___x_2606_ = lean_apply_12(v___f_2590_, v___x_2602_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_, v___y_2596_, v___y_2597_, v___y_2598_, v___y_2599_, v___y_2600_, lean_box(0));
return v___x_2606_;
}
else
{
lean_dec(v___y_2600_);
lean_dec_ref(v___y_2599_);
lean_dec(v___y_2598_);
lean_dec_ref(v___y_2597_);
lean_dec(v___y_2596_);
lean_dec_ref(v___y_2595_);
lean_dec(v___y_2594_);
lean_dec_ref(v___y_2593_);
lean_dec(v___y_2592_);
lean_dec_ref(v___y_2591_);
lean_dec_ref(v___f_2590_);
return v___x_2603_;
}
}
else
{
uint8_t v_done_2607_; 
lean_dec_ref(v___y_2591_);
v_done_2607_ = lean_ctor_get_uint8(v_a_2604_, sizeof(void*)*1);
if (v_done_2607_ == 0)
{
lean_object* v_e_x27_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2626_; 
lean_dec_ref_known(v___x_2603_, 1);
v_e_x27_2608_ = lean_ctor_get(v_a_2604_, 0);
v_isSharedCheck_2626_ = !lean_is_exclusive(v_a_2604_);
if (v_isSharedCheck_2626_ == 0)
{
v___x_2610_ = v_a_2604_;
v_isShared_2611_ = v_isSharedCheck_2626_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_e_x27_2608_);
lean_dec(v_a_2604_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2626_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
lean_object* v___x_2612_; 
lean_inc_ref(v_e_x27_2608_);
v___x_2612_ = lean_apply_12(v___f_2590_, v___x_2602_, v_e_x27_2608_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_, v___y_2596_, v___y_2597_, v___y_2598_, v___y_2599_, v___y_2600_, lean_box(0));
if (lean_obj_tag(v___x_2612_) == 0)
{
lean_object* v_a_2613_; 
v_a_2613_ = lean_ctor_get(v___x_2612_, 0);
lean_inc(v_a_2613_);
if (lean_obj_tag(v_a_2613_) == 0)
{
lean_object* v___x_2615_; uint8_t v_isShared_2616_; uint8_t v_isSharedCheck_2624_; 
v_isSharedCheck_2624_ = !lean_is_exclusive(v___x_2612_);
if (v_isSharedCheck_2624_ == 0)
{
lean_object* v_unused_2625_; 
v_unused_2625_ = lean_ctor_get(v___x_2612_, 0);
lean_dec(v_unused_2625_);
v___x_2615_ = v___x_2612_;
v_isShared_2616_ = v_isSharedCheck_2624_;
goto v_resetjp_2614_;
}
else
{
lean_dec(v___x_2612_);
v___x_2615_ = lean_box(0);
v_isShared_2616_ = v_isSharedCheck_2624_;
goto v_resetjp_2614_;
}
v_resetjp_2614_:
{
uint8_t v_done_2617_; lean_object* v___x_2619_; 
v_done_2617_ = lean_ctor_get_uint8(v_a_2613_, 0);
lean_dec_ref_known(v_a_2613_, 0);
if (v_isShared_2611_ == 0)
{
v___x_2619_ = v___x_2610_;
goto v_reusejp_2618_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v_e_x27_2608_);
v___x_2619_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2618_;
}
v_reusejp_2618_:
{
lean_object* v___x_2621_; 
lean_ctor_set_uint8(v___x_2619_, sizeof(void*)*1, v_done_2617_);
if (v_isShared_2616_ == 0)
{
lean_ctor_set(v___x_2615_, 0, v___x_2619_);
v___x_2621_ = v___x_2615_;
goto v_reusejp_2620_;
}
else
{
lean_object* v_reuseFailAlloc_2622_; 
v_reuseFailAlloc_2622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2622_, 0, v___x_2619_);
v___x_2621_ = v_reuseFailAlloc_2622_;
goto v_reusejp_2620_;
}
v_reusejp_2620_:
{
return v___x_2621_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_2613_, 1);
lean_del_object(v___x_2610_);
lean_dec_ref(v_e_x27_2608_);
return v___x_2612_;
}
}
else
{
lean_del_object(v___x_2610_);
lean_dec_ref(v_e_x27_2608_);
return v___x_2612_;
}
}
}
else
{
lean_dec_ref_known(v_a_2604_, 1);
lean_dec(v___y_2600_);
lean_dec_ref(v___y_2599_);
lean_dec(v___y_2598_);
lean_dec_ref(v___y_2597_);
lean_dec(v___y_2596_);
lean_dec_ref(v___y_2595_);
lean_dec(v___y_2594_);
lean_dec_ref(v___y_2593_);
lean_dec(v___y_2592_);
lean_dec_ref(v___f_2590_);
return v___x_2603_;
}
}
}
else
{
lean_dec(v___y_2600_);
lean_dec_ref(v___y_2599_);
lean_dec(v___y_2598_);
lean_dec_ref(v___y_2597_);
lean_dec(v___y_2596_);
lean_dec_ref(v___y_2595_);
lean_dec(v___y_2594_);
lean_dec_ref(v___y_2593_);
lean_dec(v___y_2592_);
lean_dec_ref(v___y_2591_);
lean_dec_ref(v___f_2590_);
return v___x_2603_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2___boxed(lean_object* v_dsimp_2627_, lean_object* v___f_2628_, lean_object* v___y_2629_, lean_object* v___y_2630_, lean_object* v___y_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_, lean_object* v___y_2636_, lean_object* v___y_2637_, lean_object* v___y_2638_, lean_object* v___y_2639_){
_start:
{
lean_object* v_res_2640_; 
v_res_2640_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2(v_dsimp_2627_, v___f_2628_, v___y_2629_, v___y_2630_, v___y_2631_, v___y_2632_, v___y_2633_, v___y_2634_, v___y_2635_, v___y_2636_, v___y_2637_, v___y_2638_);
lean_dec_ref(v_dsimp_2627_);
return v_res_2640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3(lean_object* v_pre_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_, lean_object* v___y_2644_, lean_object* v___y_2645_, lean_object* v___y_2646_, lean_object* v___y_2647_, lean_object* v___y_2648_, lean_object* v___y_2649_, lean_object* v___y_2650_, lean_object* v___y_2651_){
_start:
{
lean_object* v___x_2653_; 
lean_inc(v___y_2651_);
lean_inc_ref(v___y_2650_);
lean_inc(v___y_2649_);
lean_inc_ref(v___y_2648_);
lean_inc(v___y_2647_);
lean_inc_ref(v___y_2646_);
lean_inc_ref(v___y_2642_);
v___x_2653_ = lean_apply_11(v_pre_2641_, v___y_2642_, v___y_2643_, v___y_2644_, v___y_2645_, v___y_2646_, v___y_2647_, v___y_2648_, v___y_2649_, v___y_2650_, v___y_2651_, lean_box(0));
if (lean_obj_tag(v___x_2653_) == 0)
{
lean_object* v_a_2654_; 
v_a_2654_ = lean_ctor_get(v___x_2653_, 0);
lean_inc(v_a_2654_);
if (lean_obj_tag(v_a_2654_) == 0)
{
uint8_t v_done_2655_; 
v_done_2655_ = lean_ctor_get_uint8(v_a_2654_, 0);
lean_dec_ref_known(v_a_2654_, 0);
if (v_done_2655_ == 0)
{
lean_object* v___x_2656_; 
lean_dec_ref_known(v___x_2653_, 1);
v___x_2656_ = l_Lean_Meta_Sym_DSimp_zetaDeltaAll___redArg(v___y_2642_, v___y_2646_, v___y_2647_, v___y_2648_, v___y_2649_, v___y_2650_, v___y_2651_);
lean_dec(v___y_2651_);
lean_dec_ref(v___y_2650_);
lean_dec(v___y_2649_);
lean_dec_ref(v___y_2648_);
lean_dec(v___y_2647_);
lean_dec_ref(v___y_2646_);
return v___x_2656_;
}
else
{
lean_dec(v___y_2651_);
lean_dec_ref(v___y_2650_);
lean_dec(v___y_2649_);
lean_dec_ref(v___y_2648_);
lean_dec(v___y_2647_);
lean_dec_ref(v___y_2646_);
lean_dec_ref(v___y_2642_);
return v___x_2653_;
}
}
else
{
uint8_t v_done_2657_; 
lean_dec_ref(v___y_2642_);
v_done_2657_ = lean_ctor_get_uint8(v_a_2654_, sizeof(void*)*1);
if (v_done_2657_ == 0)
{
lean_object* v_e_x27_2658_; lean_object* v___x_2660_; uint8_t v_isShared_2661_; uint8_t v_isSharedCheck_2676_; 
lean_dec_ref_known(v___x_2653_, 1);
v_e_x27_2658_ = lean_ctor_get(v_a_2654_, 0);
v_isSharedCheck_2676_ = !lean_is_exclusive(v_a_2654_);
if (v_isSharedCheck_2676_ == 0)
{
v___x_2660_ = v_a_2654_;
v_isShared_2661_ = v_isSharedCheck_2676_;
goto v_resetjp_2659_;
}
else
{
lean_inc(v_e_x27_2658_);
lean_dec(v_a_2654_);
v___x_2660_ = lean_box(0);
v_isShared_2661_ = v_isSharedCheck_2676_;
goto v_resetjp_2659_;
}
v_resetjp_2659_:
{
lean_object* v___x_2662_; 
lean_inc_ref(v_e_x27_2658_);
v___x_2662_ = l_Lean_Meta_Sym_DSimp_zetaDeltaAll___redArg(v_e_x27_2658_, v___y_2646_, v___y_2647_, v___y_2648_, v___y_2649_, v___y_2650_, v___y_2651_);
lean_dec(v___y_2651_);
lean_dec_ref(v___y_2650_);
lean_dec(v___y_2649_);
lean_dec_ref(v___y_2648_);
lean_dec(v___y_2647_);
lean_dec_ref(v___y_2646_);
if (lean_obj_tag(v___x_2662_) == 0)
{
lean_object* v_a_2663_; 
v_a_2663_ = lean_ctor_get(v___x_2662_, 0);
if (lean_obj_tag(v_a_2663_) == 0)
{
lean_object* v___x_2665_; uint8_t v_isShared_2666_; uint8_t v_isSharedCheck_2674_; 
lean_inc_ref(v_a_2663_);
v_isSharedCheck_2674_ = !lean_is_exclusive(v___x_2662_);
if (v_isSharedCheck_2674_ == 0)
{
lean_object* v_unused_2675_; 
v_unused_2675_ = lean_ctor_get(v___x_2662_, 0);
lean_dec(v_unused_2675_);
v___x_2665_ = v___x_2662_;
v_isShared_2666_ = v_isSharedCheck_2674_;
goto v_resetjp_2664_;
}
else
{
lean_dec(v___x_2662_);
v___x_2665_ = lean_box(0);
v_isShared_2666_ = v_isSharedCheck_2674_;
goto v_resetjp_2664_;
}
v_resetjp_2664_:
{
uint8_t v_done_2667_; lean_object* v___x_2669_; 
v_done_2667_ = lean_ctor_get_uint8(v_a_2663_, 0);
lean_dec_ref_known(v_a_2663_, 0);
if (v_isShared_2661_ == 0)
{
v___x_2669_ = v___x_2660_;
goto v_reusejp_2668_;
}
else
{
lean_object* v_reuseFailAlloc_2673_; 
v_reuseFailAlloc_2673_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2673_, 0, v_e_x27_2658_);
v___x_2669_ = v_reuseFailAlloc_2673_;
goto v_reusejp_2668_;
}
v_reusejp_2668_:
{
lean_object* v___x_2671_; 
lean_ctor_set_uint8(v___x_2669_, sizeof(void*)*1, v_done_2667_);
if (v_isShared_2666_ == 0)
{
lean_ctor_set(v___x_2665_, 0, v___x_2669_);
v___x_2671_ = v___x_2665_;
goto v_reusejp_2670_;
}
else
{
lean_object* v_reuseFailAlloc_2672_; 
v_reuseFailAlloc_2672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2672_, 0, v___x_2669_);
v___x_2671_ = v_reuseFailAlloc_2672_;
goto v_reusejp_2670_;
}
v_reusejp_2670_:
{
return v___x_2671_;
}
}
}
}
else
{
lean_del_object(v___x_2660_);
lean_dec_ref(v_e_x27_2658_);
return v___x_2662_;
}
}
else
{
lean_del_object(v___x_2660_);
lean_dec_ref(v_e_x27_2658_);
return v___x_2662_;
}
}
}
else
{
lean_dec_ref_known(v_a_2654_, 1);
lean_dec(v___y_2651_);
lean_dec_ref(v___y_2650_);
lean_dec(v___y_2649_);
lean_dec_ref(v___y_2648_);
lean_dec(v___y_2647_);
lean_dec_ref(v___y_2646_);
return v___x_2653_;
}
}
}
else
{
lean_dec(v___y_2651_);
lean_dec_ref(v___y_2650_);
lean_dec(v___y_2649_);
lean_dec_ref(v___y_2648_);
lean_dec(v___y_2647_);
lean_dec_ref(v___y_2646_);
lean_dec_ref(v___y_2642_);
return v___x_2653_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3___boxed(lean_object* v_pre_2677_, lean_object* v___y_2678_, lean_object* v___y_2679_, lean_object* v___y_2680_, lean_object* v___y_2681_, lean_object* v___y_2682_, lean_object* v___y_2683_, lean_object* v___y_2684_, lean_object* v___y_2685_, lean_object* v___y_2686_, lean_object* v___y_2687_, lean_object* v___y_2688_){
_start:
{
lean_object* v_res_2689_; 
v_res_2689_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3(v_pre_2677_, v___y_2678_, v___y_2679_, v___y_2680_, v___y_2681_, v___y_2682_, v___y_2683_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_);
return v_res_2689_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4(lean_object* v___f_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_, lean_object* v___y_2695_, lean_object* v___y_2696_, lean_object* v___y_2697_, lean_object* v___y_2698_, lean_object* v___y_2699_, lean_object* v___y_2700_){
_start:
{
lean_object* v___x_2702_; lean_object* v___x_2703_; 
v___x_2702_ = lean_box(0);
lean_inc_ref(v___y_2691_);
v___x_2703_ = l_Lean_Meta_Sym_DSimp_beta___redArg(v___y_2691_, v___y_2695_, v___y_2696_, v___y_2697_, v___y_2698_, v___y_2699_, v___y_2700_);
if (lean_obj_tag(v___x_2703_) == 0)
{
lean_object* v_a_2704_; 
v_a_2704_ = lean_ctor_get(v___x_2703_, 0);
lean_inc(v_a_2704_);
if (lean_obj_tag(v_a_2704_) == 0)
{
uint8_t v_done_2705_; 
v_done_2705_ = lean_ctor_get_uint8(v_a_2704_, 0);
lean_dec_ref_known(v_a_2704_, 0);
if (v_done_2705_ == 0)
{
lean_object* v___x_2706_; 
lean_dec_ref_known(v___x_2703_, 1);
v___x_2706_ = lean_apply_12(v___f_2690_, v___x_2702_, v___y_2691_, v___y_2692_, v___y_2693_, v___y_2694_, v___y_2695_, v___y_2696_, v___y_2697_, v___y_2698_, v___y_2699_, v___y_2700_, lean_box(0));
return v___x_2706_;
}
else
{
lean_dec(v___y_2700_);
lean_dec_ref(v___y_2699_);
lean_dec(v___y_2698_);
lean_dec_ref(v___y_2697_);
lean_dec(v___y_2696_);
lean_dec_ref(v___y_2695_);
lean_dec(v___y_2694_);
lean_dec_ref(v___y_2693_);
lean_dec(v___y_2692_);
lean_dec_ref(v___y_2691_);
lean_dec_ref(v___f_2690_);
return v___x_2703_;
}
}
else
{
uint8_t v_done_2707_; 
lean_dec_ref(v___y_2691_);
v_done_2707_ = lean_ctor_get_uint8(v_a_2704_, sizeof(void*)*1);
if (v_done_2707_ == 0)
{
lean_object* v_e_x27_2708_; lean_object* v___x_2710_; uint8_t v_isShared_2711_; uint8_t v_isSharedCheck_2726_; 
lean_dec_ref_known(v___x_2703_, 1);
v_e_x27_2708_ = lean_ctor_get(v_a_2704_, 0);
v_isSharedCheck_2726_ = !lean_is_exclusive(v_a_2704_);
if (v_isSharedCheck_2726_ == 0)
{
v___x_2710_ = v_a_2704_;
v_isShared_2711_ = v_isSharedCheck_2726_;
goto v_resetjp_2709_;
}
else
{
lean_inc(v_e_x27_2708_);
lean_dec(v_a_2704_);
v___x_2710_ = lean_box(0);
v_isShared_2711_ = v_isSharedCheck_2726_;
goto v_resetjp_2709_;
}
v_resetjp_2709_:
{
lean_object* v___x_2712_; 
lean_inc_ref(v_e_x27_2708_);
v___x_2712_ = lean_apply_12(v___f_2690_, v___x_2702_, v_e_x27_2708_, v___y_2692_, v___y_2693_, v___y_2694_, v___y_2695_, v___y_2696_, v___y_2697_, v___y_2698_, v___y_2699_, v___y_2700_, lean_box(0));
if (lean_obj_tag(v___x_2712_) == 0)
{
lean_object* v_a_2713_; 
v_a_2713_ = lean_ctor_get(v___x_2712_, 0);
lean_inc(v_a_2713_);
if (lean_obj_tag(v_a_2713_) == 0)
{
lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2724_; 
v_isSharedCheck_2724_ = !lean_is_exclusive(v___x_2712_);
if (v_isSharedCheck_2724_ == 0)
{
lean_object* v_unused_2725_; 
v_unused_2725_ = lean_ctor_get(v___x_2712_, 0);
lean_dec(v_unused_2725_);
v___x_2715_ = v___x_2712_;
v_isShared_2716_ = v_isSharedCheck_2724_;
goto v_resetjp_2714_;
}
else
{
lean_dec(v___x_2712_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2724_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
uint8_t v_done_2717_; lean_object* v___x_2719_; 
v_done_2717_ = lean_ctor_get_uint8(v_a_2713_, 0);
lean_dec_ref_known(v_a_2713_, 0);
if (v_isShared_2711_ == 0)
{
v___x_2719_ = v___x_2710_;
goto v_reusejp_2718_;
}
else
{
lean_object* v_reuseFailAlloc_2723_; 
v_reuseFailAlloc_2723_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2723_, 0, v_e_x27_2708_);
v___x_2719_ = v_reuseFailAlloc_2723_;
goto v_reusejp_2718_;
}
v_reusejp_2718_:
{
lean_object* v___x_2721_; 
lean_ctor_set_uint8(v___x_2719_, sizeof(void*)*1, v_done_2717_);
if (v_isShared_2716_ == 0)
{
lean_ctor_set(v___x_2715_, 0, v___x_2719_);
v___x_2721_ = v___x_2715_;
goto v_reusejp_2720_;
}
else
{
lean_object* v_reuseFailAlloc_2722_; 
v_reuseFailAlloc_2722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2722_, 0, v___x_2719_);
v___x_2721_ = v_reuseFailAlloc_2722_;
goto v_reusejp_2720_;
}
v_reusejp_2720_:
{
return v___x_2721_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_2713_, 1);
lean_del_object(v___x_2710_);
lean_dec_ref(v_e_x27_2708_);
return v___x_2712_;
}
}
else
{
lean_del_object(v___x_2710_);
lean_dec_ref(v_e_x27_2708_);
return v___x_2712_;
}
}
}
else
{
lean_dec_ref_known(v_a_2704_, 1);
lean_dec(v___y_2700_);
lean_dec_ref(v___y_2699_);
lean_dec(v___y_2698_);
lean_dec_ref(v___y_2697_);
lean_dec(v___y_2696_);
lean_dec_ref(v___y_2695_);
lean_dec(v___y_2694_);
lean_dec_ref(v___y_2693_);
lean_dec(v___y_2692_);
lean_dec_ref(v___f_2690_);
return v___x_2703_;
}
}
}
else
{
lean_dec(v___y_2700_);
lean_dec_ref(v___y_2699_);
lean_dec(v___y_2698_);
lean_dec_ref(v___y_2697_);
lean_dec(v___y_2696_);
lean_dec_ref(v___y_2695_);
lean_dec(v___y_2694_);
lean_dec_ref(v___y_2693_);
lean_dec(v___y_2692_);
lean_dec_ref(v___y_2691_);
lean_dec_ref(v___f_2690_);
return v___x_2703_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4___boxed(lean_object* v___f_2727_, lean_object* v___y_2728_, lean_object* v___y_2729_, lean_object* v___y_2730_, lean_object* v___y_2731_, lean_object* v___y_2732_, lean_object* v___y_2733_, lean_object* v___y_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_, lean_object* v___y_2737_, lean_object* v___y_2738_){
_start:
{
lean_object* v_res_2739_; 
v_res_2739_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__4(v___f_2727_, v___y_2728_, v___y_2729_, v___y_2730_, v___y_2731_, v___y_2732_, v___y_2733_, v___y_2734_, v___y_2735_, v___y_2736_, v___y_2737_);
return v_res_2739_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5(lean_object* v___f_2740_, lean_object* v___y_2741_, lean_object* v___y_2742_, lean_object* v___y_2743_, lean_object* v___y_2744_, lean_object* v___y_2745_, lean_object* v___y_2746_, lean_object* v___y_2747_, lean_object* v___y_2748_, lean_object* v___y_2749_, lean_object* v___y_2750_){
_start:
{
lean_object* v___y_2753_; lean_object* v_e_x27_2754_; uint8_t v_done_2755_; lean_object* v___x_2768_; lean_object* v___x_2769_; 
v___x_2768_ = lean_box(0);
lean_inc_ref(v___y_2741_);
v___x_2769_ = l_Lean_Meta_Sym_DSimp_beta___redArg(v___y_2741_, v___y_2745_, v___y_2746_, v___y_2747_, v___y_2748_, v___y_2749_, v___y_2750_);
if (lean_obj_tag(v___x_2769_) == 0)
{
lean_object* v_a_2770_; 
v_a_2770_ = lean_ctor_get(v___x_2769_, 0);
lean_inc(v_a_2770_);
if (lean_obj_tag(v_a_2770_) == 0)
{
uint8_t v_done_2771_; 
v_done_2771_ = lean_ctor_get_uint8(v_a_2770_, 0);
lean_dec_ref_known(v_a_2770_, 0);
if (v_done_2771_ == 0)
{
lean_object* v___x_2772_; 
lean_dec_ref_known(v___x_2769_, 1);
lean_inc(v___y_2750_);
lean_inc_ref(v___y_2749_);
lean_inc(v___y_2748_);
lean_inc_ref(v___y_2747_);
lean_inc(v___y_2746_);
lean_inc_ref(v___y_2745_);
lean_inc_ref(v___y_2741_);
v___x_2772_ = lean_apply_12(v___f_2740_, v___x_2768_, v___y_2741_, v___y_2742_, v___y_2743_, v___y_2744_, v___y_2745_, v___y_2746_, v___y_2747_, v___y_2748_, v___y_2749_, v___y_2750_, lean_box(0));
if (lean_obj_tag(v___x_2772_) == 0)
{
lean_object* v_a_2773_; 
v_a_2773_ = lean_ctor_get(v___x_2772_, 0);
lean_inc(v_a_2773_);
if (lean_obj_tag(v_a_2773_) == 0)
{
uint8_t v_done_2774_; 
v_done_2774_ = lean_ctor_get_uint8(v_a_2773_, 0);
lean_dec_ref_known(v_a_2773_, 0);
if (v_done_2774_ == 0)
{
lean_object* v___x_2775_; 
lean_dec_ref_known(v___x_2772_, 1);
v___x_2775_ = l_Lean_Meta_Sym_DSimp_zeta___redArg(v___y_2741_, v___y_2745_, v___y_2746_, v___y_2747_, v___y_2748_, v___y_2749_, v___y_2750_);
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
return v___x_2775_;
}
else
{
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
lean_dec_ref(v___y_2741_);
return v___x_2772_;
}
}
else
{
lean_object* v_e_x27_2776_; uint8_t v_done_2777_; 
lean_dec_ref(v___y_2741_);
v_e_x27_2776_ = lean_ctor_get(v_a_2773_, 0);
lean_inc_ref(v_e_x27_2776_);
v_done_2777_ = lean_ctor_get_uint8(v_a_2773_, sizeof(void*)*1);
lean_dec_ref_known(v_a_2773_, 1);
v___y_2753_ = v___x_2772_;
v_e_x27_2754_ = v_e_x27_2776_;
v_done_2755_ = v_done_2777_;
goto v___jp_2752_;
}
}
else
{
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
lean_dec_ref(v___y_2741_);
return v___x_2772_;
}
}
else
{
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
lean_dec(v___y_2744_);
lean_dec_ref(v___y_2743_);
lean_dec(v___y_2742_);
lean_dec_ref(v___y_2741_);
lean_dec_ref(v___f_2740_);
return v___x_2769_;
}
}
else
{
uint8_t v_done_2778_; 
lean_dec_ref(v___y_2741_);
v_done_2778_ = lean_ctor_get_uint8(v_a_2770_, sizeof(void*)*1);
if (v_done_2778_ == 0)
{
lean_object* v_e_x27_2779_; lean_object* v___x_2781_; uint8_t v_isShared_2782_; uint8_t v_isSharedCheck_2799_; 
lean_dec_ref_known(v___x_2769_, 1);
v_e_x27_2779_ = lean_ctor_get(v_a_2770_, 0);
v_isSharedCheck_2799_ = !lean_is_exclusive(v_a_2770_);
if (v_isSharedCheck_2799_ == 0)
{
v___x_2781_ = v_a_2770_;
v_isShared_2782_ = v_isSharedCheck_2799_;
goto v_resetjp_2780_;
}
else
{
lean_inc(v_e_x27_2779_);
lean_dec(v_a_2770_);
v___x_2781_ = lean_box(0);
v_isShared_2782_ = v_isSharedCheck_2799_;
goto v_resetjp_2780_;
}
v_resetjp_2780_:
{
lean_object* v___x_2783_; 
lean_inc(v___y_2750_);
lean_inc_ref(v___y_2749_);
lean_inc(v___y_2748_);
lean_inc_ref(v___y_2747_);
lean_inc(v___y_2746_);
lean_inc_ref(v___y_2745_);
lean_inc_ref(v_e_x27_2779_);
v___x_2783_ = lean_apply_12(v___f_2740_, v___x_2768_, v_e_x27_2779_, v___y_2742_, v___y_2743_, v___y_2744_, v___y_2745_, v___y_2746_, v___y_2747_, v___y_2748_, v___y_2749_, v___y_2750_, lean_box(0));
if (lean_obj_tag(v___x_2783_) == 0)
{
lean_object* v_a_2784_; 
v_a_2784_ = lean_ctor_get(v___x_2783_, 0);
lean_inc(v_a_2784_);
if (lean_obj_tag(v_a_2784_) == 0)
{
lean_object* v___x_2786_; uint8_t v_isShared_2787_; uint8_t v_isSharedCheck_2795_; 
v_isSharedCheck_2795_ = !lean_is_exclusive(v___x_2783_);
if (v_isSharedCheck_2795_ == 0)
{
lean_object* v_unused_2796_; 
v_unused_2796_ = lean_ctor_get(v___x_2783_, 0);
lean_dec(v_unused_2796_);
v___x_2786_ = v___x_2783_;
v_isShared_2787_ = v_isSharedCheck_2795_;
goto v_resetjp_2785_;
}
else
{
lean_dec(v___x_2783_);
v___x_2786_ = lean_box(0);
v_isShared_2787_ = v_isSharedCheck_2795_;
goto v_resetjp_2785_;
}
v_resetjp_2785_:
{
uint8_t v_done_2788_; lean_object* v___x_2790_; 
v_done_2788_ = lean_ctor_get_uint8(v_a_2784_, 0);
lean_dec_ref_known(v_a_2784_, 0);
lean_inc_ref(v_e_x27_2779_);
if (v_isShared_2782_ == 0)
{
v___x_2790_ = v___x_2781_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2794_; 
v_reuseFailAlloc_2794_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2794_, 0, v_e_x27_2779_);
v___x_2790_ = v_reuseFailAlloc_2794_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
lean_object* v___x_2792_; 
lean_ctor_set_uint8(v___x_2790_, sizeof(void*)*1, v_done_2788_);
if (v_isShared_2787_ == 0)
{
lean_ctor_set(v___x_2786_, 0, v___x_2790_);
v___x_2792_ = v___x_2786_;
goto v_reusejp_2791_;
}
else
{
lean_object* v_reuseFailAlloc_2793_; 
v_reuseFailAlloc_2793_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2793_, 0, v___x_2790_);
v___x_2792_ = v_reuseFailAlloc_2793_;
goto v_reusejp_2791_;
}
v_reusejp_2791_:
{
v___y_2753_ = v___x_2792_;
v_e_x27_2754_ = v_e_x27_2779_;
v_done_2755_ = v_done_2788_;
goto v___jp_2752_;
}
}
}
}
else
{
lean_object* v_e_x27_2797_; uint8_t v_done_2798_; 
lean_del_object(v___x_2781_);
lean_dec_ref(v_e_x27_2779_);
v_e_x27_2797_ = lean_ctor_get(v_a_2784_, 0);
lean_inc_ref(v_e_x27_2797_);
v_done_2798_ = lean_ctor_get_uint8(v_a_2784_, sizeof(void*)*1);
lean_dec_ref_known(v_a_2784_, 1);
v___y_2753_ = v___x_2783_;
v_e_x27_2754_ = v_e_x27_2797_;
v_done_2755_ = v_done_2798_;
goto v___jp_2752_;
}
}
else
{
lean_del_object(v___x_2781_);
lean_dec_ref(v_e_x27_2779_);
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
return v___x_2783_;
}
}
}
else
{
lean_dec_ref_known(v_a_2770_, 1);
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
lean_dec(v___y_2744_);
lean_dec_ref(v___y_2743_);
lean_dec(v___y_2742_);
lean_dec_ref(v___f_2740_);
return v___x_2769_;
}
}
}
else
{
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
lean_dec(v___y_2744_);
lean_dec_ref(v___y_2743_);
lean_dec(v___y_2742_);
lean_dec_ref(v___y_2741_);
lean_dec_ref(v___f_2740_);
return v___x_2769_;
}
v___jp_2752_:
{
if (v_done_2755_ == 0)
{
lean_object* v___x_2756_; 
lean_dec_ref(v___y_2753_);
lean_inc_ref(v_e_x27_2754_);
v___x_2756_ = l_Lean_Meta_Sym_DSimp_zeta___redArg(v_e_x27_2754_, v___y_2745_, v___y_2746_, v___y_2747_, v___y_2748_, v___y_2749_, v___y_2750_);
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
if (lean_obj_tag(v___x_2756_) == 0)
{
lean_object* v_a_2757_; 
v_a_2757_ = lean_ctor_get(v___x_2756_, 0);
if (lean_obj_tag(v_a_2757_) == 0)
{
lean_object* v___x_2759_; uint8_t v_isShared_2760_; uint8_t v_isSharedCheck_2766_; 
lean_inc_ref(v_a_2757_);
v_isSharedCheck_2766_ = !lean_is_exclusive(v___x_2756_);
if (v_isSharedCheck_2766_ == 0)
{
lean_object* v_unused_2767_; 
v_unused_2767_ = lean_ctor_get(v___x_2756_, 0);
lean_dec(v_unused_2767_);
v___x_2759_ = v___x_2756_;
v_isShared_2760_ = v_isSharedCheck_2766_;
goto v_resetjp_2758_;
}
else
{
lean_dec(v___x_2756_);
v___x_2759_ = lean_box(0);
v_isShared_2760_ = v_isSharedCheck_2766_;
goto v_resetjp_2758_;
}
v_resetjp_2758_:
{
uint8_t v_done_2761_; lean_object* v___x_2762_; lean_object* v___x_2764_; 
v_done_2761_ = lean_ctor_get_uint8(v_a_2757_, 0);
lean_dec_ref_known(v_a_2757_, 0);
v___x_2762_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_2762_, 0, v_e_x27_2754_);
lean_ctor_set_uint8(v___x_2762_, sizeof(void*)*1, v_done_2761_);
if (v_isShared_2760_ == 0)
{
lean_ctor_set(v___x_2759_, 0, v___x_2762_);
v___x_2764_ = v___x_2759_;
goto v_reusejp_2763_;
}
else
{
lean_object* v_reuseFailAlloc_2765_; 
v_reuseFailAlloc_2765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2765_, 0, v___x_2762_);
v___x_2764_ = v_reuseFailAlloc_2765_;
goto v_reusejp_2763_;
}
v_reusejp_2763_:
{
return v___x_2764_;
}
}
}
else
{
lean_dec_ref(v_e_x27_2754_);
return v___x_2756_;
}
}
else
{
lean_dec_ref(v_e_x27_2754_);
return v___x_2756_;
}
}
else
{
lean_dec_ref(v_e_x27_2754_);
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec(v___y_2746_);
lean_dec_ref(v___y_2745_);
return v___y_2753_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5___boxed(lean_object* v___f_2800_, lean_object* v___y_2801_, lean_object* v___y_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_, lean_object* v___y_2805_, lean_object* v___y_2806_, lean_object* v___y_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_){
_start:
{
lean_object* v_res_2812_; 
v_res_2812_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__5(v___f_2800_, v___y_2801_, v___y_2802_, v___y_2803_, v___y_2804_, v___y_2805_, v___y_2806_, v___y_2807_, v___y_2808_, v___y_2809_, v___y_2810_);
return v_res_2812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods(lean_object* v_config_2819_, lean_object* v_thms_2820_){
_start:
{
uint8_t v_zetaDelta_2821_; uint8_t v_zeta_2822_; lean_object* v___f_2823_; lean_object* v_pre_2825_; lean_object* v_pre_2830_; 
v_zetaDelta_2821_ = lean_ctor_get_uint8(v_config_2819_, sizeof(void*)*18 + 20);
v_zeta_2822_ = lean_ctor_get_uint8(v_config_2819_, sizeof(void*)*18 + 21);
v___f_2823_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__1));
if (v_zeta_2822_ == 0)
{
lean_object* v_pre_2832_; 
v_pre_2832_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__2));
v_pre_2830_ = v_pre_2832_;
goto v___jp_2829_;
}
else
{
lean_object* v_pre_2833_; 
v_pre_2833_ = ((lean_object*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___closed__3));
v_pre_2830_ = v_pre_2833_;
goto v___jp_2829_;
}
v___jp_2824_:
{
lean_object* v_dsimp_2826_; lean_object* v_post_2827_; lean_object* v___x_2828_; 
v_dsimp_2826_ = lean_ctor_get(v_thms_2820_, 2);
lean_inc_ref(v_dsimp_2826_);
lean_dec_ref(v_thms_2820_);
v_post_2827_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__2___boxed), 13, 2);
lean_closure_set(v_post_2827_, 0, v_dsimp_2826_);
lean_closure_set(v_post_2827_, 1, v___f_2823_);
v___x_2828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2828_, 0, v_pre_2825_);
lean_ctor_set(v___x_2828_, 1, v_post_2827_);
return v___x_2828_;
}
v___jp_2829_:
{
if (v_zetaDelta_2821_ == 0)
{
lean_inc_ref(v_pre_2830_);
v_pre_2825_ = v_pre_2830_;
goto v___jp_2824_;
}
else
{
lean_object* v_pre_2831_; 
lean_inc_ref(v_pre_2830_);
v_pre_2831_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkNormSymDSimpMethods___lam__3___boxed), 12, 1);
lean_closure_set(v_pre_2831_, 0, v_pre_2830_);
v_pre_2825_ = v_pre_2831_;
goto v___jp_2824_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkNormSymDSimpMethods___boxed(lean_object* v_config_2834_, lean_object* v_thms_2835_){
_start:
{
lean_object* v_res_2836_; 
v_res_2836_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods(v_config_2834_, v_thms_2835_);
lean_dec_ref(v_config_2834_);
return v_res_2836_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(lean_object* v_e_2837_, lean_object* v___y_2838_){
_start:
{
uint8_t v___x_2840_; 
v___x_2840_ = l_Lean_Expr_hasMVar(v_e_2837_);
if (v___x_2840_ == 0)
{
lean_object* v___x_2841_; 
v___x_2841_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2841_, 0, v_e_2837_);
return v___x_2841_;
}
else
{
lean_object* v___x_2842_; lean_object* v_mctx_2843_; lean_object* v___x_2844_; lean_object* v_fst_2845_; lean_object* v_snd_2846_; lean_object* v___x_2847_; lean_object* v_cache_2848_; lean_object* v_zetaDeltaFVarIds_2849_; lean_object* v_postponed_2850_; lean_object* v_diag_2851_; lean_object* v___x_2853_; uint8_t v_isShared_2854_; uint8_t v_isSharedCheck_2860_; 
v___x_2842_ = lean_st_ref_get(v___y_2838_);
v_mctx_2843_ = lean_ctor_get(v___x_2842_, 0);
lean_inc_ref(v_mctx_2843_);
lean_dec(v___x_2842_);
v___x_2844_ = l_Lean_instantiateMVarsCore(v_mctx_2843_, v_e_2837_);
v_fst_2845_ = lean_ctor_get(v___x_2844_, 0);
lean_inc(v_fst_2845_);
v_snd_2846_ = lean_ctor_get(v___x_2844_, 1);
lean_inc(v_snd_2846_);
lean_dec_ref(v___x_2844_);
v___x_2847_ = lean_st_ref_take(v___y_2838_);
v_cache_2848_ = lean_ctor_get(v___x_2847_, 1);
v_zetaDeltaFVarIds_2849_ = lean_ctor_get(v___x_2847_, 2);
v_postponed_2850_ = lean_ctor_get(v___x_2847_, 3);
v_diag_2851_ = lean_ctor_get(v___x_2847_, 4);
v_isSharedCheck_2860_ = !lean_is_exclusive(v___x_2847_);
if (v_isSharedCheck_2860_ == 0)
{
lean_object* v_unused_2861_; 
v_unused_2861_ = lean_ctor_get(v___x_2847_, 0);
lean_dec(v_unused_2861_);
v___x_2853_ = v___x_2847_;
v_isShared_2854_ = v_isSharedCheck_2860_;
goto v_resetjp_2852_;
}
else
{
lean_inc(v_diag_2851_);
lean_inc(v_postponed_2850_);
lean_inc(v_zetaDeltaFVarIds_2849_);
lean_inc(v_cache_2848_);
lean_dec(v___x_2847_);
v___x_2853_ = lean_box(0);
v_isShared_2854_ = v_isSharedCheck_2860_;
goto v_resetjp_2852_;
}
v_resetjp_2852_:
{
lean_object* v___x_2856_; 
if (v_isShared_2854_ == 0)
{
lean_ctor_set(v___x_2853_, 0, v_snd_2846_);
v___x_2856_ = v___x_2853_;
goto v_reusejp_2855_;
}
else
{
lean_object* v_reuseFailAlloc_2859_; 
v_reuseFailAlloc_2859_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2859_, 0, v_snd_2846_);
lean_ctor_set(v_reuseFailAlloc_2859_, 1, v_cache_2848_);
lean_ctor_set(v_reuseFailAlloc_2859_, 2, v_zetaDeltaFVarIds_2849_);
lean_ctor_set(v_reuseFailAlloc_2859_, 3, v_postponed_2850_);
lean_ctor_set(v_reuseFailAlloc_2859_, 4, v_diag_2851_);
v___x_2856_ = v_reuseFailAlloc_2859_;
goto v_reusejp_2855_;
}
v_reusejp_2855_:
{
lean_object* v___x_2857_; lean_object* v___x_2858_; 
v___x_2857_ = lean_st_ref_put(v___y_2838_, v___x_2856_);
v___x_2858_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2858_, 0, v_fst_2845_);
return v___x_2858_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg___boxed(lean_object* v_e_2862_, lean_object* v___y_2863_, lean_object* v___y_2864_){
_start:
{
lean_object* v_res_2865_; 
v_res_2865_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(v_e_2862_, v___y_2863_);
lean_dec(v___y_2863_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0(lean_object* v_e_2866_, lean_object* v___y_2867_, lean_object* v___y_2868_, lean_object* v___y_2869_, lean_object* v___y_2870_, lean_object* v___y_2871_, lean_object* v___y_2872_, lean_object* v___y_2873_, lean_object* v___y_2874_, lean_object* v___y_2875_){
_start:
{
lean_object* v___x_2877_; 
v___x_2877_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(v_e_2866_, v___y_2873_);
return v___x_2877_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___boxed(lean_object* v_e_2878_, lean_object* v___y_2879_, lean_object* v___y_2880_, lean_object* v___y_2881_, lean_object* v___y_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_, lean_object* v___y_2885_, lean_object* v___y_2886_, lean_object* v___y_2887_, lean_object* v___y_2888_){
_start:
{
lean_object* v_res_2889_; 
v_res_2889_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0(v_e_2878_, v___y_2879_, v___y_2880_, v___y_2881_, v___y_2882_, v___y_2883_, v___y_2884_, v___y_2885_, v___y_2886_, v___y_2887_);
lean_dec(v___y_2887_);
lean_dec_ref(v___y_2886_);
lean_dec(v___y_2885_);
lean_dec_ref(v___y_2884_);
lean_dec(v___y_2883_);
lean_dec_ref(v___y_2882_);
lean_dec(v___y_2881_);
lean_dec_ref(v___y_2880_);
lean_dec(v___y_2879_);
return v_res_2889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normLegacy(lean_object* v_e_2890_, lean_object* v_a_2891_, lean_object* v_a_2892_, lean_object* v_a_2893_, lean_object* v_a_2894_, lean_object* v_a_2895_, lean_object* v_a_2896_, lean_object* v_a_2897_, lean_object* v_a_2898_, lean_object* v_a_2899_){
_start:
{
lean_object* v___x_2901_; lean_object* v_a_2902_; lean_object* v___x_2903_; 
v___x_2901_ = l_Lean_instantiateMVars___at___00Lean_Meta_Grind_normLegacy_spec__0___redArg(v_e_2890_, v_a_2897_);
v_a_2902_ = lean_ctor_get(v___x_2901_, 0);
lean_inc(v_a_2902_);
lean_dec_ref(v___x_2901_);
v___x_2903_ = l_Lean_Meta_Grind_simpCore(v_a_2902_, v_a_2891_, v_a_2892_, v_a_2893_, v_a_2894_, v_a_2895_, v_a_2896_, v_a_2897_, v_a_2898_, v_a_2899_);
if (lean_obj_tag(v___x_2903_) == 0)
{
lean_object* v_a_2904_; lean_object* v_expr_2905_; lean_object* v_proof_x3f_2906_; uint8_t v_cache_2907_; lean_object* v___x_2909_; uint8_t v_isShared_2910_; uint8_t v_isSharedCheck_2931_; 
v_a_2904_ = lean_ctor_get(v___x_2903_, 0);
lean_inc(v_a_2904_);
lean_dec_ref_known(v___x_2903_, 1);
v_expr_2905_ = lean_ctor_get(v_a_2904_, 0);
v_proof_x3f_2906_ = lean_ctor_get(v_a_2904_, 1);
v_cache_2907_ = lean_ctor_get_uint8(v_a_2904_, sizeof(void*)*2);
v_isSharedCheck_2931_ = !lean_is_exclusive(v_a_2904_);
if (v_isSharedCheck_2931_ == 0)
{
v___x_2909_ = v_a_2904_;
v_isShared_2910_ = v_isSharedCheck_2931_;
goto v_resetjp_2908_;
}
else
{
lean_inc(v_proof_x3f_2906_);
lean_inc(v_expr_2905_);
lean_dec(v_a_2904_);
v___x_2909_ = lean_box(0);
v_isShared_2910_ = v_isSharedCheck_2931_;
goto v_resetjp_2908_;
}
v_resetjp_2908_:
{
lean_object* v___x_2911_; 
v___x_2911_ = l_Lean_Meta_Grind_eraseIrrelevantMData(v_expr_2905_, v_a_2898_, v_a_2899_);
if (lean_obj_tag(v___x_2911_) == 0)
{
lean_object* v_a_2912_; lean_object* v___x_2914_; uint8_t v_isShared_2915_; uint8_t v_isSharedCheck_2922_; 
v_a_2912_ = lean_ctor_get(v___x_2911_, 0);
v_isSharedCheck_2922_ = !lean_is_exclusive(v___x_2911_);
if (v_isSharedCheck_2922_ == 0)
{
v___x_2914_ = v___x_2911_;
v_isShared_2915_ = v_isSharedCheck_2922_;
goto v_resetjp_2913_;
}
else
{
lean_inc(v_a_2912_);
lean_dec(v___x_2911_);
v___x_2914_ = lean_box(0);
v_isShared_2915_ = v_isSharedCheck_2922_;
goto v_resetjp_2913_;
}
v_resetjp_2913_:
{
lean_object* v___x_2917_; 
if (v_isShared_2910_ == 0)
{
lean_ctor_set(v___x_2909_, 0, v_a_2912_);
v___x_2917_ = v___x_2909_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2921_; 
v_reuseFailAlloc_2921_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_2921_, 0, v_a_2912_);
lean_ctor_set(v_reuseFailAlloc_2921_, 1, v_proof_x3f_2906_);
lean_ctor_set_uint8(v_reuseFailAlloc_2921_, sizeof(void*)*2, v_cache_2907_);
v___x_2917_ = v_reuseFailAlloc_2921_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
lean_object* v___x_2919_; 
if (v_isShared_2915_ == 0)
{
lean_ctor_set(v___x_2914_, 0, v___x_2917_);
v___x_2919_ = v___x_2914_;
goto v_reusejp_2918_;
}
else
{
lean_object* v_reuseFailAlloc_2920_; 
v_reuseFailAlloc_2920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2920_, 0, v___x_2917_);
v___x_2919_ = v_reuseFailAlloc_2920_;
goto v_reusejp_2918_;
}
v_reusejp_2918_:
{
return v___x_2919_;
}
}
}
}
else
{
lean_object* v_a_2923_; lean_object* v___x_2925_; uint8_t v_isShared_2926_; uint8_t v_isSharedCheck_2930_; 
lean_del_object(v___x_2909_);
lean_dec(v_proof_x3f_2906_);
v_a_2923_ = lean_ctor_get(v___x_2911_, 0);
v_isSharedCheck_2930_ = !lean_is_exclusive(v___x_2911_);
if (v_isSharedCheck_2930_ == 0)
{
v___x_2925_ = v___x_2911_;
v_isShared_2926_ = v_isSharedCheck_2930_;
goto v_resetjp_2924_;
}
else
{
lean_inc(v_a_2923_);
lean_dec(v___x_2911_);
v___x_2925_ = lean_box(0);
v_isShared_2926_ = v_isSharedCheck_2930_;
goto v_resetjp_2924_;
}
v_resetjp_2924_:
{
lean_object* v___x_2928_; 
if (v_isShared_2926_ == 0)
{
v___x_2928_ = v___x_2925_;
goto v_reusejp_2927_;
}
else
{
lean_object* v_reuseFailAlloc_2929_; 
v_reuseFailAlloc_2929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2929_, 0, v_a_2923_);
v___x_2928_ = v_reuseFailAlloc_2929_;
goto v_reusejp_2927_;
}
v_reusejp_2927_:
{
return v___x_2928_;
}
}
}
}
}
else
{
return v___x_2903_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normLegacy___boxed(lean_object* v_e_2932_, lean_object* v_a_2933_, lean_object* v_a_2934_, lean_object* v_a_2935_, lean_object* v_a_2936_, lean_object* v_a_2937_, lean_object* v_a_2938_, lean_object* v_a_2939_, lean_object* v_a_2940_, lean_object* v_a_2941_, lean_object* v_a_2942_){
_start:
{
lean_object* v_res_2943_; 
v_res_2943_ = l_Lean_Meta_Grind_normLegacy(v_e_2932_, v_a_2933_, v_a_2934_, v_a_2935_, v_a_2936_, v_a_2937_, v_a_2938_, v_a_2939_, v_a_2940_, v_a_2941_);
lean_dec(v_a_2941_);
lean_dec_ref(v_a_2940_);
lean_dec(v_a_2939_);
lean_dec_ref(v_a_2938_);
lean_dec(v_a_2937_);
lean_dec_ref(v_a_2936_);
lean_dec(v_a_2935_);
lean_dec_ref(v_a_2934_);
lean_dec(v_a_2933_);
return v_res_2943_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_normSym___redArg___closed__0(void){
_start:
{
lean_object* v___x_2944_; 
v___x_2944_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2944_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_normSym___redArg___closed__1(void){
_start:
{
lean_object* v___x_2945_; lean_object* v___x_2946_; 
v___x_2945_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__0, &l_Lean_Meta_Grind_normSym___redArg___closed__0_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__0);
v___x_2946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2946_, 0, v___x_2945_);
return v___x_2946_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_normSym___redArg___closed__2(void){
_start:
{
lean_object* v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; 
v___x_2947_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__1, &l_Lean_Meta_Grind_normSym___redArg___closed__1_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__1);
v___x_2948_ = lean_unsigned_to_nat(0u);
v___x_2949_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2949_, 0, v___x_2948_);
lean_ctor_set(v___x_2949_, 1, v___x_2947_);
lean_ctor_set(v___x_2949_, 2, v___x_2947_);
lean_ctor_set(v___x_2949_, 3, v___x_2947_);
return v___x_2949_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_normSym___redArg___closed__3(void){
_start:
{
lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; 
v___x_2950_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__1, &l_Lean_Meta_Grind_normSym___redArg___closed__1_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__1);
v___x_2951_ = lean_unsigned_to_nat(0u);
v___x_2952_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2952_, 0, v___x_2951_);
lean_ctor_set(v___x_2952_, 1, v___x_2950_);
lean_ctor_set(v___x_2952_, 2, v___x_2950_);
return v___x_2952_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___redArg(lean_object* v_e_2953_, lean_object* v_a_2954_, lean_object* v_a_2955_, lean_object* v_a_2956_, lean_object* v_a_2957_, lean_object* v_a_2958_, lean_object* v_a_2959_, lean_object* v_a_2960_){
_start:
{
lean_object* v___x_2962_; lean_object* v_a_2963_; lean_object* v___x_2964_; 
v___x_2962_ = l_Lean_Meta_Grind_getNormSymTheorems___redArg(v_a_2960_);
v_a_2963_ = lean_ctor_get(v___x_2962_, 0);
lean_inc(v_a_2963_);
lean_dec_ref(v___x_2962_);
v___x_2964_ = l_Lean_Meta_Grind_getConfig___redArg(v_a_2954_);
if (lean_obj_tag(v___x_2964_) == 0)
{
lean_object* v_a_2965_; lean_object* v___x_2966_; lean_object* v_a_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; 
v_a_2965_ = lean_ctor_get(v___x_2964_, 0);
lean_inc_n(v_a_2965_, 2);
lean_dec_ref_known(v___x_2964_, 1);
lean_inc(v_a_2963_);
v___x_2966_ = l_Lean_Meta_Grind_mkNormSymMethods___redArg(v_a_2965_, v_a_2963_, v_a_2960_);
v_a_2967_ = lean_ctor_get(v___x_2966_, 0);
lean_inc(v_a_2967_);
lean_dec_ref(v___x_2966_);
v___x_2968_ = l_Lean_Meta_Grind_mkNormSymDSimpMethods(v_a_2965_, v_a_2963_);
lean_dec(v_a_2965_);
v___x_2969_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__2, &l_Lean_Meta_Grind_normSym___redArg___closed__2_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__2);
v___x_2970_ = lean_obj_once(&l_Lean_Meta_Grind_normSym___redArg___closed__3, &l_Lean_Meta_Grind_normSym___redArg___closed__3_once, _init_l_Lean_Meta_Grind_normSym___redArg___closed__3);
v___x_2971_ = l_Lean_Meta_Grind_symNorm(v_e_2953_, v_a_2967_, v___x_2968_, v___x_2969_, v___x_2970_, v_a_2955_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_, v_a_2960_);
if (lean_obj_tag(v___x_2971_) == 0)
{
lean_object* v_a_2972_; lean_object* v___x_2974_; uint8_t v_isShared_2975_; uint8_t v_isSharedCheck_2980_; 
v_a_2972_ = lean_ctor_get(v___x_2971_, 0);
v_isSharedCheck_2980_ = !lean_is_exclusive(v___x_2971_);
if (v_isSharedCheck_2980_ == 0)
{
v___x_2974_ = v___x_2971_;
v_isShared_2975_ = v_isSharedCheck_2980_;
goto v_resetjp_2973_;
}
else
{
lean_inc(v_a_2972_);
lean_dec(v___x_2971_);
v___x_2974_ = lean_box(0);
v_isShared_2975_ = v_isSharedCheck_2980_;
goto v_resetjp_2973_;
}
v_resetjp_2973_:
{
lean_object* v_fst_2976_; lean_object* v___x_2978_; 
v_fst_2976_ = lean_ctor_get(v_a_2972_, 0);
lean_inc(v_fst_2976_);
lean_dec(v_a_2972_);
if (v_isShared_2975_ == 0)
{
lean_ctor_set(v___x_2974_, 0, v_fst_2976_);
v___x_2978_ = v___x_2974_;
goto v_reusejp_2977_;
}
else
{
lean_object* v_reuseFailAlloc_2979_; 
v_reuseFailAlloc_2979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2979_, 0, v_fst_2976_);
v___x_2978_ = v_reuseFailAlloc_2979_;
goto v_reusejp_2977_;
}
v_reusejp_2977_:
{
return v___x_2978_;
}
}
}
else
{
lean_object* v_a_2981_; lean_object* v___x_2983_; uint8_t v_isShared_2984_; uint8_t v_isSharedCheck_2988_; 
v_a_2981_ = lean_ctor_get(v___x_2971_, 0);
v_isSharedCheck_2988_ = !lean_is_exclusive(v___x_2971_);
if (v_isSharedCheck_2988_ == 0)
{
v___x_2983_ = v___x_2971_;
v_isShared_2984_ = v_isSharedCheck_2988_;
goto v_resetjp_2982_;
}
else
{
lean_inc(v_a_2981_);
lean_dec(v___x_2971_);
v___x_2983_ = lean_box(0);
v_isShared_2984_ = v_isSharedCheck_2988_;
goto v_resetjp_2982_;
}
v_resetjp_2982_:
{
lean_object* v___x_2986_; 
if (v_isShared_2984_ == 0)
{
v___x_2986_ = v___x_2983_;
goto v_reusejp_2985_;
}
else
{
lean_object* v_reuseFailAlloc_2987_; 
v_reuseFailAlloc_2987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2987_, 0, v_a_2981_);
v___x_2986_ = v_reuseFailAlloc_2987_;
goto v_reusejp_2985_;
}
v_reusejp_2985_:
{
return v___x_2986_;
}
}
}
}
else
{
lean_object* v_a_2989_; lean_object* v___x_2991_; uint8_t v_isShared_2992_; uint8_t v_isSharedCheck_2996_; 
lean_dec(v_a_2963_);
lean_dec_ref(v_e_2953_);
v_a_2989_ = lean_ctor_get(v___x_2964_, 0);
v_isSharedCheck_2996_ = !lean_is_exclusive(v___x_2964_);
if (v_isSharedCheck_2996_ == 0)
{
v___x_2991_ = v___x_2964_;
v_isShared_2992_ = v_isSharedCheck_2996_;
goto v_resetjp_2990_;
}
else
{
lean_inc(v_a_2989_);
lean_dec(v___x_2964_);
v___x_2991_ = lean_box(0);
v_isShared_2992_ = v_isSharedCheck_2996_;
goto v_resetjp_2990_;
}
v_resetjp_2990_:
{
lean_object* v___x_2994_; 
if (v_isShared_2992_ == 0)
{
v___x_2994_ = v___x_2991_;
goto v_reusejp_2993_;
}
else
{
lean_object* v_reuseFailAlloc_2995_; 
v_reuseFailAlloc_2995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2995_, 0, v_a_2989_);
v___x_2994_ = v_reuseFailAlloc_2995_;
goto v_reusejp_2993_;
}
v_reusejp_2993_:
{
return v___x_2994_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___redArg___boxed(lean_object* v_e_2997_, lean_object* v_a_2998_, lean_object* v_a_2999_, lean_object* v_a_3000_, lean_object* v_a_3001_, lean_object* v_a_3002_, lean_object* v_a_3003_, lean_object* v_a_3004_, lean_object* v_a_3005_){
_start:
{
lean_object* v_res_3006_; 
v_res_3006_ = l_Lean_Meta_Grind_normSym___redArg(v_e_2997_, v_a_2998_, v_a_2999_, v_a_3000_, v_a_3001_, v_a_3002_, v_a_3003_, v_a_3004_);
lean_dec(v_a_3004_);
lean_dec_ref(v_a_3003_);
lean_dec(v_a_3002_);
lean_dec_ref(v_a_3001_);
lean_dec(v_a_3000_);
lean_dec_ref(v_a_2999_);
lean_dec_ref(v_a_2998_);
return v_res_3006_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym(lean_object* v_e_3007_, lean_object* v_a_3008_, lean_object* v_a_3009_, lean_object* v_a_3010_, lean_object* v_a_3011_, lean_object* v_a_3012_, lean_object* v_a_3013_, lean_object* v_a_3014_, lean_object* v_a_3015_, lean_object* v_a_3016_){
_start:
{
lean_object* v___x_3018_; 
v___x_3018_ = l_Lean_Meta_Grind_normSym___redArg(v_e_3007_, v_a_3009_, v_a_3011_, v_a_3012_, v_a_3013_, v_a_3014_, v_a_3015_, v_a_3016_);
return v___x_3018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_normSym___boxed(lean_object* v_e_3019_, lean_object* v_a_3020_, lean_object* v_a_3021_, lean_object* v_a_3022_, lean_object* v_a_3023_, lean_object* v_a_3024_, lean_object* v_a_3025_, lean_object* v_a_3026_, lean_object* v_a_3027_, lean_object* v_a_3028_, lean_object* v_a_3029_){
_start:
{
lean_object* v_res_3030_; 
v_res_3030_ = l_Lean_Meta_Grind_normSym(v_e_3019_, v_a_3020_, v_a_3021_, v_a_3022_, v_a_3023_, v_a_3024_, v_a_3025_, v_a_3026_, v_a_3027_, v_a_3028_);
lean_dec(v_a_3028_);
lean_dec_ref(v_a_3027_);
lean_dec(v_a_3026_);
lean_dec_ref(v_a_3025_);
lean_dec(v_a_3024_);
lean_dec_ref(v_a_3023_);
lean_dec(v_a_3022_);
lean_dec_ref(v_a_3021_);
lean_dec(v_a_3020_);
return v_res_3030_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_SimpM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Theorems(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_SimpUtil(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Main(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Simproc(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Rewrite(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_EvalGround(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Forall(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Arith(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Discharger(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_NormSymProcs(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_Reduce(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_DSimp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Simp_ControlFlow(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_DiscrTree(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_NormSym(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_SimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_SimpUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Simproc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_EvalGround(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Forall(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Arith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Discharger(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_NormSymProcs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_Reduce(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_DSimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Simp_ControlFlow(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_DiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_NormSym(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_SimpM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Theorems(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_SimpUtil(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Main(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Simproc(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Rewrite(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_EvalGround(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Forall(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Arith(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Discharger(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_NormSymProcs(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_Reduce(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_DSimp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Simp_ControlFlow(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_DiscrTree(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_NormSym(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_SimpM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_SimpUtil(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Simproc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Rewrite(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_EvalGround(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Forall(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Arith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Discharger(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_NormSymProcs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_Reduce(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_DSimp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Simp_ControlFlow(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_DiscrTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_NormSym(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_NormSym(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_NormSym(builtin);
}
#ifdef __cplusplus
}
#endif
