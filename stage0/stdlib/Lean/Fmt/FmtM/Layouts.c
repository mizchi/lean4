// Lean compiler output
// Module: Lean.Fmt.FmtM.Layouts
// Imports: public import Lean.Fmt.FmtM.Primitives import Init.Data import Init.While import Std.Data.Iterators.Producers.Range import Std.Data.Iterators.Combinators.StepSize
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
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
typedef struct lean_struct_o_u8_u8 { lean_object* f0; uint8_t f1; uint8_t f2; } lean_struct_o_u8_u8;
typedef struct lean_struct_u8_u8_u8_u8 { uint8_t f0; uint8_t f1; uint8_t f2; uint8_t f3; } lean_struct_u8_u8_u8_u8;
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
extern lean_object* l_Lean_Fmt_instInhabitedTaggedDoc_default;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepAfter(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_empty;
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_combine(lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_space;
extern lean_object* l_Lean_Fmt_TaggedDoc_softSpace;
extern lean_object* l_Lean_Fmt_TaggedDoc_hardNl;
extern lean_object* l_Lean_Fmt_TaggedDoc_nl;
lean_object* l_Lean_Fmt_TaggedDoc_maybeFlattened(lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_break;
lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpace(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(lean_object*);
lean_object* l_Lean_Fmt_Doc_text___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_untagged(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
uint8_t l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_append___override___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_join(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_joinUsing(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_flattened(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_oneOf(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_fillWith(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_nested(lean_object*);
uint64_t lean_usize_to_uint64(size_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_instInhabitedFillable_default___redArg(lean_object*);
lean_object* l_Lean_Fmt_PtrKey_ofKey___redArg(lean_object*);
extern lean_object* l_Lean_Fmt_multiLineRawTagId;
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_getPseudoAligned_x3f(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_pseudoAligned(lean_object*, uint8_t);
lean_object* l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_getStickynessKind_x3f(lean_object*);
uint8_t l_Lean_Fmt_TaggedDoc_instBEqStickynessKind_beq(uint8_t, uint8_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepBefore(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(lean_object*, uint8_t);
lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_getSticky_x3f(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_hardNested(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_stickyCombine(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited(lean_object*, uint8_t);
lean_object* l_Lean_Fmt_TaggedDoc_aligned(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_propagateStickyness(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Fmt_TaggedDoc_isBracketed(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_sticky(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Fmt_TaggedDoc_unindented(lean_object*, uint8_t);
lean_object* l_Lean_Fmt_TaggedDoc_withPosition(lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_guarded(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_fill(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries(lean_object*);
uint8_t l_Lean_Fmt_TaggedDoc_isRawFallback(lean_object*);
uint8_t l_Lean_Fmt_TaggedDoc_isAtomic(lean_object*);
uint8_t l_Lean_Fmt_TaggedDoc_isSelfDelimited(lean_object*);
lean_object* l_Lean_Fmt_Doc_hardNl___redArg();
lean_object* l_Lean_Fmt_Doc_join___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_flattened___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_oneOf___redArg(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_isAlwaysEmpty___boxed(lean_object*);
lean_object* l_Array_popWhile___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_empty___redArg();
lean_object* l_Lean_Fmt_TaggedDoc_fallbackOnHeight(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_fillWrapping(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWrapping(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems___redArg(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_fillSomeUsingSpaceWrapping(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_unflattenable(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_Layouts_array___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_Layouts_array___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_array___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_array(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_array___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_lines___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 3}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_lines___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_lines___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_lines(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_lines___boxed(lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_spacedLines(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_atomic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_atomic___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_atomicInfixOperator(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_atomicInfixOperator___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_spacedAtomic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_spacedAtomic___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_softSpacedAtomic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_softSpacedAtomic___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_fill(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_fill___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_horizontalOrVertical(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_horizontalOrVertical___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_joinUsingSep_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_joinUsingSep_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_joinUsingNl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_joinUsingNl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_fillUsingSep_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_fillUsingSep_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_fillUsingSpacedSep_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_fillUsingSpacedSep_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_SepArrayFormat_trailingSep(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_trailingSep___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg___usize(lean_object*, lean_object*, uint8_t, size_t, size_t, size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize___closed__0 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_splitAttachingTrailingSep(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_splitAttachingTrailingSep___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_sepArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_sepArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepArray___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_sepLines___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_sepLines___closed__0;
static lean_once_cell_t l_Lean_Fmt_Layouts_sepLines___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_sepLines___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepLines(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepLines___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_sepFill___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_sepFill___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_sepFill___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepFill(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepFill___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__0_value;
static lean_once_cell_t l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__1;
static lean_once_cell_t l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepHorizontalOrVertical(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepHorizontalOrVertical___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_Layouts_retainedWhitespace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_Layouts_retainedWhitespace___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_retainedWhitespace___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_retainedWhitespace(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_retainedWhitespace___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_unsafe__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_unsafe__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___redArg(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___redArg(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat(lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_isAligned___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_isAligned___redArg___closed__0;
static lean_once_cell_t l_Lean_Fmt_Layouts_isAligned___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_isAligned___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_isAligned___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_isAligned(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_isAligned___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__0;
static lean_once_cell_t l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__1;
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_prefixOperator(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_prefixOperator___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_postfixOperator(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_postfixOperator___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_hardNestedFirstOperand(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_hardNestedFirstOperand___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_trailingOperator(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_trailingOperator___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_spacing(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_spacing___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_alignedOperators(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_alignedOperators___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_separateFinalOperand(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_separateFinalOperand___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_respectPseudoAlignment(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_respectPseudoAlignment___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_permitDenseLayout(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_permitDenseLayout___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___lam__0(lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__0;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__1 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__1_value;
static lean_once_cell_t l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1___unboxed___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0_spec__0(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_nested, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__1 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__2 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__2_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__3 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__3_value;
static lean_once_cell_t l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addDenseAlt_x3f(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addDenseAlt_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_isAlwaysEmpty___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__0 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__1 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__1_value;
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Fmt_Layouts_array___closed__0_value),((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__1_value)}};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__2 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__2_value;
LEAN_EXPORT lean_struct_o_u8_u8 l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fill(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fill___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__0 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__1 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fmt"};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__2 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__2_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Layouts"};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__3 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__3_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "infixOperator"};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__4 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__4_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "compactFirstOperationAssertion"};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__5 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__5_value;
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__2_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value_aux_1),((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__3_value),LEAN_SCALAR_PTR_LITERAL(52, 54, 146, 101, 77, 208, 96, 214)}};
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value_aux_2),((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__4_value),LEAN_SCALAR_PTR_LITERAL(245, 49, 203, 135, 141, 45, 148, 127)}};
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value_aux_3),((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__5_value),LEAN_SCALAR_PTR_LITERAL(186, 171, 99, 10, 123, 142, 237, 98)}};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value;
static const lean_ctor_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__0_value),((lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__6_value)}};
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__7 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__7_value;
LEAN_EXPORT const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperation(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperation___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrapping(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrapping___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_Layouts_infixOperator___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 246}, .m_size = 2, .m_capacity = 2, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_Layouts_infixOperator___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_infixOperator___closed__0_value;
static const lean_array_object l_Lean_Fmt_Layouts_infixOperator___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_Layouts_infixOperator___closed__1 = (const lean_object*)&l_Lean_Fmt_Layouts_infixOperator___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_infixOperator(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_infixOperator___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_typeAscription(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_typeAscription___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_dense_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_dense_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_sparse_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_sparse_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_bracketed___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_bracketed___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_bracketed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_Layouts_bracketed___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_bracketed___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_bracketed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_parens___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_parens___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_parens___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_parens(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_parenthesizedSeq___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_parenthesizedSeq___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_parenthesizedSeq(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_alt_combineSubAlts(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_alt_combineSubAlts___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alt_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alt_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_alt(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_alt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alts_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alts_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___flat(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_alts(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_alts___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSeq(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSeq___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedTerm(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedTerm___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedAlts(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedAlts___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sticky_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sticky_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_nonSticky_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_nonSticky_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_isSticky(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_isSticky___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sepArrayFormat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sepArrayFormat___boxed(lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepArray___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_keywordPrefixedSepFill___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Fmt_Layouts_sepFill___closed__0_value)}};
static const lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepFill___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_keywordPrefixedSepFill___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_Layouts_keywordPrefixedSepFill___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_Layouts_sepFill___closed__0_value)}};
static const lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepFill___closed__1 = (const lean_object*)&l_Lean_Fmt_Layouts_keywordPrefixedSepFill___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepFill(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepFill___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_wrap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_wrap___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_sep(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_sep___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_attachRhs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordSeparated(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__0 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__0_value;
static lean_once_cell_t l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense(lean_object*);
static lean_once_cell_t l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addDenseAlt_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addDenseAlt_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg___usize(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_Layouts_applicationWithSomeFilled___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_Layouts_applicationWithSomeFilled___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_applicationWithSomeFilled___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_applicationWithSomeFilled(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_applicationWithSomeFilled___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_application_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_application_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_application(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_application___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_u8_u8_u8 l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_pseudoApplication(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_pseudoApplication___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_sep_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_sep_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_elems_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_elems_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___redArg(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ofSepArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ofSepArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ofSepArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_Layouts_array___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_Layouts_metaApplication___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Fmt_Layouts_metaApplication___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_metaApplication___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_pipeOperator___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 1, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_pipeOperator___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_pipeOperator___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_pipeOperator(lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_instInhabitedBlock;
LEAN_EXPORT lean_struct_o_u8 l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0___unboxed___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_Layouts_instCoeTaggedDocBlock = (const lean_object*)&l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___usize(size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_blocks_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_blocks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_Layouts_blocks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_Layouts_blocks___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_blocks___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_blocks(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_blocks___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_Layouts_tuple___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_Layouts_tuple___closed__0;
static const lean_ctor_object l_Lean_Fmt_Layouts_tuple___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_tuple___closed__1 = (const lean_object*)&l_Lean_Fmt_Layouts_tuple___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_tuple(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_tuple___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_collection(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_collection___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedCollection___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedCollection(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedCollection___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_localSignature___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_localSignature___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_Layouts_localSignature___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Layouts_localSignature___lam__0___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_Fmt_Layouts_localSignature___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_localSignature___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_Layouts_localSignature___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_localSignature___closed__1 = (const lean_object*)&l_Lean_Fmt_Layouts_localSignature___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_localSignature(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_localSignature___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_globalSignature___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_globalSignature___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_Layouts_globalSignature___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Layouts_globalSignature___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_Layouts_globalSignature___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_globalSignature___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_globalSignature(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_globalSignature___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_assignmentDeclaration(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_assignmentDeclaration___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_matchDeclaration(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_whereDeclaration___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_whereDeclaration___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_whereDeclaration___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_whereDeclaration(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_Layouts_binder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Layouts_fill___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_Layouts_binder___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_binder___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_binder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_binder___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_letDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_letDecl___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_letDecl___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_letDecl(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_letDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_quantified(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_Layouts_subtype___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_Layouts_subtype___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_subtype___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_subtype(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_attachBlockToToken(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_attachBlockToToken___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk_spec__0(uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_conditional_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_conditional_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_Layouts_conditional___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_Layouts_conditional___closed__0 = (const lean_object*)&l_Lean_Fmt_Layouts_conditional___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_conditional(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_conditional___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_strLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 3)
{
uint8_t v_allowFlattening_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_allowFlattening_7_ = lean_ctor_get_uint8(v_t_5_, 0);
v___x_8_ = lean_box(v_allowFlattening_7_);
v___x_9_ = lean_apply_1(v_k_6_, v___x_8_);
return v___x_9_;
}
else
{
return v_k_6_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg___boxed(lean_object* v_t_10_, lean_object* v_k_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_10_, v_k_11_);
lean_dec(v_t_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, lean_object* v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_15_, v_k_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___boxed(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim(v_motive_19_, v_ctorIdx_20_, v_t_21_, v_h_22_, v_k_23_);
lean_dec(v_t_21_);
lean_dec(v_ctorIdx_20_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim___redArg(lean_object* v_t_25_, lean_object* v_join_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_25_, v_join_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim___redArg___boxed(lean_object* v_t_28_, lean_object* v_join_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim___redArg(v_t_28_, v_join_29_);
lean_dec(v_t_28_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim(lean_object* v_motive_31_, lean_object* v_t_32_, lean_object* v_h_33_, lean_object* v_join_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_32_, v_join_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim___boxed(lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_join_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_join_elim(v_motive_36_, v_t_37_, v_h_38_, v_join_39_);
lean_dec(v_t_37_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim___redArg(lean_object* v_t_41_, lean_object* v_joinUsingSpace_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_41_, v_joinUsingSpace_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim___redArg___boxed(lean_object* v_t_44_, lean_object* v_joinUsingSpace_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim___redArg(v_t_44_, v_joinUsingSpace_45_);
lean_dec(v_t_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim(lean_object* v_motive_47_, lean_object* v_t_48_, lean_object* v_h_49_, lean_object* v_joinUsingSpace_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_48_, v_joinUsingSpace_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim___boxed(lean_object* v_motive_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_joinUsingSpace_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSpace_elim(v_motive_52_, v_t_53_, v_h_54_, v_joinUsingSpace_55_);
lean_dec(v_t_53_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim___redArg(lean_object* v_t_57_, lean_object* v_joinUsingSoftSpace_58_){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_57_, v_joinUsingSoftSpace_58_);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim___redArg___boxed(lean_object* v_t_60_, lean_object* v_joinUsingSoftSpace_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim___redArg(v_t_60_, v_joinUsingSoftSpace_61_);
lean_dec(v_t_60_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim(lean_object* v_motive_63_, lean_object* v_t_64_, lean_object* v_h_65_, lean_object* v_joinUsingSoftSpace_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_64_, v_joinUsingSoftSpace_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_joinUsingSoftSpace_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingSoftSpace_elim(v_motive_68_, v_t_69_, v_h_70_, v_joinUsingSoftSpace_71_);
lean_dec(v_t_69_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim___redArg(lean_object* v_t_73_, lean_object* v_joinUsingNl_74_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_73_, v_joinUsingNl_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim___redArg___boxed(lean_object* v_t_76_, lean_object* v_joinUsingNl_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim___redArg(v_t_76_, v_joinUsingNl_77_);
lean_dec(v_t_76_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim(lean_object* v_motive_79_, lean_object* v_t_80_, lean_object* v_h_81_, lean_object* v_joinUsingNl_82_){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_80_, v_joinUsingNl_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim___boxed(lean_object* v_motive_84_, lean_object* v_t_85_, lean_object* v_h_86_, lean_object* v_joinUsingNl_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingNl_elim(v_motive_84_, v_t_85_, v_h_86_, v_joinUsingNl_87_);
lean_dec(v_t_85_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim___redArg(lean_object* v_t_89_, lean_object* v_joinUsingBreak_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_89_, v_joinUsingBreak_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim___redArg___boxed(lean_object* v_t_92_, lean_object* v_joinUsingBreak_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim___redArg(v_t_92_, v_joinUsingBreak_93_);
lean_dec(v_t_92_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim(lean_object* v_motive_95_, lean_object* v_t_96_, lean_object* v_h_97_, lean_object* v_joinUsingBreak_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_96_, v_joinUsingBreak_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim___boxed(lean_object* v_motive_100_, lean_object* v_t_101_, lean_object* v_h_102_, lean_object* v_joinUsingBreak_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_joinUsingBreak_elim(v_motive_100_, v_t_101_, v_h_102_, v_joinUsingBreak_103_);
lean_dec(v_t_101_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim___redArg(lean_object* v_t_105_, lean_object* v_fill_106_){
_start:
{
lean_object* v___x_107_; 
v___x_107_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_105_, v_fill_106_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim___redArg___boxed(lean_object* v_t_108_, lean_object* v_fill_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim___redArg(v_t_108_, v_fill_109_);
lean_dec(v_t_108_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim(lean_object* v_motive_111_, lean_object* v_t_112_, lean_object* v_h_113_, lean_object* v_fill_114_){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_ctorElim___redArg(v_t_112_, v_fill_114_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim___boxed(lean_object* v_motive_116_, lean_object* v_t_117_, lean_object* v_h_118_, lean_object* v_fill_119_){
_start:
{
lean_object* v_res_120_; 
v_res_120_ = l_Lean_Fmt_Layouts_Types_ArrayFormat_fill_elim(v_motive_116_, v_t_117_, v_h_118_, v_fill_119_);
lean_dec(v_t_117_);
return v_res_120_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___lam__0(lean_object* v___y_121_){
_start:
{
lean_inc_ref(v___y_121_);
return v___y_121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___lam__0___boxed(lean_object* v___y_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___lam__0(v___y_122_);
lean_dec_ref(v___y_122_);
return v_res_123_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1(void){
_start:
{
lean_object* v___f_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___f_125_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0));
v___x_126_ = l_Lean_Fmt_TaggedDoc_space;
v___x_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_126_);
lean_ctor_set(v___x_127_, 1, v___f_125_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1(size_t v_sz_128_, size_t v_i_129_, lean_object* v_bs_130_){
_start:
{
uint8_t v___x_131_; 
v___x_131_ = lean_usize_dec_lt(v_i_129_, v_sz_128_);
if (v___x_131_ == 0)
{
return v_bs_130_;
}
else
{
lean_object* v_v_132_; lean_object* v___x_133_; lean_object* v_bs_x27_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; size_t v___x_138_; size_t v___x_139_; lean_object* v___x_140_; 
v_v_132_ = lean_array_uget(v_bs_130_, v_i_129_);
v___x_133_ = lean_unsigned_to_nat(0u);
v_bs_x27_134_ = lean_array_uset(v_bs_130_, v_i_129_, v___x_133_);
v___x_135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_135_, 0, v_v_132_);
v___x_136_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1);
v___x_137_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_135_, v___x_136_);
v___x_138_ = ((size_t)1ULL);
v___x_139_ = lean_usize_add(v_i_129_, v___x_138_);
v___x_140_ = lean_array_uset(v_bs_x27_134_, v_i_129_, v___x_137_);
v_i_129_ = v___x_139_;
v_bs_130_ = v___x_140_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___boxed(lean_object* v_sz_142_, lean_object* v_i_143_, lean_object* v_bs_144_){
_start:
{
size_t v_sz_boxed_145_; size_t v_i_boxed_146_; lean_object* v_res_147_; 
v_sz_boxed_145_ = lean_unbox_usize(v_sz_142_);
lean_dec(v_sz_142_);
v_i_boxed_146_ = lean_unbox_usize(v_i_143_);
lean_dec(v_i_143_);
v_res_147_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1(v_sz_boxed_145_, v_i_boxed_146_, v_bs_144_);
return v_res_147_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___closed__0(void){
_start:
{
lean_object* v___f_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
v___f_148_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0));
v___x_149_ = l_Lean_Fmt_TaggedDoc_empty;
v___x_150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
lean_ctor_set(v___x_150_, 1, v___f_148_);
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0(size_t v_sz_151_, size_t v_i_152_, lean_object* v_bs_153_){
_start:
{
uint8_t v___x_154_; 
v___x_154_ = lean_usize_dec_lt(v_i_152_, v_sz_151_);
if (v___x_154_ == 0)
{
return v_bs_153_;
}
else
{
lean_object* v_v_155_; lean_object* v___x_156_; lean_object* v_bs_x27_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; size_t v___x_161_; size_t v___x_162_; lean_object* v___x_163_; 
v_v_155_ = lean_array_uget(v_bs_153_, v_i_152_);
v___x_156_ = lean_unsigned_to_nat(0u);
v_bs_x27_157_ = lean_array_uset(v_bs_153_, v_i_152_, v___x_156_);
v___x_158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_158_, 0, v_v_155_);
v___x_159_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___closed__0);
v___x_160_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_158_, v___x_159_);
v___x_161_ = ((size_t)1ULL);
v___x_162_ = lean_usize_add(v_i_152_, v___x_161_);
v___x_163_ = lean_array_uset(v_bs_x27_157_, v_i_152_, v___x_160_);
v_i_152_ = v___x_162_;
v_bs_153_ = v___x_163_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0___boxed(lean_object* v_sz_165_, lean_object* v_i_166_, lean_object* v_bs_167_){
_start:
{
size_t v_sz_boxed_168_; size_t v_i_boxed_169_; lean_object* v_res_170_; 
v_sz_boxed_168_ = lean_unbox_usize(v_sz_165_);
lean_dec(v_sz_165_);
v_i_boxed_169_ = lean_unbox_usize(v_i_166_);
lean_dec(v_i_166_);
v_res_170_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0(v_sz_boxed_168_, v_i_boxed_169_, v_bs_167_);
return v_res_170_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3___closed__0(void){
_start:
{
lean_object* v___f_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___f_171_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0));
v___x_172_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_173_, 0, v___x_172_);
lean_ctor_set(v___x_173_, 1, v___f_171_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3(size_t v_sz_174_, size_t v_i_175_, lean_object* v_bs_176_){
_start:
{
uint8_t v___x_177_; 
v___x_177_ = lean_usize_dec_lt(v_i_175_, v_sz_174_);
if (v___x_177_ == 0)
{
return v_bs_176_;
}
else
{
lean_object* v_v_178_; lean_object* v___x_179_; lean_object* v_bs_x27_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; size_t v___x_184_; size_t v___x_185_; lean_object* v___x_186_; 
v_v_178_ = lean_array_uget(v_bs_176_, v_i_175_);
v___x_179_ = lean_unsigned_to_nat(0u);
v_bs_x27_180_ = lean_array_uset(v_bs_176_, v_i_175_, v___x_179_);
v___x_181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_181_, 0, v_v_178_);
v___x_182_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3___closed__0);
v___x_183_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_181_, v___x_182_);
v___x_184_ = ((size_t)1ULL);
v___x_185_ = lean_usize_add(v_i_175_, v___x_184_);
v___x_186_ = lean_array_uset(v_bs_x27_180_, v_i_175_, v___x_183_);
v_i_175_ = v___x_185_;
v_bs_176_ = v___x_186_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3___boxed(lean_object* v_sz_188_, lean_object* v_i_189_, lean_object* v_bs_190_){
_start:
{
size_t v_sz_boxed_191_; size_t v_i_boxed_192_; lean_object* v_res_193_; 
v_sz_boxed_191_ = lean_unbox_usize(v_sz_188_);
lean_dec(v_sz_188_);
v_i_boxed_192_ = lean_unbox_usize(v_i_189_);
lean_dec(v_i_189_);
v_res_193_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3(v_sz_boxed_191_, v_i_boxed_192_, v_bs_190_);
return v_res_193_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5___closed__0(void){
_start:
{
lean_object* v___f_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v___f_194_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0));
v___x_195_ = l_Lean_Fmt_TaggedDoc_break;
v___x_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_196_, 0, v___x_195_);
lean_ctor_set(v___x_196_, 1, v___f_194_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5(size_t v_sz_197_, size_t v_i_198_, lean_object* v_bs_199_){
_start:
{
uint8_t v___x_200_; 
v___x_200_ = lean_usize_dec_lt(v_i_198_, v_sz_197_);
if (v___x_200_ == 0)
{
return v_bs_199_;
}
else
{
lean_object* v_v_201_; lean_object* v___x_202_; lean_object* v_bs_x27_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; size_t v___x_207_; size_t v___x_208_; lean_object* v___x_209_; 
v_v_201_ = lean_array_uget(v_bs_199_, v_i_198_);
v___x_202_ = lean_unsigned_to_nat(0u);
v_bs_x27_203_ = lean_array_uset(v_bs_199_, v_i_198_, v___x_202_);
v___x_204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_204_, 0, v_v_201_);
v___x_205_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5___closed__0);
v___x_206_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_204_, v___x_205_);
v___x_207_ = ((size_t)1ULL);
v___x_208_ = lean_usize_add(v_i_198_, v___x_207_);
v___x_209_ = lean_array_uset(v_bs_x27_203_, v_i_198_, v___x_206_);
v_i_198_ = v___x_208_;
v_bs_199_ = v___x_209_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5___boxed(lean_object* v_sz_211_, lean_object* v_i_212_, lean_object* v_bs_213_){
_start:
{
size_t v_sz_boxed_214_; size_t v_i_boxed_215_; lean_object* v_res_216_; 
v_sz_boxed_214_ = lean_unbox_usize(v_sz_211_);
lean_dec(v_sz_211_);
v_i_boxed_215_ = lean_unbox_usize(v_i_212_);
lean_dec(v_i_212_);
v_res_216_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5(v_sz_boxed_214_, v_i_boxed_215_, v_bs_213_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6(lean_object* v_as_217_, size_t v_i_218_, size_t v_stop_219_, lean_object* v_b_220_){
_start:
{
uint8_t v___x_221_; 
v___x_221_ = lean_usize_dec_eq(v_i_218_, v_stop_219_);
if (v___x_221_ == 0)
{
lean_object* v___y_223_; lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_227_ = lean_array_uget_borrowed(v_as_217_, v_i_218_);
v___x_228_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_227_);
if (v___x_228_ == 0)
{
lean_object* v___x_229_; 
lean_inc(v___x_227_);
v___x_229_ = lean_array_push(v_b_220_, v___x_227_);
v___y_223_ = v___x_229_;
goto v___jp_222_;
}
else
{
v___y_223_ = v_b_220_;
goto v___jp_222_;
}
v___jp_222_:
{
size_t v___x_224_; size_t v___x_225_; 
v___x_224_ = ((size_t)1ULL);
v___x_225_ = lean_usize_add(v_i_218_, v___x_224_);
v_i_218_ = v___x_225_;
v_b_220_ = v___y_223_;
goto _start;
}
}
else
{
return v_b_220_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6___boxed(lean_object* v_as_230_, lean_object* v_i_231_, lean_object* v_stop_232_, lean_object* v_b_233_){
_start:
{
size_t v_i_boxed_234_; size_t v_stop_boxed_235_; lean_object* v_res_236_; 
v_i_boxed_234_ = lean_unbox_usize(v_i_231_);
lean_dec(v_i_231_);
v_stop_boxed_235_ = lean_unbox_usize(v_stop_232_);
lean_dec(v_stop_232_);
v_res_236_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6(v_as_230_, v_i_boxed_234_, v_stop_boxed_235_, v_b_233_);
lean_dec_ref(v_as_230_);
return v_res_236_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2___closed__0(void){
_start:
{
lean_object* v___f_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___f_237_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0));
v___x_238_ = l_Lean_Fmt_TaggedDoc_softSpace;
v___x_239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_239_, 0, v___x_238_);
lean_ctor_set(v___x_239_, 1, v___f_237_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2(size_t v_sz_240_, size_t v_i_241_, lean_object* v_bs_242_){
_start:
{
uint8_t v___x_243_; 
v___x_243_ = lean_usize_dec_lt(v_i_241_, v_sz_240_);
if (v___x_243_ == 0)
{
return v_bs_242_;
}
else
{
lean_object* v_v_244_; lean_object* v___x_245_; lean_object* v_bs_x27_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; size_t v___x_250_; size_t v___x_251_; lean_object* v___x_252_; 
v_v_244_ = lean_array_uget(v_bs_242_, v_i_241_);
v___x_245_ = lean_unsigned_to_nat(0u);
v_bs_x27_246_ = lean_array_uset(v_bs_242_, v_i_241_, v___x_245_);
v___x_247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_247_, 0, v_v_244_);
v___x_248_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2___closed__0);
v___x_249_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_247_, v___x_248_);
v___x_250_ = ((size_t)1ULL);
v___x_251_ = lean_usize_add(v_i_241_, v___x_250_);
v___x_252_ = lean_array_uset(v_bs_x27_246_, v_i_241_, v___x_249_);
v_i_241_ = v___x_251_;
v_bs_242_ = v___x_252_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2___boxed(lean_object* v_sz_254_, lean_object* v_i_255_, lean_object* v_bs_256_){
_start:
{
size_t v_sz_boxed_257_; size_t v_i_boxed_258_; lean_object* v_res_259_; 
v_sz_boxed_257_ = lean_unbox_usize(v_sz_254_);
lean_dec(v_sz_254_);
v_i_boxed_258_ = lean_unbox_usize(v_i_255_);
lean_dec(v_i_255_);
v_res_259_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2(v_sz_boxed_257_, v_i_boxed_258_, v_bs_256_);
return v_res_259_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0(void){
_start:
{
lean_object* v___f_260_; lean_object* v___x_261_; lean_object* v___x_262_; 
v___f_260_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0));
v___x_261_ = l_Lean_Fmt_TaggedDoc_nl;
v___x_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
lean_ctor_set(v___x_262_, 1, v___f_260_);
return v___x_262_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4(size_t v_sz_263_, size_t v_i_264_, lean_object* v_bs_265_){
_start:
{
uint8_t v___x_266_; 
v___x_266_ = lean_usize_dec_lt(v_i_264_, v_sz_263_);
if (v___x_266_ == 0)
{
return v_bs_265_;
}
else
{
lean_object* v_v_267_; lean_object* v___x_268_; lean_object* v_bs_x27_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; size_t v___x_273_; size_t v___x_274_; lean_object* v___x_275_; 
v_v_267_ = lean_array_uget(v_bs_265_, v_i_264_);
v___x_268_ = lean_unsigned_to_nat(0u);
v_bs_x27_269_ = lean_array_uset(v_bs_265_, v_i_264_, v___x_268_);
v___x_270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_270_, 0, v_v_267_);
v___x_271_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0);
v___x_272_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_270_, v___x_271_);
v___x_273_ = ((size_t)1ULL);
v___x_274_ = lean_usize_add(v_i_264_, v___x_273_);
v___x_275_ = lean_array_uset(v_bs_x27_269_, v_i_264_, v___x_272_);
v_i_264_ = v___x_274_;
v_bs_265_ = v___x_275_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___boxed(lean_object* v_sz_277_, lean_object* v_i_278_, lean_object* v_bs_279_){
_start:
{
size_t v_sz_boxed_280_; size_t v_i_boxed_281_; lean_object* v_res_282_; 
v_sz_boxed_280_ = lean_unbox_usize(v_sz_277_);
lean_dec(v_sz_277_);
v_i_boxed_281_ = lean_unbox_usize(v_i_278_);
lean_dec(v_i_278_);
v_res_282_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4(v_sz_boxed_280_, v_i_boxed_281_, v_bs_279_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_array(lean_object* v_array_285_, lean_object* v_format_286_){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___y_290_; lean_object* v___x_325_; lean_object* v___x_326_; uint8_t v___x_327_; 
v___x_287_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_288_ = lean_unsigned_to_nat(0u);
v___x_325_ = lean_array_get_size(v_array_285_);
v___x_326_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___x_327_ = lean_nat_dec_lt(v___x_288_, v___x_325_);
if (v___x_327_ == 0)
{
v___y_290_ = v___x_326_;
goto v___jp_289_;
}
else
{
size_t v___x_328_; size_t v___x_329_; lean_object* v___x_330_; 
v___x_328_ = ((size_t)0ULL);
v___x_329_ = lean_usize_of_nat(v___x_325_);
v___x_330_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6(v_array_285_, v___x_328_, v___x_329_, v___x_326_);
v___y_290_ = v___x_330_;
goto v___jp_289_;
}
v___jp_289_:
{
lean_object* v___x_291_; uint8_t v___x_292_; 
v___x_291_ = lean_array_get_size(v___y_290_);
v___x_292_ = lean_nat_dec_eq(v___x_291_, v___x_288_);
if (v___x_292_ == 0)
{
lean_object* v___x_293_; uint8_t v___x_294_; 
v___x_293_ = lean_unsigned_to_nat(1u);
v___x_294_ = lean_nat_dec_eq(v___x_291_, v___x_293_);
if (v___x_294_ == 0)
{
switch(lean_obj_tag(v_format_286_))
{
case 0:
{
size_t v_sz_295_; size_t v___x_296_; lean_object* v_terms_297_; lean_object* v___x_298_; 
v_sz_295_ = lean_array_size(v___y_290_);
v___x_296_ = ((size_t)0ULL);
v_terms_297_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__0(v_sz_295_, v___x_296_, v___y_290_);
v___x_298_ = l_Lean_Fmt_TaggedDoc_combine(v_terms_297_);
lean_dec_ref(v_terms_297_);
return v___x_298_;
}
case 1:
{
size_t v_sz_299_; size_t v___x_300_; lean_object* v_terms_301_; lean_object* v___x_302_; 
v_sz_299_ = lean_array_size(v___y_290_);
v___x_300_ = ((size_t)0ULL);
v_terms_301_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1(v_sz_299_, v___x_300_, v___y_290_);
v___x_302_ = l_Lean_Fmt_TaggedDoc_combine(v_terms_301_);
lean_dec_ref(v_terms_301_);
return v___x_302_;
}
case 2:
{
size_t v_sz_303_; size_t v___x_304_; lean_object* v_terms_305_; lean_object* v___x_306_; 
v_sz_303_ = lean_array_size(v___y_290_);
v___x_304_ = ((size_t)0ULL);
v_terms_305_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__2(v_sz_303_, v___x_304_, v___y_290_);
v___x_306_ = l_Lean_Fmt_TaggedDoc_combine(v_terms_305_);
lean_dec_ref(v_terms_305_);
return v___x_306_;
}
case 3:
{
uint8_t v_allowFlattening_307_; 
v_allowFlattening_307_ = lean_ctor_get_uint8(v_format_286_, 0);
if (v_allowFlattening_307_ == 0)
{
size_t v_sz_308_; size_t v___x_309_; lean_object* v_terms_310_; lean_object* v___x_311_; 
v_sz_308_ = lean_array_size(v___y_290_);
v___x_309_ = ((size_t)0ULL);
v_terms_310_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__3(v_sz_308_, v___x_309_, v___y_290_);
v___x_311_ = l_Lean_Fmt_TaggedDoc_combine(v_terms_310_);
lean_dec_ref(v_terms_310_);
return v___x_311_;
}
else
{
size_t v_sz_312_; size_t v___x_313_; lean_object* v_terms_314_; lean_object* v___x_315_; lean_object* v___x_316_; 
v_sz_312_ = lean_array_size(v___y_290_);
v___x_313_ = ((size_t)0ULL);
v_terms_314_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4(v_sz_312_, v___x_313_, v___y_290_);
v___x_315_ = l_Lean_Fmt_TaggedDoc_combine(v_terms_314_);
lean_dec_ref(v_terms_314_);
v___x_316_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_315_);
return v___x_316_;
}
}
case 4:
{
size_t v_sz_317_; size_t v___x_318_; lean_object* v_terms_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v_sz_317_ = lean_array_size(v___y_290_);
v___x_318_ = ((size_t)0ULL);
v_terms_319_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__5(v_sz_317_, v___x_318_, v___y_290_);
v___x_320_ = l_Lean_Fmt_TaggedDoc_combine(v_terms_319_);
lean_dec_ref(v_terms_319_);
v___x_321_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_320_);
return v___x_321_;
}
default: 
{
lean_object* v___x_322_; 
v___x_322_ = l_Lean_Fmt_TaggedDoc_fillUsingSpace(v___y_290_);
return v___x_322_;
}
}
}
else
{
lean_object* v___x_323_; 
v___x_323_ = lean_array_get(v___x_287_, v___y_290_, v___x_288_);
lean_dec_ref(v___y_290_);
return v___x_323_;
}
}
else
{
lean_object* v___x_324_; 
lean_dec_ref(v___y_290_);
v___x_324_ = l_Lean_Fmt_TaggedDoc_empty;
return v___x_324_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_array___boxed(lean_object* v_array_331_, lean_object* v_format_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l_Lean_Fmt_Layouts_array(v_array_331_, v_format_332_);
lean_dec(v_format_332_);
lean_dec_ref(v_array_331_);
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_lines(lean_object* v_lines_336_){
_start:
{
lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_337_ = ((lean_object*)(l_Lean_Fmt_Layouts_lines___closed__0));
v___x_338_ = l_Lean_Fmt_Layouts_array(v_lines_336_, v___x_337_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_lines___boxed(lean_object* v_lines_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Lean_Fmt_Layouts_lines(v_lines_339_);
lean_dec_ref(v_lines_339_);
return v_res_340_;
}
}
static uint8_t _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0___closed__0(void){
_start:
{
lean_object* v___x_341_; uint8_t v___x_342_; 
v___x_341_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_342_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_341_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0(size_t v_sz_343_, size_t v_i_344_, lean_object* v_bs_345_){
_start:
{
uint8_t v___x_346_; 
v___x_346_ = lean_usize_dec_lt(v_i_344_, v_sz_343_);
if (v___x_346_ == 0)
{
return v_bs_345_;
}
else
{
lean_object* v___f_347_; lean_object* v_v_348_; lean_object* v___x_349_; lean_object* v_bs_x27_350_; lean_object* v___x_351_; lean_object* v___y_353_; lean_object* v___x_360_; uint8_t v___x_361_; 
v___f_347_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0));
v_v_348_ = lean_array_uget(v_bs_345_, v_i_344_);
v___x_349_ = lean_unsigned_to_nat(0u);
v_bs_x27_350_ = lean_array_uset(v_bs_345_, v_i_344_, v___x_349_);
v___x_351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_351_, 0, v_v_348_);
v___x_360_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_361_ = lean_uint8_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0___closed__0);
if (v___x_361_ == 0)
{
lean_object* v_doc_362_; uint8_t v___x_363_; 
v_doc_362_ = lean_ctor_get(v___x_360_, 0);
v___x_363_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_362_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; lean_object* v___x_365_; 
lean_inc_n(v_doc_362_, 2);
v___x_364_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_362_, v_doc_362_);
v___x_365_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_364_);
v___y_353_ = v___x_365_;
goto v___jp_352_;
}
else
{
lean_object* v___x_366_; 
lean_inc(v_doc_362_);
v___x_366_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_362_);
v___y_353_ = v___x_366_;
goto v___jp_352_;
}
}
else
{
v___y_353_ = v___x_360_;
goto v___jp_352_;
}
v___jp_352_:
{
lean_object* v___x_354_; lean_object* v___x_355_; size_t v___x_356_; size_t v___x_357_; lean_object* v___x_358_; 
v___x_354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_354_, 0, v___y_353_);
lean_ctor_set(v___x_354_, 1, v___f_347_);
v___x_355_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_351_, v___x_354_);
v___x_356_ = ((size_t)1ULL);
v___x_357_ = lean_usize_add(v_i_344_, v___x_356_);
v___x_358_ = lean_array_uset(v_bs_x27_350_, v_i_344_, v___x_355_);
v_i_344_ = v___x_357_;
v_bs_345_ = v___x_358_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0___boxed(lean_object* v_sz_367_, lean_object* v_i_368_, lean_object* v_bs_369_){
_start:
{
size_t v_sz_boxed_370_; size_t v_i_boxed_371_; lean_object* v_res_372_; 
v_sz_boxed_370_ = lean_unbox_usize(v_sz_367_);
lean_dec(v_sz_367_);
v_i_boxed_371_ = lean_unbox_usize(v_i_368_);
lean_dec(v_i_368_);
v_res_372_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0(v_sz_boxed_370_, v_i_boxed_371_, v_bs_369_);
return v_res_372_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_spacedLines(lean_object* v_lines_373_){
_start:
{
size_t v_sz_374_; size_t v___x_375_; lean_object* v_lines_376_; lean_object* v___x_377_; 
v_sz_374_ = lean_array_size(v_lines_373_);
v___x_375_ = ((size_t)0ULL);
v_lines_376_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_spacedLines_spec__0(v_sz_374_, v___x_375_, v_lines_373_);
v___x_377_ = l_Lean_Fmt_TaggedDoc_combine(v_lines_376_);
lean_dec_ref(v_lines_376_);
return v___x_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_atomic(lean_object* v_terms_378_){
_start:
{
lean_object* v___x_379_; lean_object* v___x_380_; 
v___x_379_ = lean_box(0);
v___x_380_ = l_Lean_Fmt_Layouts_array(v_terms_378_, v___x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_atomic___boxed(lean_object* v_terms_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l_Lean_Fmt_Layouts_atomic(v_terms_381_);
lean_dec_ref(v_terms_381_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_atomicInfixOperator(lean_object* v_terms_383_){
_start:
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___y_387_; lean_object* v___x_394_; lean_object* v___x_395_; uint8_t v___x_396_; 
v___x_384_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_385_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_array_get_size(v_terms_383_);
v___x_395_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___x_396_ = lean_nat_dec_lt(v___x_385_, v___x_394_);
if (v___x_396_ == 0)
{
v___y_387_ = v___x_395_;
goto v___jp_386_;
}
else
{
size_t v___x_397_; size_t v___x_398_; lean_object* v___x_399_; 
v___x_397_ = ((size_t)0ULL);
v___x_398_ = lean_usize_of_nat(v___x_394_);
v___x_399_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6(v_terms_383_, v___x_397_, v___x_398_, v___x_395_);
v___y_387_ = v___x_399_;
goto v___jp_386_;
}
v___jp_386_:
{
lean_object* v___x_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v___x_388_ = lean_array_get_size(v___y_387_);
v___x_389_ = lean_unsigned_to_nat(1u);
v___x_390_ = lean_nat_dec_eq(v___x_388_, v___x_389_);
if (v___x_390_ == 0)
{
lean_object* v___x_391_; lean_object* v___x_392_; 
v___x_391_ = l_Lean_Fmt_Layouts_atomic(v___y_387_);
lean_dec_ref(v___y_387_);
v___x_392_ = l_Lean_Fmt_TaggedDoc_nested(v___x_391_);
return v___x_392_;
}
else
{
lean_object* v___x_393_; 
v___x_393_ = lean_array_get(v___x_384_, v___y_387_, v___x_385_);
lean_dec_ref(v___y_387_);
return v___x_393_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_atomicInfixOperator___boxed(lean_object* v_terms_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l_Lean_Fmt_Layouts_atomicInfixOperator(v_terms_400_);
lean_dec_ref(v_terms_400_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_spacedAtomic(lean_object* v_terms_402_){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_403_ = lean_box(1);
v___x_404_ = l_Lean_Fmt_Layouts_array(v_terms_402_, v___x_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_spacedAtomic___boxed(lean_object* v_terms_405_){
_start:
{
lean_object* v_res_406_; 
v_res_406_ = l_Lean_Fmt_Layouts_spacedAtomic(v_terms_405_);
lean_dec_ref(v_terms_405_);
return v_res_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_softSpacedAtomic(lean_object* v_terms_407_){
_start:
{
lean_object* v___x_408_; lean_object* v___x_409_; 
v___x_408_ = lean_box(2);
v___x_409_ = l_Lean_Fmt_Layouts_array(v_terms_407_, v___x_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_softSpacedAtomic___boxed(lean_object* v_terms_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Lean_Fmt_Layouts_softSpacedAtomic(v_terms_410_);
lean_dec_ref(v_terms_410_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_fill(lean_object* v_terms_412_){
_start:
{
lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_413_ = lean_box(5);
v___x_414_ = l_Lean_Fmt_Layouts_array(v_terms_412_, v___x_413_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_fill___boxed(lean_object* v_terms_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Lean_Fmt_Layouts_fill(v_terms_415_);
lean_dec_ref(v_terms_415_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_horizontalOrVertical(lean_object* v_terms_417_, uint8_t v_spacing_418_){
_start:
{
if (v_spacing_418_ == 0)
{
lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_419_ = lean_box(4);
v___x_420_ = l_Lean_Fmt_Layouts_array(v_terms_417_, v___x_419_);
return v___x_420_;
}
else
{
lean_object* v___x_421_; lean_object* v___x_422_; 
v___x_421_ = lean_alloc_ctor(3, 0, 1);
lean_ctor_set_uint8(v___x_421_, 0, v_spacing_418_);
v___x_422_ = l_Lean_Fmt_Layouts_array(v_terms_417_, v___x_421_);
lean_dec_ref_known(v___x_421_, 0);
return v___x_422_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_horizontalOrVertical___boxed(lean_object* v_terms_423_, lean_object* v_spacing_424_){
_start:
{
uint8_t v_spacing_boxed_425_; lean_object* v_res_426_; 
v_spacing_boxed_425_ = lean_unbox(v_spacing_424_);
v_res_426_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v_terms_423_, v_spacing_boxed_425_);
lean_dec_ref(v_terms_423_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorIdx___impl(uint8_t v_x_427_){
_start:
{
lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_428_ = lean_box(v_x_427_);
v___x_429_ = lean_obj_tag_nat(v___x_428_);
lean_dec(v___x_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorIdx___impl___boxed(lean_object* v_x_430_){
_start:
{
uint8_t v_x_4__boxed_431_; lean_object* v_res_432_; 
v_x_4__boxed_431_ = lean_unbox(v_x_430_);
v_res_432_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorIdx___impl(v_x_4__boxed_431_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim___redArg(lean_object* v_k_433_){
_start:
{
lean_inc(v_k_433_);
return v_k_433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim___redArg___boxed(lean_object* v_k_434_){
_start:
{
lean_object* v_res_435_; 
v_res_435_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim___redArg(v_k_434_);
lean_dec(v_k_434_);
return v_res_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim(lean_object* v_motive_436_, lean_object* v_ctorIdx_437_, uint8_t v_t_438_, lean_object* v_h_439_, lean_object* v_k_440_){
_start:
{
lean_inc(v_k_440_);
return v_k_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim___boxed(lean_object* v_motive_441_, lean_object* v_ctorIdx_442_, lean_object* v_t_443_, lean_object* v_h_444_, lean_object* v_k_445_){
_start:
{
uint8_t v_t_boxed_446_; lean_object* v_res_447_; 
v_t_boxed_446_ = lean_unbox(v_t_443_);
v_res_447_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_ctorElim(v_motive_441_, v_ctorIdx_442_, v_t_boxed_446_, v_h_444_, v_k_445_);
lean_dec(v_k_445_);
lean_dec(v_ctorIdx_442_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim___redArg(lean_object* v_includeTrailingSep_448_){
_start:
{
lean_inc(v_includeTrailingSep_448_);
return v_includeTrailingSep_448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim___redArg___boxed(lean_object* v_includeTrailingSep_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim___redArg(v_includeTrailingSep_449_);
lean_dec(v_includeTrailingSep_449_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim(lean_object* v_motive_451_, uint8_t v_t_452_, lean_object* v_h_453_, lean_object* v_includeTrailingSep_454_){
_start:
{
lean_inc(v_includeTrailingSep_454_);
return v_includeTrailingSep_454_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim___boxed(lean_object* v_motive_455_, lean_object* v_t_456_, lean_object* v_h_457_, lean_object* v_includeTrailingSep_458_){
_start:
{
uint8_t v_t_boxed_459_; lean_object* v_res_460_; 
v_t_boxed_459_ = lean_unbox(v_t_456_);
v_res_460_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_includeTrailingSep_elim(v_motive_455_, v_t_boxed_459_, v_h_457_, v_includeTrailingSep_458_);
lean_dec(v_includeTrailingSep_458_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim___redArg(lean_object* v_excludeTrailingSep_461_){
_start:
{
lean_inc(v_excludeTrailingSep_461_);
return v_excludeTrailingSep_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim___redArg___boxed(lean_object* v_excludeTrailingSep_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim___redArg(v_excludeTrailingSep_462_);
lean_dec(v_excludeTrailingSep_462_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim(lean_object* v_motive_464_, uint8_t v_t_465_, lean_object* v_h_466_, lean_object* v_excludeTrailingSep_467_){
_start:
{
lean_inc(v_excludeTrailingSep_467_);
return v_excludeTrailingSep_467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim___boxed(lean_object* v_motive_468_, lean_object* v_t_469_, lean_object* v_h_470_, lean_object* v_excludeTrailingSep_471_){
_start:
{
uint8_t v_t_boxed_472_; lean_object* v_res_473_; 
v_t_boxed_472_ = lean_unbox(v_t_469_);
v_res_473_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_excludeTrailingSep_elim(v_motive_468_, v_t_boxed_472_, v_h_470_, v_excludeTrailingSep_471_);
lean_dec(v_excludeTrailingSep_471_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim___redArg(lean_object* v_retainTrailingSep_474_){
_start:
{
lean_inc(v_retainTrailingSep_474_);
return v_retainTrailingSep_474_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim___redArg___boxed(lean_object* v_retainTrailingSep_475_){
_start:
{
lean_object* v_res_476_; 
v_res_476_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim___redArg(v_retainTrailingSep_475_);
lean_dec(v_retainTrailingSep_475_);
return v_res_476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim(lean_object* v_motive_477_, uint8_t v_t_478_, lean_object* v_h_479_, lean_object* v_retainTrailingSep_480_){
_start:
{
lean_inc(v_retainTrailingSep_480_);
return v_retainTrailingSep_480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim___boxed(lean_object* v_motive_481_, lean_object* v_t_482_, lean_object* v_h_483_, lean_object* v_retainTrailingSep_484_){
_start:
{
uint8_t v_t_boxed_485_; lean_object* v_res_486_; 
v_t_boxed_485_ = lean_unbox(v_t_482_);
v_res_486_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_TrailingSep_retainTrailingSep_elim(v_motive_481_, v_t_boxed_485_, v_h_483_, v_retainTrailingSep_484_);
lean_dec(v_retainTrailingSep_484_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorIdx___impl(lean_object* v_x_487_){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = lean_obj_tag_nat(v_x_487_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorIdx___impl___boxed(lean_object* v_x_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorIdx___impl(v_x_489_);
lean_dec_ref(v_x_489_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(lean_object* v_t_491_, lean_object* v_k_492_){
_start:
{
switch(lean_obj_tag(v_t_491_))
{
case 1:
{
uint8_t v_allowFlattening_493_; lean_object* v_afterElem_x3f_494_; uint8_t v_trailingSep_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v_allowFlattening_493_ = lean_ctor_get_uint8(v_t_491_, sizeof(void*)*1);
v_afterElem_x3f_494_ = lean_ctor_get(v_t_491_, 0);
lean_inc(v_afterElem_x3f_494_);
v_trailingSep_495_ = lean_ctor_get_uint8(v_t_491_, sizeof(void*)*1 + 1);
lean_dec_ref_known(v_t_491_, 1);
v___x_496_ = lean_box(v_allowFlattening_493_);
v___x_497_ = lean_box(v_trailingSep_495_);
v___x_498_ = lean_apply_3(v_k_492_, v___x_496_, v_afterElem_x3f_494_, v___x_497_);
return v___x_498_;
}
case 3:
{
lean_object* v_afterElem_x3f_499_; uint8_t v_trailingSep_500_; lean_object* v___x_501_; lean_object* v___x_502_; 
v_afterElem_x3f_499_ = lean_ctor_get(v_t_491_, 0);
lean_inc(v_afterElem_x3f_499_);
v_trailingSep_500_ = lean_ctor_get_uint8(v_t_491_, sizeof(void*)*1);
lean_dec_ref_known(v_t_491_, 1);
v___x_501_ = lean_box(v_trailingSep_500_);
v___x_502_ = lean_apply_2(v_k_492_, v_afterElem_x3f_499_, v___x_501_);
return v___x_502_;
}
default: 
{
lean_object* v_afterElem_x3f_503_; lean_object* v_afterSep_x3f_504_; uint8_t v_trailingSep_505_; lean_object* v___x_506_; lean_object* v___x_507_; 
v_afterElem_x3f_503_ = lean_ctor_get(v_t_491_, 0);
lean_inc(v_afterElem_x3f_503_);
v_afterSep_x3f_504_ = lean_ctor_get(v_t_491_, 1);
lean_inc(v_afterSep_x3f_504_);
v_trailingSep_505_ = lean_ctor_get_uint8(v_t_491_, sizeof(void*)*2);
lean_dec_ref(v_t_491_);
v___x_506_ = lean_box(v_trailingSep_505_);
v___x_507_ = lean_apply_3(v_k_492_, v_afterElem_x3f_503_, v_afterSep_x3f_504_, v___x_506_);
return v___x_507_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim(lean_object* v_motive_508_, lean_object* v_ctorIdx_509_, lean_object* v_t_510_, lean_object* v_h_511_, lean_object* v_k_512_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_510_, v_k_512_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___boxed(lean_object* v_motive_514_, lean_object* v_ctorIdx_515_, lean_object* v_t_516_, lean_object* v_h_517_, lean_object* v_k_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim(v_motive_514_, v_ctorIdx_515_, v_t_516_, v_h_517_, v_k_518_);
lean_dec(v_ctorIdx_515_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_joinUsingSep_elim___redArg(lean_object* v_t_520_, lean_object* v_joinUsingSep_521_){
_start:
{
lean_object* v___x_522_; 
v___x_522_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_520_, v_joinUsingSep_521_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_joinUsingSep_elim(lean_object* v_motive_523_, lean_object* v_t_524_, lean_object* v_h_525_, lean_object* v_joinUsingSep_526_){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_524_, v_joinUsingSep_526_);
return v___x_527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_joinUsingNl_elim___redArg(lean_object* v_t_528_, lean_object* v_joinUsingNl_529_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_528_, v_joinUsingNl_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_joinUsingNl_elim(lean_object* v_motive_531_, lean_object* v_t_532_, lean_object* v_h_533_, lean_object* v_joinUsingNl_534_){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_532_, v_joinUsingNl_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_fillUsingSep_elim___redArg(lean_object* v_t_536_, lean_object* v_fillUsingSep_537_){
_start:
{
lean_object* v___x_538_; 
v___x_538_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_536_, v_fillUsingSep_537_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_fillUsingSep_elim(lean_object* v_motive_539_, lean_object* v_t_540_, lean_object* v_h_541_, lean_object* v_fillUsingSep_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_540_, v_fillUsingSep_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_fillUsingSpacedSep_elim___redArg(lean_object* v_t_544_, lean_object* v_fillUsingSpacedSep_545_){
_start:
{
lean_object* v___x_546_; 
v___x_546_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_544_, v_fillUsingSpacedSep_545_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_fillUsingSpacedSep_elim(lean_object* v_motive_547_, lean_object* v_t_548_, lean_object* v_h_549_, lean_object* v_fillUsingSpacedSep_550_){
_start:
{
lean_object* v___x_551_; 
v___x_551_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_ctorElim___redArg(v_t_548_, v_fillUsingSpacedSep_550_);
return v___x_551_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_SepArrayFormat_trailingSep(lean_object* v_x_552_){
_start:
{
switch(lean_obj_tag(v_x_552_))
{
case 1:
{
uint8_t v_trailingSep_553_; 
v_trailingSep_553_ = lean_ctor_get_uint8(v_x_552_, sizeof(void*)*1 + 1);
return v_trailingSep_553_;
}
case 3:
{
uint8_t v_trailingSep_554_; 
v_trailingSep_554_ = lean_ctor_get_uint8(v_x_552_, sizeof(void*)*1);
return v_trailingSep_554_;
}
default: 
{
uint8_t v_trailingSep_555_; 
v_trailingSep_555_ = lean_ctor_get_uint8(v_x_552_, sizeof(void*)*2);
return v_trailingSep_555_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SepArrayFormat_trailingSep___boxed(lean_object* v_x_556_){
_start:
{
uint8_t v_res_557_; lean_object* v_r_558_; 
v_res_557_ = l_Lean_Fmt_Layouts_Types_SepArrayFormat_trailingSep(v_x_556_);
lean_dec_ref(v_x_556_);
v_r_558_ = lean_box(v_res_557_);
return v_r_558_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg___usize(lean_object* v_sepArray_559_, lean_object* v_sep_560_, uint8_t v_trailingSep_561_, size_t v___x_562_, size_t v_nextIdx_563_, size_t v_n_564_, lean_object* v_next_565_, size_t v_upperBound_566_, lean_object* v_b_567_){
_start:
{
if (lean_obj_tag(v_next_565_) == 0)
{
lean_dec_ref(v_sep_560_);
return v_b_567_;
}
else
{
lean_object* v_val_568_; lean_object* v___x_570_; uint8_t v_isShared_571_; uint8_t v_isSharedCheck_626_; 
v_val_568_ = lean_ctor_get(v_next_565_, 0);
v_isSharedCheck_626_ = !lean_is_exclusive(v_next_565_);
if (v_isSharedCheck_626_ == 0)
{
v___x_570_ = v_next_565_;
v_isShared_571_ = v_isSharedCheck_626_;
goto v_resetjp_569_;
}
else
{
lean_inc(v_val_568_);
lean_dec(v_next_565_);
v___x_570_ = lean_box(0);
v_isShared_571_ = v_isSharedCheck_626_;
goto v_resetjp_569_;
}
v_resetjp_569_:
{
lean_object* v_nextIdx_572_; lean_object* v_upperBound_573_; lean_object* v___x_574_; uint8_t v___x_575_; 
v_nextIdx_572_ = lean_usize_to_nat(v_nextIdx_563_);
v_upperBound_573_ = lean_usize_to_nat(v_upperBound_566_);
v___x_574_ = lean_nat_add(v_val_568_, v_nextIdx_572_);
lean_dec(v_nextIdx_572_);
v___x_575_ = lean_nat_dec_lt(v___x_574_, v_upperBound_573_);
lean_dec(v_upperBound_573_);
if (v___x_575_ == 0)
{
lean_dec(v___x_574_);
lean_del_object(v___x_570_);
lean_dec(v_val_568_);
lean_dec_ref(v_sep_560_);
return v_b_567_;
}
else
{
lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_580_; 
v___x_576_ = lean_usize_to_nat(v___x_562_);
v___x_577_ = lean_unsigned_to_nat(1u);
v___x_578_ = lean_nat_add(v___x_574_, v___x_577_);
lean_inc(v___x_578_);
if (v_isShared_571_ == 0)
{
lean_ctor_set(v___x_570_, 0, v___x_578_);
v___x_580_ = v___x_570_;
goto v_reusejp_579_;
}
else
{
lean_object* v_reuseFailAlloc_625_; 
v_reuseFailAlloc_625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_625_, 0, v___x_578_);
v___x_580_ = v_reuseFailAlloc_625_;
goto v_reusejp_579_;
}
v_reusejp_579_:
{
lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_581_ = lean_array_get_size(v_sepArray_559_);
v___x_582_ = lean_nat_dec_lt(v___x_578_, v___x_581_);
lean_dec(v___x_578_);
if (v___x_582_ == 0)
{
lean_object* v___x_583_; lean_object* v___x_584_; uint8_t v___x_585_; 
v___x_583_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_584_ = lean_array_get_borrowed(v___x_583_, v_sepArray_559_, v___x_574_);
v___x_585_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_584_);
if (v___x_585_ == 0)
{
lean_object* v___x_586_; lean_object* v___y_588_; lean_object* v___y_592_; 
lean_inc(v___x_584_);
v___x_586_ = lean_array_push(v_b_567_, v___x_584_);
if (v_trailingSep_561_ == 2)
{
lean_object* v___x_603_; uint8_t v___x_604_; 
v___x_603_ = lean_nat_sub(v___x_576_, v___x_577_);
lean_dec(v___x_576_);
v___x_604_ = lean_nat_dec_eq(v___x_574_, v___x_603_);
lean_dec(v___x_603_);
lean_dec(v___x_574_);
if (v___x_604_ == 0)
{
goto v___jp_596_;
}
else
{
lean_dec_ref(v___x_580_);
lean_dec(v_val_568_);
lean_dec_ref(v_sep_560_);
return v___x_586_;
}
}
else
{
lean_dec(v___x_576_);
lean_dec(v___x_574_);
goto v___jp_596_;
}
v___jp_587_:
{
lean_object* v___x_589_; 
v___x_589_ = lean_array_push(v___x_586_, v___y_588_);
v_nextIdx_563_ = v_n_564_;
v_next_565_ = v___x_580_;
v_b_567_ = v___x_589_;
goto _start;
}
v___jp_591_:
{
uint8_t v___x_593_; 
v___x_593_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___y_592_);
if (v___x_593_ == 0)
{
v___y_588_ = v___y_592_;
goto v___jp_587_;
}
else
{
lean_object* v___x_594_; lean_object* v___x_595_; 
lean_dec_ref(v___y_592_);
lean_inc_ref(v_sep_560_);
v___x_594_ = l_Lean_Fmt_Doc_text___override___redArg(v_sep_560_);
v___x_595_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_594_);
v___y_588_ = v___x_595_;
goto v___jp_587_;
}
}
v___jp_596_:
{
if (v___x_582_ == 0)
{
lean_object* v___x_597_; 
lean_dec(v_val_568_);
v___x_597_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_592_ = v___x_597_;
goto v___jp_591_;
}
else
{
size_t v___x_598_; size_t v___x_599_; size_t v___x_600_; size_t v___x_601_; lean_object* v___x_602_; 
v___x_598_ = lean_usize_of_nat(v_val_568_);
lean_dec(v_val_568_);
v___x_599_ = lean_usize_add(v___x_598_, v_nextIdx_563_);
v___x_600_ = ((size_t)1ULL);
v___x_601_ = lean_usize_add(v___x_599_, v___x_600_);
v___x_602_ = lean_array_uget_borrowed(v_sepArray_559_, v___x_601_);
lean_inc(v___x_602_);
v___y_592_ = v___x_602_;
goto v___jp_591_;
}
}
}
else
{
lean_dec(v___x_576_);
lean_dec(v___x_574_);
lean_dec(v_val_568_);
v_nextIdx_563_ = v_n_564_;
v_next_565_ = v___x_580_;
goto _start;
}
}
else
{
size_t v___x_606_; size_t v___x_607_; lean_object* v___x_608_; uint8_t v___x_609_; 
v___x_606_ = lean_usize_of_nat(v_val_568_);
lean_dec(v_val_568_);
v___x_607_ = lean_usize_add(v___x_606_, v_nextIdx_563_);
v___x_608_ = lean_array_uget_borrowed(v_sepArray_559_, v___x_607_);
v___x_609_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_608_);
if (v___x_609_ == 0)
{
lean_object* v___x_610_; lean_object* v___y_612_; 
lean_inc(v___x_608_);
v___x_610_ = lean_array_push(v_b_567_, v___x_608_);
if (v_trailingSep_561_ == 2)
{
lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_622_ = lean_nat_sub(v___x_576_, v___x_577_);
lean_dec(v___x_576_);
v___x_623_ = lean_nat_dec_eq(v___x_574_, v___x_622_);
lean_dec(v___x_622_);
lean_dec(v___x_574_);
if (v___x_623_ == 0)
{
goto v___jp_615_;
}
else
{
lean_dec_ref(v___x_580_);
lean_dec_ref(v_sep_560_);
return v___x_610_;
}
}
else
{
lean_dec(v___x_576_);
lean_dec(v___x_574_);
goto v___jp_615_;
}
v___jp_611_:
{
lean_object* v___x_613_; 
v___x_613_ = lean_array_push(v___x_610_, v___y_612_);
v_nextIdx_563_ = v_n_564_;
v_next_565_ = v___x_580_;
v_b_567_ = v___x_613_;
goto _start;
}
v___jp_615_:
{
size_t v___x_616_; size_t v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v___x_616_ = ((size_t)1ULL);
v___x_617_ = lean_usize_add(v___x_607_, v___x_616_);
v___x_618_ = lean_array_uget_borrowed(v_sepArray_559_, v___x_617_);
v___x_619_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_618_);
if (v___x_619_ == 0)
{
lean_inc(v___x_618_);
v___y_612_ = v___x_618_;
goto v___jp_611_;
}
else
{
lean_object* v___x_620_; lean_object* v___x_621_; 
lean_inc_ref(v_sep_560_);
v___x_620_ = l_Lean_Fmt_Doc_text___override___redArg(v_sep_560_);
v___x_621_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_620_);
v___y_612_ = v___x_621_;
goto v___jp_611_;
}
}
}
else
{
lean_dec(v___x_576_);
lean_dec(v___x_574_);
v_nextIdx_563_ = v_n_564_;
v_next_565_ = v___x_580_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg(lean_object* v_sepArray_627_, lean_object* v_sep_628_, uint8_t v_trailingSep_629_, lean_object* v___x_630_, lean_object* v_nextIdx_631_, lean_object* v_n_632_, lean_object* v_next_633_, lean_object* v_upperBound_634_, lean_object* v_b_635_){
_start:
{
uint8_t v___x_690_; 
v___x_690_ = lean_is_scalar(v___x_630_);
if (v___x_690_ == 0)
{
goto v___jp_636_;
}
else
{
uint8_t v___x_691_; 
v___x_691_ = lean_is_scalar(v_nextIdx_631_);
if (v___x_691_ == 0)
{
goto v___jp_636_;
}
else
{
uint8_t v___x_692_; 
v___x_692_ = lean_is_scalar(v_n_632_);
if (v___x_692_ == 0)
{
goto v___jp_636_;
}
else
{
uint8_t v___x_693_; 
v___x_693_ = lean_is_scalar(v_upperBound_634_);
if (v___x_693_ == 0)
{
goto v___jp_636_;
}
else
{
size_t v___x_694_; size_t v___x_695_; size_t v___x_696_; size_t v___x_697_; lean_object* v___x_698_; 
v___x_694_ = lean_usize_of_nat(v___x_630_);
v___x_695_ = lean_usize_of_nat(v_nextIdx_631_);
v___x_696_ = lean_usize_of_nat(v_n_632_);
v___x_697_ = lean_usize_of_nat(v_upperBound_634_);
v___x_698_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg___usize(v_sepArray_627_, v_sep_628_, v_trailingSep_629_, v___x_694_, v___x_695_, v___x_696_, v_next_633_, v___x_697_, v_b_635_);
return v___x_698_;
}
}
}
}
v___jp_636_:
{
if (lean_obj_tag(v_next_633_) == 0)
{
lean_dec_ref(v_sep_628_);
return v_b_635_;
}
else
{
lean_object* v_val_637_; lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_689_; 
v_val_637_ = lean_ctor_get(v_next_633_, 0);
v_isSharedCheck_689_ = !lean_is_exclusive(v_next_633_);
if (v_isSharedCheck_689_ == 0)
{
v___x_639_ = v_next_633_;
v_isShared_640_ = v_isSharedCheck_689_;
goto v_resetjp_638_;
}
else
{
lean_inc(v_val_637_);
lean_dec(v_next_633_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_689_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_641_; uint8_t v___x_642_; 
v___x_641_ = lean_nat_add(v_val_637_, v_nextIdx_631_);
v___x_642_ = lean_nat_dec_lt(v___x_641_, v_upperBound_634_);
if (v___x_642_ == 0)
{
lean_dec(v___x_641_);
lean_del_object(v___x_639_);
lean_dec(v_val_637_);
lean_dec_ref(v_sep_628_);
return v_b_635_;
}
else
{
lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_646_; 
v___x_643_ = lean_unsigned_to_nat(1u);
v___x_644_ = lean_nat_add(v___x_641_, v___x_643_);
lean_inc(v___x_644_);
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 0, v___x_644_);
v___x_646_ = v___x_639_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v___x_644_);
v___x_646_ = v_reuseFailAlloc_688_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
lean_object* v___x_647_; uint8_t v___x_648_; 
v___x_647_ = lean_array_get_size(v_sepArray_627_);
v___x_648_ = lean_nat_dec_lt(v___x_644_, v___x_647_);
if (v___x_648_ == 0)
{
lean_object* v___x_649_; lean_object* v___x_650_; uint8_t v___x_651_; 
lean_dec(v_val_637_);
v___x_649_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_650_ = lean_array_get_borrowed(v___x_649_, v_sepArray_627_, v___x_641_);
v___x_651_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_650_);
if (v___x_651_ == 0)
{
lean_object* v___x_652_; lean_object* v___y_654_; lean_object* v___y_658_; 
lean_inc(v___x_650_);
v___x_652_ = lean_array_push(v_b_635_, v___x_650_);
if (v_trailingSep_629_ == 2)
{
lean_object* v___x_665_; uint8_t v___x_666_; 
v___x_665_ = lean_nat_sub(v___x_630_, v___x_643_);
v___x_666_ = lean_nat_dec_eq(v___x_641_, v___x_665_);
lean_dec(v___x_665_);
lean_dec(v___x_641_);
if (v___x_666_ == 0)
{
goto v___jp_662_;
}
else
{
lean_dec_ref(v___x_646_);
lean_dec(v___x_644_);
lean_dec_ref(v_sep_628_);
return v___x_652_;
}
}
else
{
lean_dec(v___x_641_);
goto v___jp_662_;
}
v___jp_653_:
{
lean_object* v___x_655_; 
v___x_655_ = lean_array_push(v___x_652_, v___y_654_);
v_nextIdx_631_ = v_n_632_;
v_next_633_ = v___x_646_;
v_b_635_ = v___x_655_;
goto _start;
}
v___jp_657_:
{
uint8_t v___x_659_; 
v___x_659_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___y_658_);
if (v___x_659_ == 0)
{
v___y_654_ = v___y_658_;
goto v___jp_653_;
}
else
{
lean_object* v___x_660_; lean_object* v___x_661_; 
lean_dec_ref(v___y_658_);
lean_inc_ref(v_sep_628_);
v___x_660_ = l_Lean_Fmt_Doc_text___override___redArg(v_sep_628_);
v___x_661_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_660_);
v___y_654_ = v___x_661_;
goto v___jp_653_;
}
}
v___jp_662_:
{
if (v___x_648_ == 0)
{
lean_object* v___x_663_; 
lean_dec(v___x_644_);
v___x_663_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_658_ = v___x_663_;
goto v___jp_657_;
}
else
{
lean_object* v___x_664_; 
v___x_664_ = lean_array_fget_borrowed(v_sepArray_627_, v___x_644_);
lean_dec(v___x_644_);
lean_inc(v___x_664_);
v___y_658_ = v___x_664_;
goto v___jp_657_;
}
}
}
else
{
lean_dec(v___x_644_);
lean_dec(v___x_641_);
v_nextIdx_631_ = v_n_632_;
v_next_633_ = v___x_646_;
goto _start;
}
}
else
{
lean_object* v___x_668_; uint8_t v___x_669_; 
lean_dec(v___x_644_);
v___x_668_ = lean_array_fget_borrowed(v_sepArray_627_, v___x_641_);
v___x_669_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_668_);
if (v___x_669_ == 0)
{
lean_object* v___x_670_; lean_object* v___y_672_; 
lean_inc(v___x_668_);
v___x_670_ = lean_array_push(v_b_635_, v___x_668_);
if (v_trailingSep_629_ == 2)
{
lean_object* v___x_685_; uint8_t v___x_686_; 
v___x_685_ = lean_nat_sub(v___x_630_, v___x_643_);
v___x_686_ = lean_nat_dec_eq(v___x_641_, v___x_685_);
lean_dec(v___x_685_);
lean_dec(v___x_641_);
if (v___x_686_ == 0)
{
goto v___jp_675_;
}
else
{
lean_dec_ref(v___x_646_);
lean_dec(v_val_637_);
lean_dec_ref(v_sep_628_);
return v___x_670_;
}
}
else
{
lean_dec(v___x_641_);
goto v___jp_675_;
}
v___jp_671_:
{
lean_object* v___x_673_; 
v___x_673_ = lean_array_push(v___x_670_, v___y_672_);
v_nextIdx_631_ = v_n_632_;
v_next_633_ = v___x_646_;
v_b_635_ = v___x_673_;
goto _start;
}
v___jp_675_:
{
size_t v___x_676_; size_t v___x_677_; size_t v___x_678_; size_t v___x_679_; size_t v___x_680_; lean_object* v___x_681_; uint8_t v___x_682_; 
v___x_676_ = lean_usize_of_nat(v_val_637_);
lean_dec(v_val_637_);
v___x_677_ = lean_usize_of_nat(v_nextIdx_631_);
v___x_678_ = lean_usize_add(v___x_676_, v___x_677_);
v___x_679_ = ((size_t)1ULL);
v___x_680_ = lean_usize_add(v___x_678_, v___x_679_);
v___x_681_ = lean_array_uget_borrowed(v_sepArray_627_, v___x_680_);
v___x_682_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_681_);
if (v___x_682_ == 0)
{
lean_inc(v___x_681_);
v___y_672_ = v___x_681_;
goto v___jp_671_;
}
else
{
lean_object* v___x_683_; lean_object* v___x_684_; 
lean_inc_ref(v_sep_628_);
v___x_683_ = l_Lean_Fmt_Doc_text___override___redArg(v_sep_628_);
v___x_684_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_683_);
v___y_672_ = v___x_684_;
goto v___jp_671_;
}
}
}
else
{
lean_dec(v___x_641_);
lean_dec(v_val_637_);
v_nextIdx_631_ = v_n_632_;
v_next_633_ = v___x_646_;
goto _start;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg___usize___boxed(lean_object* v_sepArray_699_, lean_object* v_sep_700_, lean_object* v_trailingSep_701_, lean_object* v___x_702_, lean_object* v_nextIdx_703_, lean_object* v_n_704_, lean_object* v_next_705_, lean_object* v_upperBound_706_, lean_object* v_b_707_){
_start:
{
uint8_t v_trailingSep_boxed_708_; size_t v___x_1773__boxed_709_; size_t v_nextIdx_boxed_710_; size_t v_n_boxed_711_; size_t v_upperBound_boxed_712_; lean_object* v_res_713_; 
v_trailingSep_boxed_708_ = lean_unbox(v_trailingSep_701_);
v___x_1773__boxed_709_ = lean_unbox_usize(v___x_702_);
lean_dec(v___x_702_);
v_nextIdx_boxed_710_ = lean_unbox_usize(v_nextIdx_703_);
lean_dec(v_nextIdx_703_);
v_n_boxed_711_ = lean_unbox_usize(v_n_704_);
lean_dec(v_n_704_);
v_upperBound_boxed_712_ = lean_unbox_usize(v_upperBound_706_);
lean_dec(v_upperBound_706_);
v_res_713_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg___usize(v_sepArray_699_, v_sep_700_, v_trailingSep_boxed_708_, v___x_1773__boxed_709_, v_nextIdx_boxed_710_, v_n_boxed_711_, v_next_705_, v_upperBound_boxed_712_, v_b_707_);
lean_dec_ref(v_sepArray_699_);
return v_res_713_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg___boxed(lean_object* v_sepArray_714_, lean_object* v_sep_715_, lean_object* v_trailingSep_716_, lean_object* v___x_717_, lean_object* v_nextIdx_718_, lean_object* v_n_719_, lean_object* v_next_720_, lean_object* v_upperBound_721_, lean_object* v_b_722_){
_start:
{
uint8_t v_trailingSep_boxed_723_; lean_object* v_res_724_; 
v_trailingSep_boxed_723_ = lean_unbox(v_trailingSep_716_);
v_res_724_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg(v_sepArray_714_, v_sep_715_, v_trailingSep_boxed_723_, v___x_717_, v_nextIdx_718_, v_n_719_, v_next_720_, v_upperBound_721_, v_b_722_);
lean_dec(v_upperBound_721_);
lean_dec(v_n_719_);
lean_dec(v_nextIdx_718_);
lean_dec(v___x_717_);
lean_dec_ref(v_sepArray_714_);
return v_res_724_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize(lean_object* v_sep_727_, lean_object* v_sepArray_728_, uint8_t v_trailingSep_729_){
_start:
{
lean_object* v___x_730_; lean_object* v_r_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; 
v___x_730_ = lean_unsigned_to_nat(0u);
v_r_731_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___x_732_ = lean_array_get_size(v_sepArray_728_);
v___x_733_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize___closed__0));
v___x_734_ = lean_unsigned_to_nat(1u);
v___x_735_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg(v_sepArray_728_, v_sep_727_, v_trailingSep_729_, v___x_732_, v___x_730_, v___x_734_, v___x_733_, v___x_732_, v_r_731_);
if (v_trailingSep_729_ == 1)
{
lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; uint8_t v___x_739_; 
v___x_736_ = lean_unsigned_to_nat(2u);
v___x_737_ = lean_array_get_size(v___x_735_);
v___x_738_ = lean_nat_mod(v___x_737_, v___x_736_);
v___x_739_ = lean_nat_dec_eq(v___x_738_, v___x_730_);
lean_dec(v___x_738_);
if (v___x_739_ == 0)
{
return v___x_735_;
}
else
{
lean_object* v___x_740_; 
v___x_740_ = lean_array_pop(v___x_735_);
return v___x_740_;
}
}
else
{
return v___x_735_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize___boxed(lean_object* v_sep_741_, lean_object* v_sepArray_742_, lean_object* v_trailingSep_743_){
_start:
{
uint8_t v_trailingSep_boxed_744_; lean_object* v_res_745_; 
v_trailingSep_boxed_744_ = lean_unbox(v_trailingSep_743_);
v_res_745_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize(v_sep_741_, v_sepArray_742_, v_trailingSep_boxed_744_);
lean_dec_ref(v_sepArray_742_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat(lean_object* v_sepArray_746_, lean_object* v_sep_747_, uint8_t v_trailingSep_748_, lean_object* v___x_749_, lean_object* v_inst_750_, lean_object* v_R_751_, lean_object* v_nextIdx_752_, lean_object* v_n_753_, lean_object* v_next_754_, lean_object* v_upperBound_755_, lean_object* v_b_756_, lean_object* v_c_757_){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg(v_sepArray_746_, v_sep_747_, v_trailingSep_748_, v___x_749_, v_nextIdx_752_, v_n_753_, v_next_754_, v_upperBound_755_, v_b_756_);
return v___x_758_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___boxed(lean_object* v_sepArray_759_, lean_object* v_sep_760_, lean_object* v_trailingSep_761_, lean_object* v___x_762_, lean_object* v_inst_763_, lean_object* v_R_764_, lean_object* v_nextIdx_765_, lean_object* v_n_766_, lean_object* v_next_767_, lean_object* v_upperBound_768_, lean_object* v_b_769_, lean_object* v_c_770_){
_start:
{
uint8_t v_trailingSep_boxed_771_; lean_object* v_res_772_; 
v_trailingSep_boxed_771_ = lean_unbox(v_trailingSep_761_);
v_res_772_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat(v_sepArray_759_, v_sep_760_, v_trailingSep_boxed_771_, v___x_762_, v_inst_763_, v_R_764_, v_nextIdx_765_, v_n_766_, v_next_767_, v_upperBound_768_, v_b_769_, v_c_770_);
lean_dec(v_upperBound_768_);
lean_dec(v_n_766_);
lean_dec(v_nextIdx_765_);
lean_dec(v___x_762_);
lean_dec_ref(v_sepArray_759_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0(lean_object* v_sepArray_773_, lean_object* v_sep_774_, uint8_t v_trailingSep_775_, lean_object* v___x_776_, lean_object* v_inst_777_, lean_object* v_R_778_, lean_object* v_a_779_, lean_object* v_b_780_, lean_object* v_c_781_){
_start:
{
lean_object* v___f_782_; lean_object* v___f_783_; lean_object* v___f_784_; lean_object* v___f_785_; lean_object* v___f_786_; lean_object* v___x_787_; 
v___f_782_ = lean_ctor_get(v_a_779_, 2);
lean_inc(v___f_782_);
v___f_783_ = lean_ctor_get(v_a_779_, 0);
lean_inc(v___f_783_);
v___f_784_ = lean_ctor_get(v_a_779_, 1);
lean_inc(v___f_784_);
lean_dec_ref(v_a_779_);
v___f_785_ = lean_ctor_get(v___f_782_, 0);
lean_inc(v___f_785_);
v___f_786_ = lean_ctor_get(v___f_782_, 1);
lean_inc(v___f_786_);
lean_dec(v___f_782_);
v___x_787_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___flat___redArg(v_sepArray_773_, v_sep_774_, v_trailingSep_775_, v___x_776_, v___f_783_, v___f_784_, v___f_785_, v___f_786_, v_b_780_);
lean_dec(v___f_786_);
lean_dec(v___f_784_);
lean_dec(v___f_783_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0___boxed(lean_object* v_sepArray_788_, lean_object* v_sep_789_, lean_object* v_trailingSep_790_, lean_object* v___x_791_, lean_object* v_inst_792_, lean_object* v_R_793_, lean_object* v_a_794_, lean_object* v_b_795_, lean_object* v_c_796_){
_start:
{
uint8_t v_trailingSep_boxed_797_; lean_object* v_res_798_; 
v_trailingSep_boxed_797_ = lean_unbox(v_trailingSep_790_);
v_res_798_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize_spec__0(v_sepArray_788_, v_sep_789_, v_trailingSep_boxed_797_, v___x_791_, v_inst_792_, v_R_793_, v_a_794_, v_b_795_, v_c_796_);
lean_dec(v___x_791_);
lean_dec_ref(v_sepArray_788_);
return v_res_798_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___redArg(lean_object* v_sepArray_799_, lean_object* v_sep_800_, lean_object* v_afterSep_x3f_801_, lean_object* v_afterElem_x3f_802_, size_t v_sz_803_, size_t v_i_804_, lean_object* v_bs_805_){
_start:
{
uint8_t v___x_806_; 
v___x_806_ = lean_usize_dec_lt(v_i_804_, v_sz_803_);
if (v___x_806_ == 0)
{
lean_dec(v_afterElem_x3f_802_);
lean_dec(v_afterSep_x3f_801_);
lean_dec_ref(v_sep_800_);
return v_bs_805_;
}
else
{
lean_object* v_v_807_; lean_object* v___x_808_; lean_object* v_bs_x27_809_; lean_object* v___y_811_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; uint8_t v___x_820_; 
v_v_807_ = lean_array_uget(v_bs_805_, v_i_804_);
v___x_808_ = lean_unsigned_to_nat(0u);
v_bs_x27_809_ = lean_array_uset(v_bs_805_, v_i_804_, v___x_808_);
v___x_816_ = lean_usize_to_nat(v_i_804_);
v___x_817_ = lean_array_get_size(v_sepArray_799_);
v___x_818_ = lean_unsigned_to_nat(1u);
v___x_819_ = lean_nat_sub(v___x_817_, v___x_818_);
v___x_820_ = lean_nat_dec_eq(v___x_816_, v___x_819_);
lean_dec(v___x_819_);
if (v___x_820_ == 0)
{
lean_object* v___y_822_; lean_object* v___y_823_; lean_object* v___x_835_; lean_object* v___x_836_; uint8_t v_isElem_837_; lean_object* v___y_839_; 
v___x_835_ = lean_unsigned_to_nat(2u);
v___x_836_ = lean_nat_mod(v___x_816_, v___x_835_);
lean_dec(v___x_816_);
v_isElem_837_ = lean_nat_dec_eq(v___x_836_, v___x_808_);
lean_dec(v___x_836_);
if (v_isElem_837_ == 0)
{
lean_inc(v_afterSep_x3f_801_);
v___y_839_ = v_afterSep_x3f_801_;
goto v___jp_838_;
}
else
{
lean_inc(v_afterElem_x3f_802_);
v___y_839_ = v_afterElem_x3f_802_;
goto v___jp_838_;
}
v___jp_821_:
{
if (lean_obj_tag(v___y_822_) == 1)
{
lean_object* v_val_824_; uint8_t v___x_825_; 
v_val_824_ = lean_ctor_get(v___y_822_, 0);
lean_inc(v_val_824_);
lean_dec_ref_known(v___y_822_, 1);
v___x_825_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___y_823_);
if (v___x_825_ == 0)
{
uint8_t v___x_826_; 
v___x_826_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_val_824_);
if (v___x_826_ == 0)
{
lean_object* v_doc_827_; lean_object* v_doc_828_; uint8_t v___x_829_; 
v_doc_827_ = lean_ctor_get(v___y_823_, 0);
lean_inc(v_doc_827_);
lean_dec_ref(v___y_823_);
v_doc_828_ = lean_ctor_get(v_val_824_, 0);
lean_inc(v_doc_828_);
lean_dec(v_val_824_);
v___x_829_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_827_);
if (v___x_829_ == 0)
{
uint8_t v___x_830_; 
v___x_830_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_828_);
if (v___x_830_ == 0)
{
lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_831_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_827_, v_doc_828_);
v___x_832_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_831_);
v___y_811_ = v___x_832_;
goto v___jp_810_;
}
else
{
lean_object* v___x_833_; 
lean_dec(v_doc_828_);
v___x_833_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_827_);
v___y_811_ = v___x_833_;
goto v___jp_810_;
}
}
else
{
lean_object* v___x_834_; 
lean_dec(v_doc_827_);
v___x_834_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_828_);
v___y_811_ = v___x_834_;
goto v___jp_810_;
}
}
else
{
lean_dec(v_val_824_);
v___y_811_ = v___y_823_;
goto v___jp_810_;
}
}
else
{
lean_dec_ref(v___y_823_);
v___y_811_ = v_val_824_;
goto v___jp_810_;
}
}
else
{
lean_dec(v___y_822_);
v___y_811_ = v___y_823_;
goto v___jp_810_;
}
}
v___jp_838_:
{
if (v_isElem_837_ == 0)
{
uint8_t v___x_840_; 
v___x_840_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_v_807_);
if (v___x_840_ == 0)
{
v___y_822_ = v___y_839_;
v___y_823_ = v_v_807_;
goto v___jp_821_;
}
else
{
lean_object* v___x_841_; lean_object* v___x_842_; 
lean_dec(v_v_807_);
lean_inc_ref(v_sep_800_);
v___x_841_ = l_Lean_Fmt_Doc_text___override___redArg(v_sep_800_);
v___x_842_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_841_);
v___y_822_ = v___y_839_;
v___y_823_ = v___x_842_;
goto v___jp_821_;
}
}
else
{
v___y_822_ = v___y_839_;
v___y_823_ = v_v_807_;
goto v___jp_821_;
}
}
}
else
{
lean_dec(v___x_816_);
v___y_811_ = v_v_807_;
goto v___jp_810_;
}
v___jp_810_:
{
size_t v___x_812_; size_t v___x_813_; lean_object* v___x_814_; 
v___x_812_ = ((size_t)1ULL);
v___x_813_ = lean_usize_add(v_i_804_, v___x_812_);
v___x_814_ = lean_array_uset(v_bs_x27_809_, v_i_804_, v___y_811_);
v_i_804_ = v___x_813_;
v_bs_805_ = v___x_814_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___redArg___boxed(lean_object* v_sepArray_843_, lean_object* v_sep_844_, lean_object* v_afterSep_x3f_845_, lean_object* v_afterElem_x3f_846_, lean_object* v_sz_847_, lean_object* v_i_848_, lean_object* v_bs_849_){
_start:
{
size_t v_sz_boxed_850_; size_t v_i_boxed_851_; lean_object* v_res_852_; 
v_sz_boxed_850_ = lean_unbox_usize(v_sz_847_);
lean_dec(v_sz_847_);
v_i_boxed_851_ = lean_unbox_usize(v_i_848_);
lean_dec(v_i_848_);
v_res_852_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___redArg(v_sepArray_843_, v_sep_844_, v_afterSep_x3f_845_, v_afterElem_x3f_846_, v_sz_boxed_850_, v_i_boxed_851_, v_bs_849_);
lean_dec_ref(v_sepArray_843_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep(lean_object* v_sep_853_, lean_object* v_sepArray_854_, lean_object* v_afterElem_x3f_855_, lean_object* v_afterSep_x3f_856_){
_start:
{
size_t v_sz_857_; size_t v___x_858_; lean_object* v_docs_859_; lean_object* v___x_860_; 
v_sz_857_ = lean_array_size(v_sepArray_854_);
v___x_858_ = ((size_t)0ULL);
lean_inc_ref(v_sepArray_854_);
v_docs_859_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___redArg(v_sepArray_854_, v_sep_853_, v_afterSep_x3f_856_, v_afterElem_x3f_855_, v_sz_857_, v___x_858_, v_sepArray_854_);
lean_dec_ref(v_sepArray_854_);
v___x_860_ = l_Lean_Fmt_TaggedDoc_join(v_docs_859_);
return v___x_860_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0(lean_object* v_sepArray_861_, lean_object* v_sep_862_, lean_object* v_afterSep_x3f_863_, lean_object* v_afterElem_x3f_864_, lean_object* v_as_865_, size_t v_sz_866_, size_t v_i_867_, lean_object* v_bs_868_){
_start:
{
lean_object* v___x_869_; 
v___x_869_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___redArg(v_sepArray_861_, v_sep_862_, v_afterSep_x3f_863_, v_afterElem_x3f_864_, v_sz_866_, v_i_867_, v_bs_868_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0___boxed(lean_object* v_sepArray_870_, lean_object* v_sep_871_, lean_object* v_afterSep_x3f_872_, lean_object* v_afterElem_x3f_873_, lean_object* v_as_874_, lean_object* v_sz_875_, lean_object* v_i_876_, lean_object* v_bs_877_){
_start:
{
size_t v_sz_boxed_878_; size_t v_i_boxed_879_; lean_object* v_res_880_; 
v_sz_boxed_878_ = lean_unbox_usize(v_sz_875_);
lean_dec(v_sz_875_);
v_i_boxed_879_ = lean_unbox_usize(v_i_876_);
lean_dec(v_i_876_);
v_res_880_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep_spec__0(v_sepArray_870_, v_sep_871_, v_afterSep_x3f_872_, v_afterElem_x3f_873_, v_as_874_, v_sz_boxed_878_, v_i_boxed_879_, v_bs_877_);
lean_dec_ref(v_as_874_);
lean_dec_ref(v_sepArray_870_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg___usize(size_t v_upperBound_881_, lean_object* v___x_882_, lean_object* v_sep_883_, size_t v_a_884_, lean_object* v_fst_885_, lean_object* v_snd_886_){
_start:
{
lean_object* v_a_887_; uint8_t v___x_888_; 
v_a_887_ = lean_usize_to_nat(v_a_884_);
v___x_888_ = lean_usize_dec_lt(v_a_884_, v_upperBound_881_);
if (v___x_888_ == 0)
{
lean_object* v___s_889_; 
lean_dec(v_a_887_);
lean_dec_ref(v_sep_883_);
v___s_889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_889_, 0, v_fst_885_);
lean_ctor_set(v___s_889_, 1, v_snd_886_);
return v___s_889_;
}
else
{
lean_object* v___f_891_; lean_object* v___f_892_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; uint8_t v___x_900_; 
v___x_896_ = lean_unsigned_to_nat(0u);
v___x_897_ = lean_array_uget_borrowed(v___x_882_, v_a_884_);
v___x_898_ = lean_unsigned_to_nat(2u);
v___x_899_ = lean_nat_mod(v_a_887_, v___x_898_);
lean_dec(v_a_887_);
v___x_900_ = lean_nat_dec_eq(v___x_899_, v___x_896_);
lean_dec(v___x_899_);
if (v___x_900_ == 0)
{
lean_object* v___y_902_; uint8_t v___x_904_; 
v___x_904_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_897_);
if (v___x_904_ == 0)
{
lean_inc(v___x_897_);
v___y_902_ = v___x_897_;
goto v___jp_901_;
}
else
{
lean_object* v___x_905_; lean_object* v___x_906_; 
lean_inc_ref(v_sep_883_);
v___x_905_ = l_Lean_Fmt_Doc_text___override___redArg(v_sep_883_);
v___x_906_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_905_);
v___y_902_ = v___x_906_;
goto v___jp_901_;
}
v___jp_901_:
{
lean_object* v___x_903_; 
v___x_903_ = lean_array_push(v_snd_886_, v___y_902_);
v___f_891_ = v_fst_885_;
v___f_892_ = v___x_903_;
goto v___jp_890_;
}
}
else
{
lean_object* v___x_907_; 
lean_inc(v___x_897_);
v___x_907_ = lean_array_push(v_fst_885_, v___x_897_);
v___f_891_ = v___x_907_;
v___f_892_ = v_snd_886_;
goto v___jp_890_;
}
v___jp_890_:
{
size_t v___x_893_; size_t v___x_894_; 
v___x_893_ = ((size_t)1ULL);
v___x_894_ = lean_usize_add(v_a_884_, v___x_893_);
v_a_884_ = v___x_894_;
v_fst_885_ = v___f_891_;
v_snd_886_ = v___f_892_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg(lean_object* v_upperBound_908_, lean_object* v___x_909_, lean_object* v_sep_910_, lean_object* v_a_911_, lean_object* v_fst_912_, lean_object* v_snd_913_){
_start:
{
uint8_t v___x_935_; 
v___x_935_ = lean_is_scalar(v_upperBound_908_);
if (v___x_935_ == 0)
{
goto v___jp_914_;
}
else
{
uint8_t v___x_936_; 
v___x_936_ = lean_is_scalar(v_a_911_);
if (v___x_936_ == 0)
{
goto v___jp_914_;
}
else
{
size_t v___x_937_; size_t v___x_938_; lean_object* v___x_939_; 
v___x_937_ = lean_usize_of_nat(v_upperBound_908_);
v___x_938_ = lean_usize_of_nat(v_a_911_);
lean_dec(v_a_911_);
v___x_939_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg___usize(v___x_937_, v___x_909_, v_sep_910_, v___x_938_, v_fst_912_, v_snd_913_);
return v___x_939_;
}
}
v___jp_914_:
{
uint8_t v___x_915_; 
v___x_915_ = lean_nat_dec_lt(v_a_911_, v_upperBound_908_);
if (v___x_915_ == 0)
{
lean_object* v___s_916_; 
lean_dec(v_a_911_);
lean_dec_ref(v_sep_910_);
v___s_916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_916_, 0, v_fst_912_);
lean_ctor_set(v___s_916_, 1, v_snd_913_);
return v___s_916_;
}
else
{
lean_object* v___f_918_; lean_object* v___f_919_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; uint8_t v___x_927_; 
v___x_923_ = lean_unsigned_to_nat(0u);
v___x_924_ = lean_array_fget_borrowed(v___x_909_, v_a_911_);
v___x_925_ = lean_unsigned_to_nat(2u);
v___x_926_ = lean_nat_mod(v_a_911_, v___x_925_);
v___x_927_ = lean_nat_dec_eq(v___x_926_, v___x_923_);
lean_dec(v___x_926_);
if (v___x_927_ == 0)
{
lean_object* v___y_929_; uint8_t v___x_931_; 
v___x_931_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_924_);
if (v___x_931_ == 0)
{
lean_inc(v___x_924_);
v___y_929_ = v___x_924_;
goto v___jp_928_;
}
else
{
lean_object* v___x_932_; lean_object* v___x_933_; 
lean_inc_ref(v_sep_910_);
v___x_932_ = l_Lean_Fmt_Doc_text___override___redArg(v_sep_910_);
v___x_933_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_932_);
v___y_929_ = v___x_933_;
goto v___jp_928_;
}
v___jp_928_:
{
lean_object* v___x_930_; 
v___x_930_ = lean_array_push(v_snd_913_, v___y_929_);
v___f_918_ = v_fst_912_;
v___f_919_ = v___x_930_;
goto v___jp_917_;
}
}
else
{
lean_object* v___x_934_; 
lean_inc(v___x_924_);
v___x_934_ = lean_array_push(v_fst_912_, v___x_924_);
v___f_918_ = v___x_934_;
v___f_919_ = v_snd_913_;
goto v___jp_917_;
}
v___jp_917_:
{
lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_920_ = lean_unsigned_to_nat(1u);
v___x_921_ = lean_nat_add(v_a_911_, v___x_920_);
lean_dec(v_a_911_);
v_a_911_ = v___x_921_;
v_fst_912_ = v___f_918_;
v_snd_913_ = v___f_919_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg___usize___boxed(lean_object* v_upperBound_940_, lean_object* v___x_941_, lean_object* v_sep_942_, lean_object* v_a_943_, lean_object* v_fst_944_, lean_object* v_snd_945_){
_start:
{
size_t v_upperBound_732__boxed_946_; size_t v_a_boxed_947_; lean_object* v_res_948_; 
v_upperBound_732__boxed_946_ = lean_unbox_usize(v_upperBound_940_);
lean_dec(v_upperBound_940_);
v_a_boxed_947_ = lean_unbox_usize(v_a_943_);
lean_dec(v_a_943_);
v_res_948_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg___usize(v_upperBound_732__boxed_946_, v___x_941_, v_sep_942_, v_a_boxed_947_, v_fst_944_, v_snd_945_);
lean_dec_ref(v___x_941_);
return v_res_948_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg___boxed(lean_object* v_upperBound_949_, lean_object* v___x_950_, lean_object* v_sep_951_, lean_object* v_a_952_, lean_object* v_fst_953_, lean_object* v_snd_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg(v_upperBound_949_, v___x_950_, v_sep_951_, v_a_952_, v_fst_953_, v_snd_954_);
lean_dec_ref(v___x_950_);
lean_dec(v_upperBound_949_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split(lean_object* v_sep_956_, lean_object* v_sepArray_957_){
_start:
{
lean_object* v___x_958_; lean_object* v_elems_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v_fst_962_; lean_object* v_snd_963_; lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_970_; 
v___x_958_ = lean_unsigned_to_nat(0u);
v_elems_959_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___x_960_ = lean_array_get_size(v_sepArray_957_);
v___x_961_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg(v___x_960_, v_sepArray_957_, v_sep_956_, v___x_958_, v_elems_959_, v_elems_959_);
v_fst_962_ = lean_ctor_get(v___x_961_, 0);
v_snd_963_ = lean_ctor_get(v___x_961_, 1);
v_isSharedCheck_970_ = !lean_is_exclusive(v___x_961_);
if (v_isSharedCheck_970_ == 0)
{
v___x_965_ = v___x_961_;
v_isShared_966_ = v_isSharedCheck_970_;
goto v_resetjp_964_;
}
else
{
lean_inc(v_snd_963_);
lean_inc(v_fst_962_);
lean_dec(v___x_961_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_970_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
lean_object* v___x_968_; 
if (v_isShared_966_ == 0)
{
v___x_968_ = v___x_965_;
goto v_reusejp_967_;
}
else
{
lean_object* v_reuseFailAlloc_969_; 
v_reuseFailAlloc_969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_969_, 0, v_fst_962_);
lean_ctor_set(v_reuseFailAlloc_969_, 1, v_snd_963_);
v___x_968_ = v_reuseFailAlloc_969_;
goto v_reusejp_967_;
}
v_reusejp_967_:
{
return v___x_968_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split___boxed(lean_object* v_sep_971_, lean_object* v_sepArray_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split(v_sep_971_, v_sepArray_972_);
lean_dec_ref(v_sepArray_972_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat(lean_object* v_upperBound_974_, lean_object* v___x_975_, lean_object* v_sep_976_, lean_object* v_inst_977_, lean_object* v_R_978_, lean_object* v_a_979_, lean_object* v_fst_980_, lean_object* v_snd_981_, lean_object* v_c_982_){
_start:
{
lean_object* v___x_983_; 
v___x_983_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg(v_upperBound_974_, v___x_975_, v_sep_976_, v_a_979_, v_fst_980_, v_snd_981_);
return v___x_983_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___boxed(lean_object* v_upperBound_984_, lean_object* v___x_985_, lean_object* v_sep_986_, lean_object* v_inst_987_, lean_object* v_R_988_, lean_object* v_a_989_, lean_object* v_fst_990_, lean_object* v_snd_991_, lean_object* v_c_992_){
_start:
{
lean_object* v_res_993_; 
v_res_993_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat(v_upperBound_984_, v___x_985_, v_sep_986_, v_inst_987_, v_R_988_, v_a_989_, v_fst_990_, v_snd_991_, v_c_992_);
lean_dec_ref(v___x_985_);
lean_dec(v_upperBound_984_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0(lean_object* v_upperBound_994_, lean_object* v___x_995_, lean_object* v_sep_996_, lean_object* v_inst_997_, lean_object* v_R_998_, lean_object* v_a_999_, lean_object* v_b_1000_, lean_object* v_c_1001_){
_start:
{
lean_object* v___f_1002_; lean_object* v___f_1003_; lean_object* v___x_1004_; 
v___f_1002_ = lean_ctor_get(v_b_1000_, 0);
lean_inc(v___f_1002_);
v___f_1003_ = lean_ctor_get(v_b_1000_, 1);
lean_inc(v___f_1003_);
lean_dec_ref(v_b_1000_);
v___x_1004_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___flat___redArg(v_upperBound_994_, v___x_995_, v_sep_996_, v_a_999_, v___f_1002_, v___f_1003_);
return v___x_1004_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0___boxed(lean_object* v_upperBound_1005_, lean_object* v___x_1006_, lean_object* v_sep_1007_, lean_object* v_inst_1008_, lean_object* v_R_1009_, lean_object* v_a_1010_, lean_object* v_b_1011_, lean_object* v_c_1012_){
_start:
{
lean_object* v_res_1013_; 
v_res_1013_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split_spec__0(v_upperBound_1005_, v___x_1006_, v_sep_1007_, v_inst_1008_, v_R_1009_, v_a_1010_, v_b_1011_, v_c_1012_);
lean_dec_ref(v___x_1006_);
lean_dec(v_upperBound_1005_);
return v_res_1013_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___redArg(lean_object* v_fst_1014_, lean_object* v_val_1015_, size_t v_sz_1016_, size_t v_i_1017_, lean_object* v_bs_1018_){
_start:
{
uint8_t v___x_1019_; 
v___x_1019_ = lean_usize_dec_lt(v_i_1017_, v_sz_1016_);
if (v___x_1019_ == 0)
{
lean_dec_ref(v_val_1015_);
return v_bs_1018_;
}
else
{
lean_object* v_v_1020_; lean_object* v___x_1021_; lean_object* v_bs_x27_1022_; lean_object* v___y_1024_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; uint8_t v___x_1033_; 
v_v_1020_ = lean_array_uget(v_bs_1018_, v_i_1017_);
v___x_1021_ = lean_unsigned_to_nat(0u);
v_bs_x27_1022_ = lean_array_uset(v_bs_1018_, v_i_1017_, v___x_1021_);
v___x_1029_ = lean_usize_to_nat(v_i_1017_);
v___x_1030_ = lean_array_get_size(v_fst_1014_);
v___x_1031_ = lean_unsigned_to_nat(1u);
v___x_1032_ = lean_nat_sub(v___x_1030_, v___x_1031_);
v___x_1033_ = lean_nat_dec_eq(v___x_1029_, v___x_1032_);
lean_dec(v___x_1032_);
lean_dec(v___x_1029_);
if (v___x_1033_ == 0)
{
uint8_t v___x_1034_; 
v___x_1034_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_v_1020_);
if (v___x_1034_ == 0)
{
uint8_t v___x_1035_; 
v___x_1035_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_val_1015_);
if (v___x_1035_ == 0)
{
lean_object* v_doc_1036_; lean_object* v_doc_1037_; uint8_t v___x_1038_; 
v_doc_1036_ = lean_ctor_get(v_v_1020_, 0);
lean_inc(v_doc_1036_);
lean_dec(v_v_1020_);
v_doc_1037_ = lean_ctor_get(v_val_1015_, 0);
v___x_1038_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1036_);
if (v___x_1038_ == 0)
{
uint8_t v___x_1039_; 
v___x_1039_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1037_);
if (v___x_1039_ == 0)
{
lean_object* v___x_1040_; lean_object* v___x_1041_; 
lean_inc(v_doc_1037_);
v___x_1040_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_1036_, v_doc_1037_);
v___x_1041_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_1040_);
v___y_1024_ = v___x_1041_;
goto v___jp_1023_;
}
else
{
lean_object* v___x_1042_; 
v___x_1042_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1036_);
v___y_1024_ = v___x_1042_;
goto v___jp_1023_;
}
}
else
{
lean_object* v___x_1043_; 
lean_dec(v_doc_1036_);
lean_inc(v_doc_1037_);
v___x_1043_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1037_);
v___y_1024_ = v___x_1043_;
goto v___jp_1023_;
}
}
else
{
v___y_1024_ = v_v_1020_;
goto v___jp_1023_;
}
}
else
{
lean_dec(v_v_1020_);
lean_inc_ref(v_val_1015_);
v___y_1024_ = v_val_1015_;
goto v___jp_1023_;
}
}
else
{
v___y_1024_ = v_v_1020_;
goto v___jp_1023_;
}
v___jp_1023_:
{
size_t v___x_1025_; size_t v___x_1026_; lean_object* v___x_1027_; 
v___x_1025_ = ((size_t)1ULL);
v___x_1026_ = lean_usize_add(v_i_1017_, v___x_1025_);
v___x_1027_ = lean_array_uset(v_bs_x27_1022_, v_i_1017_, v___y_1024_);
v_i_1017_ = v___x_1026_;
v_bs_1018_ = v___x_1027_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___redArg___boxed(lean_object* v_fst_1044_, lean_object* v_val_1045_, lean_object* v_sz_1046_, lean_object* v_i_1047_, lean_object* v_bs_1048_){
_start:
{
size_t v_sz_boxed_1049_; size_t v_i_boxed_1050_; lean_object* v_res_1051_; 
v_sz_boxed_1049_ = lean_unbox_usize(v_sz_1046_);
lean_dec(v_sz_1046_);
v_i_boxed_1050_ = lean_unbox_usize(v_i_1047_);
lean_dec(v_i_1047_);
v_res_1051_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___redArg(v_fst_1044_, v_val_1045_, v_sz_boxed_1049_, v_i_boxed_1050_, v_bs_1048_);
lean_dec_ref(v_fst_1044_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl(lean_object* v_sep_1052_, lean_object* v_sepArray_1053_, lean_object* v_afterElem_x3f_1054_){
_start:
{
lean_object* v___x_1055_; lean_object* v_fst_1056_; lean_object* v_elems_1058_; 
v___x_1055_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split(v_sep_1052_, v_sepArray_1053_);
v_fst_1056_ = lean_ctor_get(v___x_1055_, 0);
lean_inc(v_fst_1056_);
lean_dec_ref(v___x_1055_);
if (lean_obj_tag(v_afterElem_x3f_1054_) == 1)
{
lean_object* v_val_1061_; size_t v_sz_1062_; size_t v___x_1063_; lean_object* v_elems_1064_; 
v_val_1061_ = lean_ctor_get(v_afterElem_x3f_1054_, 0);
lean_inc(v_val_1061_);
lean_dec_ref_known(v_afterElem_x3f_1054_, 1);
v_sz_1062_ = lean_array_size(v_fst_1056_);
v___x_1063_ = ((size_t)0ULL);
lean_inc(v_fst_1056_);
v_elems_1064_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___redArg(v_fst_1056_, v_val_1061_, v_sz_1062_, v___x_1063_, v_fst_1056_);
lean_dec(v_fst_1056_);
v_elems_1058_ = v_elems_1064_;
goto v___jp_1057_;
}
else
{
lean_dec(v_afterElem_x3f_1054_);
v_elems_1058_ = v_fst_1056_;
goto v___jp_1057_;
}
v___jp_1057_:
{
lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1059_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_1060_ = l_Lean_Fmt_TaggedDoc_joinUsing(v___x_1059_, v_elems_1058_);
return v___x_1060_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl___boxed(lean_object* v_sep_1065_, lean_object* v_sepArray_1066_, lean_object* v_afterElem_x3f_1067_){
_start:
{
lean_object* v_res_1068_; 
v_res_1068_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl(v_sep_1065_, v_sepArray_1066_, v_afterElem_x3f_1067_);
lean_dec_ref(v_sepArray_1066_);
return v_res_1068_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0(lean_object* v_fst_1069_, lean_object* v_val_1070_, lean_object* v_as_1071_, size_t v_sz_1072_, size_t v_i_1073_, lean_object* v_bs_1074_){
_start:
{
lean_object* v___x_1075_; 
v___x_1075_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___redArg(v_fst_1069_, v_val_1070_, v_sz_1072_, v_i_1073_, v_bs_1074_);
return v___x_1075_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0___boxed(lean_object* v_fst_1076_, lean_object* v_val_1077_, lean_object* v_as_1078_, lean_object* v_sz_1079_, lean_object* v_i_1080_, lean_object* v_bs_1081_){
_start:
{
size_t v_sz_boxed_1082_; size_t v_i_boxed_1083_; lean_object* v_res_1084_; 
v_sz_boxed_1082_ = lean_unbox_usize(v_sz_1079_);
lean_dec(v_sz_1079_);
v_i_boxed_1083_ = lean_unbox_usize(v_i_1080_);
lean_dec(v_i_1080_);
v_res_1084_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl_spec__0(v_fst_1076_, v_val_1077_, v_as_1078_, v_sz_boxed_1082_, v_i_boxed_1083_, v_bs_1081_);
lean_dec_ref(v_as_1078_);
lean_dec_ref(v_fst_1076_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_splitAttachingTrailingSep(lean_object* v_sep_1085_, lean_object* v_sepArray_1086_, lean_object* v_afterElem_1087_){
_start:
{
lean_object* v___x_1088_; lean_object* v_fst_1089_; lean_object* v_snd_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; uint8_t v___x_1093_; 
v___x_1088_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_split(v_sep_1085_, v_sepArray_1086_);
v_fst_1089_ = lean_ctor_get(v___x_1088_, 0);
v_snd_1090_ = lean_ctor_get(v___x_1088_, 1);
v___x_1091_ = lean_array_get_size(v_snd_1090_);
v___x_1092_ = lean_unsigned_to_nat(0u);
v___x_1093_ = lean_nat_dec_eq(v___x_1091_, v___x_1092_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1094_; uint8_t v___x_1095_; 
v___x_1094_ = lean_array_get_size(v_fst_1089_);
v___x_1095_ = lean_nat_dec_eq(v___x_1091_, v___x_1094_);
if (v___x_1095_ == 0)
{
lean_dec_ref(v_afterElem_1087_);
return v___x_1088_;
}
else
{
lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1121_; 
lean_inc(v_snd_1090_);
lean_inc(v_fst_1089_);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1088_);
if (v_isSharedCheck_1121_ == 0)
{
lean_object* v_unused_1122_; lean_object* v_unused_1123_; 
v_unused_1122_ = lean_ctor_get(v___x_1088_, 1);
lean_dec(v_unused_1122_);
v_unused_1123_ = lean_ctor_get(v___x_1088_, 0);
lean_dec(v_unused_1123_);
v___x_1097_ = v___x_1088_;
v_isShared_1098_ = v_isSharedCheck_1121_;
goto v_resetjp_1096_;
}
else
{
lean_dec(v___x_1088_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1121_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v___y_1100_; lean_object* v___x_1105_; lean_object* v___x_1106_; uint8_t v___x_1107_; 
v___x_1105_ = lean_unsigned_to_nat(1u);
v___x_1106_ = lean_nat_sub(v___x_1094_, v___x_1105_);
v___x_1107_ = lean_nat_dec_lt(v___x_1106_, v___x_1094_);
if (v___x_1107_ == 0)
{
lean_dec(v___x_1106_);
lean_dec_ref(v_afterElem_1087_);
v___y_1100_ = v_fst_1089_;
goto v___jp_1099_;
}
else
{
lean_object* v___x_1108_; lean_object* v_v_1109_; lean_object* v___x_1110_; lean_object* v_xs_x27_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1108_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v_v_1109_ = lean_array_fget(v_fst_1089_, v___x_1106_);
v___x_1110_ = lean_box(0);
v_xs_x27_1111_ = lean_array_fset(v_fst_1089_, v___x_1106_, v___x_1110_);
v___x_1112_ = lean_nat_sub(v___x_1091_, v___x_1105_);
v___x_1113_ = lean_array_get_borrowed(v___x_1108_, v_snd_1090_, v___x_1112_);
lean_dec(v___x_1112_);
v___x_1114_ = lean_unsigned_to_nat(3u);
v___x_1115_ = lean_mk_empty_array_with_capacity(v___x_1114_);
v___x_1116_ = lean_array_push(v___x_1115_, v_v_1109_);
v___x_1117_ = lean_array_push(v___x_1116_, v_afterElem_1087_);
lean_inc(v___x_1113_);
v___x_1118_ = lean_array_push(v___x_1117_, v___x_1113_);
v___x_1119_ = l_Lean_Fmt_TaggedDoc_join(v___x_1118_);
v___x_1120_ = lean_array_fset(v_xs_x27_1111_, v___x_1106_, v___x_1119_);
lean_dec(v___x_1106_);
v___y_1100_ = v___x_1120_;
goto v___jp_1099_;
}
v___jp_1099_:
{
lean_object* v_seps_1101_; lean_object* v___x_1103_; 
v_seps_1101_ = lean_array_pop(v_snd_1090_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 1, v_seps_1101_);
lean_ctor_set(v___x_1097_, 0, v___y_1100_);
v___x_1103_ = v___x_1097_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v___y_1100_);
lean_ctor_set(v_reuseFailAlloc_1104_, 1, v_seps_1101_);
v___x_1103_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
return v___x_1103_;
}
}
}
}
}
else
{
lean_dec_ref(v_afterElem_1087_);
return v___x_1088_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_splitAttachingTrailingSep___boxed(lean_object* v_sep_1124_, lean_object* v_sepArray_1125_, lean_object* v_afterElem_1126_){
_start:
{
lean_object* v_res_1127_; 
v_res_1127_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_splitAttachingTrailingSep(v_sep_1124_, v_sepArray_1125_, v_afterElem_1126_);
lean_dec_ref(v_sepArray_1125_);
return v_res_1127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep___lam__0(lean_object* v___x_1128_, lean_object* v_snd_1129_, lean_object* v___y_1130_, lean_object* v___y_1131_, lean_object* v_i_1132_){
_start:
{
lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v_sep_1139_; lean_object* v___x_1140_; 
v___x_1133_ = lean_array_get_borrowed(v___x_1128_, v_snd_1129_, v_i_1132_);
v___x_1134_ = lean_unsigned_to_nat(3u);
v___x_1135_ = lean_mk_empty_array_with_capacity(v___x_1134_);
v___x_1136_ = lean_array_push(v___x_1135_, v___y_1130_);
lean_inc(v___x_1133_);
v___x_1137_ = lean_array_push(v___x_1136_, v___x_1133_);
v___x_1138_ = lean_array_push(v___x_1137_, v___y_1131_);
v_sep_1139_ = l_Lean_Fmt_TaggedDoc_join(v___x_1138_);
lean_inc_ref(v_sep_1139_);
v___x_1140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1140_, 0, v_sep_1139_);
lean_ctor_set(v___x_1140_, 1, v_sep_1139_);
return v___x_1140_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep___lam__0___boxed(lean_object* v___x_1141_, lean_object* v_snd_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_, lean_object* v_i_1145_){
_start:
{
lean_object* v_res_1146_; 
v_res_1146_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep___lam__0(v___x_1141_, v_snd_1142_, v___y_1143_, v___y_1144_, v_i_1145_);
lean_dec(v_i_1145_);
lean_dec_ref(v_snd_1142_);
lean_dec_ref(v___x_1141_);
return v_res_1146_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep(lean_object* v_sep_1147_, lean_object* v_sepArray_1148_, lean_object* v_afterElem_x3f_1149_, lean_object* v_afterSep_x3f_1150_){
_start:
{
lean_object* v___x_1151_; lean_object* v___y_1153_; lean_object* v___y_1154_; lean_object* v___y_1161_; 
v___x_1151_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
if (lean_obj_tag(v_afterElem_x3f_1149_) == 0)
{
lean_object* v___x_1164_; 
v___x_1164_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_1161_ = v___x_1164_;
goto v___jp_1160_;
}
else
{
lean_object* v_val_1165_; 
v_val_1165_ = lean_ctor_get(v_afterElem_x3f_1149_, 0);
lean_inc(v_val_1165_);
lean_dec_ref_known(v_afterElem_x3f_1149_, 1);
v___y_1161_ = v_val_1165_;
goto v___jp_1160_;
}
v___jp_1152_:
{
lean_object* v___x_1155_; lean_object* v_fst_1156_; lean_object* v_snd_1157_; lean_object* v___f_1158_; lean_object* v___x_1159_; 
lean_inc_ref(v___y_1153_);
v___x_1155_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_splitAttachingTrailingSep(v_sep_1147_, v_sepArray_1148_, v___y_1153_);
v_fst_1156_ = lean_ctor_get(v___x_1155_, 0);
lean_inc(v_fst_1156_);
v_snd_1157_ = lean_ctor_get(v___x_1155_, 1);
lean_inc(v_snd_1157_);
lean_dec_ref(v___x_1155_);
v___f_1158_ = lean_alloc_closure((void*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1158_, 0, v___x_1151_);
lean_closure_set(v___f_1158_, 1, v_snd_1157_);
lean_closure_set(v___f_1158_, 2, v___y_1153_);
lean_closure_set(v___f_1158_, 3, v___y_1154_);
v___x_1159_ = l_Lean_Fmt_TaggedDoc_fillWith(v_fst_1156_, v___f_1158_);
return v___x_1159_;
}
v___jp_1160_:
{
if (lean_obj_tag(v_afterSep_x3f_1150_) == 0)
{
lean_object* v___x_1162_; 
v___x_1162_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_1153_ = v___y_1161_;
v___y_1154_ = v___x_1162_;
goto v___jp_1152_;
}
else
{
lean_object* v_val_1163_; 
v_val_1163_ = lean_ctor_get(v_afterSep_x3f_1150_, 0);
lean_inc(v_val_1163_);
lean_dec_ref_known(v_afterSep_x3f_1150_, 1);
v___y_1153_ = v___y_1161_;
v___y_1154_ = v_val_1163_;
goto v___jp_1152_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep___boxed(lean_object* v_sep_1166_, lean_object* v_sepArray_1167_, lean_object* v_afterElem_x3f_1168_, lean_object* v_afterSep_x3f_1169_){
_start:
{
lean_object* v_res_1170_; 
v_res_1170_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep(v_sep_1166_, v_sepArray_1167_, v_afterElem_x3f_1168_, v_afterSep_x3f_1169_);
lean_dec_ref(v_sepArray_1167_);
return v_res_1170_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep___lam__0(lean_object* v___x_1171_, lean_object* v_snd_1172_, lean_object* v___y_1173_, lean_object* v_i_1174_){
_start:
{
lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v_sep_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; 
v___x_1175_ = lean_array_get_borrowed(v___x_1171_, v_snd_1172_, v_i_1174_);
v___x_1176_ = lean_unsigned_to_nat(2u);
v___x_1177_ = lean_mk_empty_array_with_capacity(v___x_1176_);
lean_inc_ref(v___x_1177_);
v___x_1178_ = lean_array_push(v___x_1177_, v___y_1173_);
lean_inc(v___x_1175_);
v___x_1179_ = lean_array_push(v___x_1178_, v___x_1175_);
v_sep_1180_ = l_Lean_Fmt_TaggedDoc_join(v___x_1179_);
v___x_1181_ = l_Lean_Fmt_TaggedDoc_space;
lean_inc_ref(v_sep_1180_);
v___x_1182_ = lean_array_push(v___x_1177_, v_sep_1180_);
v___x_1183_ = lean_array_push(v___x_1182_, v___x_1181_);
v___x_1184_ = l_Lean_Fmt_TaggedDoc_join(v___x_1183_);
v___x_1185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1184_);
lean_ctor_set(v___x_1185_, 1, v_sep_1180_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep___lam__0___boxed(lean_object* v___x_1186_, lean_object* v_snd_1187_, lean_object* v___y_1188_, lean_object* v_i_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep___lam__0(v___x_1186_, v_snd_1187_, v___y_1188_, v_i_1189_);
lean_dec(v_i_1189_);
lean_dec_ref(v_snd_1187_);
lean_dec_ref(v___x_1186_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep(lean_object* v_sep_1191_, lean_object* v_sepArray_1192_, lean_object* v_afterElem_x3f_1193_){
_start:
{
lean_object* v___x_1194_; lean_object* v___y_1196_; 
v___x_1194_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
if (lean_obj_tag(v_afterElem_x3f_1193_) == 0)
{
lean_object* v___x_1202_; 
v___x_1202_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_1196_ = v___x_1202_;
goto v___jp_1195_;
}
else
{
lean_object* v_val_1203_; 
v_val_1203_ = lean_ctor_get(v_afterElem_x3f_1193_, 0);
lean_inc(v_val_1203_);
lean_dec_ref_known(v_afterElem_x3f_1193_, 1);
v___y_1196_ = v_val_1203_;
goto v___jp_1195_;
}
v___jp_1195_:
{
lean_object* v___x_1197_; lean_object* v_fst_1198_; lean_object* v_snd_1199_; lean_object* v___f_1200_; lean_object* v___x_1201_; 
lean_inc_ref(v___y_1196_);
v___x_1197_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_splitAttachingTrailingSep(v_sep_1191_, v_sepArray_1192_, v___y_1196_);
v_fst_1198_ = lean_ctor_get(v___x_1197_, 0);
lean_inc(v_fst_1198_);
v_snd_1199_ = lean_ctor_get(v___x_1197_, 1);
lean_inc(v_snd_1199_);
lean_dec_ref(v___x_1197_);
v___f_1200_ = lean_alloc_closure((void*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1200_, 0, v___x_1194_);
lean_closure_set(v___f_1200_, 1, v_snd_1199_);
lean_closure_set(v___f_1200_, 2, v___y_1196_);
v___x_1201_ = l_Lean_Fmt_TaggedDoc_fillWith(v_fst_1198_, v___f_1200_);
return v___x_1201_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep___boxed(lean_object* v_sep_1204_, lean_object* v_sepArray_1205_, lean_object* v_afterElem_x3f_1206_){
_start:
{
lean_object* v_res_1207_; 
v_res_1207_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep(v_sep_1204_, v_sepArray_1205_, v_afterElem_x3f_1206_);
lean_dec_ref(v_sepArray_1205_);
return v_res_1207_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_sepArray___closed__0(void){
_start:
{
lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1208_ = l_Lean_Fmt_TaggedDoc_space;
v___x_1209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1208_);
return v___x_1209_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepArray(lean_object* v_sep_1210_, lean_object* v_sepArray_1211_, lean_object* v_format_1212_){
_start:
{
lean_object* v___x_1213_; uint8_t v___y_1215_; 
v___x_1213_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
switch(lean_obj_tag(v_format_1212_))
{
case 1:
{
uint8_t v_trailingSep_1243_; 
v_trailingSep_1243_ = lean_ctor_get_uint8(v_format_1212_, sizeof(void*)*1 + 1);
v___y_1215_ = v_trailingSep_1243_;
goto v___jp_1214_;
}
case 3:
{
uint8_t v_trailingSep_1244_; 
v_trailingSep_1244_ = lean_ctor_get_uint8(v_format_1212_, sizeof(void*)*1);
v___y_1215_ = v_trailingSep_1244_;
goto v___jp_1214_;
}
default: 
{
uint8_t v_trailingSep_1245_; 
v_trailingSep_1245_ = lean_ctor_get_uint8(v_format_1212_, sizeof(void*)*2);
v___y_1215_ = v_trailingSep_1245_;
goto v___jp_1214_;
}
}
v___jp_1214_:
{
lean_object* v_sepArray_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; uint8_t v___x_1219_; 
lean_inc_ref(v_sep_1210_);
v_sepArray_1216_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize(v_sep_1210_, v_sepArray_1211_, v___y_1215_);
v___x_1217_ = lean_array_get_size(v_sepArray_1216_);
v___x_1218_ = lean_unsigned_to_nat(0u);
v___x_1219_ = lean_nat_dec_eq(v___x_1217_, v___x_1218_);
if (v___x_1219_ == 0)
{
lean_object* v___x_1220_; uint8_t v___x_1221_; 
v___x_1220_ = lean_unsigned_to_nat(1u);
v___x_1221_ = lean_nat_dec_eq(v___x_1217_, v___x_1220_);
if (v___x_1221_ == 0)
{
switch(lean_obj_tag(v_format_1212_))
{
case 0:
{
lean_object* v_afterElem_x3f_1222_; lean_object* v_afterSep_x3f_1223_; lean_object* v___x_1224_; 
v_afterElem_x3f_1222_ = lean_ctor_get(v_format_1212_, 0);
lean_inc(v_afterElem_x3f_1222_);
v_afterSep_x3f_1223_ = lean_ctor_get(v_format_1212_, 1);
lean_inc(v_afterSep_x3f_1223_);
lean_dec_ref_known(v_format_1212_, 2);
v___x_1224_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep(v_sep_1210_, v_sepArray_1216_, v_afterElem_x3f_1222_, v_afterSep_x3f_1223_);
return v___x_1224_;
}
case 1:
{
uint8_t v_allowFlattening_1225_; lean_object* v_afterElem_x3f_1226_; lean_object* v_joinedUsingNl_1227_; 
v_allowFlattening_1225_ = lean_ctor_get_uint8(v_format_1212_, sizeof(void*)*1);
v_afterElem_x3f_1226_ = lean_ctor_get(v_format_1212_, 0);
lean_inc_n(v_afterElem_x3f_1226_, 2);
lean_dec_ref_known(v_format_1212_, 1);
lean_inc_ref(v_sep_1210_);
v_joinedUsingNl_1227_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingNl(v_sep_1210_, v_sepArray_1216_, v_afterElem_x3f_1226_);
if (v_allowFlattening_1225_ == 0)
{
lean_dec(v_afterElem_x3f_1226_);
lean_dec_ref(v_sepArray_1216_);
lean_dec_ref(v_sep_1210_);
return v_joinedUsingNl_1227_;
}
else
{
lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1228_ = lean_obj_once(&l_Lean_Fmt_Layouts_sepArray___closed__0, &l_Lean_Fmt_Layouts_sepArray___closed__0_once, _init_l_Lean_Fmt_Layouts_sepArray___closed__0);
v___x_1229_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_joinUsingSep(v_sep_1210_, v_sepArray_1216_, v_afterElem_x3f_1226_, v___x_1228_);
v___x_1230_ = l_Lean_Fmt_TaggedDoc_flattened(v___x_1229_);
v___x_1231_ = lean_unsigned_to_nat(2u);
v___x_1232_ = lean_mk_empty_array_with_capacity(v___x_1231_);
v___x_1233_ = lean_array_push(v___x_1232_, v___x_1230_);
v___x_1234_ = lean_array_push(v___x_1233_, v_joinedUsingNl_1227_);
v___x_1235_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_1234_);
return v___x_1235_;
}
}
case 2:
{
lean_object* v_afterElem_x3f_1236_; lean_object* v_afterSep_x3f_1237_; lean_object* v___x_1238_; 
v_afterElem_x3f_1236_ = lean_ctor_get(v_format_1212_, 0);
lean_inc(v_afterElem_x3f_1236_);
v_afterSep_x3f_1237_ = lean_ctor_get(v_format_1212_, 1);
lean_inc(v_afterSep_x3f_1237_);
lean_dec_ref_known(v_format_1212_, 2);
v___x_1238_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSep(v_sep_1210_, v_sepArray_1216_, v_afterElem_x3f_1236_, v_afterSep_x3f_1237_);
lean_dec_ref(v_sepArray_1216_);
return v___x_1238_;
}
default: 
{
lean_object* v_afterElem_x3f_1239_; lean_object* v___x_1240_; 
v_afterElem_x3f_1239_ = lean_ctor_get(v_format_1212_, 0);
lean_inc(v_afterElem_x3f_1239_);
lean_dec_ref_known(v_format_1212_, 1);
v___x_1240_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_fillUsingSpacedSep(v_sep_1210_, v_sepArray_1216_, v_afterElem_x3f_1239_);
lean_dec_ref(v_sepArray_1216_);
return v___x_1240_;
}
}
}
else
{
lean_object* v___x_1241_; 
lean_dec_ref(v_format_1212_);
lean_dec_ref(v_sep_1210_);
v___x_1241_ = lean_array_get(v___x_1213_, v_sepArray_1216_, v___x_1218_);
lean_dec_ref(v_sepArray_1216_);
return v___x_1241_;
}
}
else
{
lean_object* v___x_1242_; 
lean_dec_ref(v_sepArray_1216_);
lean_dec_ref(v_format_1212_);
lean_dec_ref(v_sep_1210_);
v___x_1242_ = l_Lean_Fmt_TaggedDoc_empty;
return v___x_1242_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepArray___boxed(lean_object* v_sep_1246_, lean_object* v_sepArray_1247_, lean_object* v_format_1248_){
_start:
{
lean_object* v_res_1249_; 
v_res_1249_ = l_Lean_Fmt_Layouts_sepArray(v_sep_1246_, v_sepArray_1247_, v_format_1248_);
lean_dec_ref(v_sepArray_1247_);
return v_res_1249_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_sepLines___closed__0(void){
_start:
{
lean_object* v___x_1250_; lean_object* v___x_1251_; 
v___x_1250_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_1251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1251_, 0, v___x_1250_);
return v___x_1251_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_sepLines___closed__1(void){
_start:
{
uint8_t v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; 
v___x_1252_ = 1;
v___x_1253_ = lean_obj_once(&l_Lean_Fmt_Layouts_sepLines___closed__0, &l_Lean_Fmt_Layouts_sepLines___closed__0_once, _init_l_Lean_Fmt_Layouts_sepLines___closed__0);
v___x_1254_ = lean_box(0);
v___x_1255_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1255_, 0, v___x_1254_);
lean_ctor_set(v___x_1255_, 1, v___x_1253_);
lean_ctor_set_uint8(v___x_1255_, sizeof(void*)*2, v___x_1252_);
return v___x_1255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepLines(lean_object* v_sep_1256_, lean_object* v_lines_1257_, uint8_t v_includeSeps_1258_){
_start:
{
if (v_includeSeps_1258_ == 0)
{
lean_object* v___x_1259_; uint8_t v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; 
v___x_1259_ = lean_box(0);
v___x_1260_ = 1;
v___x_1261_ = lean_alloc_ctor(1, 1, 2);
lean_ctor_set(v___x_1261_, 0, v___x_1259_);
lean_ctor_set_uint8(v___x_1261_, sizeof(void*)*1, v_includeSeps_1258_);
lean_ctor_set_uint8(v___x_1261_, sizeof(void*)*1 + 1, v___x_1260_);
v___x_1262_ = l_Lean_Fmt_Layouts_sepArray(v_sep_1256_, v_lines_1257_, v___x_1261_);
return v___x_1262_;
}
else
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1263_ = lean_obj_once(&l_Lean_Fmt_Layouts_sepLines___closed__1, &l_Lean_Fmt_Layouts_sepLines___closed__1_once, _init_l_Lean_Fmt_Layouts_sepLines___closed__1);
v___x_1264_ = l_Lean_Fmt_Layouts_sepArray(v_sep_1256_, v_lines_1257_, v___x_1263_);
return v___x_1264_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepLines___boxed(lean_object* v_sep_1265_, lean_object* v_lines_1266_, lean_object* v_includeSeps_1267_){
_start:
{
uint8_t v_includeSeps_boxed_1268_; lean_object* v_res_1269_; 
v_includeSeps_boxed_1268_ = lean_unbox(v_includeSeps_1267_);
v_res_1269_ = l_Lean_Fmt_Layouts_sepLines(v_sep_1265_, v_lines_1266_, v_includeSeps_boxed_1268_);
lean_dec_ref(v_lines_1266_);
return v_res_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepFill(lean_object* v_sep_1273_, lean_object* v_elems_1274_){
_start:
{
lean_object* v___x_1275_; lean_object* v___x_1276_; 
v___x_1275_ = ((lean_object*)(l_Lean_Fmt_Layouts_sepFill___closed__0));
v___x_1276_ = l_Lean_Fmt_Layouts_sepArray(v_sep_1273_, v_elems_1274_, v___x_1275_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepFill___boxed(lean_object* v_sep_1277_, lean_object* v_elems_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_Lean_Fmt_Layouts_sepFill(v_sep_1277_, v_elems_1278_);
lean_dec_ref(v_elems_1278_);
return v_res_1279_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__1(void){
_start:
{
lean_object* v___x_1284_; lean_object* v___x_1285_; 
v___x_1284_ = l_Lean_Fmt_TaggedDoc_nl;
v___x_1285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1285_, 0, v___x_1284_);
return v___x_1285_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2(void){
_start:
{
uint8_t v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v___x_1286_ = 1;
v___x_1287_ = lean_obj_once(&l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__1, &l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__1_once, _init_l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__1);
v___x_1288_ = lean_box(0);
v___x_1289_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1289_, 0, v___x_1288_);
lean_ctor_set(v___x_1289_, 1, v___x_1287_);
lean_ctor_set_uint8(v___x_1289_, sizeof(void*)*2, v___x_1286_);
return v___x_1289_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepHorizontalOrVertical(lean_object* v_sep_1290_, lean_object* v_elems_1291_, uint8_t v_includeSeps_1292_){
_start:
{
uint8_t v___x_1293_; lean_object* v_elems_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; uint8_t v___x_1297_; 
v___x_1293_ = 1;
lean_inc_ref(v_sep_1290_);
v_elems_1294_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize(v_sep_1290_, v_elems_1291_, v___x_1293_);
v___x_1295_ = lean_array_get_size(v_elems_1294_);
v___x_1296_ = lean_unsigned_to_nat(1u);
v___x_1297_ = lean_nat_dec_eq(v___x_1295_, v___x_1296_);
if (v___x_1297_ == 0)
{
if (v_includeSeps_1292_ == 0)
{
lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1298_ = ((lean_object*)(l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__0));
v___x_1299_ = l_Lean_Fmt_Layouts_sepArray(v_sep_1290_, v_elems_1294_, v___x_1298_);
lean_dec_ref(v_elems_1294_);
return v___x_1299_;
}
else
{
lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; 
v___x_1300_ = lean_obj_once(&l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2, &l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2_once, _init_l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2);
v___x_1301_ = l_Lean_Fmt_Layouts_sepArray(v_sep_1290_, v_elems_1294_, v___x_1300_);
lean_dec_ref(v_elems_1294_);
v___x_1302_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_1301_);
return v___x_1302_;
}
}
else
{
lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; 
lean_dec_ref(v_sep_1290_);
v___x_1303_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_1304_ = lean_unsigned_to_nat(0u);
v___x_1305_ = lean_array_get(v___x_1303_, v_elems_1294_, v___x_1304_);
lean_dec_ref(v_elems_1294_);
return v___x_1305_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_sepHorizontalOrVertical___boxed(lean_object* v_sep_1306_, lean_object* v_elems_1307_, lean_object* v_includeSeps_1308_){
_start:
{
uint8_t v_includeSeps_boxed_1309_; lean_object* v_res_1310_; 
v_includeSeps_boxed_1309_ = lean_unbox(v_includeSeps_1308_);
v_res_1310_ = l_Lean_Fmt_Layouts_sepHorizontalOrVertical(v_sep_1306_, v_elems_1307_, v_includeSeps_boxed_1309_);
lean_dec_ref(v_elems_1307_);
return v_res_1310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___redArg(lean_object* v___x_1311_, lean_object* v_docsWithIntermediateWhitespace_1312_, lean_object* v_fst_1313_, lean_object* v_snd_1314_){
_start:
{
uint8_t v___x_1315_; 
v___x_1315_ = lean_nat_dec_lt(v_snd_1314_, v___x_1311_);
if (v___x_1315_ == 0)
{
lean_object* v___x_1316_; 
v___x_1316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1316_, 0, v_fst_1313_);
lean_ctor_set(v___x_1316_, 1, v_snd_1314_);
return v___x_1316_;
}
else
{
lean_object* v___f_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; uint8_t v___x_1321_; 
v___f_1317_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__0));
v___x_1318_ = lean_unsigned_to_nat(1u);
v___x_1319_ = lean_nat_add(v_snd_1314_, v___x_1318_);
v___x_1320_ = lean_array_get_size(v_docsWithIntermediateWhitespace_1312_);
v___x_1321_ = lean_nat_dec_lt(v___x_1319_, v___x_1320_);
if (v___x_1321_ == 0)
{
lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___y_1325_; 
v___x_1322_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_1323_ = lean_array_get_borrowed(v___x_1322_, v_docsWithIntermediateWhitespace_1312_, v_snd_1314_);
if (v___x_1321_ == 0)
{
lean_object* v___x_1333_; 
lean_dec(v___x_1319_);
v___x_1333_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_1325_ = v___x_1333_;
goto v___jp_1324_;
}
else
{
lean_object* v___x_1334_; 
v___x_1334_ = lean_array_fget_borrowed(v_docsWithIntermediateWhitespace_1312_, v___x_1319_);
lean_dec(v___x_1319_);
lean_inc(v___x_1334_);
v___y_1325_ = v___x_1334_;
goto v___jp_1324_;
}
v___jp_1324_:
{
lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; 
lean_inc(v___x_1323_);
v___x_1326_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1326_, 0, v___x_1323_);
v___x_1327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1327_, 0, v___y_1325_);
lean_ctor_set(v___x_1327_, 1, v___f_1317_);
v___x_1328_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_1326_, v___x_1327_);
v___x_1329_ = lean_array_push(v_fst_1313_, v___x_1328_);
v___x_1330_ = lean_unsigned_to_nat(2u);
v___x_1331_ = lean_nat_add(v_snd_1314_, v___x_1330_);
lean_dec(v_snd_1314_);
v_fst_1313_ = v___x_1329_;
v_snd_1314_ = v___x_1331_;
goto _start;
}
}
else
{
lean_object* v___x_1335_; size_t v___x_1336_; size_t v___x_1337_; size_t v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; 
lean_dec(v___x_1319_);
v___x_1335_ = lean_array_fget_borrowed(v_docsWithIntermediateWhitespace_1312_, v_snd_1314_);
v___x_1336_ = lean_usize_of_nat(v_snd_1314_);
v___x_1337_ = ((size_t)1ULL);
v___x_1338_ = lean_usize_add(v___x_1336_, v___x_1337_);
v___x_1339_ = lean_array_uget_borrowed(v_docsWithIntermediateWhitespace_1312_, v___x_1338_);
lean_inc(v___x_1335_);
v___x_1340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1335_);
lean_inc(v___x_1339_);
v___x_1341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1341_, 0, v___x_1339_);
lean_ctor_set(v___x_1341_, 1, v___f_1317_);
v___x_1342_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_1340_, v___x_1341_);
v___x_1343_ = lean_array_push(v_fst_1313_, v___x_1342_);
v___x_1344_ = lean_unsigned_to_nat(2u);
v___x_1345_ = lean_nat_add(v_snd_1314_, v___x_1344_);
lean_dec(v_snd_1314_);
v_fst_1313_ = v___x_1343_;
v_snd_1314_ = v___x_1345_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___redArg___boxed(lean_object* v___x_1347_, lean_object* v_docsWithIntermediateWhitespace_1348_, lean_object* v_fst_1349_, lean_object* v_snd_1350_){
_start:
{
lean_object* v_res_1351_; 
v_res_1351_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___redArg(v___x_1347_, v_docsWithIntermediateWhitespace_1348_, v_fst_1349_, v_snd_1350_);
lean_dec_ref(v_docsWithIntermediateWhitespace_1348_);
lean_dec(v___x_1347_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_retainedWhitespace(lean_object* v_docsWithIntermediateWhitespace_1354_){
_start:
{
lean_object* v___x_1355_; lean_object* v___x_1356_; uint8_t v___x_1357_; 
v___x_1355_ = lean_array_get_size(v_docsWithIntermediateWhitespace_1354_);
v___x_1356_ = lean_unsigned_to_nat(0u);
v___x_1357_ = lean_nat_dec_eq(v___x_1355_, v___x_1356_);
if (v___x_1357_ == 0)
{
lean_object* v___x_1358_; uint8_t v___x_1359_; 
v___x_1358_ = lean_unsigned_to_nat(1u);
v___x_1359_ = lean_nat_dec_eq(v___x_1355_, v___x_1358_);
if (v___x_1359_ == 0)
{
lean_object* v_components_1360_; lean_object* v___x_1361_; lean_object* v_fst_1362_; lean_object* v___x_1363_; 
v_components_1360_ = ((lean_object*)(l_Lean_Fmt_Layouts_retainedWhitespace___closed__0));
v___x_1361_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___redArg(v___x_1355_, v_docsWithIntermediateWhitespace_1354_, v_components_1360_, v___x_1356_);
v_fst_1362_ = lean_ctor_get(v___x_1361_, 0);
lean_inc(v_fst_1362_);
lean_dec_ref(v___x_1361_);
v___x_1363_ = l_Lean_Fmt_TaggedDoc_combine(v_fst_1362_);
lean_dec(v_fst_1362_);
return v___x_1363_;
}
else
{
lean_object* v___x_1364_; lean_object* v___x_1365_; 
v___x_1364_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_1365_ = lean_array_get_borrowed(v___x_1364_, v_docsWithIntermediateWhitespace_1354_, v___x_1356_);
lean_inc(v___x_1365_);
return v___x_1365_;
}
}
else
{
lean_object* v___x_1366_; 
v___x_1366_ = l_Lean_Fmt_TaggedDoc_empty;
return v___x_1366_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_retainedWhitespace___boxed(lean_object* v_docsWithIntermediateWhitespace_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l_Lean_Fmt_Layouts_retainedWhitespace(v_docsWithIntermediateWhitespace_1367_);
lean_dec_ref(v_docsWithIntermediateWhitespace_1367_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat(lean_object* v___x_1369_, lean_object* v_docsWithIntermediateWhitespace_1370_, lean_object* v_inst_1371_, lean_object* v_fst_1372_, lean_object* v_snd_1373_){
_start:
{
lean_object* v___x_1374_; 
v___x_1374_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___redArg(v___x_1369_, v_docsWithIntermediateWhitespace_1370_, v_fst_1372_, v_snd_1373_);
return v___x_1374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___boxed(lean_object* v___x_1375_, lean_object* v_docsWithIntermediateWhitespace_1376_, lean_object* v_inst_1377_, lean_object* v_fst_1378_, lean_object* v_snd_1379_){
_start:
{
lean_object* v_res_1380_; 
v_res_1380_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat(v___x_1375_, v_docsWithIntermediateWhitespace_1376_, v_inst_1377_, v_fst_1378_, v_snd_1379_);
lean_dec_ref(v_docsWithIntermediateWhitespace_1376_);
lean_dec(v___x_1375_);
return v_res_1380_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0(lean_object* v___x_1381_, lean_object* v_docsWithIntermediateWhitespace_1382_, lean_object* v_inst_1383_, lean_object* v_a_1384_){
_start:
{
lean_object* v___f_1385_; lean_object* v___f_1386_; lean_object* v___x_1387_; 
v___f_1385_ = lean_ctor_get(v_a_1384_, 0);
lean_inc(v___f_1385_);
v___f_1386_ = lean_ctor_get(v_a_1384_, 1);
lean_inc(v___f_1386_);
lean_dec_ref(v_a_1384_);
v___x_1387_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___flat___redArg(v___x_1381_, v_docsWithIntermediateWhitespace_1382_, v___f_1385_, v___f_1386_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0___boxed(lean_object* v___x_1388_, lean_object* v_docsWithIntermediateWhitespace_1389_, lean_object* v_inst_1390_, lean_object* v_a_1391_){
_start:
{
lean_object* v_res_1392_; 
v_res_1392_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_Layouts_retainedWhitespace_spec__0(v___x_1388_, v_docsWithIntermediateWhitespace_1389_, v_inst_1390_, v_a_1391_);
lean_dec_ref(v_docsWithIntermediateWhitespace_1389_);
lean_dec(v___x_1388_);
return v_res_1392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_unsafe__1___redArg(lean_object* v_v_1393_){
_start:
{
lean_object* v___x_1394_; 
v___x_1394_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_v_1393_);
return v___x_1394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_unsafe__1(lean_object* v_00_u03c4_1395_, lean_object* v_v_1396_){
_start:
{
lean_object* v___x_1397_; 
v___x_1397_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_v_1396_);
return v___x_1397_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___redArg(size_t v_ptr_1398_, lean_object* v_v_1399_, lean_object* v_x_1400_){
_start:
{
if (lean_obj_tag(v_x_1400_) == 0)
{
lean_object* v___x_1401_; 
v___x_1401_ = lean_box(0);
return v___x_1401_;
}
else
{
lean_object* v_key_1402_; lean_object* v_value_1403_; lean_object* v_tail_1404_; size_t v_ptr_1405_; uint8_t v___x_1406_; 
v_key_1402_ = lean_ctor_get(v_x_1400_, 0);
v_value_1403_ = lean_ctor_get(v_x_1400_, 1);
v_tail_1404_ = lean_ctor_get(v_x_1400_, 2);
v_ptr_1405_ = lean_ctor_get_usize(v_key_1402_, 1);
v___x_1406_ = lean_usize_dec_eq(v_ptr_1405_, v_ptr_1398_);
if (v___x_1406_ == 0)
{
v_x_1400_ = v_tail_1404_;
goto _start;
}
else
{
lean_object* v___x_1408_; 
lean_inc(v_value_1403_);
v___x_1408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1408_, 0, v_value_1403_);
return v___x_1408_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___redArg___boxed(lean_object* v_ptr_1409_, lean_object* v_v_1410_, lean_object* v_x_1411_){
_start:
{
size_t v_ptr_boxed_1412_; lean_object* v_res_1413_; 
v_ptr_boxed_1412_ = lean_unbox_usize(v_ptr_1409_);
lean_dec(v_ptr_1409_);
v_res_1413_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___redArg(v_ptr_boxed_1412_, v_v_1410_, v_x_1411_);
lean_dec(v_x_1411_);
lean_dec(v_v_1410_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___redArg(lean_object* v_m_1414_, lean_object* v_a_1415_){
_start:
{
lean_object* v_buckets_1416_; size_t v_ptr_1417_; lean_object* v_v_1418_; lean_object* v___x_1419_; uint64_t v___x_1420_; uint64_t v___x_1421_; uint64_t v___x_1422_; uint64_t v_fold_1423_; uint64_t v___x_1424_; uint64_t v___x_1425_; uint64_t v___x_1426_; size_t v___x_1427_; size_t v___x_1428_; size_t v___x_1429_; size_t v___x_1430_; size_t v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; 
v_buckets_1416_ = lean_ctor_get(v_m_1414_, 1);
v_ptr_1417_ = lean_ctor_get_usize(v_a_1415_, 1);
v_v_1418_ = lean_ctor_get(v_a_1415_, 0);
v___x_1419_ = lean_array_get_size(v_buckets_1416_);
v___x_1420_ = lean_usize_to_uint64(v_ptr_1417_);
v___x_1421_ = 32ULL;
v___x_1422_ = lean_uint64_shift_right(v___x_1420_, v___x_1421_);
v_fold_1423_ = lean_uint64_xor(v___x_1420_, v___x_1422_);
v___x_1424_ = 16ULL;
v___x_1425_ = lean_uint64_shift_right(v_fold_1423_, v___x_1424_);
v___x_1426_ = lean_uint64_xor(v_fold_1423_, v___x_1425_);
v___x_1427_ = lean_uint64_to_usize(v___x_1426_);
v___x_1428_ = lean_usize_of_nat(v___x_1419_);
v___x_1429_ = ((size_t)1ULL);
v___x_1430_ = lean_usize_sub(v___x_1428_, v___x_1429_);
v___x_1431_ = lean_usize_land(v___x_1427_, v___x_1430_);
v___x_1432_ = lean_array_uget_borrowed(v_buckets_1416_, v___x_1431_);
v___x_1433_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___redArg(v_ptr_1417_, v_v_1418_, v___x_1432_);
return v___x_1433_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___redArg___boxed(lean_object* v_m_1434_, lean_object* v_a_1435_){
_start:
{
lean_object* v_res_1436_; 
v_res_1436_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___redArg(v_m_1434_, v_a_1435_);
lean_dec_ref(v_a_1435_);
lean_dec_ref(v_m_1434_);
return v_res_1436_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__5___redArg(lean_object* v_a_1437_, lean_object* v_b_1438_, lean_object* v_x_1439_){
_start:
{
if (lean_obj_tag(v_x_1439_) == 0)
{
lean_dec(v_b_1438_);
lean_dec_ref(v_a_1437_);
return v_x_1439_;
}
else
{
lean_object* v_key_1440_; lean_object* v_value_1441_; lean_object* v_tail_1442_; lean_object* v___x_1444_; uint8_t v_isShared_1445_; uint8_t v_isSharedCheck_1456_; 
v_key_1440_ = lean_ctor_get(v_x_1439_, 0);
v_value_1441_ = lean_ctor_get(v_x_1439_, 1);
v_tail_1442_ = lean_ctor_get(v_x_1439_, 2);
v_isSharedCheck_1456_ = !lean_is_exclusive(v_x_1439_);
if (v_isSharedCheck_1456_ == 0)
{
v___x_1444_ = v_x_1439_;
v_isShared_1445_ = v_isSharedCheck_1456_;
goto v_resetjp_1443_;
}
else
{
lean_inc(v_tail_1442_);
lean_inc(v_value_1441_);
lean_inc(v_key_1440_);
lean_dec(v_x_1439_);
v___x_1444_ = lean_box(0);
v_isShared_1445_ = v_isSharedCheck_1456_;
goto v_resetjp_1443_;
}
v_resetjp_1443_:
{
size_t v_ptr_1446_; size_t v_ptr_1447_; uint8_t v___x_1448_; 
v_ptr_1446_ = lean_ctor_get_usize(v_key_1440_, 1);
v_ptr_1447_ = lean_ctor_get_usize(v_a_1437_, 1);
v___x_1448_ = lean_usize_dec_eq(v_ptr_1446_, v_ptr_1447_);
if (v___x_1448_ == 0)
{
lean_object* v___x_1449_; lean_object* v___x_1451_; 
v___x_1449_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__5___redArg(v_a_1437_, v_b_1438_, v_tail_1442_);
if (v_isShared_1445_ == 0)
{
lean_ctor_set(v___x_1444_, 2, v___x_1449_);
v___x_1451_ = v___x_1444_;
goto v_reusejp_1450_;
}
else
{
lean_object* v_reuseFailAlloc_1452_; 
v_reuseFailAlloc_1452_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1452_, 0, v_key_1440_);
lean_ctor_set(v_reuseFailAlloc_1452_, 1, v_value_1441_);
lean_ctor_set(v_reuseFailAlloc_1452_, 2, v___x_1449_);
v___x_1451_ = v_reuseFailAlloc_1452_;
goto v_reusejp_1450_;
}
v_reusejp_1450_:
{
return v___x_1451_;
}
}
else
{
lean_object* v___x_1454_; 
lean_dec(v_value_1441_);
lean_dec(v_key_1440_);
if (v_isShared_1445_ == 0)
{
lean_ctor_set(v___x_1444_, 1, v_b_1438_);
lean_ctor_set(v___x_1444_, 0, v_a_1437_);
v___x_1454_ = v___x_1444_;
goto v_reusejp_1453_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v_a_1437_);
lean_ctor_set(v_reuseFailAlloc_1455_, 1, v_b_1438_);
lean_ctor_set(v_reuseFailAlloc_1455_, 2, v_tail_1442_);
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
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___redArg(size_t v_ptr_1457_, lean_object* v_v_1458_, lean_object* v_x_1459_){
_start:
{
if (lean_obj_tag(v_x_1459_) == 0)
{
uint8_t v___x_1460_; 
v___x_1460_ = 0;
return v___x_1460_;
}
else
{
lean_object* v_key_1461_; lean_object* v_tail_1462_; size_t v_ptr_1463_; uint8_t v___x_1464_; 
v_key_1461_ = lean_ctor_get(v_x_1459_, 0);
v_tail_1462_ = lean_ctor_get(v_x_1459_, 2);
v_ptr_1463_ = lean_ctor_get_usize(v_key_1461_, 1);
v___x_1464_ = lean_usize_dec_eq(v_ptr_1463_, v_ptr_1457_);
if (v___x_1464_ == 0)
{
v_x_1459_ = v_tail_1462_;
goto _start;
}
else
{
return v___x_1464_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___redArg___boxed(lean_object* v_ptr_1466_, lean_object* v_v_1467_, lean_object* v_x_1468_){
_start:
{
size_t v_ptr_boxed_1469_; uint8_t v_res_1470_; lean_object* v_r_1471_; 
v_ptr_boxed_1469_ = lean_unbox_usize(v_ptr_1466_);
lean_dec(v_ptr_1466_);
v_res_1470_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___redArg(v_ptr_boxed_1469_, v_v_1467_, v_x_1468_);
lean_dec(v_x_1468_);
lean_dec(v_v_1467_);
v_r_1471_ = lean_box(v_res_1470_);
return v_r_1471_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5_spec__6___redArg(lean_object* v_x_1472_, lean_object* v_x_1473_){
_start:
{
if (lean_obj_tag(v_x_1473_) == 0)
{
return v_x_1472_;
}
else
{
lean_object* v_key_1474_; lean_object* v_value_1475_; lean_object* v_tail_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1500_; 
v_key_1474_ = lean_ctor_get(v_x_1473_, 0);
v_value_1475_ = lean_ctor_get(v_x_1473_, 1);
v_tail_1476_ = lean_ctor_get(v_x_1473_, 2);
v_isSharedCheck_1500_ = !lean_is_exclusive(v_x_1473_);
if (v_isSharedCheck_1500_ == 0)
{
v___x_1478_ = v_x_1473_;
v_isShared_1479_ = v_isSharedCheck_1500_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_tail_1476_);
lean_inc(v_value_1475_);
lean_inc(v_key_1474_);
lean_dec(v_x_1473_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1500_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
size_t v_ptr_1480_; lean_object* v___x_1481_; uint64_t v___x_1482_; uint64_t v___x_1483_; uint64_t v___x_1484_; uint64_t v_fold_1485_; uint64_t v___x_1486_; uint64_t v___x_1487_; uint64_t v___x_1488_; size_t v___x_1489_; size_t v___x_1490_; size_t v___x_1491_; size_t v___x_1492_; size_t v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1496_; 
v_ptr_1480_ = lean_ctor_get_usize(v_key_1474_, 1);
v___x_1481_ = lean_array_get_size(v_x_1472_);
v___x_1482_ = lean_usize_to_uint64(v_ptr_1480_);
v___x_1483_ = 32ULL;
v___x_1484_ = lean_uint64_shift_right(v___x_1482_, v___x_1483_);
v_fold_1485_ = lean_uint64_xor(v___x_1482_, v___x_1484_);
v___x_1486_ = 16ULL;
v___x_1487_ = lean_uint64_shift_right(v_fold_1485_, v___x_1486_);
v___x_1488_ = lean_uint64_xor(v_fold_1485_, v___x_1487_);
v___x_1489_ = lean_uint64_to_usize(v___x_1488_);
v___x_1490_ = lean_usize_of_nat(v___x_1481_);
v___x_1491_ = ((size_t)1ULL);
v___x_1492_ = lean_usize_sub(v___x_1490_, v___x_1491_);
v___x_1493_ = lean_usize_land(v___x_1489_, v___x_1492_);
v___x_1494_ = lean_array_uget_borrowed(v_x_1472_, v___x_1493_);
lean_inc(v___x_1494_);
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 2, v___x_1494_);
v___x_1496_ = v___x_1478_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v_key_1474_);
lean_ctor_set(v_reuseFailAlloc_1499_, 1, v_value_1475_);
lean_ctor_set(v_reuseFailAlloc_1499_, 2, v___x_1494_);
v___x_1496_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
lean_object* v___x_1497_; 
v___x_1497_ = lean_array_uset(v_x_1472_, v___x_1493_, v___x_1496_);
v_x_1472_ = v___x_1497_;
v_x_1473_ = v_tail_1476_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg___usize(size_t v_i_1501_, lean_object* v_source_1502_, lean_object* v_target_1503_){
_start:
{
size_t v___x_1504_; uint8_t v___x_1505_; 
v___x_1504_ = lean_array_size(v_source_1502_);
v___x_1505_ = lean_usize_dec_lt(v_i_1501_, v___x_1504_);
if (v___x_1505_ == 0)
{
lean_dec_ref(v_source_1502_);
return v_target_1503_;
}
else
{
lean_object* v_es_1506_; lean_object* v___x_1507_; lean_object* v_source_1508_; lean_object* v_target_1509_; size_t v___x_1510_; size_t v___x_1511_; 
v_es_1506_ = lean_array_uget(v_source_1502_, v_i_1501_);
v___x_1507_ = lean_box(0);
v_source_1508_ = lean_array_uset(v_source_1502_, v_i_1501_, v___x_1507_);
v_target_1509_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5_spec__6___redArg(v_target_1503_, v_es_1506_);
v___x_1510_ = ((size_t)1ULL);
v___x_1511_ = lean_usize_add(v_i_1501_, v___x_1510_);
v_i_1501_ = v___x_1511_;
v_source_1502_ = v_source_1508_;
v_target_1503_ = v_target_1509_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg(lean_object* v_i_1513_, lean_object* v_source_1514_, lean_object* v_target_1515_){
_start:
{
uint8_t v___x_1516_; 
v___x_1516_ = lean_is_scalar(v_i_1513_);
if (v___x_1516_ == 0)
{
lean_object* v___x_1517_; uint8_t v___x_1518_; 
v___x_1517_ = lean_array_get_size(v_source_1514_);
v___x_1518_ = lean_nat_dec_lt(v_i_1513_, v___x_1517_);
if (v___x_1518_ == 0)
{
lean_dec_ref(v_source_1514_);
lean_dec(v_i_1513_);
return v_target_1515_;
}
else
{
lean_object* v_es_1519_; lean_object* v___x_1520_; lean_object* v_source_1521_; lean_object* v_target_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; 
v_es_1519_ = lean_array_fget(v_source_1514_, v_i_1513_);
v___x_1520_ = lean_box(0);
v_source_1521_ = lean_array_fset(v_source_1514_, v_i_1513_, v___x_1520_);
v_target_1522_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5_spec__6___redArg(v_target_1515_, v_es_1519_);
v___x_1523_ = lean_unsigned_to_nat(1u);
v___x_1524_ = lean_nat_add(v_i_1513_, v___x_1523_);
lean_dec(v_i_1513_);
v_i_1513_ = v___x_1524_;
v_source_1514_ = v_source_1521_;
v_target_1515_ = v_target_1522_;
goto _start;
}
}
else
{
size_t v___x_1526_; lean_object* v___x_1527_; 
v___x_1526_ = lean_usize_of_nat(v_i_1513_);
lean_dec(v_i_1513_);
v___x_1527_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg___usize(v___x_1526_, v_source_1514_, v_target_1515_);
return v___x_1527_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg___usize___boxed(lean_object* v_i_1528_, lean_object* v_source_1529_, lean_object* v_target_1530_){
_start:
{
size_t v_i_boxed_1531_; lean_object* v_res_1532_; 
v_i_boxed_1531_ = lean_unbox_usize(v_i_1528_);
lean_dec(v_i_1528_);
v_res_1532_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg___usize(v_i_boxed_1531_, v_source_1529_, v_target_1530_);
return v_res_1532_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4___redArg(lean_object* v_data_1533_){
_start:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v_nbuckets_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; 
v___x_1534_ = lean_array_get_size(v_data_1533_);
v___x_1535_ = lean_unsigned_to_nat(2u);
v_nbuckets_1536_ = lean_nat_mul(v___x_1534_, v___x_1535_);
v___x_1537_ = lean_unsigned_to_nat(0u);
v___x_1538_ = lean_box(0);
v___x_1539_ = lean_mk_array(v_nbuckets_1536_, v___x_1538_);
v___x_1540_ = lean_array_propagate_mark(v_data_1533_, v___x_1539_);
v___x_1541_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg(v___x_1537_, v_data_1533_, v___x_1540_);
return v___x_1541_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1___redArg(lean_object* v_m_1542_, lean_object* v_a_1543_, lean_object* v_b_1544_){
_start:
{
lean_object* v_size_1545_; lean_object* v_buckets_1546_; lean_object* v___x_1548_; uint8_t v_isShared_1549_; uint8_t v_isSharedCheck_1591_; 
v_size_1545_ = lean_ctor_get(v_m_1542_, 0);
v_buckets_1546_ = lean_ctor_get(v_m_1542_, 1);
v_isSharedCheck_1591_ = !lean_is_exclusive(v_m_1542_);
if (v_isSharedCheck_1591_ == 0)
{
v___x_1548_ = v_m_1542_;
v_isShared_1549_ = v_isSharedCheck_1591_;
goto v_resetjp_1547_;
}
else
{
lean_inc(v_buckets_1546_);
lean_inc(v_size_1545_);
lean_dec(v_m_1542_);
v___x_1548_ = lean_box(0);
v_isShared_1549_ = v_isSharedCheck_1591_;
goto v_resetjp_1547_;
}
v_resetjp_1547_:
{
size_t v_ptr_1550_; lean_object* v_v_1551_; lean_object* v___x_1552_; uint64_t v___x_1553_; uint64_t v___x_1554_; uint64_t v___x_1555_; uint64_t v_fold_1556_; uint64_t v___x_1557_; uint64_t v___x_1558_; uint64_t v___x_1559_; size_t v___x_1560_; size_t v___x_1561_; size_t v___x_1562_; size_t v___x_1563_; size_t v___x_1564_; lean_object* v_bkt_1565_; uint8_t v___x_1566_; 
v_ptr_1550_ = lean_ctor_get_usize(v_a_1543_, 1);
v_v_1551_ = lean_ctor_get(v_a_1543_, 0);
v___x_1552_ = lean_array_get_size(v_buckets_1546_);
v___x_1553_ = lean_usize_to_uint64(v_ptr_1550_);
v___x_1554_ = 32ULL;
v___x_1555_ = lean_uint64_shift_right(v___x_1553_, v___x_1554_);
v_fold_1556_ = lean_uint64_xor(v___x_1553_, v___x_1555_);
v___x_1557_ = 16ULL;
v___x_1558_ = lean_uint64_shift_right(v_fold_1556_, v___x_1557_);
v___x_1559_ = lean_uint64_xor(v_fold_1556_, v___x_1558_);
v___x_1560_ = lean_uint64_to_usize(v___x_1559_);
v___x_1561_ = lean_usize_of_nat(v___x_1552_);
v___x_1562_ = ((size_t)1ULL);
v___x_1563_ = lean_usize_sub(v___x_1561_, v___x_1562_);
v___x_1564_ = lean_usize_land(v___x_1560_, v___x_1563_);
v_bkt_1565_ = lean_array_uget_borrowed(v_buckets_1546_, v___x_1564_);
v___x_1566_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___redArg(v_ptr_1550_, v_v_1551_, v_bkt_1565_);
if (v___x_1566_ == 0)
{
lean_object* v___x_1567_; lean_object* v_size_x27_1568_; lean_object* v___x_1569_; lean_object* v_buckets_x27_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; uint8_t v___x_1576_; 
v___x_1567_ = lean_unsigned_to_nat(1u);
v_size_x27_1568_ = lean_nat_add(v_size_1545_, v___x_1567_);
lean_dec(v_size_1545_);
lean_inc(v_bkt_1565_);
v___x_1569_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1569_, 0, v_a_1543_);
lean_ctor_set(v___x_1569_, 1, v_b_1544_);
lean_ctor_set(v___x_1569_, 2, v_bkt_1565_);
v_buckets_x27_1570_ = lean_array_uset(v_buckets_1546_, v___x_1564_, v___x_1569_);
v___x_1571_ = lean_unsigned_to_nat(4u);
v___x_1572_ = lean_nat_mul(v_size_x27_1568_, v___x_1571_);
v___x_1573_ = lean_unsigned_to_nat(3u);
v___x_1574_ = lean_nat_div(v___x_1572_, v___x_1573_);
lean_dec(v___x_1572_);
v___x_1575_ = lean_array_get_size(v_buckets_x27_1570_);
v___x_1576_ = lean_nat_dec_le(v___x_1574_, v___x_1575_);
lean_dec(v___x_1574_);
if (v___x_1576_ == 0)
{
lean_object* v_val_1577_; lean_object* v___x_1579_; 
v_val_1577_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4___redArg(v_buckets_x27_1570_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 1, v_val_1577_);
lean_ctor_set(v___x_1548_, 0, v_size_x27_1568_);
v___x_1579_ = v___x_1548_;
goto v_reusejp_1578_;
}
else
{
lean_object* v_reuseFailAlloc_1580_; 
v_reuseFailAlloc_1580_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1580_, 0, v_size_x27_1568_);
lean_ctor_set(v_reuseFailAlloc_1580_, 1, v_val_1577_);
v___x_1579_ = v_reuseFailAlloc_1580_;
goto v_reusejp_1578_;
}
v_reusejp_1578_:
{
return v___x_1579_;
}
}
else
{
lean_object* v___x_1582_; 
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 1, v_buckets_x27_1570_);
lean_ctor_set(v___x_1548_, 0, v_size_x27_1568_);
v___x_1582_ = v___x_1548_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v_size_x27_1568_);
lean_ctor_set(v_reuseFailAlloc_1583_, 1, v_buckets_x27_1570_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
}
else
{
lean_object* v___x_1584_; lean_object* v_buckets_x27_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1589_; 
lean_inc(v_bkt_1565_);
v___x_1584_ = lean_box(0);
v_buckets_x27_1585_ = lean_array_uset(v_buckets_1546_, v___x_1564_, v___x_1584_);
v___x_1586_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__5___redArg(v_a_1543_, v_b_1544_, v_bkt_1565_);
v___x_1587_ = lean_array_uset(v_buckets_x27_1585_, v___x_1564_, v___x_1586_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 1, v___x_1587_);
v___x_1589_ = v___x_1548_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v_size_1545_);
lean_ctor_set(v_reuseFailAlloc_1590_, 1, v___x_1587_);
v___x_1589_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
return v___x_1589_;
}
}
}
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg___unboxed(lean_object* v_a_1592_, lean_object* v_a_1593_){
_start:
{
lean_object* v___y_1595_; 
switch(lean_obj_tag(v_a_1592_))
{
case 1:
{
lean_dec_ref_known(v_a_1592_, 2);
v___y_1595_ = v_a_1593_;
goto v___jp_1594_;
}
case 2:
{
lean_dec_ref_known(v_a_1592_, 2);
v___y_1595_ = v_a_1593_;
goto v___jp_1594_;
}
case 3:
{
lean_object* v_id_1598_; lean_object* v_d_1599_; lean_object* v___x_1600_; uint8_t v___x_1601_; 
v_id_1598_ = lean_ctor_get(v_a_1592_, 1);
lean_inc(v_id_1598_);
v_d_1599_ = lean_ctor_get(v_a_1592_, 2);
lean_inc(v_d_1599_);
lean_dec_ref_known(v_a_1592_, 3);
v___x_1600_ = l_Lean_Fmt_multiLineRawTagId;
v___x_1601_ = lean_nat_dec_eq(v_id_1598_, v___x_1600_);
lean_dec(v_id_1598_);
if (v___x_1601_ == 0)
{
lean_struct_u8_o v___x_1602_; 
v___x_1602_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1599_, v_a_1593_);
return v___x_1602_;
}
else
{
lean_struct_u8_o v___s_1603_; 
lean_dec(v_d_1599_);
v___s_1603_.f0 = v___x_1601_;
v___s_1603_.f1 = v_a_1593_;
return v___s_1603_;
}
}
case 4:
{
lean_object* v_d_1604_; lean_struct_u8_o v___x_1605_; 
v_d_1604_ = lean_ctor_get(v_a_1592_, 1);
lean_inc(v_d_1604_);
lean_dec_ref_known(v_a_1592_, 2);
v___x_1605_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1604_, v_a_1593_);
return v___x_1605_;
}
case 5:
{
lean_object* v_d_1606_; lean_struct_u8_o v___x_1607_; 
v_d_1606_ = lean_ctor_get(v_a_1592_, 1);
lean_inc(v_d_1606_);
lean_dec_ref_known(v_a_1592_, 2);
v___x_1607_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1606_, v_a_1593_);
return v___x_1607_;
}
case 6:
{
lean_object* v_d_1608_; lean_struct_u8_o v___x_1609_; 
v_d_1608_ = lean_ctor_get(v_a_1592_, 2);
lean_inc(v_d_1608_);
lean_dec_ref_known(v_a_1592_, 3);
v___x_1609_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1608_, v_a_1593_);
return v___x_1609_;
}
case 7:
{
uint8_t v___x_1610_; lean_struct_u8_o v___s_1611_; 
lean_dec_ref_known(v_a_1592_, 2);
v___x_1610_ = 1;
v___s_1611_.f0 = v___x_1610_;
v___s_1611_.f1 = v_a_1593_;
return v___s_1611_;
}
case 8:
{
lean_object* v_d_1612_; lean_struct_u8_o v___x_1613_; 
v_d_1612_ = lean_ctor_get(v_a_1592_, 1);
lean_inc(v_d_1612_);
lean_dec_ref_known(v_a_1592_, 2);
v___x_1613_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1612_, v_a_1593_);
return v___x_1613_;
}
case 9:
{
lean_object* v_d_1614_; lean_struct_u8_o v___x_1615_; 
v_d_1614_ = lean_ctor_get(v_a_1592_, 1);
lean_inc(v_d_1614_);
lean_dec_ref_known(v_a_1592_, 2);
v___x_1615_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1614_, v_a_1593_);
return v___x_1615_;
}
case 10:
{
lean_object* v_d_1616_; lean_struct_u8_o v___x_1617_; 
v_d_1616_ = lean_ctor_get(v_a_1592_, 1);
lean_inc(v_d_1616_);
lean_dec_ref_known(v_a_1592_, 2);
v___x_1617_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1616_, v_a_1593_);
return v___x_1617_;
}
case 11:
{
lean_object* v_d_1618_; lean_struct_u8_o v___x_1619_; 
v_d_1618_ = lean_ctor_get(v_a_1592_, 1);
lean_inc(v_d_1618_);
lean_dec_ref_known(v_a_1592_, 2);
v___x_1619_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1618_, v_a_1593_);
return v___x_1619_;
}
case 12:
{
lean_object* v_d_1620_; lean_struct_u8_o v___x_1621_; 
v_d_1620_ = lean_ctor_get(v_a_1592_, 2);
lean_inc(v_d_1620_);
lean_dec_ref_known(v_a_1592_, 3);
v___x_1621_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1620_, v_a_1593_);
return v___x_1621_;
}
case 13:
{
lean_object* v_d_1622_; lean_struct_u8_o v___x_1623_; 
v_d_1622_ = lean_ctor_get(v_a_1592_, 2);
lean_inc(v_d_1622_);
lean_dec_ref_known(v_a_1592_, 3);
v___x_1623_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_d_1622_, v_a_1593_);
return v___x_1623_;
}
case 14:
{
lean_object* v_a_1624_; lean_object* v_b_1625_; lean_struct_u8_o v___x_1626_; uint8_t v_fst_1627_; lean_object* v_snd_1628_; lean_struct_u8_o v___x_1629_; 
v_a_1624_ = lean_ctor_get(v_a_1592_, 1);
lean_inc(v_a_1624_);
v_b_1625_ = lean_ctor_get(v_a_1592_, 2);
lean_inc(v_b_1625_);
lean_dec_ref_known(v_a_1592_, 3);
v___x_1626_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_a_1624_, v_a_1593_);
v_fst_1627_ = v___x_1626_.f0;
v_snd_1628_ = v___x_1626_.f1;
v___x_1629_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_b_1625_, v_snd_1628_);
if (v_fst_1627_ == 0)
{
lean_object* v_snd_1630_; lean_struct_u8_o v___s_1631_; 
v_snd_1630_ = v___x_1629_.f1;
v___s_1631_.f0 = v_fst_1627_;
v___s_1631_.f1 = v_snd_1630_;
return v___s_1631_;
}
else
{
return v___x_1629_;
}
}
default: 
{
uint8_t v___x_1632_; lean_struct_u8_o v___s_1633_; 
lean_dec(v_a_1592_);
v___x_1632_ = 0;
v___s_1633_.f0 = v___x_1632_;
v___s_1633_.f1 = v_a_1593_;
return v___s_1633_;
}
}
v___jp_1594_:
{
uint8_t v___x_1596_; lean_struct_u8_o v___s_1597_; 
v___x_1596_ = 0;
v___s_1597_.f0 = v___x_1596_;
v___s_1597_.f1 = v___y_1595_;
return v___s_1597_;
}
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(lean_object* v_v_1634_, lean_object* v_a_1635_){
_start:
{
lean_object* v_cacheKey_1636_; lean_object* v___x_1637_; 
lean_inc(v_v_1634_);
v_cacheKey_1636_ = l_Lean_Fmt_PtrKey_ofKey___redArg(v_v_1634_);
v___x_1637_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___redArg(v_a_1635_, v_cacheKey_1636_);
if (lean_obj_tag(v___x_1637_) == 1)
{
lean_object* v_val_1638_; uint8_t v___x_1639_; lean_struct_u8_o v___s_1640_; 
lean_dec_ref(v_cacheKey_1636_);
lean_dec(v_v_1634_);
v_val_1638_ = lean_ctor_get(v___x_1637_, 0);
lean_inc(v_val_1638_);
lean_dec_ref_known(v___x_1637_, 1);
v___x_1639_ = lean_unbox(v_val_1638_);
lean_dec(v_val_1638_);
v___s_1640_.f0 = v___x_1639_;
v___s_1640_.f1 = v_a_1635_;
return v___s_1640_;
}
else
{
lean_struct_u8_o v___x_1641_; uint8_t v_fst_1642_; lean_object* v_snd_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_struct_u8_o v___s_1646_; 
lean_dec(v___x_1637_);
v___x_1641_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg___unboxed(v_v_1634_, v_a_1635_);
v_fst_1642_ = v___x_1641_.f0;
v_snd_1643_ = v___x_1641_.f1;
v___x_1644_ = lean_box(v_fst_1642_);
v___x_1645_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1___redArg(v_snd_1643_, v_cacheKey_1636_, v___x_1644_);
v___s_1646_.f0 = v_fst_1642_;
v___s_1646_.f1 = v___x_1645_;
return v___s_1646_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg(lean_object* v_v_1647_, lean_object* v_a_1648_){
_start:
{
lean_struct_u8_o v___r_1649_; uint8_t v___f_1650_; lean_object* v___f_1651_; lean_object* v___x_1652_; lean_object* v___y_1653_; 
v___r_1649_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_v_1647_, v_a_1648_);
v___f_1650_ = v___r_1649_.f0;
v___f_1651_ = v___r_1649_.f1;
v___x_1652_ = lean_box(v___f_1650_);
v___y_1653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1653_, 0, v___x_1652_);
lean_ctor_set(v___y_1653_, 1, v___f_1651_);
return v___y_1653_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg(lean_object* v_a_1654_, lean_object* v_a_1655_){
_start:
{
lean_struct_u8_o v___r_1656_; uint8_t v___f_1657_; lean_object* v___f_1658_; lean_object* v___x_1659_; lean_object* v___y_1660_; 
v___r_1656_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg___unboxed(v_a_1654_, v_a_1655_);
v___f_1657_ = v___r_1656_.f0;
v___f_1658_ = v___r_1656_.f1;
v___x_1659_ = lean_box(v___f_1657_);
v___y_1660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_1660_, 0, v___x_1659_);
lean_ctor_set(v___y_1660_, 1, v___f_1658_);
return v___y_1660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed___boxed(lean_object* v_v_1661_, lean_object* v_a_1662_){
_start:
{
lean_struct_u8_o v_res_1663_; lean_object* v_r_1664_; 
v_res_1663_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_v_1661_, v_a_1662_);
v_r_1664_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_1664_, 0, lean_box(v_res_1663_.f0));
lean_ctor_set(v_r_1664_, 1, v_res_1663_.f1);
return v_r_1664_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg___unboxed___boxed(lean_object* v_a_1665_, lean_object* v_a_1666_){
_start:
{
lean_struct_u8_o v_res_1667_; lean_object* v_r_1668_; 
v_res_1667_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg___unboxed(v_a_1665_, v_a_1666_);
v_r_1668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_1668_, 0, lean_box(v_res_1667_.f0));
lean_ctor_set(v_r_1668_, 1, v_res_1667_.f1);
return v_r_1668_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go(lean_object* v_00_u03c4_1669_, lean_object* v_a_1670_, lean_object* v_a_1671_){
_start:
{
lean_object* v___x_1672_; 
v___x_1672_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_go___redArg(v_a_1670_, v_a_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized(lean_object* v_00_u03c4_1673_, lean_object* v_v_1674_, lean_object* v_a_1675_){
_start:
{
lean_object* v___x_1676_; 
v___x_1676_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg(v_v_1674_, v_a_1675_);
return v___x_1676_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0(lean_object* v_00_u03c4_1677_, lean_object* v_00_u03b2_1678_, lean_object* v_m_1679_, lean_object* v_a_1680_){
_start:
{
lean_object* v___x_1681_; 
v___x_1681_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___redArg(v_m_1679_, v_a_1680_);
return v___x_1681_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0___boxed(lean_object* v_00_u03c4_1682_, lean_object* v_00_u03b2_1683_, lean_object* v_m_1684_, lean_object* v_a_1685_){
_start:
{
lean_object* v_res_1686_; 
v_res_1686_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0(v_00_u03c4_1682_, v_00_u03b2_1683_, v_m_1684_, v_a_1685_);
lean_dec_ref(v_a_1685_);
lean_dec_ref(v_m_1684_);
return v_res_1686_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1(lean_object* v_00_u03c4_1687_, lean_object* v_00_u03b2_1688_, lean_object* v_m_1689_, lean_object* v_a_1690_, lean_object* v_b_1691_){
_start:
{
lean_object* v___x_1692_; 
v___x_1692_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1___redArg(v_m_1689_, v_a_1690_, v_b_1691_);
return v___x_1692_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat(lean_object* v_00_u03c4_1693_, lean_object* v_00_u03b2_1694_, size_t v_ptr_1695_, lean_object* v_v_1696_, lean_object* v_x_1697_){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___redArg(v_ptr_1695_, v_v_1696_, v_x_1697_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___boxed(lean_object* v_00_u03c4_1699_, lean_object* v_00_u03b2_1700_, lean_object* v_ptr_1701_, lean_object* v_v_1702_, lean_object* v_x_1703_){
_start:
{
size_t v_ptr_boxed_1704_; lean_object* v_res_1705_; 
v_ptr_boxed_1704_ = lean_unbox_usize(v_ptr_1701_);
lean_dec(v_ptr_1701_);
v_res_1705_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat(v_00_u03c4_1699_, v_00_u03b2_1700_, v_ptr_boxed_1704_, v_v_1702_, v_x_1703_);
lean_dec(v_x_1703_);
lean_dec(v_v_1702_);
return v_res_1705_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1(lean_object* v_00_u03c4_1706_, lean_object* v_00_u03b2_1707_, lean_object* v_a_1708_, lean_object* v_x_1709_){
_start:
{
size_t v___f_1710_; lean_object* v___f_1711_; lean_object* v___x_1712_; 
v___f_1710_ = lean_ctor_get_usize(v_a_1708_, 1);
v___f_1711_ = lean_ctor_get(v_a_1708_, 0);
v___x_1712_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___flat___redArg(v___f_1710_, v___f_1711_, v_x_1709_);
return v___x_1712_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1___boxed(lean_object* v_00_u03c4_1713_, lean_object* v_00_u03b2_1714_, lean_object* v_a_1715_, lean_object* v_x_1716_){
_start:
{
lean_object* v_res_1717_; 
v_res_1717_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__0_spec__1(v_00_u03c4_1713_, v_00_u03b2_1714_, v_a_1715_, v_x_1716_);
lean_dec(v_x_1716_);
lean_dec_ref(v_a_1715_);
return v_res_1717_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat(lean_object* v_00_u03c4_1718_, lean_object* v_00_u03b2_1719_, size_t v_ptr_1720_, lean_object* v_v_1721_, lean_object* v_x_1722_){
_start:
{
uint8_t v___x_1723_; 
v___x_1723_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___redArg(v_ptr_1720_, v_v_1721_, v_x_1722_);
return v___x_1723_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___boxed(lean_object* v_00_u03c4_1724_, lean_object* v_00_u03b2_1725_, lean_object* v_ptr_1726_, lean_object* v_v_1727_, lean_object* v_x_1728_){
_start:
{
size_t v_ptr_boxed_1729_; uint8_t v_res_1730_; lean_object* v_r_1731_; 
v_ptr_boxed_1729_ = lean_unbox_usize(v_ptr_1726_);
lean_dec(v_ptr_1726_);
v_res_1730_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat(v_00_u03c4_1724_, v_00_u03b2_1725_, v_ptr_boxed_1729_, v_v_1727_, v_x_1728_);
lean_dec(v_x_1728_);
lean_dec(v_v_1727_);
v_r_1731_ = lean_box(v_res_1730_);
return v_r_1731_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3(lean_object* v_00_u03c4_1732_, lean_object* v_00_u03b2_1733_, lean_object* v_a_1734_, lean_object* v_x_1735_){
_start:
{
size_t v___f_1736_; lean_object* v___f_1737_; uint8_t v___x_1738_; 
v___f_1736_ = lean_ctor_get_usize(v_a_1734_, 1);
v___f_1737_ = lean_ctor_get(v_a_1734_, 0);
v___x_1738_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___flat___redArg(v___f_1736_, v___f_1737_, v_x_1735_);
return v___x_1738_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3___boxed(lean_object* v_00_u03c4_1739_, lean_object* v_00_u03b2_1740_, lean_object* v_a_1741_, lean_object* v_x_1742_){
_start:
{
uint8_t v_res_1743_; lean_object* v_r_1744_; 
v_res_1743_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__3(v_00_u03c4_1739_, v_00_u03b2_1740_, v_a_1741_, v_x_1742_);
lean_dec(v_x_1742_);
lean_dec_ref(v_a_1741_);
v_r_1744_ = lean_box(v_res_1743_);
return v_r_1744_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4(lean_object* v_00_u03c4_1745_, lean_object* v_00_u03b2_1746_, lean_object* v_data_1747_){
_start:
{
lean_object* v___x_1748_; 
v___x_1748_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4___redArg(v_data_1747_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__5(lean_object* v_00_u03c4_1749_, lean_object* v_00_u03b2_1750_, lean_object* v_a_1751_, lean_object* v_b_1752_, lean_object* v_x_1753_){
_start:
{
lean_object* v___x_1754_; 
v___x_1754_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__5___redArg(v_a_1751_, v_b_1752_, v_x_1753_);
return v___x_1754_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5(lean_object* v_00_u03c4_1755_, lean_object* v_00_u03b2_1756_, lean_object* v_i_1757_, lean_object* v_source_1758_, lean_object* v_target_1759_){
_start:
{
lean_object* v___x_1760_; 
v___x_1760_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5___redArg(v_i_1757_, v_source_1758_, v_target_1759_);
return v___x_1760_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5_spec__6(lean_object* v_00_u03c4_1761_, lean_object* v_00_u03b2_1762_, lean_object* v_x_1763_, lean_object* v_x_1764_){
_start:
{
lean_object* v___x_1765_; 
v___x_1765_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized_spec__1_spec__4_spec__5_spec__6___redArg(v_x_1763_, v_x_1764_);
return v___x_1765_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_isAligned___redArg___closed__0(void){
_start:
{
lean_object* v___x_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; 
v___x_1766_ = lean_box(0);
v___x_1767_ = lean_unsigned_to_nat(16u);
v___x_1768_ = lean_mk_array(v___x_1767_, v___x_1766_);
return v___x_1768_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_isAligned___redArg___closed__1(void){
_start:
{
lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
v___x_1769_ = lean_obj_once(&l_Lean_Fmt_Layouts_isAligned___redArg___closed__0, &l_Lean_Fmt_Layouts_isAligned___redArg___closed__0_once, _init_l_Lean_Fmt_Layouts_isAligned___redArg___closed__0);
v___x_1770_ = lean_unsigned_to_nat(0u);
v___x_1771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1771_, 0, v___x_1770_);
lean_ctor_set(v___x_1771_, 1, v___x_1769_);
return v___x_1771_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_isAligned___redArg(lean_object* v_v_1772_){
_start:
{
lean_object* v___x_1773_; lean_struct_u8_o v___x_1774_; uint8_t v_fst_1775_; lean_object* v___x_1776_; 
v___x_1773_ = lean_obj_once(&l_Lean_Fmt_Layouts_isAligned___redArg___closed__1, &l_Lean_Fmt_Layouts_isAligned___redArg___closed__1_once, _init_l_Lean_Fmt_Layouts_isAligned___redArg___closed__1);
v___x_1774_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_v_1772_, v___x_1773_);
v_fst_1775_ = v___x_1774_.f0;
lean_dec_ref(v___x_1774_.f1);
v___x_1776_ = lean_box(v_fst_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_isAligned(lean_object* v_00_u03c4_1777_, lean_object* v_inst_1778_, lean_object* v_inst_1779_, lean_object* v_v_1780_){
_start:
{
lean_object* v___x_1781_; uint8_t v___x_1782_; 
v___x_1781_ = l_Lean_Fmt_Layouts_isAligned___redArg(v_v_1780_);
v___x_1782_ = lean_unbox(v___x_1781_);
lean_dec(v___x_1781_);
return v___x_1782_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_isAligned___boxed(lean_object* v_00_u03c4_1783_, lean_object* v_inst_1784_, lean_object* v_inst_1785_, lean_object* v_v_1786_){
_start:
{
uint8_t v_res_1787_; lean_object* v_r_1788_; 
v_res_1787_ = l_Lean_Fmt_Layouts_isAligned(v_00_u03c4_1783_, v_inst_1784_, v_inst_1785_, v_v_1786_);
lean_dec_ref(v_inst_1785_);
lean_dec_ref(v_inst_1784_);
v_r_1788_ = lean_box(v_res_1787_);
return v_r_1788_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorIdx___impl(uint8_t v_x_1789_){
_start:
{
lean_object* v___x_1790_; lean_object* v___x_1791_; 
v___x_1790_ = lean_box(v_x_1789_);
v___x_1791_ = lean_obj_tag_nat(v___x_1790_);
lean_dec(v___x_1790_);
return v___x_1791_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorIdx___impl___boxed(lean_object* v_x_1792_){
_start:
{
uint8_t v_x_4__boxed_1793_; lean_object* v_res_1794_; 
v_x_4__boxed_1793_ = lean_unbox(v_x_1792_);
v_res_1794_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorIdx___impl(v_x_4__boxed_1793_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim___redArg(lean_object* v_k_1795_){
_start:
{
lean_inc(v_k_1795_);
return v_k_1795_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim___redArg___boxed(lean_object* v_k_1796_){
_start:
{
lean_object* v_res_1797_; 
v_res_1797_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim___redArg(v_k_1796_);
lean_dec(v_k_1796_);
return v_res_1797_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim(lean_object* v_motive_1798_, lean_object* v_ctorIdx_1799_, uint8_t v_t_1800_, lean_object* v_h_1801_, lean_object* v_k_1802_){
_start:
{
lean_inc(v_k_1802_);
return v_k_1802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim___boxed(lean_object* v_motive_1803_, lean_object* v_ctorIdx_1804_, lean_object* v_t_1805_, lean_object* v_h_1806_, lean_object* v_k_1807_){
_start:
{
uint8_t v_t_boxed_1808_; lean_object* v_res_1809_; 
v_t_boxed_1808_ = lean_unbox(v_t_1805_);
v_res_1809_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_ctorElim(v_motive_1803_, v_ctorIdx_1804_, v_t_boxed_1808_, v_h_1806_, v_k_1807_);
lean_dec(v_k_1807_);
lean_dec(v_ctorIdx_1804_);
return v_res_1809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim___redArg(lean_object* v_withoutSpacing_1810_){
_start:
{
lean_inc(v_withoutSpacing_1810_);
return v_withoutSpacing_1810_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim___redArg___boxed(lean_object* v_withoutSpacing_1811_){
_start:
{
lean_object* v_res_1812_; 
v_res_1812_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim___redArg(v_withoutSpacing_1811_);
lean_dec(v_withoutSpacing_1811_);
return v_res_1812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim(lean_object* v_motive_1813_, uint8_t v_t_1814_, lean_object* v_h_1815_, lean_object* v_withoutSpacing_1816_){
_start:
{
lean_inc(v_withoutSpacing_1816_);
return v_withoutSpacing_1816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim___boxed(lean_object* v_motive_1817_, lean_object* v_t_1818_, lean_object* v_h_1819_, lean_object* v_withoutSpacing_1820_){
_start:
{
uint8_t v_t_boxed_1821_; lean_object* v_res_1822_; 
v_t_boxed_1821_ = lean_unbox(v_t_1818_);
v_res_1822_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacing_elim(v_motive_1817_, v_t_boxed_1821_, v_h_1819_, v_withoutSpacing_1820_);
lean_dec(v_withoutSpacing_1820_);
return v_res_1822_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim___redArg(lean_object* v_withoutSpacingIfAtomic_1823_){
_start:
{
lean_inc(v_withoutSpacingIfAtomic_1823_);
return v_withoutSpacingIfAtomic_1823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim___redArg___boxed(lean_object* v_withoutSpacingIfAtomic_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim___redArg(v_withoutSpacingIfAtomic_1824_);
lean_dec(v_withoutSpacingIfAtomic_1824_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim(lean_object* v_motive_1826_, uint8_t v_t_1827_, lean_object* v_h_1828_, lean_object* v_withoutSpacingIfAtomic_1829_){
_start:
{
lean_inc(v_withoutSpacingIfAtomic_1829_);
return v_withoutSpacingIfAtomic_1829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim___boxed(lean_object* v_motive_1830_, lean_object* v_t_1831_, lean_object* v_h_1832_, lean_object* v_withoutSpacingIfAtomic_1833_){
_start:
{
uint8_t v_t_boxed_1834_; lean_object* v_res_1835_; 
v_t_boxed_1834_ = lean_unbox(v_t_1831_);
v_res_1835_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withoutSpacingIfAtomic_elim(v_motive_1830_, v_t_boxed_1834_, v_h_1832_, v_withoutSpacingIfAtomic_1833_);
lean_dec(v_withoutSpacingIfAtomic_1833_);
return v_res_1835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim___redArg(lean_object* v_withSpacing_1836_){
_start:
{
lean_inc(v_withSpacing_1836_);
return v_withSpacing_1836_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim___redArg___boxed(lean_object* v_withSpacing_1837_){
_start:
{
lean_object* v_res_1838_; 
v_res_1838_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim___redArg(v_withSpacing_1837_);
lean_dec(v_withSpacing_1837_);
return v_res_1838_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim(lean_object* v_motive_1839_, uint8_t v_t_1840_, lean_object* v_h_1841_, lean_object* v_withSpacing_1842_){
_start:
{
lean_inc(v_withSpacing_1842_);
return v_withSpacing_1842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim___boxed(lean_object* v_motive_1843_, lean_object* v_t_1844_, lean_object* v_h_1845_, lean_object* v_withSpacing_1846_){
_start:
{
uint8_t v_t_boxed_1847_; lean_object* v_res_1848_; 
v_t_boxed_1847_ = lean_unbox(v_t_1844_);
v_res_1848_ = l_Lean_Fmt_Layouts_Types_PrefixOperatorFormat_withSpacing_elim(v_motive_1843_, v_t_boxed_1847_, v_h_1845_, v_withSpacing_1846_);
lean_dec(v_withSpacing_1846_);
return v_res_1848_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; 
v___x_1849_ = lean_box(0);
v___x_1850_ = lean_unsigned_to_nat(16u);
v___x_1851_ = lean_mk_array(v___x_1850_, v___x_1849_);
return v___x_1851_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; 
v___x_1852_ = lean_obj_once(&l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__0, &l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__0_once, _init_l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__0);
v___x_1853_ = lean_unsigned_to_nat(0u);
v___x_1854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1854_, 0, v___x_1853_);
lean_ctor_set(v___x_1854_, 1, v___x_1852_);
return v___x_1854_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(lean_object* v_v_1855_){
_start:
{
lean_object* v___x_1856_; lean_struct_u8_o v___x_1857_; uint8_t v_fst_1858_; 
v___x_1856_ = lean_obj_once(&l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__1, &l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__1_once, _init_l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___closed__1);
v___x_1857_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_isAligned_goMemoized___redArg___unboxed(v_v_1855_, v___x_1856_);
v_fst_1858_ = v___x_1857_.f0;
lean_dec_ref(v___x_1857_.f1);
return v_fst_1858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0___boxed(lean_object* v_v_1859_){
_start:
{
uint8_t v_res_1860_; lean_object* v_r_1861_; 
v_res_1860_ = l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(v_v_1859_);
v_r_1861_ = lean_box(v_res_1860_);
return v_r_1861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_prefixOperator(lean_object* v_prefixOperatorTk_1862_, lean_object* v_operand_1863_, uint8_t v_format_1864_){
_start:
{
uint8_t v___x_1865_; 
v___x_1865_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_prefixOperatorTk_1862_);
if (v___x_1865_ == 0)
{
lean_object* v___y_1867_; 
if (v_format_1864_ == 0)
{
goto v___jp_1871_;
}
else
{
if (v_format_1864_ == 1)
{
uint8_t v___x_1887_; 
v___x_1887_ = l_Lean_Fmt_TaggedDoc_isAtomic(v_operand_1863_);
if (v___x_1887_ == 0)
{
uint8_t v___x_1888_; 
lean_inc_ref(v_operand_1863_);
v___x_1888_ = l_Lean_Fmt_TaggedDoc_isSelfDelimited(v_operand_1863_);
if (v___x_1888_ == 0)
{
goto v___jp_1878_;
}
else
{
goto v___jp_1885_;
}
}
else
{
goto v___jp_1885_;
}
v___jp_1885_:
{
uint8_t v___x_1886_; 
lean_inc_ref(v_operand_1863_);
v___x_1886_ = l_Lean_Fmt_TaggedDoc_isRawFallback(v_operand_1863_);
if (v___x_1886_ == 0)
{
goto v___jp_1871_;
}
else
{
goto v___jp_1878_;
}
}
}
else
{
goto v___jp_1878_;
}
v___jp_1878_:
{
lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; 
v___x_1879_ = lean_unsigned_to_nat(2u);
v___x_1880_ = lean_mk_empty_array_with_capacity(v___x_1879_);
v___x_1881_ = lean_array_push(v___x_1880_, v_prefixOperatorTk_1862_);
lean_inc_ref(v_operand_1863_);
v___x_1882_ = lean_array_push(v___x_1881_, v_operand_1863_);
v___x_1883_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_1882_);
lean_dec_ref(v___x_1882_);
v___x_1884_ = l_Lean_Fmt_TaggedDoc_nested(v___x_1883_);
v___y_1867_ = v___x_1884_;
goto v___jp_1866_;
}
}
v___jp_1866_:
{
lean_object* v_doc_1868_; uint8_t v___x_1869_; 
v_doc_1868_ = lean_ctor_get(v_operand_1863_, 0);
lean_inc(v_doc_1868_);
lean_dec_ref(v_operand_1863_);
v___x_1869_ = l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(v_doc_1868_);
if (v___x_1869_ == 0)
{
return v___y_1867_;
}
else
{
lean_object* v_doc_1870_; 
v_doc_1870_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v___y_1867_, v___x_1865_);
return v_doc_1870_;
}
}
v___jp_1871_:
{
lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; 
v___x_1872_ = lean_unsigned_to_nat(2u);
v___x_1873_ = lean_mk_empty_array_with_capacity(v___x_1872_);
v___x_1874_ = lean_array_push(v___x_1873_, v_prefixOperatorTk_1862_);
lean_inc_ref(v_operand_1863_);
v___x_1875_ = lean_array_push(v___x_1874_, v_operand_1863_);
v___x_1876_ = l_Lean_Fmt_Layouts_atomic(v___x_1875_);
lean_dec_ref(v___x_1875_);
v___x_1877_ = l_Lean_Fmt_TaggedDoc_nested(v___x_1876_);
v___y_1867_ = v___x_1877_;
goto v___jp_1866_;
}
}
else
{
lean_dec_ref(v_prefixOperatorTk_1862_);
return v_operand_1863_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_prefixOperator___boxed(lean_object* v_prefixOperatorTk_1889_, lean_object* v_operand_1890_, lean_object* v_format_1891_){
_start:
{
uint8_t v_format_boxed_1892_; lean_object* v_res_1893_; 
v_format_boxed_1892_ = lean_unbox(v_format_1891_);
v_res_1893_ = l_Lean_Fmt_Layouts_prefixOperator(v_prefixOperatorTk_1889_, v_operand_1890_, v_format_boxed_1892_);
return v_res_1893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorIdx___impl(uint8_t v_x_1894_){
_start:
{
lean_object* v___x_1895_; lean_object* v___x_1896_; 
v___x_1895_ = lean_box(v_x_1894_);
v___x_1896_ = lean_obj_tag_nat(v___x_1895_);
lean_dec(v___x_1895_);
return v___x_1896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorIdx___impl___boxed(lean_object* v_x_1897_){
_start:
{
uint8_t v_x_4__boxed_1898_; lean_object* v_res_1899_; 
v_x_4__boxed_1898_ = lean_unbox(v_x_1897_);
v_res_1899_ = l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorIdx___impl(v_x_4__boxed_1898_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim___redArg(lean_object* v_k_1900_){
_start:
{
lean_inc(v_k_1900_);
return v_k_1900_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim___redArg___boxed(lean_object* v_k_1901_){
_start:
{
lean_object* v_res_1902_; 
v_res_1902_ = l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim___redArg(v_k_1901_);
lean_dec(v_k_1901_);
return v_res_1902_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim(lean_object* v_motive_1903_, lean_object* v_ctorIdx_1904_, uint8_t v_t_1905_, lean_object* v_h_1906_, lean_object* v_k_1907_){
_start:
{
lean_inc(v_k_1907_);
return v_k_1907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim___boxed(lean_object* v_motive_1908_, lean_object* v_ctorIdx_1909_, lean_object* v_t_1910_, lean_object* v_h_1911_, lean_object* v_k_1912_){
_start:
{
uint8_t v_t_boxed_1913_; lean_object* v_res_1914_; 
v_t_boxed_1913_ = lean_unbox(v_t_1910_);
v_res_1914_ = l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_ctorElim(v_motive_1908_, v_ctorIdx_1909_, v_t_boxed_1913_, v_h_1911_, v_k_1912_);
lean_dec(v_k_1912_);
lean_dec(v_ctorIdx_1909_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim___redArg(lean_object* v_withoutSpacing_1915_){
_start:
{
lean_inc(v_withoutSpacing_1915_);
return v_withoutSpacing_1915_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim___redArg___boxed(lean_object* v_withoutSpacing_1916_){
_start:
{
lean_object* v_res_1917_; 
v_res_1917_ = l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim___redArg(v_withoutSpacing_1916_);
lean_dec(v_withoutSpacing_1916_);
return v_res_1917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim(lean_object* v_motive_1918_, uint8_t v_t_1919_, lean_object* v_h_1920_, lean_object* v_withoutSpacing_1921_){
_start:
{
lean_inc(v_withoutSpacing_1921_);
return v_withoutSpacing_1921_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim___boxed(lean_object* v_motive_1922_, lean_object* v_t_1923_, lean_object* v_h_1924_, lean_object* v_withoutSpacing_1925_){
_start:
{
uint8_t v_t_boxed_1926_; lean_object* v_res_1927_; 
v_t_boxed_1926_ = lean_unbox(v_t_1923_);
v_res_1927_ = l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withoutSpacing_elim(v_motive_1922_, v_t_boxed_1926_, v_h_1924_, v_withoutSpacing_1925_);
lean_dec(v_withoutSpacing_1925_);
return v_res_1927_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim___redArg(lean_object* v_withSpacing_1928_){
_start:
{
lean_inc(v_withSpacing_1928_);
return v_withSpacing_1928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim___redArg___boxed(lean_object* v_withSpacing_1929_){
_start:
{
lean_object* v_res_1930_; 
v_res_1930_ = l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim___redArg(v_withSpacing_1929_);
lean_dec(v_withSpacing_1929_);
return v_res_1930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim(lean_object* v_motive_1931_, uint8_t v_t_1932_, lean_object* v_h_1933_, lean_object* v_withSpacing_1934_){
_start:
{
lean_inc(v_withSpacing_1934_);
return v_withSpacing_1934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim___boxed(lean_object* v_motive_1935_, lean_object* v_t_1936_, lean_object* v_h_1937_, lean_object* v_withSpacing_1938_){
_start:
{
uint8_t v_t_boxed_1939_; lean_object* v_res_1940_; 
v_t_boxed_1939_ = lean_unbox(v_t_1936_);
v_res_1940_ = l_Lean_Fmt_Layouts_Types_PostfixOperatorFormat_withSpacing_elim(v_motive_1935_, v_t_boxed_1939_, v_h_1937_, v_withSpacing_1938_);
lean_dec(v_withSpacing_1938_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_postfixOperator(lean_object* v_operand_1941_, lean_object* v_postfixOperatorTk_1942_, uint8_t v_format_1943_){
_start:
{
uint8_t v___x_1944_; 
v___x_1944_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_postfixOperatorTk_1942_);
if (v___x_1944_ == 0)
{
if (v_format_1943_ == 1)
{
lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; 
v___x_1945_ = lean_unsigned_to_nat(2u);
v___x_1946_ = lean_mk_empty_array_with_capacity(v___x_1945_);
v___x_1947_ = lean_array_push(v___x_1946_, v_operand_1941_);
v___x_1948_ = lean_array_push(v___x_1947_, v_postfixOperatorTk_1942_);
v___x_1949_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_1948_);
lean_dec_ref(v___x_1948_);
v___x_1950_ = l_Lean_Fmt_TaggedDoc_nested(v___x_1949_);
return v___x_1950_;
}
else
{
lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; 
v___x_1951_ = lean_unsigned_to_nat(2u);
v___x_1952_ = lean_mk_empty_array_with_capacity(v___x_1951_);
v___x_1953_ = lean_array_push(v___x_1952_, v_operand_1941_);
v___x_1954_ = lean_array_push(v___x_1953_, v_postfixOperatorTk_1942_);
v___x_1955_ = l_Lean_Fmt_Layouts_atomic(v___x_1954_);
lean_dec_ref(v___x_1954_);
v___x_1956_ = l_Lean_Fmt_TaggedDoc_nested(v___x_1955_);
return v___x_1956_;
}
}
else
{
lean_dec_ref(v_postfixOperatorTk_1942_);
return v_operand_1941_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_postfixOperator___boxed(lean_object* v_operand_1957_, lean_object* v_postfixOperatorTk_1958_, lean_object* v_format_1959_){
_start:
{
uint8_t v_format_boxed_1960_; lean_object* v_res_1961_; 
v_format_boxed_1960_ = lean_unbox(v_format_1959_);
v_res_1961_ = l_Lean_Fmt_Layouts_postfixOperator(v_operand_1957_, v_postfixOperatorTk_1958_, v_format_boxed_1960_);
return v_res_1961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorIdx___impl(lean_object* v_x_1962_){
_start:
{
lean_object* v___x_1963_; 
v___x_1963_ = lean_obj_tag_nat(v_x_1962_);
return v___x_1963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorIdx___impl___boxed(lean_object* v_x_1964_){
_start:
{
lean_object* v_res_1965_; 
v_res_1965_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorIdx___impl(v_x_1964_);
lean_dec_ref(v_x_1964_);
return v_res_1965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg(lean_object* v_t_1966_, lean_object* v_k_1967_){
_start:
{
if (lean_obj_tag(v_t_1966_) == 0)
{
uint8_t v_hardNestedFirstOperand_1968_; uint8_t v_trailingOperator_1969_; uint8_t v_spacing_1970_; uint8_t v_respectPseudoAlignment_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; 
v_hardNestedFirstOperand_1968_ = lean_ctor_get_uint8(v_t_1966_, 0);
v_trailingOperator_1969_ = lean_ctor_get_uint8(v_t_1966_, 1);
v_spacing_1970_ = lean_ctor_get_uint8(v_t_1966_, 2);
v_respectPseudoAlignment_1971_ = lean_ctor_get_uint8(v_t_1966_, 3);
v___x_1972_ = lean_box(v_hardNestedFirstOperand_1968_);
v___x_1973_ = lean_box(v_trailingOperator_1969_);
v___x_1974_ = lean_box(v_spacing_1970_);
v___x_1975_ = lean_box(v_respectPseudoAlignment_1971_);
v___x_1976_ = lean_apply_4(v_k_1967_, v___x_1972_, v___x_1973_, v___x_1974_, v___x_1975_);
return v___x_1976_;
}
else
{
uint8_t v_hardNestedFirstOperand_1977_; uint8_t v_trailingOperator_1978_; uint8_t v_spacing_1979_; uint8_t v_alignedOperators_1980_; uint8_t v_separateFinalOperand_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; 
v_hardNestedFirstOperand_1977_ = lean_ctor_get_uint8(v_t_1966_, 0);
v_trailingOperator_1978_ = lean_ctor_get_uint8(v_t_1966_, 1);
v_spacing_1979_ = lean_ctor_get_uint8(v_t_1966_, 2);
v_alignedOperators_1980_ = lean_ctor_get_uint8(v_t_1966_, 3);
v_separateFinalOperand_1981_ = lean_ctor_get_uint8(v_t_1966_, 4);
v___x_1982_ = lean_box(v_hardNestedFirstOperand_1977_);
v___x_1983_ = lean_box(v_trailingOperator_1978_);
v___x_1984_ = lean_box(v_spacing_1979_);
v___x_1985_ = lean_box(v_alignedOperators_1980_);
v___x_1986_ = lean_box(v_separateFinalOperand_1981_);
v___x_1987_ = lean_apply_5(v_k_1967_, v___x_1982_, v___x_1983_, v___x_1984_, v___x_1985_, v___x_1986_);
return v___x_1987_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg___boxed(lean_object* v_t_1988_, lean_object* v_k_1989_){
_start:
{
lean_object* v_res_1990_; 
v_res_1990_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg(v_t_1988_, v_k_1989_);
lean_dec_ref(v_t_1988_);
return v_res_1990_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim(lean_object* v_motive_1991_, lean_object* v_ctorIdx_1992_, lean_object* v_t_1993_, lean_object* v_h_1994_, lean_object* v_k_1995_){
_start:
{
lean_object* v___x_1996_; 
v___x_1996_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg(v_t_1993_, v_k_1995_);
return v___x_1996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___boxed(lean_object* v_motive_1997_, lean_object* v_ctorIdx_1998_, lean_object* v_t_1999_, lean_object* v_h_2000_, lean_object* v_k_2001_){
_start:
{
lean_object* v_res_2002_; 
v_res_2002_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim(v_motive_1997_, v_ctorIdx_1998_, v_t_1999_, v_h_2000_, v_k_2001_);
lean_dec_ref(v_t_1999_);
lean_dec(v_ctorIdx_1998_);
return v_res_2002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim___redArg(lean_object* v_t_2003_, lean_object* v_dense_2004_){
_start:
{
lean_object* v___x_2005_; 
v___x_2005_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg(v_t_2003_, v_dense_2004_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim___redArg___boxed(lean_object* v_t_2006_, lean_object* v_dense_2007_){
_start:
{
lean_object* v_res_2008_; 
v_res_2008_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim___redArg(v_t_2006_, v_dense_2007_);
lean_dec_ref(v_t_2006_);
return v_res_2008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim(lean_object* v_motive_2009_, lean_object* v_t_2010_, lean_object* v_h_2011_, lean_object* v_dense_2012_){
_start:
{
lean_object* v___x_2013_; 
v___x_2013_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg(v_t_2010_, v_dense_2012_);
return v___x_2013_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim___boxed(lean_object* v_motive_2014_, lean_object* v_t_2015_, lean_object* v_h_2016_, lean_object* v_dense_2017_){
_start:
{
lean_object* v_res_2018_; 
v_res_2018_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_dense_elim(v_motive_2014_, v_t_2015_, v_h_2016_, v_dense_2017_);
lean_dec_ref(v_t_2015_);
return v_res_2018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim___redArg(lean_object* v_t_2019_, lean_object* v_sparse_2020_){
_start:
{
lean_object* v___x_2021_; 
v___x_2021_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg(v_t_2019_, v_sparse_2020_);
return v___x_2021_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim___redArg___boxed(lean_object* v_t_2022_, lean_object* v_sparse_2023_){
_start:
{
lean_object* v_res_2024_; 
v_res_2024_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim___redArg(v_t_2022_, v_sparse_2023_);
lean_dec_ref(v_t_2022_);
return v_res_2024_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim(lean_object* v_motive_2025_, lean_object* v_t_2026_, lean_object* v_h_2027_, lean_object* v_sparse_2028_){
_start:
{
lean_object* v___x_2029_; 
v___x_2029_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_ctorElim___redArg(v_t_2026_, v_sparse_2028_);
return v___x_2029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim___boxed(lean_object* v_motive_2030_, lean_object* v_t_2031_, lean_object* v_h_2032_, lean_object* v_sparse_2033_){
_start:
{
lean_object* v_res_2034_; 
v_res_2034_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_sparse_elim(v_motive_2030_, v_t_2031_, v_h_2032_, v_sparse_2033_);
lean_dec_ref(v_t_2031_);
return v_res_2034_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_hardNestedFirstOperand(lean_object* v_x_2035_){
_start:
{
uint8_t v_hardNestedFirstOperand_2036_; 
v_hardNestedFirstOperand_2036_ = lean_ctor_get_uint8(v_x_2035_, 0);
return v_hardNestedFirstOperand_2036_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_hardNestedFirstOperand___boxed(lean_object* v_x_2037_){
_start:
{
uint8_t v_res_2038_; lean_object* v_r_2039_; 
v_res_2038_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_hardNestedFirstOperand(v_x_2037_);
lean_dec_ref(v_x_2037_);
v_r_2039_ = lean_box(v_res_2038_);
return v_r_2039_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_trailingOperator(lean_object* v_x_2040_){
_start:
{
uint8_t v_trailingOperator_2041_; 
v_trailingOperator_2041_ = lean_ctor_get_uint8(v_x_2040_, 1);
return v_trailingOperator_2041_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_trailingOperator___boxed(lean_object* v_x_2042_){
_start:
{
uint8_t v_res_2043_; lean_object* v_r_2044_; 
v_res_2043_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_trailingOperator(v_x_2042_);
lean_dec_ref(v_x_2042_);
v_r_2044_ = lean_box(v_res_2043_);
return v_r_2044_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_spacing(lean_object* v_x_2045_){
_start:
{
uint8_t v_spacing_2046_; 
v_spacing_2046_ = lean_ctor_get_uint8(v_x_2045_, 2);
return v_spacing_2046_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_spacing___boxed(lean_object* v_x_2047_){
_start:
{
uint8_t v_res_2048_; lean_object* v_r_2049_; 
v_res_2048_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_spacing(v_x_2047_);
lean_dec_ref(v_x_2047_);
v_r_2049_ = lean_box(v_res_2048_);
return v_r_2049_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_alignedOperators(lean_object* v_x_2050_){
_start:
{
if (lean_obj_tag(v_x_2050_) == 0)
{
uint8_t v___x_2051_; 
v___x_2051_ = 0;
return v___x_2051_;
}
else
{
uint8_t v_trailingOperator_2052_; 
v_trailingOperator_2052_ = lean_ctor_get_uint8(v_x_2050_, 1);
if (v_trailingOperator_2052_ == 0)
{
uint8_t v_alignedOperators_2053_; 
v_alignedOperators_2053_ = lean_ctor_get_uint8(v_x_2050_, 3);
return v_alignedOperators_2053_;
}
else
{
uint8_t v___x_2054_; 
v___x_2054_ = 0;
return v___x_2054_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_alignedOperators___boxed(lean_object* v_x_2055_){
_start:
{
uint8_t v_res_2056_; lean_object* v_r_2057_; 
v_res_2056_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_alignedOperators(v_x_2055_);
lean_dec_ref(v_x_2055_);
v_r_2057_ = lean_box(v_res_2056_);
return v_r_2057_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_separateFinalOperand(lean_object* v_x_2058_){
_start:
{
if (lean_obj_tag(v_x_2058_) == 0)
{
uint8_t v___x_2059_; 
v___x_2059_ = 0;
return v___x_2059_;
}
else
{
uint8_t v_trailingOperator_2060_; 
v_trailingOperator_2060_ = lean_ctor_get_uint8(v_x_2058_, 1);
if (v_trailingOperator_2060_ == 0)
{
uint8_t v_separateFinalOperand_2061_; 
v_separateFinalOperand_2061_ = lean_ctor_get_uint8(v_x_2058_, 4);
return v_separateFinalOperand_2061_;
}
else
{
uint8_t v___x_2062_; 
v___x_2062_ = 0;
return v___x_2062_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_separateFinalOperand___boxed(lean_object* v_x_2063_){
_start:
{
uint8_t v_res_2064_; lean_object* v_r_2065_; 
v_res_2064_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_separateFinalOperand(v_x_2063_);
lean_dec_ref(v_x_2063_);
v_r_2065_ = lean_box(v_res_2064_);
return v_r_2065_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_respectPseudoAlignment(lean_object* v_x_2066_){
_start:
{
if (lean_obj_tag(v_x_2066_) == 0)
{
uint8_t v_respectPseudoAlignment_2067_; 
v_respectPseudoAlignment_2067_ = lean_ctor_get_uint8(v_x_2066_, 3);
return v_respectPseudoAlignment_2067_;
}
else
{
uint8_t v___x_2068_; 
v___x_2068_ = 1;
return v___x_2068_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_respectPseudoAlignment___boxed(lean_object* v_x_2069_){
_start:
{
uint8_t v_res_2070_; lean_object* v_r_2071_; 
v_res_2070_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_respectPseudoAlignment(v_x_2069_);
lean_dec_ref(v_x_2069_);
v_r_2071_ = lean_box(v_res_2070_);
return v_r_2071_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_permitDenseLayout(lean_object* v_doc_2072_, uint8_t v_respectPseudoAlignment_2073_){
_start:
{
lean_object* v_pseudoAligned_x3f_2074_; 
lean_inc_ref(v_doc_2072_);
v_pseudoAligned_x3f_2074_ = l_Lean_Fmt_TaggedDoc_getPseudoAligned_x3f(v_doc_2072_);
if (v_respectPseudoAlignment_2073_ == 0)
{
if (lean_obj_tag(v_pseudoAligned_x3f_2074_) == 0)
{
goto v___jp_2075_;
}
else
{
lean_object* v_val_2079_; uint8_t v___x_2080_; 
v_val_2079_ = lean_ctor_get(v_pseudoAligned_x3f_2074_, 0);
lean_inc(v_val_2079_);
lean_dec_ref_known(v_pseudoAligned_x3f_2074_, 1);
v___x_2080_ = lean_unbox(v_val_2079_);
lean_dec(v_val_2079_);
if (v___x_2080_ == 0)
{
goto v___jp_2075_;
}
else
{
lean_dec_ref(v_doc_2072_);
return v_respectPseudoAlignment_2073_;
}
}
v___jp_2075_:
{
lean_object* v_doc_2076_; uint8_t v___x_2077_; 
v_doc_2076_ = lean_ctor_get(v_doc_2072_, 0);
lean_inc(v_doc_2076_);
lean_dec_ref(v_doc_2072_);
v___x_2077_ = l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(v_doc_2076_);
if (v___x_2077_ == 0)
{
uint8_t v___x_2078_; 
v___x_2078_ = 1;
return v___x_2078_;
}
else
{
return v_respectPseudoAlignment_2073_;
}
}
}
else
{
if (lean_obj_tag(v_pseudoAligned_x3f_2074_) == 0)
{
lean_object* v_doc_2081_; uint8_t v___x_2082_; 
v_doc_2081_ = lean_ctor_get(v_doc_2072_, 0);
lean_inc(v_doc_2081_);
lean_dec_ref(v_doc_2072_);
v___x_2082_ = l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(v_doc_2081_);
if (v___x_2082_ == 0)
{
return v_respectPseudoAlignment_2073_;
}
else
{
uint8_t v___x_2083_; 
v___x_2083_ = 0;
return v___x_2083_;
}
}
else
{
uint8_t v___x_2084_; 
lean_dec_ref_known(v_pseudoAligned_x3f_2074_, 1);
lean_dec_ref(v_doc_2072_);
v___x_2084_ = 0;
return v___x_2084_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_permitDenseLayout___boxed(lean_object* v_doc_2085_, lean_object* v_respectPseudoAlignment_2086_){
_start:
{
uint8_t v_respectPseudoAlignment_boxed_2087_; uint8_t v_res_2088_; lean_object* v_r_2089_; 
v_respectPseudoAlignment_boxed_2087_ = lean_unbox(v_respectPseudoAlignment_2086_);
v_res_2088_ = l_Lean_Fmt_Layouts_permitDenseLayout(v_doc_2085_, v_respectPseudoAlignment_boxed_2087_);
v_r_2089_ = lean_box(v_res_2088_);
return v_r_2089_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___lam__0(lean_object* v_wrap_2090_, lean_object* v_d_2091_){
_start:
{
lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v_doc_2094_; 
v___x_2092_ = l_Lean_Fmt_TaggedDoc_untagged(v_d_2091_);
v___x_2093_ = lean_apply_1(v_wrap_2090_, v___x_2092_);
v_doc_2094_ = lean_ctor_get(v___x_2093_, 0);
lean_inc(v_doc_2094_);
lean_dec_ref(v___x_2093_);
return v_doc_2094_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__0(void){
_start:
{
lean_object* v___x_2095_; 
v___x_2095_ = l_Lean_Fmt_Doc_hardNl___redArg();
return v___x_2095_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__1(void){
_start:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; 
v___x_2096_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__0);
v___x_2097_ = lean_unsigned_to_nat(2u);
v___x_2098_ = lean_mk_empty_array_with_capacity(v___x_2097_);
v___x_2099_ = lean_array_push(v___x_2098_, v___x_2096_);
return v___x_2099_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat(lean_object* v_wrap_2100_, lean_object* v___y_2101_, lean_object* v_as_2102_, size_t v_sz_2103_, size_t v_i_2104_, lean_object* v_fst_2105_, lean_object* v_snd_2106_){
_start:
{
uint8_t v___x_2107_; 
v___x_2107_ = lean_usize_dec_lt(v_i_2104_, v_sz_2103_);
if (v___x_2107_ == 0)
{
lean_object* v___s_2108_; 
lean_dec(v___y_2101_);
lean_dec_ref(v_wrap_2100_);
v___s_2108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_2108_, 0, v_fst_2105_);
lean_ctor_set(v___s_2108_, 1, v_snd_2106_);
return v___s_2108_;
}
else
{
lean_object* v_a_2109_; lean_object* v_doc_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; size_t v___x_2136_; size_t v___x_2137_; 
v_a_2109_ = lean_array_uget_borrowed(v_as_2102_, v_i_2104_);
v_doc_2110_ = lean_ctor_get(v_a_2109_, 0);
v___x_2111_ = lean_unsigned_to_nat(2u);
v___x_2112_ = lean_mk_empty_array_with_capacity(v___x_2111_);
v___x_2113_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___closed__1);
v___x_2114_ = lean_array_push(v___x_2113_, v_snd_2106_);
v___x_2115_ = l_Lean_Fmt_Doc_join___redArg(v___x_2114_);
lean_inc_ref_n(v_wrap_2100_, 2);
v___x_2116_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___lam__0(v_wrap_2100_, v___x_2115_);
lean_inc_n(v_doc_2110_, 2);
v___x_2117_ = l_Lean_Fmt_Doc_flattened___override___redArg(v_doc_2110_);
lean_inc(v___y_2101_);
lean_inc_ref_n(v___x_2112_, 4);
v___x_2118_ = lean_array_push(v___x_2112_, v___y_2101_);
v___x_2119_ = lean_array_push(v___x_2118_, v_fst_2105_);
v___x_2120_ = l_Lean_Fmt_Doc_join___redArg(v___x_2119_);
v___x_2121_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___lam__0(v_wrap_2100_, v___x_2120_);
v___x_2122_ = lean_array_push(v___x_2112_, v___x_2117_);
lean_inc_ref(v___x_2122_);
v___x_2123_ = lean_array_push(v___x_2122_, v___x_2121_);
v___x_2124_ = l_Lean_Fmt_Doc_join___redArg(v___x_2123_);
lean_inc(v___x_2116_);
v___x_2125_ = lean_array_push(v___x_2122_, v___x_2116_);
v___x_2126_ = l_Lean_Fmt_Doc_join___redArg(v___x_2125_);
v___x_2127_ = lean_array_push(v___x_2112_, v___x_2124_);
v___x_2128_ = lean_array_push(v___x_2127_, v___x_2126_);
v___x_2129_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_2128_);
v___x_2130_ = lean_array_push(v___x_2112_, v_doc_2110_);
v___x_2131_ = lean_array_push(v___x_2130_, v___x_2116_);
v___x_2132_ = l_Lean_Fmt_Doc_join___redArg(v___x_2131_);
lean_inc(v___x_2129_);
v___x_2133_ = lean_array_push(v___x_2112_, v___x_2129_);
v___x_2134_ = lean_array_push(v___x_2133_, v___x_2132_);
v___x_2135_ = l_Lean_Fmt_Doc_oneOf___redArg(v___x_2134_);
v___x_2136_ = ((size_t)1ULL);
v___x_2137_ = lean_usize_add(v_i_2104_, v___x_2136_);
v_i_2104_ = v___x_2137_;
v_fst_2105_ = v___x_2129_;
v_snd_2106_ = v___x_2135_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat___boxed(lean_object* v_wrap_2139_, lean_object* v___y_2140_, lean_object* v_as_2141_, lean_object* v_sz_2142_, lean_object* v_i_2143_, lean_object* v_fst_2144_, lean_object* v_snd_2145_){
_start:
{
size_t v_sz_boxed_2146_; size_t v_i_boxed_2147_; lean_object* v_res_2148_; 
v_sz_boxed_2146_ = lean_unbox_usize(v_sz_2142_);
lean_dec(v_sz_2142_);
v_i_boxed_2147_ = lean_unbox_usize(v_i_2143_);
lean_dec(v_i_2143_);
v_res_2148_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat(v_wrap_2139_, v___y_2140_, v_as_2141_, v_sz_boxed_2146_, v_i_boxed_2147_, v_fst_2144_, v_snd_2145_);
lean_dec_ref(v_as_2141_);
return v_res_2148_;
}
}
static lean_object* _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__0(void){
_start:
{
lean_object* v___x_2149_; 
v___x_2149_ = l_Lean_Fmt_Doc_empty___redArg();
return v___x_2149_;
}
}
static lean_object* _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__2(void){
_start:
{
lean_object* v___x_2151_; lean_object* v___x_2152_; 
v___x_2151_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__1));
v___x_2152_ = l_Lean_Fmt_Doc_text___override___redArg(v___x_2151_);
return v___x_2152_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline(lean_object* v_format_2153_, lean_object* v_docs_2154_, lean_object* v_wrap_2155_){
_start:
{
lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; uint8_t v___x_2159_; 
v___x_2156_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_2157_ = lean_array_get_size(v_docs_2154_);
v___x_2158_ = lean_unsigned_to_nat(1u);
v___x_2159_ = lean_nat_dec_eq(v___x_2157_, v___x_2158_);
if (v___x_2159_ == 0)
{
lean_object* v___y_2161_; uint8_t v___y_2173_; uint8_t v_spacing_2176_; 
v_spacing_2176_ = lean_ctor_get_uint8(v_format_2153_, 2);
v___y_2173_ = v_spacing_2176_;
goto v___jp_2172_;
v___jp_2160_:
{
lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v_doc_2164_; lean_object* v___x_2165_; lean_object* v___x_2166_; size_t v_sz_2167_; size_t v___x_2168_; lean_object* v___x_2169_; lean_object* v_snd_2170_; lean_object* v___x_2171_; 
v___x_2162_ = lean_nat_sub(v___x_2157_, v___x_2158_);
v___x_2163_ = lean_array_get_borrowed(v___x_2156_, v_docs_2154_, v___x_2162_);
lean_dec(v___x_2162_);
v_doc_2164_ = lean_ctor_get(v___x_2163_, 0);
lean_inc_n(v_doc_2164_, 2);
v___x_2165_ = lean_array_pop(v_docs_2154_);
v___x_2166_ = l_Array_reverse___redArg(v___x_2165_);
v_sz_2167_ = lean_array_size(v___x_2166_);
v___x_2168_ = ((size_t)0ULL);
lean_inc(v___y_2161_);
v___x_2169_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat(v_wrap_2155_, v___y_2161_, v___x_2166_, v_sz_2167_, v___x_2168_, v_doc_2164_, v_doc_2164_);
lean_dec_ref(v___x_2166_);
v_snd_2170_ = lean_ctor_get(v___x_2169_, 1);
lean_inc(v_snd_2170_);
lean_dec_ref(v___x_2169_);
v___x_2171_ = l_Lean_Fmt_TaggedDoc_untagged(v_snd_2170_);
return v___x_2171_;
}
v___jp_2172_:
{
if (v___y_2173_ == 0)
{
lean_object* v___x_2174_; 
v___x_2174_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__0, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__0_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__0);
v___y_2161_ = v___x_2174_;
goto v___jp_2160_;
}
else
{
lean_object* v___x_2175_; 
v___x_2175_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__2, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__2_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___closed__2);
v___y_2161_ = v___x_2175_;
goto v___jp_2160_;
}
}
}
else
{
lean_object* v___x_2177_; lean_object* v___x_2178_; 
lean_dec_ref(v_wrap_2155_);
v___x_2177_ = lean_unsigned_to_nat(0u);
v___x_2178_ = lean_array_get(v___x_2156_, v_docs_2154_, v___x_2177_);
lean_dec_ref(v_docs_2154_);
return v___x_2178_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline___boxed(lean_object* v_format_2179_, lean_object* v_docs_2180_, lean_object* v_wrap_2181_){
_start:
{
lean_object* v_res_2182_; 
v_res_2182_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline(v_format_2179_, v_docs_2180_, v_wrap_2181_);
lean_dec_ref(v_format_2179_);
return v_res_2182_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0(lean_object* v_wrap_2183_, lean_object* v___y_2184_, lean_object* v_as_2185_, size_t v_sz_2186_, size_t v_i_2187_, lean_object* v_b_2188_){
_start:
{
lean_object* v___f_2189_; lean_object* v___f_2190_; lean_object* v___x_2191_; 
v___f_2189_ = lean_ctor_get(v_b_2188_, 0);
lean_inc(v___f_2189_);
v___f_2190_ = lean_ctor_get(v_b_2188_, 1);
lean_inc(v___f_2190_);
lean_dec_ref(v_b_2188_);
v___x_2191_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___flat(v_wrap_2183_, v___y_2184_, v_as_2185_, v_sz_2186_, v_i_2187_, v___f_2189_, v___f_2190_);
return v___x_2191_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0___boxed(lean_object* v_wrap_2192_, lean_object* v___y_2193_, lean_object* v_as_2194_, lean_object* v_sz_2195_, lean_object* v_i_2196_, lean_object* v_b_2197_){
_start:
{
size_t v_sz_boxed_2198_; size_t v_i_boxed_2199_; lean_object* v_res_2200_; 
v_sz_boxed_2198_ = lean_unbox_usize(v_sz_2195_);
lean_dec(v_sz_2195_);
v_i_boxed_2199_ = lean_unbox_usize(v_i_2196_);
lean_dec(v_i_2196_);
v_res_2200_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline_spec__0(v_wrap_2192_, v___y_2193_, v_as_2194_, v_sz_boxed_2198_, v_i_boxed_2199_, v_b_2197_);
lean_dec_ref(v_as_2194_);
return v_res_2200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(lean_object* v_format_2201_, lean_object* v_docs_2202_){
_start:
{
uint8_t v___y_2204_; uint8_t v_spacing_2207_; 
v_spacing_2207_ = lean_ctor_get_uint8(v_format_2201_, 2);
v___y_2204_ = v_spacing_2207_;
goto v___jp_2203_;
v___jp_2203_:
{
if (v___y_2204_ == 0)
{
lean_object* v___x_2205_; 
v___x_2205_ = l_Lean_Fmt_Layouts_atomic(v_docs_2202_);
return v___x_2205_;
}
else
{
lean_object* v___x_2206_; 
v___x_2206_ = l_Lean_Fmt_Layouts_spacedAtomic(v_docs_2202_);
return v___x_2206_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat___boxed(lean_object* v_format_2208_, lean_object* v_docs_2209_){
_start:
{
lean_object* v_res_2210_; 
v_res_2210_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2208_, v_docs_2209_);
lean_dec_ref(v_docs_2209_);
lean_dec_ref(v_format_2208_);
return v_res_2210_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1___unboxed(lean_object* v_msg_2211_){
_start:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___n_2214_; lean_object* v___f_2215_; lean_object* v___f_2216_; uint8_t v___f_2217_; lean_struct_o_o_u8 v___s_2218_; 
v___x_2212_ = l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default;
v___x_2213_ = lean_panic_fn_borrowed(v___x_2212_, v_msg_2211_);
v___n_2214_ = lean_ctor_get(v___x_2213_, 0);
v___f_2215_ = lean_ctor_get(v___n_2214_, 0);
lean_inc(v___f_2215_);
v___f_2216_ = lean_ctor_get(v___n_2214_, 1);
lean_inc(v___f_2216_);
v___f_2217_ = lean_ctor_get_uint8(v___x_2213_, sizeof(void*)*1);
lean_dec(v___x_2213_);
v___s_2218_.f0 = v___f_2215_;
v___s_2218_.f1 = v___f_2216_;
v___s_2218_.f2 = v___f_2217_;
return v___s_2218_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1(lean_object* v_msg_2219_){
_start:
{
lean_struct_o_o_u8 v___r_2220_; uint8_t v___f_2221_; lean_object* v___f_2222_; lean_object* v___f_2223_; lean_object* v___y_2224_; lean_object* v___y_2225_; 
v___r_2220_ = l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1___unboxed(v_msg_2219_);
v___f_2221_ = v___r_2220_.f2;
v___f_2222_ = v___r_2220_.f0;
v___f_2223_ = v___r_2220_.f1;
v___y_2224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2224_, 0, v___f_2222_);
lean_ctor_set(v___y_2224_, 1, v___f_2223_);
v___y_2225_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_2225_, 0, v___y_2224_);
lean_ctor_set_uint8(v___y_2225_, sizeof(void*)*1, v___f_2221_);
return v___y_2225_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1___unboxed___boxed(lean_object* v_msg_2226_){
_start:
{
lean_struct_o_o_u8 v_res_2227_; lean_object* v_r_2228_; 
v_res_2227_ = l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1___unboxed(v_msg_2226_);
v_r_2228_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_2228_, 0, v_res_2227_.f0);
lean_ctor_set(v_r_2228_, 1, v_res_2227_.f1);
lean_ctor_set(v_r_2228_, 2, lean_box(v_res_2227_.f2));
return v_r_2228_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0_spec__0(uint8_t v_a_2229_, lean_object* v_as_2230_, size_t v_i_2231_, size_t v_stop_2232_){
_start:
{
uint8_t v___x_2233_; 
v___x_2233_ = lean_usize_dec_eq(v_i_2231_, v_stop_2232_);
if (v___x_2233_ == 0)
{
lean_object* v___x_2234_; uint8_t v___x_2235_; uint8_t v___x_2236_; 
v___x_2234_ = lean_array_uget_borrowed(v_as_2230_, v_i_2231_);
v___x_2235_ = lean_unbox(v___x_2234_);
v___x_2236_ = l_Lean_Fmt_TaggedDoc_instBEqStickynessKind_beq(v_a_2229_, v___x_2235_);
if (v___x_2236_ == 0)
{
size_t v___x_2237_; size_t v___x_2238_; 
v___x_2237_ = ((size_t)1ULL);
v___x_2238_ = lean_usize_add(v_i_2231_, v___x_2237_);
v_i_2231_ = v___x_2238_;
goto _start;
}
else
{
return v___x_2236_;
}
}
else
{
uint8_t v___x_2240_; 
v___x_2240_ = 0;
return v___x_2240_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0_spec__0___boxed(lean_object* v_a_2241_, lean_object* v_as_2242_, lean_object* v_i_2243_, lean_object* v_stop_2244_){
_start:
{
uint8_t v_a_boxed_2245_; size_t v_i_boxed_2246_; size_t v_stop_boxed_2247_; uint8_t v_res_2248_; lean_object* v_r_2249_; 
v_a_boxed_2245_ = lean_unbox(v_a_2241_);
v_i_boxed_2246_ = lean_unbox_usize(v_i_2243_);
lean_dec(v_i_2243_);
v_stop_boxed_2247_ = lean_unbox_usize(v_stop_2244_);
lean_dec(v_stop_2244_);
v_res_2248_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0_spec__0(v_a_boxed_2245_, v_as_2242_, v_i_boxed_2246_, v_stop_boxed_2247_);
lean_dec_ref(v_as_2242_);
v_r_2249_ = lean_box(v_res_2248_);
return v_r_2249_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0(lean_object* v_as_2250_, uint8_t v_a_2251_){
_start:
{
lean_object* v___x_2252_; lean_object* v___x_2253_; uint8_t v___x_2254_; 
v___x_2252_ = lean_unsigned_to_nat(0u);
v___x_2253_ = lean_array_get_size(v_as_2250_);
v___x_2254_ = lean_nat_dec_lt(v___x_2252_, v___x_2253_);
if (v___x_2254_ == 0)
{
return v___x_2254_;
}
else
{
size_t v___x_2255_; size_t v___x_2256_; uint8_t v___x_2257_; 
v___x_2255_ = ((size_t)0ULL);
v___x_2256_ = lean_usize_of_nat(v___x_2253_);
v___x_2257_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0_spec__0(v_a_2251_, v_as_2250_, v___x_2255_, v___x_2256_);
return v___x_2257_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0___boxed(lean_object* v_as_2258_, lean_object* v_a_2259_){
_start:
{
uint8_t v_a_boxed_2260_; uint8_t v_res_2261_; lean_object* v_r_2262_; 
v_a_boxed_2260_ = lean_unbox(v_a_2259_);
v_res_2261_ = l_Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0(v_as_2258_, v_a_boxed_2260_);
lean_dec_ref(v_as_2258_);
v_r_2262_ = lean_box(v_res_2261_);
return v_r_2262_;
}
}
static lean_object* _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4(void){
_start:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; 
v___x_2267_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__3));
v___x_2268_ = lean_unsigned_to_nat(14u);
v___x_2269_ = lean_unsigned_to_nat(22u);
v___x_2270_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__2));
v___x_2271_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__1));
v___x_2272_ = l_mkPanicMessageWithDecl(v___x_2271_, v___x_2270_, v___x_2269_, v___x_2268_, v___x_2267_);
return v___x_2272_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f(lean_object* v_format_2273_, lean_object* v_doc_2274_, lean_object* v_lastOperand_2275_, uint8_t v_isTailless_2276_, lean_object* v_combinedChain_2277_, lean_object* v_eligibleKinds_2278_){
_start:
{
uint8_t v___y_2280_; lean_object* v___y_2281_; lean_object* v___y_2282_; uint8_t v___y_2289_; lean_object* v___y_2290_; uint8_t v___y_2308_; uint8_t v_trailingOperator_2321_; 
v_trailingOperator_2321_ = lean_ctor_get_uint8(v_format_2273_, 1);
v___y_2308_ = v_trailingOperator_2321_;
goto v___jp_2307_;
v___jp_2279_:
{
lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; 
v___x_2283_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0));
v___x_2284_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrappingLastInline(v_format_2273_, v___y_2282_, v___x_2283_);
v___x_2285_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(v___y_2281_, v___y_2280_);
lean_dec_ref(v___y_2281_);
v___x_2286_ = l_Lean_Fmt_TaggedDoc_withStickyAlt(v_doc_2274_, v___x_2284_, v___x_2285_);
lean_dec(v___x_2285_);
v___x_2287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2287_, 0, v___x_2286_);
return v___x_2287_;
}
v___jp_2288_:
{
lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; uint8_t v___x_2296_; 
lean_inc_ref(v_combinedChain_2277_);
v___x_2291_ = lean_array_pop(v_combinedChain_2277_);
v___x_2292_ = lean_array_get_size(v_combinedChain_2277_);
lean_dec_ref(v_combinedChain_2277_);
v___x_2293_ = lean_unsigned_to_nat(2u);
v___x_2294_ = lean_nat_sub(v___x_2292_, v___x_2293_);
v___x_2295_ = lean_array_get_size(v___x_2291_);
v___x_2296_ = lean_nat_dec_lt(v___x_2294_, v___x_2295_);
if (v___x_2296_ == 0)
{
lean_dec(v___x_2294_);
v___y_2280_ = v___y_2289_;
v___y_2281_ = v___y_2290_;
v___y_2282_ = v___x_2291_;
goto v___jp_2279_;
}
else
{
lean_object* v_stickyVariant_2297_; lean_object* v_v_2298_; lean_object* v___x_2299_; lean_object* v_xs_x27_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; 
v_stickyVariant_2297_ = lean_ctor_get(v___y_2290_, 0);
v_v_2298_ = lean_array_fget(v___x_2291_, v___x_2294_);
v___x_2299_ = lean_box(0);
v_xs_x27_2300_ = lean_array_fset(v___x_2291_, v___x_2294_, v___x_2299_);
v___x_2301_ = l_Lean_Fmt_TaggedDoc_flattened(v_v_2298_);
v___x_2302_ = lean_mk_empty_array_with_capacity(v___x_2293_);
v___x_2303_ = lean_array_push(v___x_2302_, v___x_2301_);
lean_inc_ref(v_stickyVariant_2297_);
v___x_2304_ = lean_array_push(v___x_2303_, v_stickyVariant_2297_);
v___x_2305_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2273_, v___x_2304_);
lean_dec_ref(v___x_2304_);
v___x_2306_ = lean_array_fset(v_xs_x27_2300_, v___x_2294_, v___x_2305_);
lean_dec(v___x_2294_);
v___y_2280_ = v___y_2289_;
v___y_2281_ = v___y_2290_;
v___y_2282_ = v___x_2306_;
goto v___jp_2279_;
}
}
v___jp_2307_:
{
if (v___y_2308_ == 0)
{
lean_object* v___x_2309_; 
lean_dec_ref(v_combinedChain_2277_);
lean_dec_ref(v_lastOperand_2275_);
lean_dec_ref(v_doc_2274_);
v___x_2309_ = lean_box(0);
return v___x_2309_;
}
else
{
if (v_isTailless_2276_ == 0)
{
lean_object* v___x_2310_; 
lean_inc_ref(v_lastOperand_2275_);
v___x_2310_ = l_Lean_Fmt_TaggedDoc_getStickynessKind_x3f(v_lastOperand_2275_);
if (lean_obj_tag(v___x_2310_) == 0)
{
lean_object* v___x_2311_; 
lean_dec_ref(v_combinedChain_2277_);
lean_dec_ref(v_lastOperand_2275_);
lean_dec_ref(v_doc_2274_);
v___x_2311_ = lean_box(0);
return v___x_2311_;
}
else
{
lean_object* v_val_2312_; uint8_t v___x_2313_; uint8_t v___x_2314_; 
v_val_2312_ = lean_ctor_get(v___x_2310_, 0);
lean_inc(v_val_2312_);
lean_dec_ref_known(v___x_2310_, 1);
v___x_2313_ = lean_unbox(v_val_2312_);
lean_dec(v_val_2312_);
v___x_2314_ = l_Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0(v_eligibleKinds_2278_, v___x_2313_);
if (v___x_2314_ == 0)
{
lean_object* v___x_2315_; 
lean_dec_ref(v_combinedChain_2277_);
lean_dec_ref(v_lastOperand_2275_);
lean_dec_ref(v_doc_2274_);
v___x_2315_ = lean_box(0);
return v___x_2315_;
}
else
{
lean_object* v___x_2316_; 
v___x_2316_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_lastOperand_2275_);
if (lean_obj_tag(v___x_2316_) == 0)
{
lean_object* v___x_2317_; lean_object* v___x_2318_; 
v___x_2317_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4);
v___x_2318_ = l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1(v___x_2317_);
v___y_2289_ = v___x_2314_;
v___y_2290_ = v___x_2318_;
goto v___jp_2288_;
}
else
{
lean_object* v_val_2319_; 
v_val_2319_ = lean_ctor_get(v___x_2316_, 0);
lean_inc(v_val_2319_);
lean_dec_ref_known(v___x_2316_, 1);
v___y_2289_ = v___x_2314_;
v___y_2290_ = v_val_2319_;
goto v___jp_2288_;
}
}
}
}
else
{
lean_object* v___x_2320_; 
lean_dec_ref(v_combinedChain_2277_);
lean_dec_ref(v_lastOperand_2275_);
lean_dec_ref(v_doc_2274_);
v___x_2320_ = lean_box(0);
return v___x_2320_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___boxed(lean_object* v_format_2322_, lean_object* v_doc_2323_, lean_object* v_lastOperand_2324_, lean_object* v_isTailless_2325_, lean_object* v_combinedChain_2326_, lean_object* v_eligibleKinds_2327_){
_start:
{
uint8_t v_isTailless_boxed_2328_; lean_object* v_res_2329_; 
v_isTailless_boxed_2328_ = lean_unbox(v_isTailless_2325_);
v_res_2329_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f(v_format_2322_, v_doc_2323_, v_lastOperand_2324_, v_isTailless_boxed_2328_, v_combinedChain_2326_, v_eligibleKinds_2327_);
lean_dec_ref(v_eligibleKinds_2327_);
lean_dec_ref(v_format_2322_);
return v_res_2329_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addDenseAlt_x3f(lean_object* v_format_2330_, lean_object* v_doc_2331_, lean_object* v_lastOperand_2332_, uint8_t v_isTailless_2333_, lean_object* v_combinedChain_2334_){
_start:
{
if (lean_obj_tag(v_format_2330_) == 0)
{
if (v_isTailless_2333_ == 0)
{
uint8_t v_trailingOperator_2335_; lean_object* v___x_2336_; 
v_trailingOperator_2335_ = lean_ctor_get_uint8(v_format_2330_, 1);
v___x_2336_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
if (v_trailingOperator_2335_ == 0)
{
lean_object* v___x_2355_; lean_object* v___x_2356_; uint8_t v___x_2357_; 
v___x_2355_ = lean_array_get_size(v_combinedChain_2334_);
v___x_2356_ = lean_unsigned_to_nat(2u);
v___x_2357_ = lean_nat_dec_eq(v___x_2355_, v___x_2356_);
if (v___x_2357_ == 0)
{
lean_object* v___x_2358_; 
lean_dec_ref(v_combinedChain_2334_);
lean_dec_ref(v_lastOperand_2332_);
lean_dec_ref(v_doc_2331_);
v___x_2358_ = lean_box(0);
return v___x_2358_;
}
else
{
goto v___jp_2337_;
}
}
else
{
goto v___jp_2337_;
}
v___jp_2337_:
{
uint8_t v___x_2338_; uint8_t v___x_2339_; 
v___x_2338_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_respectPseudoAlignment(v_format_2330_);
v___x_2339_ = l_Lean_Fmt_Layouts_permitDenseLayout(v_lastOperand_2332_, v___x_2338_);
if (v___x_2339_ == 0)
{
lean_object* v___x_2340_; 
lean_dec_ref(v_combinedChain_2334_);
lean_dec_ref(v_doc_2331_);
v___x_2340_ = lean_box(0);
return v___x_2340_;
}
else
{
lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; 
lean_inc_ref(v_combinedChain_2334_);
v___x_2341_ = lean_array_pop(v_combinedChain_2334_);
v___x_2342_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2330_, v___x_2341_);
lean_dec_ref(v___x_2341_);
v___x_2343_ = l_Lean_Fmt_TaggedDoc_flattened(v___x_2342_);
v___x_2344_ = lean_array_get_size(v_combinedChain_2334_);
v___x_2345_ = lean_unsigned_to_nat(1u);
v___x_2346_ = lean_nat_sub(v___x_2344_, v___x_2345_);
v___x_2347_ = lean_array_get(v___x_2336_, v_combinedChain_2334_, v___x_2346_);
lean_dec(v___x_2346_);
lean_dec_ref(v_combinedChain_2334_);
v___x_2348_ = lean_unsigned_to_nat(2u);
v___x_2349_ = lean_mk_empty_array_with_capacity(v___x_2348_);
v___x_2350_ = lean_array_push(v___x_2349_, v___x_2343_);
v___x_2351_ = lean_array_push(v___x_2350_, v___x_2347_);
v___x_2352_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2330_, v___x_2351_);
lean_dec_ref(v___x_2351_);
v___x_2353_ = l_Lean_Fmt_TaggedDoc_fallbackOnHeight(v_doc_2331_, v___x_2352_);
v___x_2354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2354_, 0, v___x_2353_);
return v___x_2354_;
}
}
}
else
{
lean_object* v___x_2359_; 
lean_dec_ref(v_combinedChain_2334_);
lean_dec_ref(v_lastOperand_2332_);
lean_dec_ref(v_doc_2331_);
v___x_2359_ = lean_box(0);
return v___x_2359_;
}
}
else
{
lean_object* v___x_2360_; 
lean_dec_ref(v_combinedChain_2334_);
lean_dec_ref(v_lastOperand_2332_);
lean_dec_ref(v_doc_2331_);
v___x_2360_ = lean_box(0);
return v___x_2360_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addDenseAlt_x3f___boxed(lean_object* v_format_2361_, lean_object* v_doc_2362_, lean_object* v_lastOperand_2363_, lean_object* v_isTailless_2364_, lean_object* v_combinedChain_2365_){
_start:
{
uint8_t v_isTailless_boxed_2366_; lean_object* v_res_2367_; 
v_isTailless_boxed_2366_ = lean_unbox(v_isTailless_2364_);
v_res_2367_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addDenseAlt_x3f(v_format_2361_, v_doc_2362_, v_lastOperand_2363_, v_isTailless_boxed_2366_, v_combinedChain_2365_);
lean_dec_ref(v_format_2361_);
return v_res_2367_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(lean_object* v_snd_2368_, lean_object* v___x_2369_, lean_object* v_____r_2370_, lean_object* v_normalized_2371_){
_start:
{
lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; 
v___x_2372_ = lean_nat_add(v_snd_2368_, v___x_2369_);
v___x_2373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2373_, 0, v_normalized_2371_);
lean_ctor_set(v___x_2373_, 1, v___x_2372_);
v___x_2374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2374_, 0, v___x_2373_);
return v___x_2374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0___boxed(lean_object* v_snd_2375_, lean_object* v___x_2376_, lean_object* v_____r_2377_, lean_object* v_normalized_2378_){
_start:
{
lean_object* v_res_2379_; 
v_res_2379_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2375_, v___x_2376_, v_____r_2377_, v_normalized_2378_);
lean_dec(v___x_2376_);
lean_dec(v_snd_2375_);
return v_res_2379_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___redArg(lean_object* v___x_2380_, lean_object* v_chain_2381_, lean_object* v_fst_2382_, lean_object* v_snd_2383_){
_start:
{
uint8_t v___x_2384_; 
v___x_2384_ = lean_nat_dec_lt(v_snd_2383_, v___x_2380_);
if (v___x_2384_ == 0)
{
lean_object* v___x_2385_; 
v___x_2385_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2385_, 0, v_fst_2382_);
lean_ctor_set(v___x_2385_, 1, v_snd_2383_);
return v___x_2385_;
}
else
{
lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; uint8_t v___x_2389_; 
v___x_2386_ = lean_unsigned_to_nat(1u);
v___x_2387_ = lean_nat_add(v_snd_2383_, v___x_2386_);
v___x_2388_ = lean_array_get_size(v_chain_2381_);
v___x_2389_ = lean_nat_dec_lt(v___x_2387_, v___x_2388_);
if (v___x_2389_ == 0)
{
lean_object* v___x_2390_; lean_object* v___x_2391_; 
v___x_2390_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_2391_ = lean_array_get_borrowed(v___x_2390_, v_chain_2381_, v_snd_2383_);
if (v___x_2389_ == 0)
{
lean_object* v___x_2392_; lean_object* v___x_2393_; 
lean_dec(v___x_2387_);
lean_inc(v___x_2391_);
v___x_2392_ = lean_array_push(v_fst_2382_, v___x_2391_);
v___x_2393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2393_, 0, v___x_2392_);
lean_ctor_set(v___x_2393_, 1, v_snd_2383_);
return v___x_2393_;
}
else
{
lean_object* v___y_2395_; lean_object* v___x_2401_; lean_object* v___x_2402_; uint8_t v___x_2403_; 
v___x_2401_ = lean_unsigned_to_nat(2u);
v___x_2402_ = lean_array_fget_borrowed(v_chain_2381_, v___x_2387_);
lean_dec(v___x_2387_);
v___x_2403_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_2402_);
if (v___x_2403_ == 0)
{
lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; 
lean_inc(v___x_2391_);
v___x_2404_ = lean_array_push(v_fst_2382_, v___x_2391_);
lean_inc(v___x_2402_);
v___x_2405_ = lean_array_push(v___x_2404_, v___x_2402_);
v___x_2406_ = lean_box(0);
v___x_2407_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2383_, v___x_2401_, v___x_2406_, v___x_2405_);
lean_dec(v_snd_2383_);
v___y_2395_ = v___x_2407_;
goto v___jp_2394_;
}
else
{
lean_object* v___x_2408_; lean_object* v___x_2409_; 
v___x_2408_ = lean_box(0);
v___x_2409_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2383_, v___x_2401_, v___x_2408_, v_fst_2382_);
lean_dec(v_snd_2383_);
v___y_2395_ = v___x_2409_;
goto v___jp_2394_;
}
v___jp_2394_:
{
if (lean_obj_tag(v___y_2395_) == 0)
{
lean_object* v_a_2396_; 
v_a_2396_ = lean_ctor_get(v___y_2395_, 0);
lean_inc(v_a_2396_);
lean_dec_ref_known(v___y_2395_, 1);
return v_a_2396_;
}
else
{
lean_object* v_a_2397_; lean_object* v___f_2398_; lean_object* v___f_2399_; 
v_a_2397_ = lean_ctor_get(v___y_2395_, 0);
lean_inc(v_a_2397_);
lean_dec_ref_known(v___y_2395_, 1);
v___f_2398_ = lean_ctor_get(v_a_2397_, 0);
lean_inc(v___f_2398_);
v___f_2399_ = lean_ctor_get(v_a_2397_, 1);
lean_inc(v___f_2399_);
lean_dec(v_a_2397_);
v_fst_2382_ = v___f_2398_;
v_snd_2383_ = v___f_2399_;
goto _start;
}
}
}
}
else
{
lean_object* v___y_2411_; lean_object* v___x_2417_; size_t v___x_2418_; size_t v___x_2419_; size_t v___x_2420_; lean_object* v___x_2421_; uint8_t v___x_2422_; 
lean_dec(v___x_2387_);
v___x_2417_ = lean_unsigned_to_nat(2u);
v___x_2418_ = lean_usize_of_nat(v_snd_2383_);
v___x_2419_ = ((size_t)1ULL);
v___x_2420_ = lean_usize_add(v___x_2418_, v___x_2419_);
v___x_2421_ = lean_array_uget_borrowed(v_chain_2381_, v___x_2420_);
v___x_2422_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_2421_);
if (v___x_2422_ == 0)
{
lean_object* v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; 
v___x_2423_ = lean_array_fget_borrowed(v_chain_2381_, v_snd_2383_);
lean_inc(v___x_2423_);
v___x_2424_ = lean_array_push(v_fst_2382_, v___x_2423_);
lean_inc(v___x_2421_);
v___x_2425_ = lean_array_push(v___x_2424_, v___x_2421_);
v___x_2426_ = lean_box(0);
v___x_2427_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2383_, v___x_2417_, v___x_2426_, v___x_2425_);
lean_dec(v_snd_2383_);
v___y_2411_ = v___x_2427_;
goto v___jp_2410_;
}
else
{
lean_object* v___x_2428_; lean_object* v___x_2429_; 
v___x_2428_ = lean_box(0);
v___x_2429_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2383_, v___x_2417_, v___x_2428_, v_fst_2382_);
lean_dec(v_snd_2383_);
v___y_2411_ = v___x_2429_;
goto v___jp_2410_;
}
v___jp_2410_:
{
if (lean_obj_tag(v___y_2411_) == 0)
{
lean_object* v_a_2412_; 
v_a_2412_ = lean_ctor_get(v___y_2411_, 0);
lean_inc(v_a_2412_);
lean_dec_ref_known(v___y_2411_, 1);
return v_a_2412_;
}
else
{
lean_object* v_a_2413_; lean_object* v___f_2414_; lean_object* v___f_2415_; 
v_a_2413_ = lean_ctor_get(v___y_2411_, 0);
lean_inc(v_a_2413_);
lean_dec_ref_known(v___y_2411_, 1);
v___f_2414_ = lean_ctor_get(v_a_2413_, 0);
lean_inc(v___f_2414_);
v___f_2415_ = lean_ctor_get(v_a_2413_, 1);
lean_inc(v___f_2415_);
lean_dec(v_a_2413_);
v_fst_2382_ = v___f_2414_;
v_snd_2383_ = v___f_2415_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___redArg___boxed(lean_object* v___x_2430_, lean_object* v_chain_2431_, lean_object* v_fst_2432_, lean_object* v_snd_2433_){
_start:
{
lean_object* v_res_2434_; 
v_res_2434_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___redArg(v___x_2430_, v_chain_2431_, v_fst_2432_, v_snd_2433_);
lean_dec_ref(v_chain_2431_);
lean_dec(v___x_2430_);
return v_res_2434_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg(lean_object* v___x_2435_, lean_object* v_chain_2436_, lean_object* v_fst_2437_, lean_object* v_snd_2438_){
_start:
{
uint8_t v___x_2439_; 
v___x_2439_ = lean_nat_dec_lt(v_snd_2438_, v___x_2435_);
if (v___x_2439_ == 0)
{
lean_object* v___x_2440_; 
v___x_2440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2440_, 0, v_fst_2437_);
lean_ctor_set(v___x_2440_, 1, v_snd_2438_);
return v___x_2440_;
}
else
{
lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; uint8_t v___x_2444_; 
v___x_2441_ = lean_unsigned_to_nat(1u);
v___x_2442_ = lean_nat_add(v_snd_2438_, v___x_2441_);
v___x_2443_ = lean_array_get_size(v_chain_2436_);
v___x_2444_ = lean_nat_dec_lt(v___x_2442_, v___x_2443_);
if (v___x_2444_ == 0)
{
lean_object* v___x_2445_; lean_object* v___x_2446_; 
v___x_2445_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_2446_ = lean_array_get_borrowed(v___x_2445_, v_chain_2436_, v_snd_2438_);
if (v___x_2444_ == 0)
{
lean_object* v___x_2447_; lean_object* v___x_2448_; 
lean_dec(v___x_2442_);
lean_inc(v___x_2446_);
v___x_2447_ = lean_array_push(v_fst_2437_, v___x_2446_);
v___x_2448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2448_, 0, v___x_2447_);
lean_ctor_set(v___x_2448_, 1, v_snd_2438_);
return v___x_2448_;
}
else
{
lean_object* v___y_2450_; lean_object* v___x_2456_; uint8_t v___x_2457_; 
v___x_2456_ = lean_unsigned_to_nat(2u);
v___x_2457_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_2446_);
if (v___x_2457_ == 0)
{
lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; 
v___x_2458_ = lean_array_fget_borrowed(v_chain_2436_, v___x_2442_);
lean_dec(v___x_2442_);
lean_inc(v___x_2446_);
v___x_2459_ = lean_array_push(v_fst_2437_, v___x_2446_);
lean_inc(v___x_2458_);
v___x_2460_ = lean_array_push(v___x_2459_, v___x_2458_);
v___x_2461_ = lean_box(0);
v___x_2462_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2438_, v___x_2456_, v___x_2461_, v___x_2460_);
lean_dec(v_snd_2438_);
v___y_2450_ = v___x_2462_;
goto v___jp_2449_;
}
else
{
lean_object* v___x_2463_; lean_object* v___x_2464_; 
lean_dec(v___x_2442_);
v___x_2463_ = lean_box(0);
v___x_2464_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2438_, v___x_2456_, v___x_2463_, v_fst_2437_);
lean_dec(v_snd_2438_);
v___y_2450_ = v___x_2464_;
goto v___jp_2449_;
}
v___jp_2449_:
{
if (lean_obj_tag(v___y_2450_) == 0)
{
lean_object* v_a_2451_; 
v_a_2451_ = lean_ctor_get(v___y_2450_, 0);
lean_inc(v_a_2451_);
lean_dec_ref_known(v___y_2450_, 1);
return v_a_2451_;
}
else
{
lean_object* v_a_2452_; lean_object* v___f_2453_; lean_object* v___f_2454_; 
v_a_2452_ = lean_ctor_get(v___y_2450_, 0);
lean_inc(v_a_2452_);
lean_dec_ref_known(v___y_2450_, 1);
v___f_2453_ = lean_ctor_get(v_a_2452_, 0);
lean_inc(v___f_2453_);
v___f_2454_ = lean_ctor_get(v_a_2452_, 1);
lean_inc(v___f_2454_);
lean_dec(v_a_2452_);
v_fst_2437_ = v___f_2453_;
v_snd_2438_ = v___f_2454_;
goto _start;
}
}
}
}
else
{
lean_object* v___y_2466_; lean_object* v___x_2472_; lean_object* v___x_2473_; uint8_t v___x_2474_; 
lean_dec(v___x_2442_);
v___x_2472_ = lean_array_fget_borrowed(v_chain_2436_, v_snd_2438_);
v___x_2473_ = lean_unsigned_to_nat(2u);
v___x_2474_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_2472_);
if (v___x_2474_ == 0)
{
size_t v___x_2475_; size_t v___x_2476_; size_t v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; 
v___x_2475_ = lean_usize_of_nat(v_snd_2438_);
v___x_2476_ = ((size_t)1ULL);
v___x_2477_ = lean_usize_add(v___x_2475_, v___x_2476_);
v___x_2478_ = lean_array_uget_borrowed(v_chain_2436_, v___x_2477_);
lean_inc(v___x_2472_);
v___x_2479_ = lean_array_push(v_fst_2437_, v___x_2472_);
lean_inc(v___x_2478_);
v___x_2480_ = lean_array_push(v___x_2479_, v___x_2478_);
v___x_2481_ = lean_box(0);
v___x_2482_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2438_, v___x_2473_, v___x_2481_, v___x_2480_);
lean_dec(v_snd_2438_);
v___y_2466_ = v___x_2482_;
goto v___jp_2465_;
}
else
{
lean_object* v___x_2483_; lean_object* v___x_2484_; 
v___x_2483_ = lean_box(0);
v___x_2484_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___lam__0(v_snd_2438_, v___x_2473_, v___x_2483_, v_fst_2437_);
lean_dec(v_snd_2438_);
v___y_2466_ = v___x_2484_;
goto v___jp_2465_;
}
v___jp_2465_:
{
if (lean_obj_tag(v___y_2466_) == 0)
{
lean_object* v_a_2467_; 
v_a_2467_ = lean_ctor_get(v___y_2466_, 0);
lean_inc(v_a_2467_);
lean_dec_ref_known(v___y_2466_, 1);
return v_a_2467_;
}
else
{
lean_object* v_a_2468_; lean_object* v___f_2469_; lean_object* v___f_2470_; 
v_a_2468_ = lean_ctor_get(v___y_2466_, 0);
lean_inc(v_a_2468_);
lean_dec_ref_known(v___y_2466_, 1);
v___f_2469_ = lean_ctor_get(v_a_2468_, 0);
lean_inc(v___f_2469_);
v___f_2470_ = lean_ctor_get(v_a_2468_, 1);
lean_inc(v___f_2470_);
lean_dec(v_a_2468_);
v_fst_2437_ = v___f_2469_;
v_snd_2438_ = v___f_2470_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg___boxed(lean_object* v___x_2485_, lean_object* v_chain_2486_, lean_object* v_fst_2487_, lean_object* v_snd_2488_){
_start:
{
lean_object* v_res_2489_; 
v_res_2489_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg(v___x_2485_, v_chain_2486_, v_fst_2487_, v_snd_2488_);
lean_dec_ref(v_chain_2486_);
lean_dec(v___x_2485_);
return v_res_2489_;
}
}
LEAN_EXPORT lean_struct_o_u8_u8 l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___unboxed(lean_object* v_format_2498_, lean_object* v_chain_2499_){
_start:
{
lean_object* v___y_2501_; lean_object* v___y_2502_; uint8_t v___y_2503_; uint8_t v___y_2504_; lean_object* v___y_2505_; lean_object* v___y_2506_; lean_object* v___y_2511_; uint8_t v___y_2512_; uint8_t v___y_2513_; lean_object* v___y_2514_; lean_object* v___y_2515_; lean_object* v___y_2518_; uint8_t v___y_2519_; uint8_t v___y_2520_; lean_object* v___y_2521_; lean_object* v___y_2522_; lean_object* v___y_2523_; lean_object* v___y_2528_; uint8_t v___y_2529_; uint8_t v___y_2530_; lean_object* v___y_2531_; lean_object* v___y_2532_; lean_object* v___f_2534_; lean_object* v___x_2535_; lean_object* v_chainSizeBeforeSuffixTrim_2536_; lean_object* v_chain_2537_; lean_object* v_chainSizeBeforePrefixTrim_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___y_2544_; uint8_t v___y_2545_; uint8_t v___y_2546_; lean_object* v___y_2547_; uint8_t v___y_2548_; lean_object* v___y_2572_; uint8_t v___y_2573_; lean_object* v___y_2574_; uint8_t v___y_2575_; uint8_t v___y_2587_; uint8_t v___x_2597_; 
v___f_2534_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__0));
v___x_2535_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v_chainSizeBeforeSuffixTrim_2536_ = lean_array_get_size(v_chain_2499_);
v_chain_2537_ = l_Array_popWhile___redArg(v___f_2534_, v_chain_2499_);
v_chainSizeBeforePrefixTrim_2538_ = lean_array_get_size(v_chain_2537_);
v___x_2539_ = lean_nat_sub(v_chainSizeBeforeSuffixTrim_2536_, v_chainSizeBeforePrefixTrim_2538_);
v___x_2540_ = lean_unsigned_to_nat(2u);
v___x_2541_ = lean_nat_mod(v___x_2539_, v___x_2540_);
lean_dec(v___x_2539_);
v___x_2542_ = lean_unsigned_to_nat(0u);
v___x_2597_ = lean_nat_dec_eq(v___x_2541_, v___x_2542_);
lean_dec(v___x_2541_);
if (v___x_2597_ == 0)
{
uint8_t v___x_2598_; 
v___x_2598_ = 1;
v___y_2587_ = v___x_2598_;
goto v___jp_2586_;
}
else
{
uint8_t v___x_2599_; 
v___x_2599_ = 0;
v___y_2587_ = v___x_2599_;
goto v___jp_2586_;
}
v___jp_2500_:
{
lean_object* v___x_2507_; lean_object* v_fst_2508_; lean_struct_o_u8_u8 v___s_2509_; 
v___x_2507_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg(v___y_2505_, v___y_2501_, v___y_2502_, v___y_2506_);
lean_dec_ref(v___y_2501_);
lean_dec(v___y_2505_);
v_fst_2508_ = lean_ctor_get(v___x_2507_, 0);
lean_inc(v_fst_2508_);
lean_dec_ref(v___x_2507_);
v___s_2509_.f0 = v_fst_2508_;
v___s_2509_.f1 = v___y_2503_;
v___s_2509_.f2 = v___y_2504_;
return v___s_2509_;
}
v___jp_2510_:
{
lean_object* v___x_2516_; 
v___x_2516_ = lean_unsigned_to_nat(1u);
v___y_2501_ = v___y_2511_;
v___y_2502_ = v___y_2515_;
v___y_2503_ = v___y_2512_;
v___y_2504_ = v___y_2513_;
v___y_2505_ = v___y_2514_;
v___y_2506_ = v___x_2516_;
goto v___jp_2500_;
}
v___jp_2517_:
{
lean_object* v___x_2524_; lean_object* v_fst_2525_; lean_struct_o_u8_u8 v___s_2526_; 
v___x_2524_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___redArg(v___y_2522_, v___y_2518_, v___y_2521_, v___y_2523_);
lean_dec_ref(v___y_2518_);
lean_dec(v___y_2522_);
v_fst_2525_ = lean_ctor_get(v___x_2524_, 0);
lean_inc(v_fst_2525_);
lean_dec_ref(v___x_2524_);
v___s_2526_.f0 = v_fst_2525_;
v___s_2526_.f1 = v___y_2519_;
v___s_2526_.f2 = v___y_2520_;
return v___s_2526_;
}
v___jp_2527_:
{
lean_object* v___x_2533_; 
v___x_2533_ = lean_unsigned_to_nat(1u);
v___y_2518_ = v___y_2528_;
v___y_2519_ = v___y_2529_;
v___y_2520_ = v___y_2530_;
v___y_2521_ = v___y_2532_;
v___y_2522_ = v___y_2531_;
v___y_2523_ = v___x_2533_;
goto v___jp_2517_;
}
v___jp_2543_:
{
lean_object* v___x_2549_; uint8_t v___x_2550_; 
v___x_2549_ = lean_array_get_size(v___y_2544_);
v___x_2550_ = lean_nat_dec_lt(v___x_2542_, v___x_2549_);
if (v___x_2550_ == 0)
{
if (v___y_2548_ == 0)
{
if (v___y_2545_ == 0)
{
lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; 
v___x_2551_ = lean_array_get_borrowed(v___x_2535_, v___y_2544_, v___x_2542_);
v___x_2552_ = lean_unsigned_to_nat(1u);
v___x_2553_ = lean_mk_empty_array_with_capacity(v___x_2552_);
lean_inc(v___x_2551_);
v___x_2554_ = lean_array_push(v___x_2553_, v___x_2551_);
v___y_2528_ = v___y_2544_;
v___y_2529_ = v___y_2545_;
v___y_2530_ = v___y_2546_;
v___y_2531_ = v___y_2547_;
v___y_2532_ = v___x_2554_;
goto v___jp_2527_;
}
else
{
lean_object* v___x_2555_; 
v___x_2555_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___y_2518_ = v___y_2544_;
v___y_2519_ = v___y_2545_;
v___y_2520_ = v___y_2546_;
v___y_2521_ = v___x_2555_;
v___y_2522_ = v___y_2547_;
v___y_2523_ = v___x_2542_;
goto v___jp_2517_;
}
}
else
{
if (v___y_2545_ == 0)
{
lean_object* v___x_2556_; 
v___x_2556_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___y_2501_ = v___y_2544_;
v___y_2502_ = v___x_2556_;
v___y_2503_ = v___y_2545_;
v___y_2504_ = v___y_2546_;
v___y_2505_ = v___y_2547_;
v___y_2506_ = v___x_2542_;
goto v___jp_2500_;
}
else
{
lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; 
v___x_2557_ = lean_array_get_borrowed(v___x_2535_, v___y_2544_, v___x_2542_);
v___x_2558_ = lean_unsigned_to_nat(1u);
v___x_2559_ = lean_mk_empty_array_with_capacity(v___x_2558_);
lean_inc(v___x_2557_);
v___x_2560_ = lean_array_push(v___x_2559_, v___x_2557_);
v___y_2511_ = v___y_2544_;
v___y_2512_ = v___y_2545_;
v___y_2513_ = v___y_2546_;
v___y_2514_ = v___y_2547_;
v___y_2515_ = v___x_2560_;
goto v___jp_2510_;
}
}
}
else
{
if (v___y_2548_ == 0)
{
if (v___y_2545_ == 0)
{
lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___x_2564_; 
v___x_2561_ = lean_array_fget_borrowed(v___y_2544_, v___x_2542_);
v___x_2562_ = lean_unsigned_to_nat(1u);
v___x_2563_ = lean_mk_empty_array_with_capacity(v___x_2562_);
lean_inc(v___x_2561_);
v___x_2564_ = lean_array_push(v___x_2563_, v___x_2561_);
v___y_2528_ = v___y_2544_;
v___y_2529_ = v___y_2545_;
v___y_2530_ = v___y_2546_;
v___y_2531_ = v___y_2547_;
v___y_2532_ = v___x_2564_;
goto v___jp_2527_;
}
else
{
lean_object* v___x_2565_; 
v___x_2565_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___y_2518_ = v___y_2544_;
v___y_2519_ = v___y_2545_;
v___y_2520_ = v___y_2546_;
v___y_2521_ = v___x_2565_;
v___y_2522_ = v___y_2547_;
v___y_2523_ = v___x_2542_;
goto v___jp_2517_;
}
}
else
{
if (v___y_2545_ == 0)
{
lean_object* v___x_2566_; 
v___x_2566_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___y_2501_ = v___y_2544_;
v___y_2502_ = v___x_2566_;
v___y_2503_ = v___y_2545_;
v___y_2504_ = v___y_2546_;
v___y_2505_ = v___y_2547_;
v___y_2506_ = v___x_2542_;
goto v___jp_2500_;
}
else
{
lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v___x_2567_ = lean_array_fget_borrowed(v___y_2544_, v___x_2542_);
v___x_2568_ = lean_unsigned_to_nat(1u);
v___x_2569_ = lean_mk_empty_array_with_capacity(v___x_2568_);
lean_inc(v___x_2567_);
v___x_2570_ = lean_array_push(v___x_2569_, v___x_2567_);
v___y_2511_ = v___y_2544_;
v___y_2512_ = v___y_2545_;
v___y_2513_ = v___y_2546_;
v___y_2514_ = v___y_2547_;
v___y_2515_ = v___x_2570_;
goto v___jp_2510_;
}
}
}
}
v___jp_2571_:
{
uint8_t v___x_2576_; 
v___x_2576_ = lean_nat_dec_eq(v___y_2574_, v___x_2542_);
if (v___x_2576_ == 0)
{
uint8_t v_trailingOperator_2577_; 
v_trailingOperator_2577_ = lean_ctor_get_uint8(v_format_2498_, 1);
v___y_2544_ = v___y_2572_;
v___y_2545_ = v___y_2575_;
v___y_2546_ = v___y_2573_;
v___y_2547_ = v___y_2574_;
v___y_2548_ = v_trailingOperator_2577_;
goto v___jp_2543_;
}
else
{
lean_object* v___x_2578_; lean_object* v___f_2579_; lean_object* v___n_2580_; lean_object* v___f_2581_; lean_object* v___f_2582_; uint8_t v___x_2583_; uint8_t v___x_2584_; lean_struct_o_u8_u8 v___s_2585_; 
lean_dec(v___y_2574_);
lean_dec_ref(v___y_2572_);
v___x_2578_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___closed__2));
v___f_2579_ = lean_ctor_get(v___x_2578_, 0);
v___n_2580_ = lean_ctor_get(v___x_2578_, 1);
v___f_2581_ = lean_ctor_get(v___n_2580_, 0);
v___f_2582_ = lean_ctor_get(v___n_2580_, 1);
v___x_2583_ = lean_unbox(v___f_2581_);
v___x_2584_ = lean_unbox(v___f_2582_);
lean_inc(v___f_2579_);
v___s_2585_.f0 = v___f_2579_;
v___s_2585_.f1 = v___x_2583_;
v___s_2585_.f2 = v___x_2584_;
return v___s_2585_;
}
}
v___jp_2586_:
{
lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v_chain_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; uint8_t v___x_2594_; 
v___x_2588_ = l_Array_reverse___redArg(v_chain_2537_);
v___x_2589_ = l_Array_popWhile___redArg(v___f_2534_, v___x_2588_);
v_chain_2590_ = l_Array_reverse___redArg(v___x_2589_);
v___x_2591_ = lean_array_get_size(v_chain_2590_);
v___x_2592_ = lean_nat_sub(v_chainSizeBeforePrefixTrim_2538_, v___x_2591_);
v___x_2593_ = lean_nat_mod(v___x_2592_, v___x_2540_);
lean_dec(v___x_2592_);
v___x_2594_ = lean_nat_dec_eq(v___x_2593_, v___x_2542_);
lean_dec(v___x_2593_);
if (v___x_2594_ == 0)
{
uint8_t v___x_2595_; 
v___x_2595_ = 1;
v___y_2572_ = v_chain_2590_;
v___y_2573_ = v___y_2587_;
v___y_2574_ = v___x_2591_;
v___y_2575_ = v___x_2595_;
goto v___jp_2571_;
}
else
{
uint8_t v___x_2596_; 
v___x_2596_ = 0;
v___y_2572_ = v_chain_2590_;
v___y_2573_ = v___y_2587_;
v___y_2574_ = v___x_2591_;
v___y_2575_ = v___x_2596_;
goto v___jp_2571_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize(lean_object* v_format_2600_, lean_object* v_chain_2601_){
_start:
{
lean_struct_o_u8_u8 v___r_2602_; lean_object* v___f_2603_; uint8_t v___f_2604_; uint8_t v___f_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___y_2608_; lean_object* v___y_2609_; 
v___r_2602_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___unboxed(v_format_2600_, v_chain_2601_);
v___f_2603_ = v___r_2602_.f0;
v___f_2604_ = v___r_2602_.f1;
v___f_2605_ = v___r_2602_.f2;
v___x_2606_ = lean_box(v___f_2604_);
v___x_2607_ = lean_box(v___f_2605_);
v___y_2608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2608_, 0, v___x_2606_);
lean_ctor_set(v___y_2608_, 1, v___x_2607_);
v___y_2609_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_2609_, 0, v___f_2603_);
lean_ctor_set(v___y_2609_, 1, v___y_2608_);
return v___y_2609_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___unboxed___boxed(lean_object* v_format_2610_, lean_object* v_chain_2611_){
_start:
{
lean_struct_o_u8_u8 v_res_2612_; lean_object* v_r_2613_; 
v_res_2612_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___unboxed(v_format_2610_, v_chain_2611_);
lean_dec_ref(v_format_2610_);
v_r_2613_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_2613_, 0, v_res_2612_.f0);
lean_ctor_set(v_r_2613_, 1, lean_box(v_res_2612_.f1));
lean_ctor_set(v_r_2613_, 2, lean_box(v_res_2612_.f2));
return v_r_2613_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___boxed(lean_object* v_format_2614_, lean_object* v_chain_2615_){
_start:
{
lean_object* v_res_2616_; 
v_res_2616_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize(v_format_2614_, v_chain_2615_);
lean_dec_ref(v_format_2614_);
return v_res_2616_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat(lean_object* v___x_2617_, lean_object* v_chain_2618_, lean_object* v_inst_2619_, lean_object* v_fst_2620_, lean_object* v_snd_2621_){
_start:
{
lean_object* v___x_2622_; 
v___x_2622_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg(v___x_2617_, v_chain_2618_, v_fst_2620_, v_snd_2621_);
return v___x_2622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___boxed(lean_object* v___x_2623_, lean_object* v_chain_2624_, lean_object* v_inst_2625_, lean_object* v_fst_2626_, lean_object* v_snd_2627_){
_start:
{
lean_object* v_res_2628_; 
v_res_2628_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat(v___x_2623_, v_chain_2624_, v_inst_2625_, v_fst_2626_, v_snd_2627_);
lean_dec_ref(v_chain_2624_);
lean_dec(v___x_2623_);
return v_res_2628_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0(lean_object* v___x_2629_, lean_object* v_chain_2630_, lean_object* v_inst_2631_, lean_object* v_a_2632_){
_start:
{
lean_object* v___f_2633_; lean_object* v___f_2634_; lean_object* v___x_2635_; 
v___f_2633_ = lean_ctor_get(v_a_2632_, 0);
lean_inc(v___f_2633_);
v___f_2634_ = lean_ctor_get(v_a_2632_, 1);
lean_inc(v___f_2634_);
lean_dec_ref(v_a_2632_);
v___x_2635_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___flat___redArg(v___x_2629_, v_chain_2630_, v___f_2633_, v___f_2634_);
return v___x_2635_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0___boxed(lean_object* v___x_2636_, lean_object* v_chain_2637_, lean_object* v_inst_2638_, lean_object* v_a_2639_){
_start:
{
lean_object* v_res_2640_; 
v_res_2640_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__0(v___x_2636_, v_chain_2637_, v_inst_2638_, v_a_2639_);
lean_dec_ref(v_chain_2637_);
lean_dec(v___x_2636_);
return v_res_2640_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat(lean_object* v___x_2641_, lean_object* v_chain_2642_, lean_object* v_inst_2643_, lean_object* v_fst_2644_, lean_object* v_snd_2645_){
_start:
{
lean_object* v___x_2646_; 
v___x_2646_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___redArg(v___x_2641_, v_chain_2642_, v_fst_2644_, v_snd_2645_);
return v___x_2646_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___boxed(lean_object* v___x_2647_, lean_object* v_chain_2648_, lean_object* v_inst_2649_, lean_object* v_fst_2650_, lean_object* v_snd_2651_){
_start:
{
lean_object* v_res_2652_; 
v_res_2652_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat(v___x_2647_, v_chain_2648_, v_inst_2649_, v_fst_2650_, v_snd_2651_);
lean_dec_ref(v_chain_2648_);
lean_dec(v___x_2647_);
return v_res_2652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1(lean_object* v___x_2653_, lean_object* v_chain_2654_, lean_object* v_inst_2655_, lean_object* v_a_2656_){
_start:
{
lean_object* v___f_2657_; lean_object* v___f_2658_; lean_object* v___x_2659_; 
v___f_2657_ = lean_ctor_get(v_a_2656_, 0);
lean_inc(v___f_2657_);
v___f_2658_ = lean_ctor_get(v_a_2656_, 1);
lean_inc(v___f_2658_);
lean_dec_ref(v_a_2656_);
v___x_2659_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___flat___redArg(v___x_2653_, v_chain_2654_, v___f_2657_, v___f_2658_);
return v___x_2659_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1___boxed(lean_object* v___x_2660_, lean_object* v_chain_2661_, lean_object* v_inst_2662_, lean_object* v_a_2663_){
_start:
{
lean_object* v_res_2664_; 
v_res_2664_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize_spec__1(v___x_2660_, v_chain_2661_, v_inst_2662_, v_a_2663_);
lean_dec_ref(v_chain_2661_);
lean_dec(v___x_2660_);
return v_res_2664_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___redArg(lean_object* v_chain_2665_, lean_object* v_format_2666_, lean_object* v_fst_2667_, lean_object* v_snd_2668_){
_start:
{
lean_object* v___x_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; uint8_t v___x_2672_; 
v___x_2669_ = lean_unsigned_to_nat(1u);
v___x_2670_ = lean_nat_add(v_snd_2668_, v___x_2669_);
v___x_2671_ = lean_array_get_size(v_chain_2665_);
v___x_2672_ = lean_nat_dec_lt(v___x_2670_, v___x_2671_);
if (v___x_2672_ == 0)
{
uint8_t v___x_2673_; 
v___x_2673_ = lean_nat_dec_lt(v_snd_2668_, v___x_2671_);
if (v___x_2673_ == 0)
{
lean_object* v___x_2674_; 
lean_dec(v___x_2670_);
v___x_2674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2674_, 0, v_fst_2667_);
lean_ctor_set(v___x_2674_, 1, v_snd_2668_);
return v___x_2674_;
}
else
{
lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___y_2678_; 
v___x_2675_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_2676_ = lean_array_get_borrowed(v___x_2675_, v_chain_2665_, v_snd_2668_);
if (v___x_2672_ == 0)
{
lean_object* v___x_2688_; 
lean_dec(v___x_2670_);
v___x_2688_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_2678_ = v___x_2688_;
goto v___jp_2677_;
}
else
{
lean_object* v___x_2689_; 
v___x_2689_ = lean_array_fget_borrowed(v_chain_2665_, v___x_2670_);
lean_dec(v___x_2670_);
lean_inc(v___x_2689_);
v___y_2678_ = v___x_2689_;
goto v___jp_2677_;
}
v___jp_2677_:
{
lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; 
lean_inc(v___x_2676_);
v___x_2679_ = l_Lean_Fmt_TaggedDoc_nested(v___x_2676_);
v___x_2680_ = lean_unsigned_to_nat(2u);
v___x_2681_ = lean_mk_empty_array_with_capacity(v___x_2680_);
v___x_2682_ = lean_array_push(v___x_2681_, v___x_2679_);
v___x_2683_ = lean_array_push(v___x_2682_, v___y_2678_);
v___x_2684_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2666_, v___x_2683_);
lean_dec_ref(v___x_2683_);
v___x_2685_ = lean_array_push(v_fst_2667_, v___x_2684_);
v___x_2686_ = lean_nat_add(v_snd_2668_, v___x_2680_);
lean_dec(v_snd_2668_);
v_fst_2667_ = v___x_2685_;
v_snd_2668_ = v___x_2686_;
goto _start;
}
}
}
else
{
lean_object* v___x_2690_; size_t v___x_2691_; size_t v___x_2692_; size_t v___x_2693_; lean_object* v___x_2694_; lean_object* v___x_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; 
lean_dec(v___x_2670_);
v___x_2690_ = lean_array_fget_borrowed(v_chain_2665_, v_snd_2668_);
v___x_2691_ = lean_usize_of_nat(v_snd_2668_);
v___x_2692_ = ((size_t)1ULL);
v___x_2693_ = lean_usize_add(v___x_2691_, v___x_2692_);
v___x_2694_ = lean_array_uget_borrowed(v_chain_2665_, v___x_2693_);
lean_inc(v___x_2690_);
v___x_2695_ = l_Lean_Fmt_TaggedDoc_nested(v___x_2690_);
v___x_2696_ = lean_unsigned_to_nat(2u);
v___x_2697_ = lean_mk_empty_array_with_capacity(v___x_2696_);
v___x_2698_ = lean_array_push(v___x_2697_, v___x_2695_);
lean_inc(v___x_2694_);
v___x_2699_ = lean_array_push(v___x_2698_, v___x_2694_);
v___x_2700_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2666_, v___x_2699_);
lean_dec_ref(v___x_2699_);
v___x_2701_ = lean_array_push(v_fst_2667_, v___x_2700_);
v___x_2702_ = lean_nat_add(v_snd_2668_, v___x_2696_);
lean_dec(v_snd_2668_);
v_fst_2667_ = v___x_2701_;
v_snd_2668_ = v___x_2702_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___redArg___boxed(lean_object* v_chain_2704_, lean_object* v_format_2705_, lean_object* v_fst_2706_, lean_object* v_snd_2707_){
_start:
{
lean_object* v_res_2708_; 
v_res_2708_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___redArg(v_chain_2704_, v_format_2705_, v_fst_2706_, v_snd_2707_);
lean_dec_ref(v_format_2705_);
lean_dec_ref(v_chain_2704_);
return v_res_2708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___redArg(lean_object* v_chain_2709_, lean_object* v_format_2710_, lean_object* v_fst_2711_, lean_object* v_snd_2712_){
_start:
{
lean_object* v___x_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; uint8_t v___x_2716_; 
v___x_2713_ = lean_unsigned_to_nat(1u);
v___x_2714_ = lean_nat_add(v_snd_2712_, v___x_2713_);
v___x_2715_ = lean_array_get_size(v_chain_2709_);
v___x_2716_ = lean_nat_dec_lt(v___x_2714_, v___x_2715_);
if (v___x_2716_ == 0)
{
uint8_t v___x_2717_; 
v___x_2717_ = lean_nat_dec_lt(v_snd_2712_, v___x_2715_);
if (v___x_2717_ == 0)
{
lean_object* v___x_2718_; 
lean_dec(v___x_2714_);
v___x_2718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2718_, 0, v_fst_2711_);
lean_ctor_set(v___x_2718_, 1, v_snd_2712_);
return v___x_2718_;
}
else
{
lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___y_2722_; 
v___x_2719_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_2720_ = lean_array_get_borrowed(v___x_2719_, v_chain_2709_, v_snd_2712_);
if (v___x_2716_ == 0)
{
lean_object* v___x_2732_; 
lean_dec(v___x_2714_);
v___x_2732_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_2722_ = v___x_2732_;
goto v___jp_2721_;
}
else
{
lean_object* v___x_2733_; 
v___x_2733_ = lean_array_fget_borrowed(v_chain_2709_, v___x_2714_);
lean_dec(v___x_2714_);
lean_inc(v___x_2733_);
v___y_2722_ = v___x_2733_;
goto v___jp_2721_;
}
v___jp_2721_:
{
lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; 
v___x_2723_ = l_Lean_Fmt_TaggedDoc_nested(v___y_2722_);
v___x_2724_ = lean_unsigned_to_nat(2u);
v___x_2725_ = lean_mk_empty_array_with_capacity(v___x_2724_);
lean_inc(v___x_2720_);
v___x_2726_ = lean_array_push(v___x_2725_, v___x_2720_);
v___x_2727_ = lean_array_push(v___x_2726_, v___x_2723_);
v___x_2728_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2710_, v___x_2727_);
lean_dec_ref(v___x_2727_);
v___x_2729_ = lean_array_push(v_fst_2711_, v___x_2728_);
v___x_2730_ = lean_nat_add(v_snd_2712_, v___x_2724_);
lean_dec(v_snd_2712_);
v_fst_2711_ = v___x_2729_;
v_snd_2712_ = v___x_2730_;
goto _start;
}
}
}
else
{
lean_object* v___x_2734_; size_t v___x_2735_; size_t v___x_2736_; size_t v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; lean_object* v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; 
lean_dec(v___x_2714_);
v___x_2734_ = lean_array_fget_borrowed(v_chain_2709_, v_snd_2712_);
v___x_2735_ = lean_usize_of_nat(v_snd_2712_);
v___x_2736_ = ((size_t)1ULL);
v___x_2737_ = lean_usize_add(v___x_2735_, v___x_2736_);
v___x_2738_ = lean_array_uget_borrowed(v_chain_2709_, v___x_2737_);
lean_inc(v___x_2738_);
v___x_2739_ = l_Lean_Fmt_TaggedDoc_nested(v___x_2738_);
v___x_2740_ = lean_unsigned_to_nat(2u);
v___x_2741_ = lean_mk_empty_array_with_capacity(v___x_2740_);
lean_inc(v___x_2734_);
v___x_2742_ = lean_array_push(v___x_2741_, v___x_2734_);
v___x_2743_ = lean_array_push(v___x_2742_, v___x_2739_);
v___x_2744_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2710_, v___x_2743_);
lean_dec_ref(v___x_2743_);
v___x_2745_ = lean_array_push(v_fst_2711_, v___x_2744_);
v___x_2746_ = lean_nat_add(v_snd_2712_, v___x_2740_);
lean_dec(v_snd_2712_);
v_fst_2711_ = v___x_2745_;
v_snd_2712_ = v___x_2746_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___redArg___boxed(lean_object* v_chain_2748_, lean_object* v_format_2749_, lean_object* v_fst_2750_, lean_object* v_snd_2751_){
_start:
{
lean_object* v_res_2752_; 
v_res_2752_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___redArg(v_chain_2748_, v_format_2749_, v_fst_2750_, v_snd_2751_);
lean_dec_ref(v_format_2749_);
lean_dec_ref(v_chain_2748_);
return v_res_2752_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain(lean_object* v_format_2753_, lean_object* v_chain_2754_, uint8_t v_isHeadless_2755_){
_start:
{
lean_object* v___y_2757_; lean_object* v___y_2758_; lean_object* v___y_2762_; lean_object* v___y_2766_; lean_object* v___y_2767_; lean_object* v___y_2771_; lean_object* v___x_2774_; uint8_t v___y_2776_; uint8_t v_trailingOperator_2789_; 
v___x_2774_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v_trailingOperator_2789_ = lean_ctor_get_uint8(v_format_2753_, 1);
v___y_2776_ = v_trailingOperator_2789_;
goto v___jp_2775_;
v___jp_2756_:
{
lean_object* v___x_2759_; lean_object* v_fst_2760_; 
v___x_2759_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___redArg(v_chain_2754_, v_format_2753_, v___y_2757_, v___y_2758_);
v_fst_2760_ = lean_ctor_get(v___x_2759_, 0);
lean_inc(v_fst_2760_);
lean_dec_ref(v___x_2759_);
return v_fst_2760_;
}
v___jp_2761_:
{
if (v_isHeadless_2755_ == 0)
{
lean_object* v___x_2763_; 
v___x_2763_ = lean_unsigned_to_nat(0u);
v___y_2757_ = v___y_2762_;
v___y_2758_ = v___x_2763_;
goto v___jp_2756_;
}
else
{
lean_object* v___x_2764_; 
v___x_2764_ = lean_unsigned_to_nat(1u);
v___y_2757_ = v___y_2762_;
v___y_2758_ = v___x_2764_;
goto v___jp_2756_;
}
}
v___jp_2765_:
{
lean_object* v___x_2768_; lean_object* v_fst_2769_; 
v___x_2768_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___redArg(v_chain_2754_, v_format_2753_, v___y_2766_, v___y_2767_);
v_fst_2769_ = lean_ctor_get(v___x_2768_, 0);
lean_inc(v_fst_2769_);
lean_dec_ref(v___x_2768_);
return v_fst_2769_;
}
v___jp_2770_:
{
if (v_isHeadless_2755_ == 0)
{
lean_object* v___x_2772_; 
v___x_2772_ = lean_unsigned_to_nat(1u);
v___y_2766_ = v___y_2771_;
v___y_2767_ = v___x_2772_;
goto v___jp_2765_;
}
else
{
lean_object* v___x_2773_; 
v___x_2773_ = lean_unsigned_to_nat(0u);
v___y_2766_ = v___y_2771_;
v___y_2767_ = v___x_2773_;
goto v___jp_2765_;
}
}
v___jp_2775_:
{
if (v___y_2776_ == 0)
{
if (v_isHeadless_2755_ == 0)
{
lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; 
v___x_2777_ = lean_unsigned_to_nat(0u);
v___x_2778_ = lean_array_get_borrowed(v___x_2774_, v_chain_2754_, v___x_2777_);
v___x_2779_ = lean_unsigned_to_nat(1u);
v___x_2780_ = lean_mk_empty_array_with_capacity(v___x_2779_);
lean_inc(v___x_2778_);
v___x_2781_ = lean_array_push(v___x_2780_, v___x_2778_);
v___y_2771_ = v___x_2781_;
goto v___jp_2770_;
}
else
{
lean_object* v___x_2782_; 
v___x_2782_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___y_2771_ = v___x_2782_;
goto v___jp_2770_;
}
}
else
{
if (v_isHeadless_2755_ == 0)
{
lean_object* v___x_2783_; 
v___x_2783_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___y_2762_ = v___x_2783_;
goto v___jp_2761_;
}
else
{
lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; 
v___x_2784_ = lean_unsigned_to_nat(0u);
v___x_2785_ = lean_array_get_borrowed(v___x_2774_, v_chain_2754_, v___x_2784_);
v___x_2786_ = lean_unsigned_to_nat(1u);
v___x_2787_ = lean_mk_empty_array_with_capacity(v___x_2786_);
lean_inc(v___x_2785_);
v___x_2788_ = lean_array_push(v___x_2787_, v___x_2785_);
v___y_2762_ = v___x_2788_;
goto v___jp_2761_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain___boxed(lean_object* v_format_2790_, lean_object* v_chain_2791_, lean_object* v_isHeadless_2792_){
_start:
{
uint8_t v_isHeadless_boxed_2793_; lean_object* v_res_2794_; 
v_isHeadless_boxed_2793_ = lean_unbox(v_isHeadless_2792_);
v_res_2794_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain(v_format_2790_, v_chain_2791_, v_isHeadless_boxed_2793_);
lean_dec_ref(v_chain_2791_);
lean_dec_ref(v_format_2790_);
return v_res_2794_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat(lean_object* v_chain_2795_, lean_object* v_format_2796_, lean_object* v_inst_2797_, lean_object* v_fst_2798_, lean_object* v_snd_2799_){
_start:
{
lean_object* v___x_2800_; 
v___x_2800_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___redArg(v_chain_2795_, v_format_2796_, v_fst_2798_, v_snd_2799_);
return v___x_2800_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___boxed(lean_object* v_chain_2801_, lean_object* v_format_2802_, lean_object* v_inst_2803_, lean_object* v_fst_2804_, lean_object* v_snd_2805_){
_start:
{
lean_object* v_res_2806_; 
v_res_2806_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat(v_chain_2801_, v_format_2802_, v_inst_2803_, v_fst_2804_, v_snd_2805_);
lean_dec_ref(v_format_2802_);
lean_dec_ref(v_chain_2801_);
return v_res_2806_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0(lean_object* v_chain_2807_, lean_object* v_format_2808_, lean_object* v_inst_2809_, lean_object* v_a_2810_){
_start:
{
lean_object* v___f_2811_; lean_object* v___f_2812_; lean_object* v___x_2813_; 
v___f_2811_ = lean_ctor_get(v_a_2810_, 0);
lean_inc(v___f_2811_);
v___f_2812_ = lean_ctor_get(v_a_2810_, 1);
lean_inc(v___f_2812_);
lean_dec_ref(v_a_2810_);
v___x_2813_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___flat___redArg(v_chain_2807_, v_format_2808_, v___f_2811_, v___f_2812_);
return v___x_2813_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0___boxed(lean_object* v_chain_2814_, lean_object* v_format_2815_, lean_object* v_inst_2816_, lean_object* v_a_2817_){
_start:
{
lean_object* v_res_2818_; 
v_res_2818_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__0(v_chain_2814_, v_format_2815_, v_inst_2816_, v_a_2817_);
lean_dec_ref(v_format_2815_);
lean_dec_ref(v_chain_2814_);
return v_res_2818_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat(lean_object* v_chain_2819_, lean_object* v_format_2820_, lean_object* v_inst_2821_, lean_object* v_fst_2822_, lean_object* v_snd_2823_){
_start:
{
lean_object* v___x_2824_; 
v___x_2824_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___redArg(v_chain_2819_, v_format_2820_, v_fst_2822_, v_snd_2823_);
return v___x_2824_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___boxed(lean_object* v_chain_2825_, lean_object* v_format_2826_, lean_object* v_inst_2827_, lean_object* v_fst_2828_, lean_object* v_snd_2829_){
_start:
{
lean_object* v_res_2830_; 
v_res_2830_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat(v_chain_2825_, v_format_2826_, v_inst_2827_, v_fst_2828_, v_snd_2829_);
lean_dec_ref(v_format_2826_);
lean_dec_ref(v_chain_2825_);
return v_res_2830_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1(lean_object* v_chain_2831_, lean_object* v_format_2832_, lean_object* v_inst_2833_, lean_object* v_a_2834_){
_start:
{
lean_object* v___f_2835_; lean_object* v___f_2836_; lean_object* v___x_2837_; 
v___f_2835_ = lean_ctor_get(v_a_2834_, 0);
lean_inc(v___f_2835_);
v___f_2836_ = lean_ctor_get(v_a_2834_, 1);
lean_inc(v___f_2836_);
lean_dec_ref(v_a_2834_);
v___x_2837_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___flat___redArg(v_chain_2831_, v_format_2832_, v___f_2835_, v___f_2836_);
return v___x_2837_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1___boxed(lean_object* v_chain_2838_, lean_object* v_format_2839_, lean_object* v_inst_2840_, lean_object* v_a_2841_){
_start:
{
lean_object* v_res_2842_; 
v_res_2842_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain_spec__1(v_chain_2838_, v_format_2839_, v_inst_2840_, v_a_2841_);
lean_dec_ref(v_format_2839_);
lean_dec_ref(v_chain_2838_);
return v_res_2842_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fill(lean_object* v_format_2843_, lean_object* v_docs_2844_){
_start:
{
uint8_t v___x_2845_; 
v___x_2845_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_alignedOperators(v_format_2843_);
if (v___x_2845_ == 0)
{
uint8_t v___x_2846_; 
v___x_2846_ = l_Lean_Fmt_Layouts_Types_InfixOperatorFormat_separateFinalOperand(v_format_2843_);
if (v___x_2846_ == 0)
{
uint8_t v___y_2848_; uint8_t v_spacing_2851_; 
v_spacing_2851_ = lean_ctor_get_uint8(v_format_2843_, 2);
v___y_2848_ = v_spacing_2851_;
goto v___jp_2847_;
v___jp_2847_:
{
if (v___y_2848_ == 0)
{
lean_object* v___x_2849_; 
v___x_2849_ = l_Lean_Fmt_TaggedDoc_fill(v_docs_2844_);
return v___x_2849_;
}
else
{
lean_object* v___x_2850_; 
v___x_2850_ = l_Lean_Fmt_TaggedDoc_fillUsingSpace(v_docs_2844_);
return v___x_2850_;
}
}
}
else
{
lean_object* v___x_2852_; uint8_t v___y_2854_; uint8_t v_spacing_2881_; 
v___x_2852_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v_spacing_2881_ = lean_ctor_get_uint8(v_format_2843_, 2);
v___y_2854_ = v_spacing_2881_;
goto v___jp_2853_;
v___jp_2853_:
{
if (v___y_2854_ == 0)
{
lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; 
v___x_2855_ = lean_unsigned_to_nat(0u);
v___x_2856_ = lean_array_get_size(v_docs_2844_);
v___x_2857_ = lean_unsigned_to_nat(1u);
v___x_2858_ = lean_nat_sub(v___x_2856_, v___x_2857_);
lean_inc(v___x_2858_);
lean_inc_ref(v_docs_2844_);
v___x_2859_ = l_Array_toSubarray___redArg(v_docs_2844_, v___x_2855_, v___x_2858_);
v___x_2860_ = l_Subarray_copy___redArg(v___x_2859_);
v___x_2861_ = l_Lean_Fmt_TaggedDoc_fill(v___x_2860_);
v___x_2862_ = lean_array_get(v___x_2852_, v_docs_2844_, v___x_2858_);
lean_dec(v___x_2858_);
lean_dec_ref(v_docs_2844_);
v___x_2863_ = lean_unsigned_to_nat(2u);
v___x_2864_ = lean_mk_empty_array_with_capacity(v___x_2863_);
v___x_2865_ = lean_array_push(v___x_2864_, v___x_2861_);
v___x_2866_ = lean_array_push(v___x_2865_, v___x_2862_);
v___x_2867_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v___x_2866_, v___y_2854_);
lean_dec_ref(v___x_2866_);
return v___x_2867_;
}
else
{
lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; 
v___x_2868_ = lean_unsigned_to_nat(0u);
v___x_2869_ = lean_array_get_size(v_docs_2844_);
v___x_2870_ = lean_unsigned_to_nat(1u);
v___x_2871_ = lean_nat_sub(v___x_2869_, v___x_2870_);
lean_inc(v___x_2871_);
lean_inc_ref(v_docs_2844_);
v___x_2872_ = l_Array_toSubarray___redArg(v_docs_2844_, v___x_2868_, v___x_2871_);
v___x_2873_ = l_Subarray_copy___redArg(v___x_2872_);
v___x_2874_ = l_Lean_Fmt_TaggedDoc_fillUsingSpace(v___x_2873_);
v___x_2875_ = lean_array_get(v___x_2852_, v_docs_2844_, v___x_2871_);
lean_dec(v___x_2871_);
lean_dec_ref(v_docs_2844_);
v___x_2876_ = lean_unsigned_to_nat(2u);
v___x_2877_ = lean_mk_empty_array_with_capacity(v___x_2876_);
v___x_2878_ = lean_array_push(v___x_2877_, v___x_2874_);
v___x_2879_ = lean_array_push(v___x_2878_, v___x_2875_);
v___x_2880_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v___x_2879_, v___x_2846_);
lean_dec_ref(v___x_2879_);
return v___x_2880_;
}
}
}
}
else
{
lean_object* v___x_2882_; 
v___x_2882_ = l_Lean_Fmt_Layouts_lines(v_docs_2844_);
lean_dec_ref(v_docs_2844_);
return v___x_2882_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fill___boxed(lean_object* v_format_2883_, lean_object* v_docs_2884_){
_start:
{
lean_object* v_res_2885_; 
v_res_2885_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fill(v_format_2883_, v_docs_2884_);
lean_dec_ref(v_format_2883_);
return v_res_2885_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___lam__0(lean_object* v_columnPos_2886_, lean_object* v_indentation_2887_, lean_object* v_nonCumulativeIndentation_2888_){
_start:
{
lean_object* v___x_2889_; uint8_t v___x_2890_; 
v___x_2889_ = lean_nat_add(v_indentation_2887_, v_nonCumulativeIndentation_2888_);
v___x_2890_ = lean_nat_dec_le(v_columnPos_2886_, v___x_2889_);
lean_dec(v___x_2889_);
return v___x_2890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___lam__0___boxed(lean_object* v_columnPos_2891_, lean_object* v_indentation_2892_, lean_object* v_nonCumulativeIndentation_2893_){
_start:
{
uint8_t v_res_2894_; lean_object* v_r_2895_; 
v_res_2894_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion___lam__0(v_columnPos_2891_, v_indentation_2892_, v_nonCumulativeIndentation_2893_);
lean_dec(v_nonCumulativeIndentation_2893_);
lean_dec(v_indentation_2892_);
lean_dec(v_columnPos_2891_);
v_r_2895_ = lean_box(v_res_2894_);
return v_r_2895_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperation(lean_object* v_format_2912_, lean_object* v_combinedChain_2913_){
_start:
{
lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v_firstOperand_2916_; lean_object* v___y_2918_; uint8_t v___y_2938_; uint8_t v_hardNestedFirstOperand_2945_; 
v___x_2914_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_2915_ = lean_unsigned_to_nat(0u);
v_firstOperand_2916_ = lean_array_get_borrowed(v___x_2914_, v_combinedChain_2913_, v___x_2915_);
v_hardNestedFirstOperand_2945_ = lean_ctor_get_uint8(v_format_2912_, 0);
v___y_2938_ = v_hardNestedFirstOperand_2945_;
goto v___jp_2937_;
v___jp_2917_:
{
lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v_compactFirstOperation_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v_compactedChain_2932_; lean_object* v___x_2933_; 
v___x_2919_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperationAssertion));
v___x_2920_ = l_Lean_Fmt_TaggedDoc_guarded(v___x_2919_, v___y_2918_);
v___x_2921_ = lean_unsigned_to_nat(2u);
v___x_2922_ = lean_mk_empty_array_with_capacity(v___x_2921_);
lean_inc(v_firstOperand_2916_);
v___x_2923_ = lean_array_push(v___x_2922_, v_firstOperand_2916_);
v___x_2924_ = lean_array_push(v___x_2923_, v___x_2920_);
v_compactFirstOperation_2925_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineFlat(v_format_2912_, v___x_2924_);
lean_dec_ref(v___x_2924_);
v___x_2926_ = lean_unsigned_to_nat(1u);
v___x_2927_ = lean_mk_empty_array_with_capacity(v___x_2926_);
v___x_2928_ = lean_array_push(v___x_2927_, v_compactFirstOperation_2925_);
v___x_2929_ = lean_array_get_size(v_combinedChain_2913_);
v___x_2930_ = l_Array_toSubarray___redArg(v_combinedChain_2913_, v___x_2921_, v___x_2929_);
v___x_2931_ = l_Subarray_copy___redArg(v___x_2930_);
v_compactedChain_2932_ = l_Array_append___redArg(v___x_2928_, v___x_2931_);
lean_dec_ref(v___x_2931_);
v___x_2933_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fill(v_format_2912_, v_compactedChain_2932_);
return v___x_2933_;
}
v___jp_2934_:
{
lean_object* v___x_2935_; lean_object* v___x_2936_; 
v___x_2935_ = lean_unsigned_to_nat(1u);
v___x_2936_ = lean_array_get_borrowed(v___x_2914_, v_combinedChain_2913_, v___x_2935_);
lean_inc(v___x_2936_);
v___y_2918_ = v___x_2936_;
goto v___jp_2917_;
}
v___jp_2937_:
{
if (v___y_2938_ == 0)
{
goto v___jp_2934_;
}
else
{
lean_object* v___x_2939_; lean_object* v___x_2940_; uint8_t v___x_2941_; 
v___x_2939_ = lean_unsigned_to_nat(2u);
v___x_2940_ = lean_array_get_size(v_combinedChain_2913_);
v___x_2941_ = lean_nat_dec_lt(v___x_2939_, v___x_2940_);
if (v___x_2941_ == 0)
{
goto v___jp_2934_;
}
else
{
lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; 
v___x_2942_ = lean_unsigned_to_nat(1u);
v___x_2943_ = lean_array_get_borrowed(v___x_2914_, v_combinedChain_2913_, v___x_2942_);
lean_inc(v___x_2943_);
v___x_2944_ = l_Lean_Fmt_TaggedDoc_hardNested(v___x_2943_);
v___y_2918_ = v___x_2944_;
goto v___jp_2917_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperation___boxed(lean_object* v_format_2946_, lean_object* v_combinedChain_2947_){
_start:
{
lean_object* v_res_2948_; 
v_res_2948_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperation(v_format_2946_, v_combinedChain_2947_);
lean_dec_ref(v_format_2946_);
return v_res_2948_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrapping(lean_object* v_format_2949_, lean_object* v_docs_2950_, lean_object* v_wrap_2951_){
_start:
{
uint8_t v___y_2953_; uint8_t v_spacing_2956_; 
v_spacing_2956_ = lean_ctor_get_uint8(v_format_2949_, 2);
v___y_2953_ = v_spacing_2956_;
goto v___jp_2952_;
v___jp_2952_:
{
if (v___y_2953_ == 0)
{
lean_object* v___x_2954_; 
v___x_2954_ = l_Lean_Fmt_TaggedDoc_fillWrapping(v_docs_2950_, v_wrap_2951_);
return v___x_2954_;
}
else
{
lean_object* v___x_2955_; 
v___x_2955_ = l_Lean_Fmt_TaggedDoc_fillUsingSpaceWrapping(v_docs_2950_, v_wrap_2951_);
return v___x_2955_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrapping___boxed(lean_object* v_format_2957_, lean_object* v_docs_2958_, lean_object* v_wrap_2959_){
_start:
{
lean_object* v_res_2960_; 
v_res_2960_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrapping(v_format_2957_, v_docs_2958_, v_wrap_2959_);
lean_dec_ref(v_format_2957_);
return v_res_2960_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___redArg(lean_object* v___x_2961_, size_t v_sz_2962_, size_t v_i_2963_, lean_object* v_bs_2964_){
_start:
{
uint8_t v___x_2965_; 
v___x_2965_ = lean_usize_dec_lt(v_i_2963_, v_sz_2962_);
if (v___x_2965_ == 0)
{
return v_bs_2964_;
}
else
{
lean_object* v___x_2966_; lean_object* v_v_2967_; lean_object* v___x_2968_; lean_object* v_bs_x27_2969_; lean_object* v___y_2971_; lean_object* v___x_2976_; lean_object* v___x_2977_; uint8_t v___x_2978_; 
v___x_2966_ = lean_unsigned_to_nat(1u);
v_v_2967_ = lean_array_uget(v_bs_2964_, v_i_2963_);
v___x_2968_ = lean_unsigned_to_nat(0u);
v_bs_x27_2969_ = lean_array_uset(v_bs_2964_, v_i_2963_, v___x_2968_);
v___x_2976_ = lean_usize_to_nat(v_i_2963_);
v___x_2977_ = lean_nat_sub(v___x_2961_, v___x_2966_);
v___x_2978_ = lean_nat_dec_lt(v___x_2976_, v___x_2977_);
lean_dec(v___x_2977_);
lean_dec(v___x_2976_);
if (v___x_2978_ == 0)
{
v___y_2971_ = v_v_2967_;
goto v___jp_2970_;
}
else
{
lean_object* v___x_2979_; 
v___x_2979_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_2967_);
v___y_2971_ = v___x_2979_;
goto v___jp_2970_;
}
v___jp_2970_:
{
size_t v___x_2972_; size_t v___x_2973_; lean_object* v___x_2974_; 
v___x_2972_ = ((size_t)1ULL);
v___x_2973_ = lean_usize_add(v_i_2963_, v___x_2972_);
v___x_2974_ = lean_array_uset(v_bs_x27_2969_, v_i_2963_, v___y_2971_);
v_i_2963_ = v___x_2973_;
v_bs_2964_ = v___x_2974_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___redArg___boxed(lean_object* v___x_2980_, lean_object* v_sz_2981_, lean_object* v_i_2982_, lean_object* v_bs_2983_){
_start:
{
size_t v_sz_boxed_2984_; size_t v_i_boxed_2985_; lean_object* v_res_2986_; 
v_sz_boxed_2984_ = lean_unbox_usize(v_sz_2981_);
lean_dec(v_sz_2981_);
v_i_boxed_2985_ = lean_unbox_usize(v_i_2982_);
lean_dec(v_i_2982_);
v_res_2986_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___redArg(v___x_2980_, v_sz_boxed_2984_, v_i_boxed_2985_, v_bs_2983_);
lean_dec(v___x_2980_);
return v_res_2986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_infixOperator(lean_object* v_chain_3000_, lean_object* v_format_3001_){
_start:
{
lean_struct_o_u8_u8 v___x_3002_; lean_object* v_fst_3003_; uint8_t v_fst_3004_; uint8_t v_snd_3005_; lean_object* v___x_3006_; lean_object* v___x_3007_; uint8_t v___x_3008_; 
v___x_3002_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_normalize___unboxed(v_format_3001_, v_chain_3000_);
v_fst_3003_ = v___x_3002_.f0;
v_fst_3004_ = v___x_3002_.f1;
v_snd_3005_ = v___x_3002_.f2;
v___x_3006_ = lean_array_get_size(v_fst_3003_);
v___x_3007_ = lean_unsigned_to_nat(0u);
v___x_3008_ = lean_nat_dec_eq(v___x_3006_, v___x_3007_);
if (v___x_3008_ == 0)
{
lean_object* v___x_3009_; lean_object* v_combinedChain_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; uint8_t v___x_3013_; uint8_t v___x_3014_; 
v___x_3009_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v_combinedChain_3010_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_combineChain(v_format_3001_, v_fst_3003_, v_fst_3004_);
v___x_3011_ = lean_array_get_size(v_combinedChain_3010_);
v___x_3012_ = lean_unsigned_to_nat(1u);
v___x_3013_ = lean_nat_dec_eq(v___x_3011_, v___x_3012_);
v___x_3014_ = lean_nat_dec_lt(v___x_3007_, v___x_3011_);
if (v___x_3014_ == 0)
{
if (v___x_3013_ == 0)
{
uint8_t v___y_3016_; lean_object* v_doc_3017_; uint8_t v___y_3025_; lean_object* v___y_3026_; lean_object* v_doc_3027_; uint8_t v___y_3039_; lean_object* v___y_3040_; lean_object* v___y_3041_; lean_object* v___y_3049_; uint8_t v___y_3050_; lean_object* v_combinedChain_3056_; uint8_t v___y_3059_; uint8_t v___y_3066_; uint8_t v___y_3067_; uint8_t v___y_3074_; uint8_t v_trailingOperator_3076_; 
v_trailingOperator_3076_ = lean_ctor_get_uint8(v_format_3001_, 1);
v___y_3074_ = v_trailingOperator_3076_;
goto v___jp_3073_;
v___jp_3015_:
{
if (v___y_3016_ == 0)
{
lean_object* v___x_3018_; 
lean_dec_ref(v_fst_3003_);
v___x_3018_ = l_Lean_Fmt_TaggedDoc_nested(v_doc_3017_);
return v___x_3018_;
}
else
{
lean_object* v___x_3019_; lean_object* v_doc_3020_; uint8_t v___x_3021_; lean_object* v_doc_3022_; lean_object* v___x_3023_; 
v___x_3019_ = lean_array_get(v___x_3009_, v_fst_3003_, v___x_3007_);
lean_dec_ref(v_fst_3003_);
v_doc_3020_ = lean_ctor_get(v___x_3019_, 0);
lean_inc(v_doc_3020_);
lean_dec(v___x_3019_);
v___x_3021_ = l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(v_doc_3020_);
v_doc_3022_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v_doc_3017_, v___x_3021_);
v___x_3023_ = l_Lean_Fmt_TaggedDoc_nested(v_doc_3022_);
return v___x_3023_;
}
}
v___jp_3024_:
{
lean_object* v___x_3028_; lean_object* v_lastOperand_3029_; lean_object* v___x_3030_; lean_object* v___x_3031_; 
v___x_3028_ = lean_nat_sub(v___x_3006_, v___x_3012_);
v_lastOperand_3029_ = lean_array_get_borrowed(v___x_3009_, v_fst_3003_, v___x_3028_);
lean_dec(v___x_3028_);
v___x_3030_ = ((lean_object*)(l_Lean_Fmt_Layouts_infixOperator___closed__0));
lean_inc_ref(v___y_3026_);
lean_inc(v_lastOperand_3029_);
lean_inc_ref(v_doc_3027_);
v___x_3031_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f(v_format_3001_, v_doc_3027_, v_lastOperand_3029_, v_snd_3005_, v___y_3026_, v___x_3030_);
if (lean_obj_tag(v___x_3031_) == 1)
{
lean_object* v_val_3032_; 
lean_dec_ref(v_doc_3027_);
lean_dec_ref(v___y_3026_);
v_val_3032_ = lean_ctor_get(v___x_3031_, 0);
lean_inc(v_val_3032_);
lean_dec_ref_known(v___x_3031_, 1);
v___y_3016_ = v___y_3025_;
v_doc_3017_ = v_val_3032_;
goto v___jp_3015_;
}
else
{
lean_object* v___x_3033_; 
lean_dec(v___x_3031_);
lean_inc_ref(v___y_3026_);
lean_inc(v_lastOperand_3029_);
lean_inc_ref(v_doc_3027_);
v___x_3033_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addDenseAlt_x3f(v_format_3001_, v_doc_3027_, v_lastOperand_3029_, v_snd_3005_, v___y_3026_);
if (lean_obj_tag(v___x_3033_) == 1)
{
lean_object* v_val_3034_; 
lean_dec_ref(v_doc_3027_);
lean_dec_ref(v___y_3026_);
v_val_3034_ = lean_ctor_get(v___x_3033_, 0);
lean_inc(v_val_3034_);
lean_dec_ref_known(v___x_3033_, 1);
v___y_3016_ = v___y_3025_;
v_doc_3017_ = v_val_3034_;
goto v___jp_3015_;
}
else
{
lean_object* v___x_3035_; lean_object* v___x_3036_; 
lean_dec(v___x_3033_);
v___x_3035_ = ((lean_object*)(l_Lean_Fmt_Layouts_infixOperator___closed__1));
lean_inc(v_lastOperand_3029_);
lean_inc_ref(v_doc_3027_);
v___x_3036_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f(v_format_3001_, v_doc_3027_, v_lastOperand_3029_, v_snd_3005_, v___y_3026_, v___x_3035_);
if (lean_obj_tag(v___x_3036_) == 1)
{
lean_object* v_val_3037_; 
lean_dec_ref(v_doc_3027_);
v_val_3037_ = lean_ctor_get(v___x_3036_, 0);
lean_inc(v_val_3037_);
lean_dec_ref_known(v___x_3036_, 1);
v___y_3016_ = v___y_3025_;
v_doc_3017_ = v_val_3037_;
goto v___jp_3015_;
}
else
{
lean_dec(v___x_3036_);
v___y_3016_ = v___y_3025_;
v_doc_3017_ = v_doc_3027_;
goto v___jp_3015_;
}
}
}
}
v___jp_3038_:
{
if (v_fst_3004_ == 0)
{
if (v___y_3039_ == 0)
{
v___y_3025_ = v___y_3039_;
v___y_3026_ = v___y_3040_;
v_doc_3027_ = v___y_3041_;
goto v___jp_3024_;
}
else
{
lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; lean_object* v___x_3045_; lean_object* v___x_3046_; lean_object* v_doc_3047_; 
lean_inc_ref(v___y_3040_);
v___x_3042_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperation(v_format_3001_, v___y_3040_);
v___x_3043_ = lean_unsigned_to_nat(2u);
v___x_3044_ = lean_mk_empty_array_with_capacity(v___x_3043_);
v___x_3045_ = lean_array_push(v___x_3044_, v___x_3042_);
v___x_3046_ = lean_array_push(v___x_3045_, v___y_3041_);
v_doc_3047_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_3046_);
v___y_3025_ = v___y_3039_;
v___y_3026_ = v___y_3040_;
v_doc_3027_ = v_doc_3047_;
goto v___jp_3024_;
}
}
else
{
v___y_3025_ = v___y_3039_;
v___y_3026_ = v___y_3040_;
v_doc_3027_ = v___y_3041_;
goto v___jp_3024_;
}
}
v___jp_3048_:
{
if (v___y_3050_ == 0)
{
uint8_t v___x_3051_; lean_object* v___x_3052_; 
v___x_3051_ = 1;
lean_inc_ref(v___y_3049_);
v___x_3052_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fill(v_format_3001_, v___y_3049_);
v___y_3039_ = v___x_3051_;
v___y_3040_ = v___y_3049_;
v___y_3041_ = v___x_3052_;
goto v___jp_3038_;
}
else
{
lean_object* v___x_3053_; lean_object* v___x_3054_; 
v___x_3053_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0));
lean_inc_ref(v___y_3049_);
v___x_3054_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrapping(v_format_3001_, v___y_3049_, v___x_3053_);
v___y_3039_ = v___x_3013_;
v___y_3040_ = v___y_3049_;
v___y_3041_ = v___x_3054_;
goto v___jp_3038_;
}
}
v___jp_3055_:
{
uint8_t v_trailingOperator_3057_; 
v_trailingOperator_3057_ = lean_ctor_get_uint8(v_format_3001_, 1);
v___y_3049_ = v_combinedChain_3056_;
v___y_3050_ = v_trailingOperator_3057_;
goto v___jp_3048_;
}
v___jp_3058_:
{
if (v___y_3059_ == 0)
{
v_combinedChain_3056_ = v_combinedChain_3010_;
goto v___jp_3055_;
}
else
{
size_t v_sz_3060_; size_t v___x_3061_; lean_object* v_combinedChain_3062_; 
v_sz_3060_ = lean_array_size(v_combinedChain_3010_);
v___x_3061_ = ((size_t)0ULL);
v_combinedChain_3062_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___redArg(v___x_3011_, v_sz_3060_, v___x_3061_, v_combinedChain_3010_);
v_combinedChain_3056_ = v_combinedChain_3062_;
goto v___jp_3055_;
}
}
v___jp_3063_:
{
uint8_t v_hardNestedFirstOperand_3064_; 
v_hardNestedFirstOperand_3064_ = lean_ctor_get_uint8(v_format_3001_, 0);
v___y_3059_ = v_hardNestedFirstOperand_3064_;
goto v___jp_3058_;
}
v___jp_3065_:
{
if (v___y_3067_ == 0)
{
if (v___y_3066_ == 0)
{
v_combinedChain_3056_ = v_combinedChain_3010_;
goto v___jp_3055_;
}
else
{
goto v___jp_3063_;
}
}
else
{
if (v___x_3014_ == 0)
{
v_combinedChain_3056_ = v_combinedChain_3010_;
goto v___jp_3055_;
}
else
{
lean_object* v_v_3068_; lean_object* v___x_3069_; lean_object* v_xs_x27_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; 
v_v_3068_ = lean_array_fget(v_combinedChain_3010_, v___x_3007_);
v___x_3069_ = lean_box(0);
v_xs_x27_3070_ = lean_array_fset(v_combinedChain_3010_, v___x_3007_, v___x_3069_);
v___x_3071_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_3068_);
v___x_3072_ = lean_array_fset(v_xs_x27_3070_, v___x_3007_, v___x_3071_);
v_combinedChain_3056_ = v___x_3072_;
goto v___jp_3055_;
}
}
}
v___jp_3073_:
{
if (v___y_3074_ == 0)
{
uint8_t v_hardNestedFirstOperand_3075_; 
v_hardNestedFirstOperand_3075_ = lean_ctor_get_uint8(v_format_3001_, 0);
v___y_3066_ = v___y_3074_;
v___y_3067_ = v_hardNestedFirstOperand_3075_;
goto v___jp_3065_;
}
else
{
goto v___jp_3063_;
}
}
}
else
{
lean_object* v___x_3077_; 
lean_dec_ref(v_fst_3003_);
v___x_3077_ = lean_array_get(v___x_3009_, v_combinedChain_3010_, v___x_3007_);
lean_dec_ref(v_combinedChain_3010_);
return v___x_3077_;
}
}
else
{
if (v___x_3013_ == 0)
{
uint8_t v___y_3079_; lean_object* v_doc_3080_; uint8_t v___y_3088_; lean_object* v___y_3089_; lean_object* v_doc_3090_; uint8_t v___y_3102_; lean_object* v___y_3103_; lean_object* v___y_3104_; lean_object* v___y_3112_; uint8_t v___y_3113_; lean_object* v_combinedChain_3118_; uint8_t v___y_3121_; uint8_t v___y_3128_; uint8_t v___y_3129_; uint8_t v___y_3136_; uint8_t v_trailingOperator_3138_; 
v_trailingOperator_3138_ = lean_ctor_get_uint8(v_format_3001_, 1);
v___y_3136_ = v_trailingOperator_3138_;
goto v___jp_3135_;
v___jp_3078_:
{
if (v___y_3079_ == 0)
{
lean_object* v___x_3081_; 
lean_dec_ref(v_fst_3003_);
v___x_3081_ = l_Lean_Fmt_TaggedDoc_nested(v_doc_3080_);
return v___x_3081_;
}
else
{
lean_object* v___x_3082_; lean_object* v_doc_3083_; uint8_t v___x_3084_; lean_object* v_doc_3085_; lean_object* v___x_3086_; 
v___x_3082_ = lean_array_get(v___x_3009_, v_fst_3003_, v___x_3007_);
lean_dec_ref(v_fst_3003_);
v_doc_3083_ = lean_ctor_get(v___x_3082_, 0);
lean_inc(v_doc_3083_);
lean_dec(v___x_3082_);
v___x_3084_ = l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(v_doc_3083_);
v_doc_3085_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v_doc_3080_, v___x_3084_);
v___x_3086_ = l_Lean_Fmt_TaggedDoc_nested(v_doc_3085_);
return v___x_3086_;
}
}
v___jp_3087_:
{
lean_object* v___x_3091_; lean_object* v_lastOperand_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; 
v___x_3091_ = lean_nat_sub(v___x_3006_, v___x_3012_);
v_lastOperand_3092_ = lean_array_get_borrowed(v___x_3009_, v_fst_3003_, v___x_3091_);
lean_dec(v___x_3091_);
v___x_3093_ = ((lean_object*)(l_Lean_Fmt_Layouts_infixOperator___closed__0));
lean_inc_ref(v___y_3089_);
lean_inc(v_lastOperand_3092_);
lean_inc_ref(v_doc_3090_);
v___x_3094_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f(v_format_3001_, v_doc_3090_, v_lastOperand_3092_, v_snd_3005_, v___y_3089_, v___x_3093_);
if (lean_obj_tag(v___x_3094_) == 1)
{
lean_object* v_val_3095_; 
lean_dec_ref(v_doc_3090_);
lean_dec_ref(v___y_3089_);
v_val_3095_ = lean_ctor_get(v___x_3094_, 0);
lean_inc(v_val_3095_);
lean_dec_ref_known(v___x_3094_, 1);
v___y_3079_ = v___y_3088_;
v_doc_3080_ = v_val_3095_;
goto v___jp_3078_;
}
else
{
lean_object* v___x_3096_; 
lean_dec(v___x_3094_);
lean_inc_ref(v___y_3089_);
lean_inc(v_lastOperand_3092_);
lean_inc_ref(v_doc_3090_);
v___x_3096_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addDenseAlt_x3f(v_format_3001_, v_doc_3090_, v_lastOperand_3092_, v_snd_3005_, v___y_3089_);
if (lean_obj_tag(v___x_3096_) == 1)
{
lean_object* v_val_3097_; 
lean_dec_ref(v_doc_3090_);
lean_dec_ref(v___y_3089_);
v_val_3097_ = lean_ctor_get(v___x_3096_, 0);
lean_inc(v_val_3097_);
lean_dec_ref_known(v___x_3096_, 1);
v___y_3079_ = v___y_3088_;
v_doc_3080_ = v_val_3097_;
goto v___jp_3078_;
}
else
{
lean_object* v___x_3098_; lean_object* v___x_3099_; 
lean_dec(v___x_3096_);
v___x_3098_ = ((lean_object*)(l_Lean_Fmt_Layouts_infixOperator___closed__1));
lean_inc(v_lastOperand_3092_);
lean_inc_ref(v_doc_3090_);
v___x_3099_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f(v_format_3001_, v_doc_3090_, v_lastOperand_3092_, v_snd_3005_, v___y_3089_, v___x_3098_);
if (lean_obj_tag(v___x_3099_) == 1)
{
lean_object* v_val_3100_; 
lean_dec_ref(v_doc_3090_);
v_val_3100_ = lean_ctor_get(v___x_3099_, 0);
lean_inc(v_val_3100_);
lean_dec_ref_known(v___x_3099_, 1);
v___y_3079_ = v___y_3088_;
v_doc_3080_ = v_val_3100_;
goto v___jp_3078_;
}
else
{
lean_dec(v___x_3099_);
v___y_3079_ = v___y_3088_;
v_doc_3080_ = v_doc_3090_;
goto v___jp_3078_;
}
}
}
}
v___jp_3101_:
{
if (v_fst_3004_ == 0)
{
if (v___y_3102_ == 0)
{
v___y_3088_ = v___y_3102_;
v___y_3089_ = v___y_3103_;
v_doc_3090_ = v___y_3104_;
goto v___jp_3087_;
}
else
{
lean_object* v___x_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; lean_object* v_doc_3110_; 
lean_inc_ref(v___y_3103_);
v___x_3105_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_compactFirstOperation(v_format_3001_, v___y_3103_);
v___x_3106_ = lean_unsigned_to_nat(2u);
v___x_3107_ = lean_mk_empty_array_with_capacity(v___x_3106_);
v___x_3108_ = lean_array_push(v___x_3107_, v___x_3105_);
v___x_3109_ = lean_array_push(v___x_3108_, v___y_3104_);
v_doc_3110_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_3109_);
v___y_3088_ = v___y_3102_;
v___y_3089_ = v___y_3103_;
v_doc_3090_ = v_doc_3110_;
goto v___jp_3087_;
}
}
else
{
v___y_3088_ = v___y_3102_;
v___y_3089_ = v___y_3103_;
v_doc_3090_ = v___y_3104_;
goto v___jp_3087_;
}
}
v___jp_3111_:
{
if (v___y_3113_ == 0)
{
lean_object* v___x_3114_; 
lean_inc_ref(v___y_3112_);
v___x_3114_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fill(v_format_3001_, v___y_3112_);
v___y_3102_ = v___x_3014_;
v___y_3103_ = v___y_3112_;
v___y_3104_ = v___x_3114_;
goto v___jp_3101_;
}
else
{
lean_object* v___x_3115_; lean_object* v___x_3116_; 
v___x_3115_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0));
lean_inc_ref(v___y_3112_);
v___x_3116_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_fillWrapping(v_format_3001_, v___y_3112_, v___x_3115_);
v___y_3102_ = v___x_3013_;
v___y_3103_ = v___y_3112_;
v___y_3104_ = v___x_3116_;
goto v___jp_3101_;
}
}
v___jp_3117_:
{
uint8_t v_trailingOperator_3119_; 
v_trailingOperator_3119_ = lean_ctor_get_uint8(v_format_3001_, 1);
v___y_3112_ = v_combinedChain_3118_;
v___y_3113_ = v_trailingOperator_3119_;
goto v___jp_3111_;
}
v___jp_3120_:
{
if (v___y_3121_ == 0)
{
v_combinedChain_3118_ = v_combinedChain_3010_;
goto v___jp_3117_;
}
else
{
size_t v_sz_3122_; size_t v___x_3123_; lean_object* v_combinedChain_3124_; 
v_sz_3122_ = lean_array_size(v_combinedChain_3010_);
v___x_3123_ = ((size_t)0ULL);
v_combinedChain_3124_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___redArg(v___x_3011_, v_sz_3122_, v___x_3123_, v_combinedChain_3010_);
v_combinedChain_3118_ = v_combinedChain_3124_;
goto v___jp_3117_;
}
}
v___jp_3125_:
{
uint8_t v_hardNestedFirstOperand_3126_; 
v_hardNestedFirstOperand_3126_ = lean_ctor_get_uint8(v_format_3001_, 0);
v___y_3121_ = v_hardNestedFirstOperand_3126_;
goto v___jp_3120_;
}
v___jp_3127_:
{
if (v___y_3129_ == 0)
{
if (v___y_3128_ == 0)
{
v_combinedChain_3118_ = v_combinedChain_3010_;
goto v___jp_3117_;
}
else
{
goto v___jp_3125_;
}
}
else
{
lean_object* v_v_3130_; lean_object* v___x_3131_; lean_object* v_xs_x27_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; 
v_v_3130_ = lean_array_fget(v_combinedChain_3010_, v___x_3007_);
v___x_3131_ = lean_box(0);
v_xs_x27_3132_ = lean_array_fset(v_combinedChain_3010_, v___x_3007_, v___x_3131_);
v___x_3133_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_3130_);
v___x_3134_ = lean_array_fset(v_xs_x27_3132_, v___x_3007_, v___x_3133_);
v_combinedChain_3118_ = v___x_3134_;
goto v___jp_3117_;
}
}
v___jp_3135_:
{
if (v___y_3136_ == 0)
{
uint8_t v_hardNestedFirstOperand_3137_; 
v_hardNestedFirstOperand_3137_ = lean_ctor_get_uint8(v_format_3001_, 0);
v___y_3128_ = v___y_3136_;
v___y_3129_ = v_hardNestedFirstOperand_3137_;
goto v___jp_3127_;
}
else
{
goto v___jp_3125_;
}
}
}
else
{
lean_object* v___x_3139_; 
lean_dec_ref(v_fst_3003_);
v___x_3139_ = lean_array_fget(v_combinedChain_3010_, v___x_3007_);
lean_dec_ref(v_combinedChain_3010_);
return v___x_3139_;
}
}
}
else
{
lean_object* v___x_3140_; 
lean_dec_ref(v_fst_3003_);
v___x_3140_ = l_Lean_Fmt_TaggedDoc_empty;
return v___x_3140_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_infixOperator___boxed(lean_object* v_chain_3141_, lean_object* v_format_3142_){
_start:
{
lean_object* v_res_3143_; 
v_res_3143_ = l_Lean_Fmt_Layouts_infixOperator(v_chain_3141_, v_format_3142_);
lean_dec_ref(v_format_3142_);
return v_res_3143_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0(lean_object* v___x_3144_, lean_object* v_as_3145_, size_t v_sz_3146_, size_t v_i_3147_, lean_object* v_bs_3148_){
_start:
{
lean_object* v___x_3149_; 
v___x_3149_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___redArg(v___x_3144_, v_sz_3146_, v_i_3147_, v_bs_3148_);
return v___x_3149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0___boxed(lean_object* v___x_3150_, lean_object* v_as_3151_, lean_object* v_sz_3152_, lean_object* v_i_3153_, lean_object* v_bs_3154_){
_start:
{
size_t v_sz_boxed_3155_; size_t v_i_boxed_3156_; lean_object* v_res_3157_; 
v_sz_boxed_3155_ = lean_unbox_usize(v_sz_3152_);
lean_dec(v_sz_3152_);
v_i_boxed_3156_ = lean_unbox_usize(v_i_3153_);
lean_dec(v_i_3153_);
v_res_3157_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_infixOperator_spec__0(v___x_3150_, v_as_3151_, v_sz_boxed_3155_, v_i_boxed_3156_, v_bs_3154_);
lean_dec_ref(v_as_3151_);
lean_dec(v___x_3150_);
return v_res_3157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_typeAscription(lean_object* v_lhs_3158_, lean_object* v_typeAscriptionTk_3159_, lean_object* v_rhs_3160_, lean_object* v_format_3161_){
_start:
{
lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; 
v___x_3162_ = lean_unsigned_to_nat(3u);
v___x_3163_ = lean_mk_empty_array_with_capacity(v___x_3162_);
v___x_3164_ = lean_array_push(v___x_3163_, v_lhs_3158_);
v___x_3165_ = lean_array_push(v___x_3164_, v_typeAscriptionTk_3159_);
v___x_3166_ = lean_array_push(v___x_3165_, v_rhs_3160_);
v___x_3167_ = l_Lean_Fmt_Layouts_infixOperator(v___x_3166_, v_format_3161_);
return v___x_3167_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_typeAscription___boxed(lean_object* v_lhs_3168_, lean_object* v_typeAscriptionTk_3169_, lean_object* v_rhs_3170_, lean_object* v_format_3171_){
_start:
{
lean_object* v_res_3172_; 
v_res_3172_ = l_Lean_Fmt_Layouts_typeAscription(v_lhs_3168_, v_typeAscriptionTk_3169_, v_rhs_3170_, v_format_3171_);
lean_dec_ref(v_format_3171_);
return v_res_3172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorIdx___impl(lean_object* v_x_3173_){
_start:
{
lean_object* v___x_3174_; 
v___x_3174_ = lean_obj_tag_nat(v_x_3173_);
return v___x_3174_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorIdx___impl___boxed(lean_object* v_x_3175_){
_start:
{
lean_object* v_res_3176_; 
v_res_3176_ = l_Lean_Fmt_Layouts_Types_BracketFormat_ctorIdx___impl(v_x_3175_);
lean_dec_ref(v_x_3175_);
return v_res_3176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___redArg(lean_object* v_t_3177_, lean_object* v_k_3178_){
_start:
{
if (lean_obj_tag(v_t_3177_) == 0)
{
uint8_t v_spacing_3179_; uint8_t v_alwaysPropagateStickiness_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; 
v_spacing_3179_ = lean_ctor_get_uint8(v_t_3177_, 0);
v_alwaysPropagateStickiness_3180_ = lean_ctor_get_uint8(v_t_3177_, 1);
lean_dec_ref_known(v_t_3177_, 0);
v___x_3181_ = lean_box(v_spacing_3179_);
v___x_3182_ = lean_box(v_alwaysPropagateStickiness_3180_);
v___x_3183_ = lean_apply_2(v_k_3178_, v___x_3181_, v___x_3182_);
return v___x_3183_;
}
else
{
lean_object* v_sep_3184_; uint8_t v_unindentedRb_3185_; uint8_t v_stickynessKind_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; 
v_sep_3184_ = lean_ctor_get(v_t_3177_, 0);
lean_inc_ref(v_sep_3184_);
v_unindentedRb_3185_ = lean_ctor_get_uint8(v_t_3177_, sizeof(void*)*1);
v_stickynessKind_3186_ = lean_ctor_get_uint8(v_t_3177_, sizeof(void*)*1 + 1);
lean_dec_ref_known(v_t_3177_, 1);
v___x_3187_ = lean_box(v_unindentedRb_3185_);
v___x_3188_ = lean_box(v_stickynessKind_3186_);
v___x_3189_ = lean_apply_3(v_k_3178_, v_sep_3184_, v___x_3187_, v___x_3188_);
return v___x_3189_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim(lean_object* v_motive_3190_, lean_object* v_ctorIdx_3191_, lean_object* v_t_3192_, lean_object* v_h_3193_, lean_object* v_k_3194_){
_start:
{
lean_object* v___x_3195_; 
v___x_3195_ = l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___redArg(v_t_3192_, v_k_3194_);
return v___x_3195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___boxed(lean_object* v_motive_3196_, lean_object* v_ctorIdx_3197_, lean_object* v_t_3198_, lean_object* v_h_3199_, lean_object* v_k_3200_){
_start:
{
lean_object* v_res_3201_; 
v_res_3201_ = l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim(v_motive_3196_, v_ctorIdx_3197_, v_t_3198_, v_h_3199_, v_k_3200_);
lean_dec(v_ctorIdx_3197_);
return v_res_3201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_dense_elim___redArg(lean_object* v_t_3202_, lean_object* v_dense_3203_){
_start:
{
lean_object* v___x_3204_; 
v___x_3204_ = l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___redArg(v_t_3202_, v_dense_3203_);
return v___x_3204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_dense_elim(lean_object* v_motive_3205_, lean_object* v_t_3206_, lean_object* v_h_3207_, lean_object* v_dense_3208_){
_start:
{
lean_object* v___x_3209_; 
v___x_3209_ = l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___redArg(v_t_3206_, v_dense_3208_);
return v___x_3209_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_sparse_elim___redArg(lean_object* v_t_3210_, lean_object* v_sparse_3211_){
_start:
{
lean_object* v___x_3212_; 
v___x_3212_ = l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___redArg(v_t_3210_, v_sparse_3211_);
return v___x_3212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_BracketFormat_sparse_elim(lean_object* v_motive_3213_, lean_object* v_t_3214_, lean_object* v_h_3215_, lean_object* v_sparse_3216_){
_start:
{
lean_object* v___x_3217_; 
v___x_3217_ = l_Lean_Fmt_Layouts_Types_BracketFormat_ctorElim___redArg(v_t_3214_, v_sparse_3216_);
return v___x_3217_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_bracketed___lam__0(lean_object* v_lb_3218_, lean_object* v_rb_3219_, uint8_t v_isBodyAligned_3220_, lean_object* v_bodyPseudoAligned_x3f_3221_, uint8_t v___x_3222_, lean_object* v_body_3223_){
_start:
{
lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v_doc_3230_; 
v___x_3224_ = l_Lean_Fmt_TaggedDoc_nested(v_body_3223_);
v___x_3225_ = lean_unsigned_to_nat(3u);
v___x_3226_ = lean_mk_empty_array_with_capacity(v___x_3225_);
v___x_3227_ = lean_array_push(v___x_3226_, v_lb_3218_);
v___x_3228_ = lean_array_push(v___x_3227_, v___x_3224_);
v___x_3229_ = lean_array_push(v___x_3228_, v_rb_3219_);
v_doc_3230_ = l_Lean_Fmt_Layouts_atomic(v___x_3229_);
lean_dec_ref(v___x_3229_);
if (v_isBodyAligned_3220_ == 0)
{
if (lean_obj_tag(v_bodyPseudoAligned_x3f_3221_) == 1)
{
lean_object* v_val_3231_; uint8_t v___x_3232_; lean_object* v_doc_3233_; lean_object* v___x_3234_; 
v_val_3231_ = lean_ctor_get(v_bodyPseudoAligned_x3f_3221_, 0);
v___x_3232_ = lean_unbox(v_val_3231_);
v_doc_3233_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v_doc_3230_, v___x_3232_);
v___x_3234_ = l_Lean_Fmt_TaggedDoc_mkSelfDelimited(v_doc_3233_, v___x_3222_);
return v___x_3234_;
}
else
{
lean_object* v___x_3235_; 
v___x_3235_ = l_Lean_Fmt_TaggedDoc_mkSelfDelimited(v_doc_3230_, v___x_3222_);
return v___x_3235_;
}
}
else
{
lean_object* v_doc_3236_; lean_object* v___x_3237_; 
v_doc_3236_ = l_Lean_Fmt_TaggedDoc_aligned(v_doc_3230_);
v___x_3237_ = l_Lean_Fmt_TaggedDoc_mkSelfDelimited(v_doc_3236_, v___x_3222_);
return v___x_3237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_bracketed___lam__0___boxed(lean_object* v_lb_3238_, lean_object* v_rb_3239_, lean_object* v_isBodyAligned_3240_, lean_object* v_bodyPseudoAligned_x3f_3241_, lean_object* v___x_3242_, lean_object* v_body_3243_){
_start:
{
uint8_t v_isBodyAligned_boxed_3244_; uint8_t v___x_701__boxed_3245_; lean_object* v_res_3246_; 
v_isBodyAligned_boxed_3244_ = lean_unbox(v_isBodyAligned_3240_);
v___x_701__boxed_3245_ = lean_unbox(v___x_3242_);
v_res_3246_ = l_Lean_Fmt_Layouts_bracketed___lam__0(v_lb_3238_, v_rb_3239_, v_isBodyAligned_boxed_3244_, v_bodyPseudoAligned_x3f_3241_, v___x_701__boxed_3245_, v_body_3243_);
lean_dec(v_bodyPseudoAligned_x3f_3241_);
return v_res_3246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_bracketed(lean_object* v_lb_3250_, lean_object* v_body_3251_, lean_object* v_rb_3252_, lean_object* v_format_3253_){
_start:
{
uint8_t v___x_3254_; 
v___x_3254_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_body_3251_);
if (v___x_3254_ == 0)
{
lean_object* v_doc_3255_; uint8_t v___x_3256_; 
v_doc_3255_ = lean_ctor_get(v_body_3251_, 0);
v___x_3256_ = 1;
if (lean_obj_tag(v_format_3253_) == 0)
{
uint8_t v_spacing_3257_; 
v_spacing_3257_ = lean_ctor_get_uint8(v_format_3253_, 0);
if (v_spacing_3257_ == 0)
{
uint8_t v_alwaysPropagateStickiness_3258_; uint8_t v_isBodyAligned_3259_; lean_object* v_bodyPseudoAligned_x3f_3260_; lean_object* v___x_3261_; lean_object* v___x_3262_; lean_object* v_f_3263_; 
v_alwaysPropagateStickiness_3258_ = lean_ctor_get_uint8(v_format_3253_, 1);
lean_dec_ref_known(v_format_3253_, 0);
lean_inc(v_doc_3255_);
v_isBodyAligned_3259_ = l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(v_doc_3255_);
lean_inc_ref(v_body_3251_);
v_bodyPseudoAligned_x3f_3260_ = l_Lean_Fmt_TaggedDoc_getPseudoAligned_x3f(v_body_3251_);
v___x_3261_ = lean_box(v_isBodyAligned_3259_);
v___x_3262_ = lean_box(v___x_3256_);
lean_inc(v_bodyPseudoAligned_x3f_3260_);
lean_inc_ref(v_rb_3252_);
lean_inc_ref(v_lb_3250_);
v_f_3263_ = lean_alloc_closure((void*)(l_Lean_Fmt_Layouts_bracketed___lam__0___boxed), 6, 5);
lean_closure_set(v_f_3263_, 0, v_lb_3250_);
lean_closure_set(v_f_3263_, 1, v_rb_3252_);
lean_closure_set(v_f_3263_, 2, v___x_3261_);
lean_closure_set(v_f_3263_, 3, v_bodyPseudoAligned_x3f_3260_);
lean_closure_set(v_f_3263_, 4, v___x_3262_);
if (v_alwaysPropagateStickiness_3258_ == 0)
{
uint8_t v___x_3267_; 
lean_inc_ref(v_body_3251_);
v___x_3267_ = l_Lean_Fmt_TaggedDoc_isBracketed(v_body_3251_);
if (v___x_3267_ == 0)
{
lean_object* v___x_3268_; 
lean_dec_ref(v_f_3263_);
v___x_3268_ = l_Lean_Fmt_Layouts_bracketed___lam__0(v_lb_3250_, v_rb_3252_, v_isBodyAligned_3259_, v_bodyPseudoAligned_x3f_3260_, v___x_3256_, v_body_3251_);
lean_dec(v_bodyPseudoAligned_x3f_3260_);
return v___x_3268_;
}
else
{
lean_dec(v_bodyPseudoAligned_x3f_3260_);
lean_dec_ref(v_rb_3252_);
lean_dec_ref(v_lb_3250_);
goto v___jp_3264_;
}
}
else
{
lean_dec(v_bodyPseudoAligned_x3f_3260_);
lean_dec_ref(v_rb_3252_);
lean_dec_ref(v_lb_3250_);
goto v___jp_3264_;
}
v___jp_3264_:
{
lean_object* v___x_3265_; lean_object* v___x_3266_; 
v___x_3265_ = ((lean_object*)(l_Lean_Fmt_Layouts_bracketed___closed__0));
v___x_3266_ = l_Lean_Fmt_TaggedDoc_propagateStickyness(v_body_3251_, v_f_3263_, v___x_3265_);
return v___x_3266_;
}
}
else
{
lean_object* v___x_3269_; lean_object* v___x_3270_; lean_object* v___x_3271_; lean_object* v___x_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; 
lean_dec_ref_known(v_format_3253_, 0);
v___x_3269_ = l_Lean_Fmt_TaggedDoc_nested(v_body_3251_);
v___x_3270_ = lean_unsigned_to_nat(3u);
v___x_3271_ = lean_mk_empty_array_with_capacity(v___x_3270_);
v___x_3272_ = lean_array_push(v___x_3271_, v_lb_3250_);
v___x_3273_ = lean_array_push(v___x_3272_, v___x_3269_);
v___x_3274_ = lean_array_push(v___x_3273_, v_rb_3252_);
v___x_3275_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_3274_);
lean_dec_ref(v___x_3274_);
return v___x_3275_;
}
}
else
{
lean_object* v_sep_3276_; uint8_t v_unindentedRb_3277_; uint8_t v_stickynessKind_3278_; lean_object* v_sparse_3280_; lean_object* v___y_3291_; lean_object* v___y_3294_; lean_object* v___y_3306_; lean_object* v___y_3318_; lean_object* v_body_3330_; uint8_t v___x_3331_; 
v_sep_3276_ = lean_ctor_get(v_format_3253_, 0);
lean_inc_ref(v_sep_3276_);
v_unindentedRb_3277_ = lean_ctor_get_uint8(v_format_3253_, sizeof(void*)*1);
v_stickynessKind_3278_ = lean_ctor_get_uint8(v_format_3253_, sizeof(void*)*1 + 1);
lean_dec_ref_known(v_format_3253_, 1);
v_body_3330_ = l_Lean_Fmt_TaggedDoc_aligned(v_body_3251_);
v___x_3331_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_sep_3276_);
if (v___x_3331_ == 0)
{
uint8_t v___x_3332_; 
v___x_3332_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_body_3330_);
if (v___x_3332_ == 0)
{
lean_object* v_doc_3333_; lean_object* v_doc_3334_; uint8_t v___x_3335_; 
v_doc_3333_ = lean_ctor_get(v_sep_3276_, 0);
v_doc_3334_ = lean_ctor_get(v_body_3330_, 0);
lean_inc(v_doc_3334_);
lean_dec_ref(v_body_3330_);
v___x_3335_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_3333_);
if (v___x_3335_ == 0)
{
uint8_t v___x_3336_; 
v___x_3336_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_3334_);
if (v___x_3336_ == 0)
{
lean_object* v___x_3337_; lean_object* v___x_3338_; 
lean_inc(v_doc_3333_);
v___x_3337_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_3333_, v_doc_3334_);
v___x_3338_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_3337_);
v___y_3318_ = v___x_3338_;
goto v___jp_3317_;
}
else
{
lean_object* v___x_3339_; 
lean_dec(v_doc_3334_);
lean_inc(v_doc_3333_);
v___x_3339_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_3333_);
v___y_3318_ = v___x_3339_;
goto v___jp_3317_;
}
}
else
{
lean_object* v___x_3340_; 
v___x_3340_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_3334_);
v___y_3318_ = v___x_3340_;
goto v___jp_3317_;
}
}
else
{
lean_dec_ref(v_body_3330_);
lean_inc_ref(v_sep_3276_);
v___y_3318_ = v_sep_3276_;
goto v___jp_3317_;
}
}
else
{
v___y_3318_ = v_body_3330_;
goto v___jp_3317_;
}
v___jp_3279_:
{
lean_object* v___x_3281_; lean_object* v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v_stickyVariant_3287_; lean_object* v_nonStickyVariant_3288_; lean_object* v___x_3289_; 
lean_inc_ref(v_sparse_3280_);
v___x_3281_ = l_Lean_Fmt_TaggedDoc_aligned(v_sparse_3280_);
v___x_3282_ = lean_unsigned_to_nat(2u);
v___x_3283_ = lean_mk_empty_array_with_capacity(v___x_3282_);
v___x_3284_ = lean_array_push(v___x_3283_, v_sparse_3280_);
v___x_3285_ = lean_array_push(v___x_3284_, v___x_3281_);
v___x_3286_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_3285_);
v_stickyVariant_3287_ = l_Lean_Fmt_TaggedDoc_mkSelfDelimited(v___x_3286_, v___x_3256_);
lean_inc_ref(v_stickyVariant_3287_);
v_nonStickyVariant_3288_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v_stickyVariant_3287_);
v___x_3289_ = l_Lean_Fmt_TaggedDoc_sticky(v_nonStickyVariant_3288_, v_stickyVariant_3287_, v_stickynessKind_3278_);
return v___x_3289_;
}
v___jp_3290_:
{
if (v_unindentedRb_3277_ == 0)
{
v_sparse_3280_ = v___y_3291_;
goto v___jp_3279_;
}
else
{
lean_object* v_sparse_3292_; 
v_sparse_3292_ = l_Lean_Fmt_TaggedDoc_unindented(v___y_3291_, v___x_3256_);
v_sparse_3280_ = v_sparse_3292_;
goto v___jp_3279_;
}
}
v___jp_3293_:
{
uint8_t v___x_3295_; 
v___x_3295_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___y_3294_);
if (v___x_3295_ == 0)
{
uint8_t v___x_3296_; 
v___x_3296_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_rb_3252_);
if (v___x_3296_ == 0)
{
lean_object* v_doc_3297_; lean_object* v_doc_3298_; uint8_t v___x_3299_; 
v_doc_3297_ = lean_ctor_get(v___y_3294_, 0);
lean_inc(v_doc_3297_);
lean_dec_ref(v___y_3294_);
v_doc_3298_ = lean_ctor_get(v_rb_3252_, 0);
lean_inc(v_doc_3298_);
lean_dec_ref(v_rb_3252_);
v___x_3299_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_3297_);
if (v___x_3299_ == 0)
{
uint8_t v___x_3300_; 
v___x_3300_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_3298_);
if (v___x_3300_ == 0)
{
lean_object* v___x_3301_; lean_object* v___x_3302_; 
v___x_3301_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_3297_, v_doc_3298_);
v___x_3302_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_3301_);
v___y_3291_ = v___x_3302_;
goto v___jp_3290_;
}
else
{
lean_object* v___x_3303_; 
lean_dec(v_doc_3298_);
v___x_3303_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_3297_);
v___y_3291_ = v___x_3303_;
goto v___jp_3290_;
}
}
else
{
lean_object* v___x_3304_; 
lean_dec(v_doc_3297_);
v___x_3304_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_3298_);
v___y_3291_ = v___x_3304_;
goto v___jp_3290_;
}
}
else
{
lean_dec_ref(v_rb_3252_);
v___y_3291_ = v___y_3294_;
goto v___jp_3290_;
}
}
else
{
lean_dec_ref(v___y_3294_);
v___y_3291_ = v_rb_3252_;
goto v___jp_3290_;
}
}
v___jp_3305_:
{
uint8_t v___x_3307_; 
v___x_3307_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___y_3306_);
if (v___x_3307_ == 0)
{
uint8_t v___x_3308_; 
v___x_3308_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_sep_3276_);
if (v___x_3308_ == 0)
{
lean_object* v_doc_3309_; lean_object* v_doc_3310_; uint8_t v___x_3311_; 
v_doc_3309_ = lean_ctor_get(v___y_3306_, 0);
lean_inc(v_doc_3309_);
lean_dec_ref(v___y_3306_);
v_doc_3310_ = lean_ctor_get(v_sep_3276_, 0);
lean_inc(v_doc_3310_);
lean_dec_ref(v_sep_3276_);
v___x_3311_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_3309_);
if (v___x_3311_ == 0)
{
uint8_t v___x_3312_; 
v___x_3312_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_3310_);
if (v___x_3312_ == 0)
{
lean_object* v___x_3313_; lean_object* v___x_3314_; 
v___x_3313_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_3309_, v_doc_3310_);
v___x_3314_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_3313_);
v___y_3294_ = v___x_3314_;
goto v___jp_3293_;
}
else
{
lean_object* v___x_3315_; 
lean_dec(v_doc_3310_);
v___x_3315_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_3309_);
v___y_3294_ = v___x_3315_;
goto v___jp_3293_;
}
}
else
{
lean_object* v___x_3316_; 
lean_dec(v_doc_3309_);
v___x_3316_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_3310_);
v___y_3294_ = v___x_3316_;
goto v___jp_3293_;
}
}
else
{
lean_dec_ref(v_sep_3276_);
v___y_3294_ = v___y_3306_;
goto v___jp_3293_;
}
}
else
{
lean_dec_ref(v___y_3306_);
v___y_3294_ = v_sep_3276_;
goto v___jp_3293_;
}
}
v___jp_3317_:
{
lean_object* v___x_3319_; uint8_t v___x_3320_; 
v___x_3319_ = l_Lean_Fmt_TaggedDoc_hardNested(v___y_3318_);
v___x_3320_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_lb_3250_);
if (v___x_3320_ == 0)
{
uint8_t v___x_3321_; 
v___x_3321_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_3319_);
if (v___x_3321_ == 0)
{
lean_object* v_doc_3322_; lean_object* v_doc_3323_; uint8_t v___x_3324_; 
v_doc_3322_ = lean_ctor_get(v_lb_3250_, 0);
lean_inc(v_doc_3322_);
lean_dec_ref(v_lb_3250_);
v_doc_3323_ = lean_ctor_get(v___x_3319_, 0);
lean_inc(v_doc_3323_);
lean_dec_ref(v___x_3319_);
v___x_3324_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_3322_);
if (v___x_3324_ == 0)
{
uint8_t v___x_3325_; 
v___x_3325_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_3323_);
if (v___x_3325_ == 0)
{
lean_object* v___x_3326_; lean_object* v___x_3327_; 
v___x_3326_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_3322_, v_doc_3323_);
v___x_3327_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_3326_);
v___y_3306_ = v___x_3327_;
goto v___jp_3305_;
}
else
{
lean_object* v___x_3328_; 
lean_dec(v_doc_3323_);
v___x_3328_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_3322_);
v___y_3306_ = v___x_3328_;
goto v___jp_3305_;
}
}
else
{
lean_object* v___x_3329_; 
lean_dec(v_doc_3322_);
v___x_3329_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_3323_);
v___y_3306_ = v___x_3329_;
goto v___jp_3305_;
}
}
else
{
lean_dec_ref(v___x_3319_);
v___y_3306_ = v_lb_3250_;
goto v___jp_3305_;
}
}
else
{
lean_dec_ref(v_lb_3250_);
v___y_3306_ = v___x_3319_;
goto v___jp_3305_;
}
}
}
}
else
{
lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; 
lean_dec_ref(v_format_3253_);
lean_dec_ref(v_body_3251_);
v___x_3341_ = lean_unsigned_to_nat(2u);
v___x_3342_ = lean_mk_empty_array_with_capacity(v___x_3341_);
v___x_3343_ = lean_array_push(v___x_3342_, v_lb_3250_);
v___x_3344_ = lean_array_push(v___x_3343_, v_rb_3252_);
v___x_3345_ = l_Lean_Fmt_Layouts_atomic(v___x_3344_);
lean_dec_ref(v___x_3344_);
return v___x_3345_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_parens(lean_object* v_lbTk_3349_, lean_object* v_body_3350_, lean_object* v_rbTk_3351_){
_start:
{
lean_object* v___x_3352_; lean_object* v___x_3353_; 
v___x_3352_ = ((lean_object*)(l_Lean_Fmt_Layouts_parens___closed__0));
v___x_3353_ = l_Lean_Fmt_Layouts_bracketed(v_lbTk_3349_, v_body_3350_, v_rbTk_3351_, v___x_3352_);
return v___x_3353_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_parenthesizedSeq___closed__0(void){
_start:
{
uint8_t v___x_3354_; uint8_t v___x_3355_; lean_object* v___x_3356_; lean_object* v___x_3357_; 
v___x_3354_ = 1;
v___x_3355_ = 1;
v___x_3356_ = l_Lean_Fmt_TaggedDoc_break;
v___x_3357_ = lean_alloc_ctor(1, 1, 2);
lean_ctor_set(v___x_3357_, 0, v___x_3356_);
lean_ctor_set_uint8(v___x_3357_, sizeof(void*)*1, v___x_3355_);
lean_ctor_set_uint8(v___x_3357_, sizeof(void*)*1 + 1, v___x_3354_);
return v___x_3357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_parenthesizedSeq(lean_object* v_lbTk_3358_, lean_object* v_seq_3359_, lean_object* v_rbTk_3360_){
_start:
{
lean_object* v___x_3361_; lean_object* v___x_3362_; 
v___x_3361_ = lean_obj_once(&l_Lean_Fmt_Layouts_parenthesizedSeq___closed__0, &l_Lean_Fmt_Layouts_parenthesizedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_parenthesizedSeq___closed__0);
v___x_3362_ = l_Lean_Fmt_Layouts_bracketed(v_lbTk_3358_, v_seq_3359_, v_rbTk_3360_, v___x_3361_);
return v___x_3362_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_alt_combineSubAlts(uint8_t v_isComplex_3363_, lean_object* v_subAlts_3364_){
_start:
{
if (v_isComplex_3363_ == 0)
{
uint8_t v___x_3365_; lean_object* v___x_3366_; 
v___x_3365_ = 1;
v___x_3366_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v_subAlts_3364_, v___x_3365_);
return v___x_3366_;
}
else
{
lean_object* v___x_3367_; 
v___x_3367_ = l_Lean_Fmt_Layouts_lines(v_subAlts_3364_);
return v___x_3367_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_alt_combineSubAlts___boxed(lean_object* v_isComplex_3368_, lean_object* v_subAlts_3369_){
_start:
{
uint8_t v_isComplex_boxed_3370_; lean_object* v_res_3371_; 
v_isComplex_boxed_3370_ = lean_unbox(v_isComplex_3368_);
v_res_3371_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_alt_combineSubAlts(v_isComplex_boxed_3370_, v_subAlts_3369_);
lean_dec_ref(v_subAlts_3369_);
return v_res_3371_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alt_spec__0(size_t v_sz_3372_, size_t v_i_3373_, lean_object* v_bs_3374_){
_start:
{
uint8_t v___x_3375_; 
v___x_3375_ = lean_usize_dec_lt(v_i_3373_, v_sz_3372_);
if (v___x_3375_ == 0)
{
return v_bs_3374_;
}
else
{
lean_object* v_v_3376_; lean_object* v___x_3377_; lean_object* v_bs_x27_3378_; lean_object* v___x_3379_; size_t v___x_3380_; size_t v___x_3381_; lean_object* v___x_3382_; 
v_v_3376_ = lean_array_uget(v_bs_3374_, v_i_3373_);
v___x_3377_ = lean_unsigned_to_nat(0u);
v_bs_x27_3378_ = lean_array_uset(v_bs_3374_, v_i_3373_, v___x_3377_);
v___x_3379_ = l_Lean_Fmt_TaggedDoc_nested(v_v_3376_);
v___x_3380_ = ((size_t)1ULL);
v___x_3381_ = lean_usize_add(v_i_3373_, v___x_3380_);
v___x_3382_ = lean_array_uset(v_bs_x27_3378_, v_i_3373_, v___x_3379_);
v_i_3373_ = v___x_3381_;
v_bs_3374_ = v___x_3382_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alt_spec__0___boxed(lean_object* v_sz_3384_, lean_object* v_i_3385_, lean_object* v_bs_3386_){
_start:
{
size_t v_sz_boxed_3387_; size_t v_i_boxed_3388_; lean_object* v_res_3389_; 
v_sz_boxed_3387_ = lean_unbox_usize(v_sz_3384_);
lean_dec(v_sz_3384_);
v_i_boxed_3388_ = lean_unbox_usize(v_i_3385_);
lean_dec(v_i_3385_);
v_res_3389_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alt_spec__0(v_sz_boxed_3387_, v_i_boxed_3388_, v_bs_3386_);
return v_res_3389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_alt(lean_object* v_subAlts_3390_, lean_object* v_arrowTk_3391_, lean_object* v_rhs_3392_, uint8_t v_isComplex_3393_){
_start:
{
lean_object* v___y_3395_; uint8_t v___y_3396_; lean_object* v___y_3397_; uint8_t v___y_3437_; uint8_t v___x_3451_; 
v___x_3451_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_arrowTk_3391_);
if (v___x_3451_ == 0)
{
v___y_3437_ = v___x_3451_;
goto v___jp_3436_;
}
else
{
uint8_t v___x_3452_; 
v___x_3452_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_rhs_3392_);
if (v___x_3452_ == 0)
{
v___y_3437_ = v___x_3452_;
goto v___jp_3436_;
}
else
{
lean_object* v_subAlts_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; 
lean_dec_ref(v_rhs_3392_);
lean_dec_ref(v_arrowTk_3391_);
v_subAlts_3453_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_alt_combineSubAlts(v_isComplex_3393_, v_subAlts_3390_);
lean_dec_ref(v_subAlts_3390_);
lean_inc_ref(v_subAlts_3453_);
v___x_3454_ = l_Lean_Fmt_TaggedDoc_flattened(v_subAlts_3453_);
v___x_3455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3455_, 0, v___x_3454_);
lean_ctor_set(v___x_3455_, 1, v_subAlts_3453_);
return v___x_3455_;
}
}
v___jp_3394_:
{
lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v_lhs_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v_nonStickyDoc_3413_; lean_object* v_flat_3414_; lean_object* v___x_3415_; 
v___x_3398_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_alt_combineSubAlts(v_isComplex_3393_, v___y_3397_);
lean_dec_ref(v___y_3397_);
v___x_3399_ = lean_unsigned_to_nat(2u);
v___x_3400_ = lean_mk_empty_array_with_capacity(v___x_3399_);
lean_inc_ref_n(v___x_3400_, 2);
v___x_3401_ = lean_array_push(v___x_3400_, v___x_3398_);
v___x_3402_ = lean_array_push(v___x_3401_, v_arrowTk_3391_);
v_lhs_3403_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_3402_);
lean_dec_ref(v___x_3402_);
v___x_3404_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3404_, 0, v_lhs_3403_);
v___x_3405_ = l_Lean_Fmt_TaggedDoc_nl;
lean_inc_ref(v___y_3395_);
v___x_3406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3406_, 0, v___x_3405_);
lean_ctor_set(v___x_3406_, 1, v___y_3395_);
lean_inc_ref(v___x_3404_);
v___x_3407_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_3404_, v___x_3406_);
v___x_3408_ = lean_box(0);
lean_inc_ref(v_rhs_3392_);
v___x_3409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3409_, 0, v_rhs_3392_);
v___x_3410_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3410_, 0, v___x_3408_);
lean_ctor_set(v___x_3410_, 1, v___x_3409_);
lean_ctor_set(v___x_3410_, 2, v___x_3408_);
v___x_3411_ = lean_array_push(v___x_3400_, v___x_3407_);
v___x_3412_ = lean_array_push(v___x_3411_, v___x_3410_);
v_nonStickyDoc_3413_ = l_Lean_Fmt_TaggedDoc_combine(v___x_3412_);
lean_dec_ref(v___x_3412_);
lean_inc_ref(v_nonStickyDoc_3413_);
v_flat_3414_ = l_Lean_Fmt_TaggedDoc_flattened(v_nonStickyDoc_3413_);
v___x_3415_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_rhs_3392_);
if (lean_obj_tag(v___x_3415_) == 1)
{
lean_object* v_val_3416_; lean_object* v___x_3418_; uint8_t v_isShared_3419_; uint8_t v_isSharedCheck_3434_; 
v_val_3416_ = lean_ctor_get(v___x_3415_, 0);
v_isSharedCheck_3434_ = !lean_is_exclusive(v___x_3415_);
if (v_isSharedCheck_3434_ == 0)
{
v___x_3418_ = v___x_3415_;
v_isShared_3419_ = v_isSharedCheck_3434_;
goto v_resetjp_3417_;
}
else
{
lean_inc(v_val_3416_);
lean_dec(v___x_3415_);
v___x_3418_ = lean_box(0);
v_isShared_3419_ = v_isSharedCheck_3434_;
goto v_resetjp_3417_;
}
v_resetjp_3417_:
{
lean_object* v_stickyVariant_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; lean_object* v___x_3425_; 
v_stickyVariant_3420_ = lean_ctor_get(v_val_3416_, 0);
v___x_3421_ = l_Lean_Fmt_TaggedDoc_space;
lean_inc_ref(v___y_3395_);
v___x_3422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3422_, 0, v___x_3421_);
lean_ctor_set(v___x_3422_, 1, v___y_3395_);
v___x_3423_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_3404_, v___x_3422_);
lean_inc_ref(v_stickyVariant_3420_);
if (v_isShared_3419_ == 0)
{
lean_ctor_set(v___x_3418_, 0, v_stickyVariant_3420_);
v___x_3425_ = v___x_3418_;
goto v_reusejp_3424_;
}
else
{
lean_object* v_reuseFailAlloc_3433_; 
v_reuseFailAlloc_3433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3433_, 0, v_stickyVariant_3420_);
v___x_3425_ = v_reuseFailAlloc_3433_;
goto v_reusejp_3424_;
}
v_reusejp_3424_:
{
lean_object* v___x_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; lean_object* v_stickyDoc_3429_; lean_object* v___x_3430_; lean_object* v___x_3431_; lean_object* v___x_3432_; 
v___x_3426_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3426_, 0, v___x_3408_);
lean_ctor_set(v___x_3426_, 1, v___x_3425_);
lean_ctor_set(v___x_3426_, 2, v___x_3408_);
v___x_3427_ = lean_array_push(v___x_3400_, v___x_3423_);
v___x_3428_ = lean_array_push(v___x_3427_, v___x_3426_);
v_stickyDoc_3429_ = l_Lean_Fmt_TaggedDoc_combine(v___x_3428_);
lean_dec_ref(v___x_3428_);
v___x_3430_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(v_val_3416_, v___y_3396_);
lean_dec(v_val_3416_);
v___x_3431_ = l_Lean_Fmt_TaggedDoc_withStickyAlt(v_nonStickyDoc_3413_, v_stickyDoc_3429_, v___x_3430_);
lean_dec(v___x_3430_);
v___x_3432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3432_, 0, v_flat_3414_);
lean_ctor_set(v___x_3432_, 1, v___x_3431_);
return v___x_3432_;
}
}
}
else
{
lean_object* v___x_3435_; 
lean_dec(v___x_3415_);
lean_dec_ref_known(v___x_3404_, 1);
lean_dec_ref(v___x_3400_);
v___x_3435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3435_, 0, v_flat_3414_);
lean_ctor_set(v___x_3435_, 1, v_nonStickyDoc_3413_);
return v___x_3435_;
}
}
v___jp_3436_:
{
lean_object* v___x_3438_; size_t v_sz_3439_; size_t v___x_3440_; lean_object* v_subAlts_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; uint8_t v___x_3445_; 
v___x_3438_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0));
v_sz_3439_ = lean_array_size(v_subAlts_3390_);
v___x_3440_ = ((size_t)0ULL);
v_subAlts_3441_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alt_spec__0(v_sz_3439_, v___x_3440_, v_subAlts_3390_);
v___x_3442_ = lean_array_get_size(v_subAlts_3441_);
v___x_3443_ = lean_unsigned_to_nat(1u);
v___x_3444_ = lean_nat_sub(v___x_3442_, v___x_3443_);
v___x_3445_ = lean_nat_dec_lt(v___x_3444_, v___x_3442_);
if (v___x_3445_ == 0)
{
lean_dec(v___x_3444_);
v___y_3395_ = v___x_3438_;
v___y_3396_ = v___y_3437_;
v___y_3397_ = v_subAlts_3441_;
goto v___jp_3394_;
}
else
{
lean_object* v_v_3446_; lean_object* v___x_3447_; lean_object* v_xs_x27_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; 
v_v_3446_ = lean_array_fget(v_subAlts_3441_, v___x_3444_);
v___x_3447_ = lean_box(0);
v_xs_x27_3448_ = lean_array_fset(v_subAlts_3441_, v___x_3444_, v___x_3447_);
v___x_3449_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_3446_);
v___x_3450_ = lean_array_fset(v_xs_x27_3448_, v___x_3444_, v___x_3449_);
lean_dec(v___x_3444_);
v___y_3395_ = v___x_3438_;
v___y_3396_ = v___y_3437_;
v___y_3397_ = v___x_3450_;
goto v___jp_3394_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_alt___boxed(lean_object* v_subAlts_3456_, lean_object* v_arrowTk_3457_, lean_object* v_rhs_3458_, lean_object* v_isComplex_3459_){
_start:
{
uint8_t v_isComplex_boxed_3460_; lean_object* v_res_3461_; 
v_isComplex_boxed_3460_ = lean_unbox(v_isComplex_3459_);
v_res_3461_ = l_Lean_Fmt_Layouts_alt(v_subAlts_3456_, v_arrowTk_3457_, v_rhs_3458_, v_isComplex_boxed_3460_);
return v_res_3461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alts_spec__0(size_t v_sz_3462_, size_t v_i_3463_, lean_object* v_bs_3464_){
_start:
{
uint8_t v___x_3465_; 
v___x_3465_ = lean_usize_dec_lt(v_i_3463_, v_sz_3462_);
if (v___x_3465_ == 0)
{
return v_bs_3464_;
}
else
{
lean_object* v_v_3466_; lean_object* v_nonFlat_3467_; lean_object* v___x_3468_; lean_object* v_bs_x27_3469_; size_t v___x_3470_; size_t v___x_3471_; lean_object* v___x_3472_; 
v_v_3466_ = lean_array_uget_borrowed(v_bs_3464_, v_i_3463_);
v_nonFlat_3467_ = lean_ctor_get(v_v_3466_, 1);
lean_inc_ref(v_nonFlat_3467_);
v___x_3468_ = lean_unsigned_to_nat(0u);
v_bs_x27_3469_ = lean_array_uset(v_bs_3464_, v_i_3463_, v___x_3468_);
v___x_3470_ = ((size_t)1ULL);
v___x_3471_ = lean_usize_add(v_i_3463_, v___x_3470_);
v___x_3472_ = lean_array_uset(v_bs_x27_3469_, v_i_3463_, v_nonFlat_3467_);
v_i_3463_ = v___x_3471_;
v_bs_3464_ = v___x_3472_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alts_spec__0___boxed(lean_object* v_sz_3474_, lean_object* v_i_3475_, lean_object* v_bs_3476_){
_start:
{
size_t v_sz_boxed_3477_; size_t v_i_boxed_3478_; lean_object* v_res_3479_; 
v_sz_boxed_3477_ = lean_unbox_usize(v_sz_3474_);
lean_dec(v_sz_3474_);
v_i_boxed_3478_ = lean_unbox_usize(v_i_3475_);
lean_dec(v_i_3475_);
v_res_3479_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alts_spec__0(v_sz_boxed_3477_, v_i_boxed_3478_, v_bs_3476_);
return v_res_3479_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___flat(lean_object* v_as_3480_, size_t v_sz_3481_, size_t v_i_3482_, lean_object* v_fst_3483_, lean_object* v_fst_3484_, lean_object* v_snd_3485_){
_start:
{
uint8_t v___x_3486_; 
v___x_3486_ = lean_usize_dec_lt(v_i_3482_, v_sz_3481_);
if (v___x_3486_ == 0)
{
lean_object* v___s_3487_; lean_object* v___s_3488_; 
v___s_3487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3487_, 0, v_fst_3484_);
lean_ctor_set(v___s_3487_, 1, v_snd_3485_);
v___s_3488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_3488_, 0, v_fst_3483_);
lean_ctor_set(v___s_3488_, 1, v___s_3487_);
return v___s_3488_;
}
else
{
lean_object* v_a_3489_; lean_object* v___y_3491_; 
v_a_3489_ = lean_array_uget_borrowed(v_as_3480_, v_i_3482_);
if (lean_obj_tag(v_fst_3484_) == 0)
{
lean_object* v_flatSuffix_3511_; 
v_flatSuffix_3511_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_3491_ = v_flatSuffix_3511_;
goto v___jp_3490_;
}
else
{
lean_object* v_val_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; 
v_val_3512_ = lean_ctor_get(v_fst_3484_, 0);
lean_inc(v_val_3512_);
lean_dec_ref_known(v_fst_3484_, 1);
v___x_3513_ = lean_unsigned_to_nat(2u);
v___x_3514_ = lean_mk_empty_array_with_capacity(v___x_3513_);
v___x_3515_ = lean_array_push(v___x_3514_, v_val_3512_);
lean_inc_ref(v_fst_3483_);
v___x_3516_ = lean_array_push(v___x_3515_, v_fst_3483_);
v___x_3517_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_3516_);
v___y_3491_ = v___x_3517_;
goto v___jp_3490_;
}
v___jp_3490_:
{
lean_object* v_flat_3492_; lean_object* v_nonFlat_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; size_t v___x_3508_; size_t v___x_3509_; 
v_flat_3492_ = lean_ctor_get(v_a_3489_, 0);
v_nonFlat_3493_ = lean_ctor_get(v_a_3489_, 1);
v___x_3494_ = lean_unsigned_to_nat(2u);
v___x_3495_ = lean_mk_empty_array_with_capacity(v___x_3494_);
lean_inc_ref(v_nonFlat_3493_);
lean_inc_ref_n(v___x_3495_, 2);
v___x_3496_ = lean_array_push(v___x_3495_, v_nonFlat_3493_);
v___x_3497_ = lean_array_push(v___x_3496_, v___y_3491_);
v___x_3498_ = l_Lean_Fmt_Layouts_lines(v___x_3497_);
lean_dec_ref(v___x_3497_);
lean_inc_ref(v_flat_3492_);
v___x_3499_ = lean_array_push(v___x_3495_, v_flat_3492_);
lean_inc_ref(v___x_3499_);
v___x_3500_ = lean_array_push(v___x_3499_, v_snd_3485_);
v___x_3501_ = l_Lean_Fmt_Layouts_lines(v___x_3500_);
lean_dec_ref(v___x_3500_);
v___x_3502_ = lean_array_push(v___x_3495_, v___x_3501_);
lean_inc_ref(v___x_3498_);
v___x_3503_ = lean_array_push(v___x_3502_, v___x_3498_);
v___x_3504_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_3503_);
v___x_3505_ = lean_array_push(v___x_3499_, v_fst_3483_);
v___x_3506_ = l_Lean_Fmt_Layouts_lines(v___x_3505_);
lean_dec_ref(v___x_3505_);
v___x_3507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3507_, 0, v___x_3498_);
v___x_3508_ = ((size_t)1ULL);
v___x_3509_ = lean_usize_add(v_i_3482_, v___x_3508_);
v_i_3482_ = v___x_3509_;
v_fst_3483_ = v___x_3506_;
v_fst_3484_ = v___x_3507_;
v_snd_3485_ = v___x_3504_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___flat___boxed(lean_object* v_as_3518_, lean_object* v_sz_3519_, lean_object* v_i_3520_, lean_object* v_fst_3521_, lean_object* v_fst_3522_, lean_object* v_snd_3523_){
_start:
{
size_t v_sz_boxed_3524_; size_t v_i_boxed_3525_; lean_object* v_res_3526_; 
v_sz_boxed_3524_ = lean_unbox_usize(v_sz_3519_);
lean_dec(v_sz_3519_);
v_i_boxed_3525_ = lean_unbox_usize(v_i_3520_);
lean_dec(v_i_3520_);
v_res_3526_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___flat(v_as_3518_, v_sz_boxed_3524_, v_i_boxed_3525_, v_fst_3521_, v_fst_3522_, v_snd_3523_);
lean_dec_ref(v_as_3518_);
return v_res_3526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_alts(lean_object* v_alts_3527_, uint8_t v_allowFlattenedAlts_3528_){
_start:
{
if (v_allowFlattenedAlts_3528_ == 0)
{
size_t v_sz_3529_; size_t v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v_sz_3529_ = lean_array_size(v_alts_3527_);
v___x_3530_ = ((size_t)0ULL);
v___x_3531_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_alts_spec__0(v_sz_3529_, v___x_3530_, v_alts_3527_);
v___x_3532_ = l_Lean_Fmt_Layouts_lines(v___x_3531_);
lean_dec_ref(v___x_3531_);
v___x_3533_ = l_Lean_Fmt_TaggedDoc_withPosition(v___x_3532_);
return v___x_3533_;
}
else
{
lean_object* v_flatSuffix_3534_; lean_object* v_middle_x3f_3535_; lean_object* v___x_3536_; size_t v_sz_3537_; size_t v___x_3538_; lean_object* v___x_3539_; lean_object* v_snd_3540_; lean_object* v_snd_3541_; lean_object* v___x_3542_; 
v_flatSuffix_3534_ = l_Lean_Fmt_TaggedDoc_empty;
v_middle_x3f_3535_ = lean_box(0);
v___x_3536_ = l_Array_reverse___redArg(v_alts_3527_);
v_sz_3537_ = lean_array_size(v___x_3536_);
v___x_3538_ = ((size_t)0ULL);
v___x_3539_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___flat(v___x_3536_, v_sz_3537_, v___x_3538_, v_flatSuffix_3534_, v_middle_x3f_3535_, v_flatSuffix_3534_);
lean_dec_ref(v___x_3536_);
v_snd_3540_ = lean_ctor_get(v___x_3539_, 1);
lean_inc(v_snd_3540_);
lean_dec_ref(v___x_3539_);
v_snd_3541_ = lean_ctor_get(v_snd_3540_, 1);
lean_inc(v_snd_3541_);
lean_dec(v_snd_3540_);
v___x_3542_ = l_Lean_Fmt_TaggedDoc_withPosition(v_snd_3541_);
return v___x_3542_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_alts___boxed(lean_object* v_alts_3543_, lean_object* v_allowFlattenedAlts_3544_){
_start:
{
uint8_t v_allowFlattenedAlts_boxed_3545_; lean_object* v_res_3546_; 
v_allowFlattenedAlts_boxed_3545_ = lean_unbox(v_allowFlattenedAlts_3544_);
v_res_3546_ = l_Lean_Fmt_Layouts_alts(v_alts_3543_, v_allowFlattenedAlts_boxed_3545_);
return v_res_3546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1(lean_object* v_as_3547_, size_t v_sz_3548_, size_t v_i_3549_, lean_object* v_b_3550_){
_start:
{
lean_object* v___f_3551_; lean_object* v___f_3552_; lean_object* v___f_3553_; lean_object* v___f_3554_; lean_object* v___x_3555_; 
v___f_3551_ = lean_ctor_get(v_b_3550_, 1);
lean_inc(v___f_3551_);
v___f_3552_ = lean_ctor_get(v_b_3550_, 0);
lean_inc(v___f_3552_);
lean_dec_ref(v_b_3550_);
v___f_3553_ = lean_ctor_get(v___f_3551_, 0);
lean_inc(v___f_3553_);
v___f_3554_ = lean_ctor_get(v___f_3551_, 1);
lean_inc(v___f_3554_);
lean_dec(v___f_3551_);
v___x_3555_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___flat(v_as_3547_, v_sz_3548_, v_i_3549_, v___f_3552_, v___f_3553_, v___f_3554_);
return v___x_3555_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1___boxed(lean_object* v_as_3556_, lean_object* v_sz_3557_, lean_object* v_i_3558_, lean_object* v_b_3559_){
_start:
{
size_t v_sz_boxed_3560_; size_t v_i_boxed_3561_; lean_object* v_res_3562_; 
v_sz_boxed_3560_ = lean_unbox_usize(v_sz_3557_);
lean_dec(v_sz_3557_);
v_i_boxed_3561_ = lean_unbox_usize(v_i_3558_);
lean_dec(v_i_3558_);
v_res_3562_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_Layouts_alts_spec__1(v_as_3556_, v_sz_boxed_3560_, v_i_boxed_3561_, v_b_3559_);
lean_dec_ref(v_as_3556_);
return v_res_3562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorIdx___impl(uint8_t v_x_3563_){
_start:
{
lean_object* v___x_3564_; lean_object* v___x_3565_; 
v___x_3564_ = lean_box(v_x_3563_);
v___x_3565_ = lean_obj_tag_nat(v___x_3564_);
lean_dec(v___x_3564_);
return v___x_3565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorIdx___impl___boxed(lean_object* v_x_3566_){
_start:
{
uint8_t v_x_4__boxed_3567_; lean_object* v_res_3568_; 
v_x_4__boxed_3567_ = lean_unbox(v_x_3566_);
v_res_3568_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorIdx___impl(v_x_4__boxed_3567_);
return v_res_3568_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim___redArg(lean_object* v_k_3569_){
_start:
{
lean_inc(v_k_3569_);
return v_k_3569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim___redArg___boxed(lean_object* v_k_3570_){
_start:
{
lean_object* v_res_3571_; 
v_res_3571_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim___redArg(v_k_3570_);
lean_dec(v_k_3570_);
return v_res_3571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim(lean_object* v_motive_3572_, lean_object* v_ctorIdx_3573_, uint8_t v_t_3574_, lean_object* v_h_3575_, lean_object* v_k_3576_){
_start:
{
lean_inc(v_k_3576_);
return v_k_3576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim___boxed(lean_object* v_motive_3577_, lean_object* v_ctorIdx_3578_, lean_object* v_t_3579_, lean_object* v_h_3580_, lean_object* v_k_3581_){
_start:
{
uint8_t v_t_boxed_3582_; lean_object* v_res_3583_; 
v_t_boxed_3582_ = lean_unbox(v_t_3579_);
v_res_3583_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_ctorElim(v_motive_3577_, v_ctorIdx_3578_, v_t_boxed_3582_, v_h_3580_, v_k_3581_);
lean_dec(v_k_3581_);
lean_dec(v_ctorIdx_3578_);
return v_res_3583_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim___redArg(lean_object* v_sticky_3584_){
_start:
{
lean_inc(v_sticky_3584_);
return v_sticky_3584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim___redArg___boxed(lean_object* v_sticky_3585_){
_start:
{
lean_object* v_res_3586_; 
v_res_3586_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim___redArg(v_sticky_3585_);
lean_dec(v_sticky_3585_);
return v_res_3586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim(lean_object* v_motive_3587_, uint8_t v_t_3588_, lean_object* v_h_3589_, lean_object* v_sticky_3590_){
_start:
{
lean_inc(v_sticky_3590_);
return v_sticky_3590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim___boxed(lean_object* v_motive_3591_, lean_object* v_t_3592_, lean_object* v_h_3593_, lean_object* v_sticky_3594_){
_start:
{
uint8_t v_t_boxed_3595_; lean_object* v_res_3596_; 
v_t_boxed_3595_ = lean_unbox(v_t_3592_);
v_res_3596_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_sticky_elim(v_motive_3591_, v_t_boxed_3595_, v_h_3593_, v_sticky_3594_);
lean_dec(v_sticky_3594_);
return v_res_3596_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim___redArg(lean_object* v_nonSticky_3597_){
_start:
{
lean_inc(v_nonSticky_3597_);
return v_nonSticky_3597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim___redArg___boxed(lean_object* v_nonSticky_3598_){
_start:
{
lean_object* v_res_3599_; 
v_res_3599_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim___redArg(v_nonSticky_3598_);
lean_dec(v_nonSticky_3598_);
return v_res_3599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim(lean_object* v_motive_3600_, uint8_t v_t_3601_, lean_object* v_h_3602_, lean_object* v_nonSticky_3603_){
_start:
{
lean_inc(v_nonSticky_3603_);
return v_nonSticky_3603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim___boxed(lean_object* v_motive_3604_, lean_object* v_t_3605_, lean_object* v_h_3606_, lean_object* v_nonSticky_3607_){
_start:
{
uint8_t v_t_boxed_3608_; lean_object* v_res_3609_; 
v_t_boxed_3608_ = lean_unbox(v_t_3605_);
v_res_3609_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSeqFormat_nonSticky_elim(v_motive_3604_, v_t_boxed_3608_, v_h_3606_, v_nonSticky_3607_);
lean_dec(v_nonSticky_3607_);
return v_res_3609_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0(void){
_start:
{
lean_object* v___x_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; 
v___x_3610_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0));
v___x_3611_ = l_Lean_Fmt_TaggedDoc_nl;
v___x_3612_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3612_, 0, v___x_3611_);
lean_ctor_set(v___x_3612_, 1, v___x_3610_);
return v___x_3612_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSeq(lean_object* v_keywordTk_3613_, lean_object* v_seq_3614_, uint8_t v_format_3615_){
_start:
{
lean_object* v___x_3616_; uint8_t v___x_3617_; lean_object* v_doc_3618_; 
v___x_3616_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
v___x_3617_ = 1;
v_doc_3618_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_keywordTk_3613_, v___x_3616_, v_seq_3614_, v___x_3617_);
if (v_format_3615_ == 0)
{
lean_object* v___x_3619_; uint8_t v___x_3620_; lean_object* v___x_3621_; 
lean_inc_ref(v_doc_3618_);
v___x_3619_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v_doc_3618_);
v___x_3620_ = 1;
v___x_3621_ = l_Lean_Fmt_TaggedDoc_sticky(v___x_3619_, v_doc_3618_, v___x_3620_);
return v___x_3621_;
}
else
{
lean_object* v___x_3622_; 
v___x_3622_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v_doc_3618_);
return v___x_3622_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSeq___boxed(lean_object* v_keywordTk_3623_, lean_object* v_seq_3624_, lean_object* v_format_3625_){
_start:
{
uint8_t v_format_boxed_3626_; lean_object* v_res_3627_; 
v_format_boxed_3626_ = lean_unbox(v_format_3625_);
v_res_3627_ = l_Lean_Fmt_Layouts_keywordPrefixedSeq(v_keywordTk_3623_, v_seq_3624_, v_format_boxed_3626_);
return v_res_3627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorIdx___impl(uint8_t v_x_3628_){
_start:
{
lean_object* v___x_3629_; lean_object* v___x_3630_; 
v___x_3629_ = lean_box(v_x_3628_);
v___x_3630_ = lean_obj_tag_nat(v___x_3629_);
lean_dec(v___x_3629_);
return v___x_3630_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorIdx___impl___boxed(lean_object* v_x_3631_){
_start:
{
uint8_t v_x_4__boxed_3632_; lean_object* v_res_3633_; 
v_x_4__boxed_3632_ = lean_unbox(v_x_3631_);
v_res_3633_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorIdx___impl(v_x_4__boxed_3632_);
return v_res_3633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim___redArg(lean_object* v_k_3634_){
_start:
{
lean_inc(v_k_3634_);
return v_k_3634_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim___redArg___boxed(lean_object* v_k_3635_){
_start:
{
lean_object* v_res_3636_; 
v_res_3636_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim___redArg(v_k_3635_);
lean_dec(v_k_3635_);
return v_res_3636_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim(lean_object* v_motive_3637_, lean_object* v_ctorIdx_3638_, uint8_t v_t_3639_, lean_object* v_h_3640_, lean_object* v_k_3641_){
_start:
{
lean_inc(v_k_3641_);
return v_k_3641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim___boxed(lean_object* v_motive_3642_, lean_object* v_ctorIdx_3643_, lean_object* v_t_3644_, lean_object* v_h_3645_, lean_object* v_k_3646_){
_start:
{
uint8_t v_t_boxed_3647_; lean_object* v_res_3648_; 
v_t_boxed_3647_ = lean_unbox(v_t_3644_);
v_res_3648_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_ctorElim(v_motive_3642_, v_ctorIdx_3643_, v_t_boxed_3647_, v_h_3645_, v_k_3646_);
lean_dec(v_k_3646_);
lean_dec(v_ctorIdx_3643_);
return v_res_3648_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim___redArg(lean_object* v_sticky_3649_){
_start:
{
lean_inc(v_sticky_3649_);
return v_sticky_3649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim___redArg___boxed(lean_object* v_sticky_3650_){
_start:
{
lean_object* v_res_3651_; 
v_res_3651_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim___redArg(v_sticky_3650_);
lean_dec(v_sticky_3650_);
return v_res_3651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim(lean_object* v_motive_3652_, uint8_t v_t_3653_, lean_object* v_h_3654_, lean_object* v_sticky_3655_){
_start:
{
lean_inc(v_sticky_3655_);
return v_sticky_3655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim___boxed(lean_object* v_motive_3656_, lean_object* v_t_3657_, lean_object* v_h_3658_, lean_object* v_sticky_3659_){
_start:
{
uint8_t v_t_boxed_3660_; lean_object* v_res_3661_; 
v_t_boxed_3660_ = lean_unbox(v_t_3657_);
v_res_3661_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_sticky_elim(v_motive_3656_, v_t_boxed_3660_, v_h_3658_, v_sticky_3659_);
lean_dec(v_sticky_3659_);
return v_res_3661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim___redArg(lean_object* v_nonSticky_3662_){
_start:
{
lean_inc(v_nonSticky_3662_);
return v_nonSticky_3662_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim___redArg___boxed(lean_object* v_nonSticky_3663_){
_start:
{
lean_object* v_res_3664_; 
v_res_3664_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim___redArg(v_nonSticky_3663_);
lean_dec(v_nonSticky_3663_);
return v_res_3664_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim(lean_object* v_motive_3665_, uint8_t v_t_3666_, lean_object* v_h_3667_, lean_object* v_nonSticky_3668_){
_start:
{
lean_inc(v_nonSticky_3668_);
return v_nonSticky_3668_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim___boxed(lean_object* v_motive_3669_, lean_object* v_t_3670_, lean_object* v_h_3671_, lean_object* v_nonSticky_3672_){
_start:
{
uint8_t v_t_boxed_3673_; lean_object* v_res_3674_; 
v_t_boxed_3673_ = lean_unbox(v_t_3670_);
v_res_3674_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedTermFormat_nonSticky_elim(v_motive_3669_, v_t_boxed_3673_, v_h_3671_, v_nonSticky_3672_);
lean_dec(v_nonSticky_3672_);
return v_res_3674_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0(void){
_start:
{
lean_object* v___x_3675_; lean_object* v___x_3676_; lean_object* v___x_3677_; 
v___x_3675_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0));
v___x_3676_ = l_Lean_Fmt_TaggedDoc_space;
v___x_3677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3677_, 0, v___x_3676_);
lean_ctor_set(v___x_3677_, 1, v___x_3675_);
return v___x_3677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedTerm(lean_object* v_keyword_3678_, lean_object* v_term_3679_, uint8_t v_format_3680_){
_start:
{
uint8_t v___x_3681_; 
v___x_3681_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_term_3679_);
if (v___x_3681_ == 0)
{
uint8_t v___x_3682_; lean_object* v___y_3684_; uint8_t v___x_3716_; 
v___x_3682_ = 1;
lean_inc_ref(v_term_3679_);
v___x_3716_ = l_Lean_Fmt_Layouts_permitDenseLayout(v_term_3679_, v___x_3681_);
if (v___x_3716_ == 0)
{
lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; 
lean_inc_ref(v_keyword_3678_);
v___x_3717_ = l_Lean_Fmt_TaggedDoc_hardNested(v_keyword_3678_);
v___x_3718_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
lean_inc_ref(v_term_3679_);
v___x_3719_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v___x_3717_, v___x_3718_, v_term_3679_, v___x_3682_);
v___x_3720_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_3719_);
v___y_3684_ = v___x_3720_;
goto v___jp_3683_;
}
else
{
lean_object* v___x_3721_; lean_object* v___x_3722_; lean_object* v___x_3723_; 
lean_inc_ref(v_keyword_3678_);
v___x_3721_ = l_Lean_Fmt_TaggedDoc_hardNested(v_keyword_3678_);
v___x_3722_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0);
lean_inc_ref(v_term_3679_);
v___x_3723_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v___x_3721_, v___x_3722_, v_term_3679_, v___x_3682_);
v___y_3684_ = v___x_3723_;
goto v___jp_3683_;
}
v___jp_3683_:
{
if (v_format_3680_ == 0)
{
lean_object* v___x_3685_; 
lean_inc_ref(v_term_3679_);
v___x_3685_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_term_3679_);
if (lean_obj_tag(v___x_3685_) == 1)
{
lean_object* v_val_3686_; lean_object* v___x_3688_; uint8_t v_isShared_3689_; uint8_t v_isSharedCheck_3710_; 
v_val_3686_ = lean_ctor_get(v___x_3685_, 0);
v_isSharedCheck_3710_ = !lean_is_exclusive(v___x_3685_);
if (v_isSharedCheck_3710_ == 0)
{
v___x_3688_ = v___x_3685_;
v_isShared_3689_ = v_isSharedCheck_3710_;
goto v_resetjp_3687_;
}
else
{
lean_inc(v_val_3686_);
lean_dec(v___x_3685_);
v___x_3688_ = lean_box(0);
v_isShared_3689_ = v_isSharedCheck_3710_;
goto v_resetjp_3687_;
}
v_resetjp_3687_:
{
uint8_t v_kind_3690_; 
v_kind_3690_ = lean_ctor_get_uint8(v_val_3686_, sizeof(void*)*1);
lean_dec(v_val_3686_);
if (v_kind_3690_ == 1)
{
lean_object* v___x_3691_; lean_object* v___x_3693_; 
v___x_3691_ = l_Lean_Fmt_TaggedDoc_flattened(v_keyword_3678_);
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 0, v___x_3691_);
v___x_3693_ = v___x_3688_;
goto v_reusejp_3692_;
}
else
{
lean_object* v_reuseFailAlloc_3705_; 
v_reuseFailAlloc_3705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3705_, 0, v___x_3691_);
v___x_3693_ = v_reuseFailAlloc_3705_;
goto v_reusejp_3692_;
}
v_reusejp_3692_:
{
lean_object* v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; 
v___x_3694_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
v___x_3695_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_3693_, v___x_3694_);
v___x_3696_ = lean_box(0);
v___x_3697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3697_, 0, v_term_3679_);
v___x_3698_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3698_, 0, v___x_3696_);
lean_ctor_set(v___x_3698_, 1, v___x_3697_);
lean_ctor_set(v___x_3698_, 2, v___x_3696_);
v___x_3699_ = lean_unsigned_to_nat(2u);
v___x_3700_ = lean_mk_empty_array_with_capacity(v___x_3699_);
v___x_3701_ = lean_array_push(v___x_3700_, v___x_3695_);
v___x_3702_ = lean_array_push(v___x_3701_, v___x_3698_);
v___x_3703_ = l_Lean_Fmt_TaggedDoc_combine(v___x_3702_);
lean_dec_ref(v___x_3702_);
v___x_3704_ = l_Lean_Fmt_TaggedDoc_sticky(v___y_3684_, v___x_3703_, v_kind_3690_);
return v___x_3704_;
}
}
else
{
lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v___x_3709_; 
lean_del_object(v___x_3688_);
v___x_3706_ = l_Lean_Fmt_TaggedDoc_flattened(v_keyword_3678_);
v___x_3707_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
v___x_3708_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v___x_3706_, v___x_3707_, v_term_3679_, v___x_3682_);
v___x_3709_ = l_Lean_Fmt_TaggedDoc_sticky(v___y_3684_, v___x_3708_, v_kind_3690_);
return v___x_3709_;
}
}
}
else
{
lean_object* v___x_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; uint8_t v___x_3714_; lean_object* v___x_3715_; 
lean_dec(v___x_3685_);
v___x_3711_ = l_Lean_Fmt_TaggedDoc_flattened(v_keyword_3678_);
v___x_3712_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
v___x_3713_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v___x_3711_, v___x_3712_, v_term_3679_, v___x_3682_);
v___x_3714_ = 0;
v___x_3715_ = l_Lean_Fmt_TaggedDoc_sticky(v___y_3684_, v___x_3713_, v___x_3714_);
return v___x_3715_;
}
}
else
{
lean_dec_ref(v_term_3679_);
lean_dec_ref(v_keyword_3678_);
return v___y_3684_;
}
}
}
else
{
uint8_t v___x_3724_; 
lean_dec_ref(v_term_3679_);
v___x_3724_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_keyword_3678_);
if (v___x_3724_ == 0)
{
if (v_format_3680_ == 0)
{
lean_object* v___x_3725_; uint8_t v___x_3726_; lean_object* v___x_3727_; 
lean_inc_ref(v_keyword_3678_);
v___x_3725_ = l_Lean_Fmt_TaggedDoc_flattened(v_keyword_3678_);
v___x_3726_ = 0;
v___x_3727_ = l_Lean_Fmt_TaggedDoc_sticky(v_keyword_3678_, v___x_3725_, v___x_3726_);
return v___x_3727_;
}
else
{
return v_keyword_3678_;
}
}
else
{
lean_object* v___x_3728_; 
lean_dec_ref(v_keyword_3678_);
v___x_3728_ = l_Lean_Fmt_TaggedDoc_empty;
return v___x_3728_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedTerm___boxed(lean_object* v_keyword_3729_, lean_object* v_term_3730_, lean_object* v_format_3731_){
_start:
{
uint8_t v_format_boxed_3732_; lean_object* v_res_3733_; 
v_format_boxed_3732_ = lean_unbox(v_format_3731_);
v_res_3733_ = l_Lean_Fmt_Layouts_keywordPrefixedTerm(v_keyword_3729_, v_term_3730_, v_format_boxed_3732_);
return v_res_3733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorIdx___impl(uint8_t v_x_3734_){
_start:
{
lean_object* v___x_3735_; lean_object* v___x_3736_; 
v___x_3735_ = lean_box(v_x_3734_);
v___x_3736_ = lean_obj_tag_nat(v___x_3735_);
lean_dec(v___x_3735_);
return v___x_3736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorIdx___impl___boxed(lean_object* v_x_3737_){
_start:
{
uint8_t v_x_4__boxed_3738_; lean_object* v_res_3739_; 
v_x_4__boxed_3738_ = lean_unbox(v_x_3737_);
v_res_3739_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorIdx___impl(v_x_4__boxed_3738_);
return v_res_3739_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim___redArg(lean_object* v_k_3740_){
_start:
{
lean_inc(v_k_3740_);
return v_k_3740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim___redArg___boxed(lean_object* v_k_3741_){
_start:
{
lean_object* v_res_3742_; 
v_res_3742_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim___redArg(v_k_3741_);
lean_dec(v_k_3741_);
return v_res_3742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim(lean_object* v_motive_3743_, lean_object* v_ctorIdx_3744_, uint8_t v_t_3745_, lean_object* v_h_3746_, lean_object* v_k_3747_){
_start:
{
lean_inc(v_k_3747_);
return v_k_3747_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim___boxed(lean_object* v_motive_3748_, lean_object* v_ctorIdx_3749_, lean_object* v_t_3750_, lean_object* v_h_3751_, lean_object* v_k_3752_){
_start:
{
uint8_t v_t_boxed_3753_; lean_object* v_res_3754_; 
v_t_boxed_3753_ = lean_unbox(v_t_3750_);
v_res_3754_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_ctorElim(v_motive_3748_, v_ctorIdx_3749_, v_t_boxed_3753_, v_h_3751_, v_k_3752_);
lean_dec(v_k_3752_);
lean_dec(v_ctorIdx_3749_);
return v_res_3754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim___redArg(lean_object* v_sticky_3755_){
_start:
{
lean_inc(v_sticky_3755_);
return v_sticky_3755_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim___redArg___boxed(lean_object* v_sticky_3756_){
_start:
{
lean_object* v_res_3757_; 
v_res_3757_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim___redArg(v_sticky_3756_);
lean_dec(v_sticky_3756_);
return v_res_3757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim(lean_object* v_motive_3758_, uint8_t v_t_3759_, lean_object* v_h_3760_, lean_object* v_sticky_3761_){
_start:
{
lean_inc(v_sticky_3761_);
return v_sticky_3761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim___boxed(lean_object* v_motive_3762_, lean_object* v_t_3763_, lean_object* v_h_3764_, lean_object* v_sticky_3765_){
_start:
{
uint8_t v_t_boxed_3766_; lean_object* v_res_3767_; 
v_t_boxed_3766_ = lean_unbox(v_t_3763_);
v_res_3767_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_sticky_elim(v_motive_3762_, v_t_boxed_3766_, v_h_3764_, v_sticky_3765_);
lean_dec(v_sticky_3765_);
return v_res_3767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim___redArg(lean_object* v_nonSticky_3768_){
_start:
{
lean_inc(v_nonSticky_3768_);
return v_nonSticky_3768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim___redArg___boxed(lean_object* v_nonSticky_3769_){
_start:
{
lean_object* v_res_3770_; 
v_res_3770_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim___redArg(v_nonSticky_3769_);
lean_dec(v_nonSticky_3769_);
return v_res_3770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim(lean_object* v_motive_3771_, uint8_t v_t_3772_, lean_object* v_h_3773_, lean_object* v_nonSticky_3774_){
_start:
{
lean_inc(v_nonSticky_3774_);
return v_nonSticky_3774_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim___boxed(lean_object* v_motive_3775_, lean_object* v_t_3776_, lean_object* v_h_3777_, lean_object* v_nonSticky_3778_){
_start:
{
uint8_t v_t_boxed_3779_; lean_object* v_res_3780_; 
v_t_boxed_3779_ = lean_unbox(v_t_3776_);
v_res_3780_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedAltsFormat_nonSticky_elim(v_motive_3775_, v_t_boxed_3779_, v_h_3777_, v_nonSticky_3778_);
lean_dec(v_nonSticky_3778_);
return v_res_3780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedAlts(lean_object* v_keyword_3781_, lean_object* v_alts_3782_, uint8_t v_format_3783_){
_start:
{
uint8_t v___x_3784_; lean_object* v_alts_3785_; lean_object* v___x_3786_; lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; lean_object* v_nonStickyDoc_3790_; 
v___x_3784_ = 1;
v_alts_3785_ = l_Lean_Fmt_Layouts_alts(v_alts_3782_, v___x_3784_);
v___x_3786_ = lean_unsigned_to_nat(2u);
v___x_3787_ = lean_mk_empty_array_with_capacity(v___x_3786_);
lean_inc_ref(v_keyword_3781_);
lean_inc_ref(v___x_3787_);
v___x_3788_ = lean_array_push(v___x_3787_, v_keyword_3781_);
lean_inc_ref(v_alts_3785_);
v___x_3789_ = lean_array_push(v___x_3788_, v_alts_3785_);
v_nonStickyDoc_3790_ = l_Lean_Fmt_Layouts_lines(v___x_3789_);
lean_dec_ref(v___x_3789_);
if (v_format_3783_ == 0)
{
lean_object* v___x_3791_; lean_object* v___x_3792_; lean_object* v___x_3793_; lean_object* v_stickyDoc_3794_; uint8_t v___x_3795_; lean_object* v___x_3796_; 
v___x_3791_ = l_Lean_Fmt_TaggedDoc_flattened(v_keyword_3781_);
v___x_3792_ = lean_array_push(v___x_3787_, v___x_3791_);
v___x_3793_ = lean_array_push(v___x_3792_, v_alts_3785_);
v_stickyDoc_3794_ = l_Lean_Fmt_Layouts_lines(v___x_3793_);
lean_dec_ref(v___x_3793_);
v___x_3795_ = 0;
v___x_3796_ = l_Lean_Fmt_TaggedDoc_sticky(v_nonStickyDoc_3790_, v_stickyDoc_3794_, v___x_3795_);
return v___x_3796_;
}
else
{
lean_dec_ref(v___x_3787_);
lean_dec_ref(v_alts_3785_);
lean_dec_ref(v_keyword_3781_);
return v_nonStickyDoc_3790_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedAlts___boxed(lean_object* v_keyword_3797_, lean_object* v_alts_3798_, lean_object* v_format_3799_){
_start:
{
uint8_t v_format_boxed_3800_; lean_object* v_res_3801_; 
v_format_boxed_3800_ = lean_unbox(v_format_3799_);
v_res_3801_ = l_Lean_Fmt_Layouts_keywordPrefixedAlts(v_keyword_3797_, v_alts_3798_, v_format_boxed_3800_);
return v_res_3801_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorIdx___impl(lean_object* v_x_3802_){
_start:
{
lean_object* v___x_3803_; 
v___x_3803_ = lean_obj_tag_nat(v_x_3802_);
return v___x_3803_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorIdx___impl___boxed(lean_object* v_x_3804_){
_start:
{
lean_object* v_res_3805_; 
v_res_3805_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorIdx___impl(v_x_3804_);
lean_dec_ref(v_x_3804_);
return v_res_3805_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___redArg(lean_object* v_t_3806_, lean_object* v_k_3807_){
_start:
{
lean_object* v_sepArrayFormat_3808_; lean_object* v___x_3809_; 
v_sepArrayFormat_3808_ = lean_ctor_get(v_t_3806_, 0);
lean_inc_ref(v_sepArrayFormat_3808_);
lean_dec_ref(v_t_3806_);
v___x_3809_ = lean_apply_1(v_k_3807_, v_sepArrayFormat_3808_);
return v___x_3809_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim(lean_object* v_motive_3810_, lean_object* v_ctorIdx_3811_, lean_object* v_t_3812_, lean_object* v_h_3813_, lean_object* v_k_3814_){
_start:
{
lean_object* v___x_3815_; 
v___x_3815_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___redArg(v_t_3812_, v_k_3814_);
return v___x_3815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___boxed(lean_object* v_motive_3816_, lean_object* v_ctorIdx_3817_, lean_object* v_t_3818_, lean_object* v_h_3819_, lean_object* v_k_3820_){
_start:
{
lean_object* v_res_3821_; 
v_res_3821_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim(v_motive_3816_, v_ctorIdx_3817_, v_t_3818_, v_h_3819_, v_k_3820_);
lean_dec(v_ctorIdx_3817_);
return v_res_3821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sticky_elim___redArg(lean_object* v_t_3822_, lean_object* v_sticky_3823_){
_start:
{
lean_object* v___x_3824_; 
v___x_3824_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___redArg(v_t_3822_, v_sticky_3823_);
return v___x_3824_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sticky_elim(lean_object* v_motive_3825_, lean_object* v_t_3826_, lean_object* v_h_3827_, lean_object* v_sticky_3828_){
_start:
{
lean_object* v___x_3829_; 
v___x_3829_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___redArg(v_t_3826_, v_sticky_3828_);
return v___x_3829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_nonSticky_elim___redArg(lean_object* v_t_3830_, lean_object* v_nonSticky_3831_){
_start:
{
lean_object* v___x_3832_; 
v___x_3832_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___redArg(v_t_3830_, v_nonSticky_3831_);
return v___x_3832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_nonSticky_elim(lean_object* v_motive_3833_, lean_object* v_t_3834_, lean_object* v_h_3835_, lean_object* v_nonSticky_3836_){
_start:
{
lean_object* v___x_3837_; 
v___x_3837_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_ctorElim___redArg(v_t_3834_, v_nonSticky_3836_);
return v___x_3837_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_isSticky(lean_object* v_x_3838_){
_start:
{
if (lean_obj_tag(v_x_3838_) == 0)
{
uint8_t v___x_3839_; 
v___x_3839_ = 1;
return v___x_3839_;
}
else
{
uint8_t v___x_3840_; 
v___x_3840_ = 0;
return v___x_3840_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_isSticky___boxed(lean_object* v_x_3841_){
_start:
{
uint8_t v_res_3842_; lean_object* v_r_3843_; 
v_res_3842_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_isSticky(v_x_3841_);
lean_dec_ref(v_x_3841_);
v_r_3843_ = lean_box(v_res_3842_);
return v_r_3843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sepArrayFormat(lean_object* v_x_3844_){
_start:
{
lean_object* v_sepArrayFormat_3845_; 
v_sepArrayFormat_3845_ = lean_ctor_get(v_x_3844_, 0);
lean_inc_ref(v_sepArrayFormat_3845_);
return v_sepArrayFormat_3845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sepArrayFormat___boxed(lean_object* v_x_3846_){
_start:
{
lean_object* v_res_3847_; 
v_res_3847_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_sepArrayFormat(v_x_3846_);
lean_dec_ref(v_x_3846_);
return v_res_3847_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0(void){
_start:
{
lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; 
v___x_3848_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0));
v___x_3849_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_3850_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3850_, 0, v___x_3849_);
lean_ctor_set(v___x_3850_, 1, v___x_3848_);
return v___x_3850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepArray(lean_object* v_sep_3851_, lean_object* v_keyword_3852_, lean_object* v_sepArray_3853_, lean_object* v_format_3854_){
_start:
{
lean_object* v___y_3856_; lean_object* v___y_3857_; lean_object* v___y_3858_; lean_object* v___x_3893_; lean_object* v___y_3895_; uint8_t v___y_3896_; lean_object* v___y_3901_; uint8_t v___y_3902_; lean_object* v___y_3918_; lean_object* v_sepArrayFormat_3922_; 
v___x_3893_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v_sepArrayFormat_3922_ = lean_ctor_get(v_format_3854_, 0);
lean_inc_ref(v_sepArrayFormat_3922_);
v___y_3918_ = v_sepArrayFormat_3922_;
goto v___jp_3917_;
v___jp_3855_:
{
lean_object* v___x_3859_; lean_object* v___x_3860_; lean_object* v___x_3861_; lean_object* v___x_3862_; lean_object* v___x_3863_; lean_object* v___x_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3872_; lean_object* v___x_3873_; lean_object* v___x_3874_; lean_object* v___x_3875_; lean_object* v___x_3876_; lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; lean_object* v_nonStickyDoc_3882_; uint8_t v___x_3883_; 
lean_inc_ref(v_keyword_3852_);
v___x_3859_ = l_Lean_Fmt_TaggedDoc_hardNested(v_keyword_3852_);
v___x_3860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3860_, 0, v___x_3859_);
v___x_3861_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedTerm___closed__0);
lean_inc_ref(v___x_3860_);
v___x_3862_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_3860_, v___x_3861_);
v___x_3863_ = lean_box(0);
lean_inc_ref(v___y_3857_);
lean_inc_ref(v_sep_3851_);
v___x_3864_ = l_Lean_Fmt_Layouts_sepArray(v_sep_3851_, v___y_3858_, v___y_3857_);
lean_dec_ref(v___y_3858_);
v___x_3865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3865_, 0, v___x_3864_);
v___x_3866_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3866_, 0, v___x_3863_);
lean_ctor_set(v___x_3866_, 1, v___x_3865_);
lean_ctor_set(v___x_3866_, 2, v___x_3863_);
v___x_3867_ = lean_unsigned_to_nat(2u);
v___x_3868_ = lean_mk_empty_array_with_capacity(v___x_3867_);
lean_inc_ref_n(v___x_3868_, 3);
v___x_3869_ = lean_array_push(v___x_3868_, v___x_3862_);
v___x_3870_ = lean_array_push(v___x_3869_, v___x_3866_);
v___x_3871_ = l_Lean_Fmt_TaggedDoc_combine(v___x_3870_);
lean_dec_ref(v___x_3870_);
v___x_3872_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0);
v___x_3873_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_3860_, v___x_3872_);
v___x_3874_ = l_Lean_Fmt_Layouts_sepArray(v_sep_3851_, v___y_3856_, v___y_3857_);
lean_dec_ref(v___y_3856_);
v___x_3875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3875_, 0, v___x_3874_);
v___x_3876_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3876_, 0, v___x_3863_);
lean_ctor_set(v___x_3876_, 1, v___x_3875_);
lean_ctor_set(v___x_3876_, 2, v___x_3863_);
v___x_3877_ = lean_array_push(v___x_3868_, v___x_3873_);
lean_inc_ref(v___x_3876_);
v___x_3878_ = lean_array_push(v___x_3877_, v___x_3876_);
v___x_3879_ = l_Lean_Fmt_TaggedDoc_combine(v___x_3878_);
lean_dec_ref(v___x_3878_);
v___x_3880_ = lean_array_push(v___x_3868_, v___x_3871_);
v___x_3881_ = lean_array_push(v___x_3880_, v___x_3879_);
v_nonStickyDoc_3882_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_3881_);
v___x_3883_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_isSticky(v_format_3854_);
lean_dec_ref(v_format_3854_);
if (v___x_3883_ == 0)
{
lean_dec_ref_known(v___x_3876_, 3);
lean_dec_ref(v___x_3868_);
lean_dec_ref(v_keyword_3852_);
return v_nonStickyDoc_3882_;
}
else
{
lean_object* v___x_3884_; lean_object* v___x_3885_; lean_object* v___x_3886_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v_stickyDoc_3890_; uint8_t v___x_3891_; lean_object* v___x_3892_; 
v___x_3884_ = l_Lean_Fmt_TaggedDoc_flattened(v_keyword_3852_);
v___x_3885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3885_, 0, v___x_3884_);
v___x_3886_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
v___x_3887_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_3885_, v___x_3886_);
v___x_3888_ = lean_array_push(v___x_3868_, v___x_3887_);
v___x_3889_ = lean_array_push(v___x_3888_, v___x_3876_);
v_stickyDoc_3890_ = l_Lean_Fmt_TaggedDoc_combine(v___x_3889_);
lean_dec_ref(v___x_3889_);
v___x_3891_ = 0;
v___x_3892_ = l_Lean_Fmt_TaggedDoc_sticky(v_nonStickyDoc_3882_, v_stickyDoc_3890_, v___x_3891_);
return v___x_3892_;
}
}
v___jp_3894_:
{
lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; 
v___x_3897_ = lean_unsigned_to_nat(0u);
v___x_3898_ = lean_array_get(v___x_3893_, v___y_3895_, v___x_3897_);
lean_dec_ref(v___y_3895_);
v___x_3899_ = l_Lean_Fmt_Layouts_keywordPrefixedTerm(v_keyword_3852_, v___x_3898_, v___y_3896_);
return v___x_3899_;
}
v___jp_3900_:
{
lean_object* v_sepArray_3903_; lean_object* v___x_3904_; lean_object* v___x_3905_; uint8_t v___x_3906_; 
lean_inc_ref(v_sep_3851_);
v_sepArray_3903_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize(v_sep_3851_, v_sepArray_3853_, v___y_3902_);
v___x_3904_ = lean_array_get_size(v_sepArray_3903_);
v___x_3905_ = lean_unsigned_to_nat(1u);
v___x_3906_ = lean_nat_dec_eq(v___x_3904_, v___x_3905_);
if (v___x_3906_ == 0)
{
lean_object* v___x_3907_; uint8_t v___x_3908_; 
v___x_3907_ = lean_unsigned_to_nat(0u);
v___x_3908_ = lean_nat_dec_lt(v___x_3907_, v___x_3904_);
if (v___x_3908_ == 0)
{
lean_inc_ref(v_sepArray_3903_);
v___y_3856_ = v_sepArray_3903_;
v___y_3857_ = v___y_3901_;
v___y_3858_ = v_sepArray_3903_;
goto v___jp_3855_;
}
else
{
lean_object* v_v_3909_; lean_object* v___x_3910_; lean_object* v_xs_x27_3911_; lean_object* v___x_3912_; lean_object* v___x_3913_; 
v_v_3909_ = lean_array_fget_borrowed(v_sepArray_3903_, v___x_3907_);
v___x_3910_ = lean_box(0);
lean_inc_ref(v_sepArray_3903_);
v_xs_x27_3911_ = lean_array_fset(v_sepArray_3903_, v___x_3907_, v___x_3910_);
lean_inc(v_v_3909_);
v___x_3912_ = l_Lean_Fmt_TaggedDoc_flattened(v_v_3909_);
v___x_3913_ = lean_array_fset(v_xs_x27_3911_, v___x_3907_, v___x_3912_);
v___y_3856_ = v_sepArray_3903_;
v___y_3857_ = v___y_3901_;
v___y_3858_ = v___x_3913_;
goto v___jp_3855_;
}
}
else
{
uint8_t v___x_3914_; 
lean_dec_ref(v___y_3901_);
lean_dec_ref(v_sep_3851_);
v___x_3914_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepArrayFormat_isSticky(v_format_3854_);
lean_dec_ref(v_format_3854_);
if (v___x_3914_ == 0)
{
uint8_t v___x_3915_; 
v___x_3915_ = 1;
v___y_3895_ = v_sepArray_3903_;
v___y_3896_ = v___x_3915_;
goto v___jp_3894_;
}
else
{
uint8_t v___x_3916_; 
v___x_3916_ = 0;
v___y_3895_ = v_sepArray_3903_;
v___y_3896_ = v___x_3916_;
goto v___jp_3894_;
}
}
}
v___jp_3917_:
{
switch(lean_obj_tag(v___y_3918_))
{
case 1:
{
uint8_t v_trailingSep_3919_; 
v_trailingSep_3919_ = lean_ctor_get_uint8(v___y_3918_, sizeof(void*)*1 + 1);
v___y_3901_ = v___y_3918_;
v___y_3902_ = v_trailingSep_3919_;
goto v___jp_3900_;
}
case 3:
{
uint8_t v_trailingSep_3920_; 
v_trailingSep_3920_ = lean_ctor_get_uint8(v___y_3918_, sizeof(void*)*1);
v___y_3901_ = v___y_3918_;
v___y_3902_ = v_trailingSep_3920_;
goto v___jp_3900_;
}
default: 
{
uint8_t v_trailingSep_3921_; 
v_trailingSep_3921_ = lean_ctor_get_uint8(v___y_3918_, sizeof(void*)*2);
v___y_3901_ = v___y_3918_;
v___y_3902_ = v_trailingSep_3921_;
goto v___jp_3900_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepArray___boxed(lean_object* v_sep_3923_, lean_object* v_keyword_3924_, lean_object* v_sepArray_3925_, lean_object* v_format_3926_){
_start:
{
lean_object* v_res_3927_; 
v_res_3927_ = l_Lean_Fmt_Layouts_keywordPrefixedSepArray(v_sep_3923_, v_keyword_3924_, v_sepArray_3925_, v_format_3926_);
lean_dec_ref(v_sepArray_3925_);
return v_res_3927_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorIdx___impl(uint8_t v_x_3928_){
_start:
{
lean_object* v___x_3929_; lean_object* v___x_3930_; 
v___x_3929_ = lean_box(v_x_3928_);
v___x_3930_ = lean_obj_tag_nat(v___x_3929_);
lean_dec(v___x_3929_);
return v___x_3930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorIdx___impl___boxed(lean_object* v_x_3931_){
_start:
{
uint8_t v_x_4__boxed_3932_; lean_object* v_res_3933_; 
v_x_4__boxed_3932_ = lean_unbox(v_x_3931_);
v_res_3933_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorIdx___impl(v_x_4__boxed_3932_);
return v_res_3933_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim___redArg(lean_object* v_k_3934_){
_start:
{
lean_inc(v_k_3934_);
return v_k_3934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim___redArg___boxed(lean_object* v_k_3935_){
_start:
{
lean_object* v_res_3936_; 
v_res_3936_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim___redArg(v_k_3935_);
lean_dec(v_k_3935_);
return v_res_3936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim(lean_object* v_motive_3937_, lean_object* v_ctorIdx_3938_, uint8_t v_t_3939_, lean_object* v_h_3940_, lean_object* v_k_3941_){
_start:
{
lean_inc(v_k_3941_);
return v_k_3941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim___boxed(lean_object* v_motive_3942_, lean_object* v_ctorIdx_3943_, lean_object* v_t_3944_, lean_object* v_h_3945_, lean_object* v_k_3946_){
_start:
{
uint8_t v_t_boxed_3947_; lean_object* v_res_3948_; 
v_t_boxed_3947_ = lean_unbox(v_t_3944_);
v_res_3948_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_ctorElim(v_motive_3942_, v_ctorIdx_3943_, v_t_boxed_3947_, v_h_3945_, v_k_3946_);
lean_dec(v_k_3946_);
lean_dec(v_ctorIdx_3943_);
return v_res_3948_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim___redArg(lean_object* v_sticky_3949_){
_start:
{
lean_inc(v_sticky_3949_);
return v_sticky_3949_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim___redArg___boxed(lean_object* v_sticky_3950_){
_start:
{
lean_object* v_res_3951_; 
v_res_3951_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim___redArg(v_sticky_3950_);
lean_dec(v_sticky_3950_);
return v_res_3951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim(lean_object* v_motive_3952_, uint8_t v_t_3953_, lean_object* v_h_3954_, lean_object* v_sticky_3955_){
_start:
{
lean_inc(v_sticky_3955_);
return v_sticky_3955_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim___boxed(lean_object* v_motive_3956_, lean_object* v_t_3957_, lean_object* v_h_3958_, lean_object* v_sticky_3959_){
_start:
{
uint8_t v_t_boxed_3960_; lean_object* v_res_3961_; 
v_t_boxed_3960_ = lean_unbox(v_t_3957_);
v_res_3961_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_sticky_elim(v_motive_3956_, v_t_boxed_3960_, v_h_3958_, v_sticky_3959_);
lean_dec(v_sticky_3959_);
return v_res_3961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim___redArg(lean_object* v_nonSticky_3962_){
_start:
{
lean_inc(v_nonSticky_3962_);
return v_nonSticky_3962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim___redArg___boxed(lean_object* v_nonSticky_3963_){
_start:
{
lean_object* v_res_3964_; 
v_res_3964_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim___redArg(v_nonSticky_3963_);
lean_dec(v_nonSticky_3963_);
return v_res_3964_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim(lean_object* v_motive_3965_, uint8_t v_t_3966_, lean_object* v_h_3967_, lean_object* v_nonSticky_3968_){
_start:
{
lean_inc(v_nonSticky_3968_);
return v_nonSticky_3968_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim___boxed(lean_object* v_motive_3969_, lean_object* v_t_3970_, lean_object* v_h_3971_, lean_object* v_nonSticky_3972_){
_start:
{
uint8_t v_t_boxed_3973_; lean_object* v_res_3974_; 
v_t_boxed_3973_ = lean_unbox(v_t_3970_);
v_res_3974_ = l_Lean_Fmt_Layouts_Types_KeywordPrefixedSepFillFormat_nonSticky_elim(v_motive_3969_, v_t_boxed_3973_, v_h_3971_, v_nonSticky_3972_);
lean_dec(v_nonSticky_3972_);
return v_res_3974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepFill(lean_object* v_sep_3979_, lean_object* v_keyword_3980_, lean_object* v_sepArray_3981_, uint8_t v_format_3982_){
_start:
{
if (v_format_3982_ == 0)
{
lean_object* v___x_3983_; lean_object* v___x_3984_; 
v___x_3983_ = ((lean_object*)(l_Lean_Fmt_Layouts_keywordPrefixedSepFill___closed__0));
v___x_3984_ = l_Lean_Fmt_Layouts_keywordPrefixedSepArray(v_sep_3979_, v_keyword_3980_, v_sepArray_3981_, v___x_3983_);
return v___x_3984_;
}
else
{
lean_object* v___x_3985_; lean_object* v___x_3986_; 
v___x_3985_ = ((lean_object*)(l_Lean_Fmt_Layouts_keywordPrefixedSepFill___closed__1));
v___x_3986_ = l_Lean_Fmt_Layouts_keywordPrefixedSepArray(v_sep_3979_, v_keyword_3980_, v_sepArray_3981_, v___x_3985_);
return v___x_3986_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepFill___boxed(lean_object* v_sep_3987_, lean_object* v_keyword_3988_, lean_object* v_sepArray_3989_, lean_object* v_format_3990_){
_start:
{
uint8_t v_format_boxed_3991_; lean_object* v_res_3992_; 
v_format_boxed_3991_ = lean_unbox(v_format_3990_);
v_res_3992_ = l_Lean_Fmt_Layouts_keywordPrefixedSepFill(v_sep_3987_, v_keyword_3988_, v_sepArray_3989_, v_format_boxed_3991_);
lean_dec_ref(v_sepArray_3989_);
return v_res_3992_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_wrap(lean_object* v_format_3993_, lean_object* v_a_3994_){
_start:
{
uint8_t v_nestedRhs_3995_; 
v_nestedRhs_3995_ = lean_ctor_get_uint8(v_format_3993_, 1);
if (v_nestedRhs_3995_ == 0)
{
return v_a_3994_;
}
else
{
lean_object* v___x_3996_; 
v___x_3996_ = l_Lean_Fmt_TaggedDoc_nested(v_a_3994_);
return v___x_3996_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_wrap___boxed(lean_object* v_format_3997_, lean_object* v_a_3998_){
_start:
{
lean_object* v_res_3999_; 
v_res_3999_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_wrap(v_format_3997_, v_a_3998_);
lean_dec_ref(v_format_3997_);
return v_res_3999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_sep(lean_object* v_format_4000_){
_start:
{
uint8_t v_allowFlattening_4001_; 
v_allowFlattening_4001_ = lean_ctor_get_uint8(v_format_4000_, 0);
if (v_allowFlattening_4001_ == 0)
{
lean_object* v___x_4002_; 
v___x_4002_ = l_Lean_Fmt_TaggedDoc_hardNl;
return v___x_4002_;
}
else
{
lean_object* v___x_4003_; 
v___x_4003_ = l_Lean_Fmt_TaggedDoc_nl;
return v___x_4003_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_sep___boxed(lean_object* v_format_4004_){
_start:
{
lean_object* v_res_4005_; 
v_res_4005_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_sep(v_format_4004_);
lean_dec_ref(v_format_4004_);
return v_res_4005_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_attachRhs(lean_object* v_rhs_4006_, lean_object* v_format_4007_, lean_object* v_lhs_4008_){
_start:
{
uint8_t v_allowFlattening_4009_; 
v_allowFlattening_4009_ = lean_ctor_get_uint8(v_format_4007_, 0);
if (v_allowFlattening_4009_ == 0)
{
lean_object* v___x_4010_; lean_object* v___x_4011_; lean_object* v___x_4012_; lean_object* v___x_4013_; lean_object* v___x_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; 
v___x_4010_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4010_, 0, v_lhs_4008_);
v___x_4011_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_sep(v_format_4007_);
v___x_4012_ = lean_alloc_closure((void*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_wrap___boxed), 2, 1);
lean_closure_set(v___x_4012_, 0, v_format_4007_);
v___x_4013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4013_, 0, v___x_4011_);
lean_ctor_set(v___x_4013_, 1, v___x_4012_);
v___x_4014_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_4010_, v___x_4013_);
v___x_4015_ = lean_box(0);
v___x_4016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4016_, 0, v_rhs_4006_);
v___x_4017_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4017_, 0, v___x_4015_);
lean_ctor_set(v___x_4017_, 1, v___x_4016_);
lean_ctor_set(v___x_4017_, 2, v___x_4015_);
v___x_4018_ = lean_unsigned_to_nat(2u);
v___x_4019_ = lean_mk_empty_array_with_capacity(v___x_4018_);
v___x_4020_ = lean_array_push(v___x_4019_, v___x_4014_);
v___x_4021_ = lean_array_push(v___x_4020_, v___x_4017_);
v___x_4022_ = l_Lean_Fmt_TaggedDoc_combine(v___x_4021_);
lean_dec_ref(v___x_4021_);
return v___x_4022_;
}
else
{
lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; 
v___x_4023_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_sep(v_format_4007_);
v___x_4024_ = lean_alloc_closure((void*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_wrap___boxed), 2, 1);
lean_closure_set(v___x_4024_, 0, v_format_4007_);
v___x_4025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4025_, 0, v___x_4023_);
lean_ctor_set(v___x_4025_, 1, v___x_4024_);
v___x_4026_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_lhs_4008_, v___x_4025_, v_rhs_4006_, v_allowFlattening_4009_);
return v___x_4026_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordSeparated(lean_object* v_lhs_4027_, lean_object* v_keywordTk_4028_, lean_object* v_rhs_4029_, lean_object* v_format_4030_){
_start:
{
uint8_t v___x_4031_; 
v___x_4031_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_keywordTk_4028_);
if (v___x_4031_ == 0)
{
lean_object* v___y_4033_; lean_object* v___x_4036_; lean_object* v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v_trailingKeywordLhs_4040_; uint8_t v___x_4041_; 
v___x_4036_ = lean_unsigned_to_nat(2u);
v___x_4037_ = lean_mk_empty_array_with_capacity(v___x_4036_);
v___x_4038_ = lean_array_push(v___x_4037_, v_lhs_4027_);
v___x_4039_ = lean_array_push(v___x_4038_, v_keywordTk_4028_);
v_trailingKeywordLhs_4040_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_4039_);
lean_dec_ref(v___x_4039_);
v___x_4041_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_rhs_4029_);
if (v___x_4041_ == 0)
{
uint8_t v_nestedRhs_4042_; 
v_nestedRhs_4042_ = lean_ctor_get_uint8(v_format_4030_, 1);
if (v_nestedRhs_4042_ == 0)
{
v___y_4033_ = v_trailingKeywordLhs_4040_;
goto v___jp_4032_;
}
else
{
lean_object* v___x_4043_; 
v___x_4043_ = l_Lean_Fmt_TaggedDoc_hardNested(v_trailingKeywordLhs_4040_);
v___y_4033_ = v___x_4043_;
goto v___jp_4032_;
}
}
else
{
v___y_4033_ = v_trailingKeywordLhs_4040_;
goto v___jp_4032_;
}
v___jp_4032_:
{
lean_object* v___x_4034_; lean_object* v___x_4035_; 
v___x_4034_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_attachRhs(v_rhs_4029_, v_format_4030_, v___y_4033_);
v___x_4035_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_4034_);
return v___x_4035_;
}
}
else
{
lean_object* v___x_4044_; lean_object* v___x_4045_; 
lean_dec_ref(v_keywordTk_4028_);
v___x_4044_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_keywordSeparated_attachRhs(v_rhs_4029_, v_format_4030_, v_lhs_4027_);
v___x_4045_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_4044_);
return v___x_4045_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___lam__0(lean_object* v___y_4046_){
_start:
{
lean_inc_ref(v___y_4046_);
return v___y_4046_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___lam__0___boxed(lean_object* v___y_4047_){
_start:
{
lean_object* v_res_4048_; 
v_res_4048_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___lam__0(v___y_4047_);
lean_dec_ref(v___y_4047_);
return v_res_4048_;
}
}
static lean_object* _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1(void){
_start:
{
lean_object* v___f_4050_; lean_object* v___x_4051_; lean_object* v___x_4052_; 
v___f_4050_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__0));
v___x_4051_ = l_Lean_Fmt_TaggedDoc_space;
v___x_4052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4052_, 0, v___x_4051_);
lean_ctor_set(v___x_4052_, 1, v___f_4050_);
return v___x_4052_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense(lean_object* v_terms_4053_){
_start:
{
lean_object* v___x_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4059_; lean_object* v___x_4060_; lean_object* v___x_4061_; lean_object* v___x_4062_; lean_object* v___x_4063_; lean_object* v___x_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4067_; lean_object* v___x_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; 
v___x_4054_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_4055_ = lean_box(0);
v___x_4056_ = l_Lean_Fmt_TaggedDoc_space;
lean_inc_ref(v_terms_4053_);
v___x_4057_ = lean_array_pop(v_terms_4053_);
v___x_4058_ = l_Lean_Fmt_TaggedDoc_joinUsing(v___x_4056_, v___x_4057_);
v___x_4059_ = l_Lean_Fmt_TaggedDoc_flattened(v___x_4058_);
v___x_4060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4060_, 0, v___x_4059_);
v___x_4061_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4061_, 0, v___x_4055_);
lean_ctor_set(v___x_4061_, 1, v___x_4060_);
lean_ctor_set(v___x_4061_, 2, v___x_4055_);
v___x_4062_ = lean_array_get_size(v_terms_4053_);
v___x_4063_ = lean_unsigned_to_nat(1u);
v___x_4064_ = lean_nat_sub(v___x_4062_, v___x_4063_);
v___x_4065_ = lean_array_get(v___x_4054_, v_terms_4053_, v___x_4064_);
lean_dec(v___x_4064_);
lean_dec_ref(v_terms_4053_);
v___x_4066_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4066_, 0, v___x_4065_);
v___x_4067_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1);
v___x_4068_ = l_Lean_Fmt_TaggedDoc_Component_withSepBefore(v___x_4066_, v___x_4067_);
v___x_4069_ = lean_unsigned_to_nat(2u);
v___x_4070_ = lean_mk_empty_array_with_capacity(v___x_4069_);
v___x_4071_ = lean_array_push(v___x_4070_, v___x_4061_);
v___x_4072_ = lean_array_push(v___x_4071_, v___x_4068_);
v___x_4073_ = l_Lean_Fmt_TaggedDoc_combine(v___x_4072_);
lean_dec_ref(v___x_4072_);
return v___x_4073_;
}
}
static lean_object* _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0(void){
_start:
{
lean_object* v___x_4074_; lean_object* v___x_4075_; 
v___x_4074_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_4075_ = l_Lean_Fmt_instInhabitedFillable_default___redArg(v___x_4074_);
return v___x_4075_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f(lean_object* v_app_4076_, lean_object* v_fillableTerms_4077_, lean_object* v_terms_4078_, lean_object* v_eligibleKinds_4079_){
_start:
{
lean_object* v___x_4080_; lean_object* v___x_4081_; lean_object* v___x_4082_; lean_object* v___x_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; uint8_t v_allowFill_4086_; 
v___x_4080_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_4081_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0);
v___x_4082_ = lean_array_get_size(v_fillableTerms_4077_);
v___x_4083_ = lean_unsigned_to_nat(1u);
v___x_4084_ = lean_nat_sub(v___x_4082_, v___x_4083_);
v___x_4085_ = lean_array_get_borrowed(v___x_4081_, v_fillableTerms_4077_, v___x_4084_);
lean_dec(v___x_4084_);
v_allowFill_4086_ = lean_ctor_get_uint8(v___x_4085_, sizeof(void*)*1);
if (v_allowFill_4086_ == 0)
{
lean_object* v___x_4087_; 
lean_dec_ref(v_terms_4078_);
lean_dec_ref(v_app_4076_);
v___x_4087_ = lean_box(0);
return v___x_4087_;
}
else
{
lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4090_; lean_object* v___x_4091_; 
v___x_4088_ = lean_array_get_size(v_terms_4078_);
v___x_4089_ = lean_nat_sub(v___x_4088_, v___x_4083_);
v___x_4090_ = lean_array_get_borrowed(v___x_4080_, v_terms_4078_, v___x_4089_);
lean_inc(v___x_4090_);
v___x_4091_ = l_Lean_Fmt_TaggedDoc_getStickynessKind_x3f(v___x_4090_);
if (lean_obj_tag(v___x_4091_) == 0)
{
lean_object* v___x_4092_; 
lean_dec(v___x_4089_);
lean_dec_ref(v_terms_4078_);
lean_dec_ref(v_app_4076_);
v___x_4092_ = lean_box(0);
return v___x_4092_;
}
else
{
lean_object* v_val_4093_; lean_object* v___x_4095_; uint8_t v_isShared_4096_; uint8_t v_isSharedCheck_4114_; 
v_val_4093_ = lean_ctor_get(v___x_4091_, 0);
v_isSharedCheck_4114_ = !lean_is_exclusive(v___x_4091_);
if (v_isSharedCheck_4114_ == 0)
{
v___x_4095_ = v___x_4091_;
v_isShared_4096_ = v_isSharedCheck_4114_;
goto v_resetjp_4094_;
}
else
{
lean_inc(v_val_4093_);
lean_dec(v___x_4091_);
v___x_4095_ = lean_box(0);
v_isShared_4096_ = v_isSharedCheck_4114_;
goto v_resetjp_4094_;
}
v_resetjp_4094_:
{
uint8_t v___x_4097_; uint8_t v___x_4098_; 
v___x_4097_ = lean_unbox(v_val_4093_);
lean_dec(v_val_4093_);
v___x_4098_ = l_Array_contains___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__0(v_eligibleKinds_4079_, v___x_4097_);
if (v___x_4098_ == 0)
{
lean_object* v___x_4099_; 
lean_del_object(v___x_4095_);
lean_dec(v___x_4089_);
lean_dec_ref(v_terms_4078_);
lean_dec_ref(v_app_4076_);
v___x_4099_ = lean_box(0);
return v___x_4099_;
}
else
{
lean_object* v___y_4101_; lean_object* v___x_4110_; 
lean_inc(v___x_4090_);
v___x_4110_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v___x_4090_);
if (lean_obj_tag(v___x_4110_) == 0)
{
lean_object* v___x_4111_; lean_object* v___x_4112_; 
v___x_4111_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__4);
v___x_4112_ = l_panic___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f_spec__1(v___x_4111_);
v___y_4101_ = v___x_4112_;
goto v___jp_4100_;
}
else
{
lean_object* v_val_4113_; 
v_val_4113_ = lean_ctor_get(v___x_4110_, 0);
lean_inc(v_val_4113_);
lean_dec_ref_known(v___x_4110_, 1);
v___y_4101_ = v_val_4113_;
goto v___jp_4100_;
}
v___jp_4100_:
{
lean_object* v_stickyVariant_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4108_; 
v_stickyVariant_4102_ = lean_ctor_get(v___y_4101_, 0);
lean_inc_ref(v_stickyVariant_4102_);
v___x_4103_ = lean_array_set(v_terms_4078_, v___x_4089_, v_stickyVariant_4102_);
lean_dec(v___x_4089_);
v___x_4104_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense(v___x_4103_);
v___x_4105_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(v___y_4101_, v___x_4098_);
lean_dec_ref(v___y_4101_);
v___x_4106_ = l_Lean_Fmt_TaggedDoc_withStickyAlt(v_app_4076_, v___x_4104_, v___x_4105_);
lean_dec(v___x_4105_);
if (v_isShared_4096_ == 0)
{
lean_ctor_set(v___x_4095_, 0, v___x_4106_);
v___x_4108_ = v___x_4095_;
goto v_reusejp_4107_;
}
else
{
lean_object* v_reuseFailAlloc_4109_; 
v_reuseFailAlloc_4109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4109_, 0, v___x_4106_);
v___x_4108_ = v_reuseFailAlloc_4109_;
goto v_reusejp_4107_;
}
v_reusejp_4107_:
{
return v___x_4108_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___boxed(lean_object* v_app_4115_, lean_object* v_fillableTerms_4116_, lean_object* v_terms_4117_, lean_object* v_eligibleKinds_4118_){
_start:
{
lean_object* v_res_4119_; 
v_res_4119_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f(v_app_4115_, v_fillableTerms_4116_, v_terms_4117_, v_eligibleKinds_4118_);
lean_dec_ref(v_eligibleKinds_4118_);
lean_dec_ref(v_fillableTerms_4116_);
return v_res_4119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addDenseAlt_x3f(lean_object* v_format_4120_, lean_object* v_app_4121_, lean_object* v_terms_4122_){
_start:
{
uint8_t v_sparse_4123_; 
v_sparse_4123_ = lean_ctor_get_uint8(v_format_4120_, 1);
if (v_sparse_4123_ == 0)
{
uint8_t v_respectPseudoAlignment_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; uint8_t v___x_4127_; 
v_respectPseudoAlignment_4124_ = lean_ctor_get_uint8(v_format_4120_, 3);
v___x_4125_ = lean_array_get_size(v_terms_4122_);
v___x_4126_ = lean_unsigned_to_nat(2u);
v___x_4127_ = lean_nat_dec_eq(v___x_4125_, v___x_4126_);
if (v___x_4127_ == 0)
{
lean_object* v___x_4128_; 
lean_dec_ref(v_terms_4122_);
lean_dec_ref(v_app_4121_);
v___x_4128_ = lean_box(0);
return v___x_4128_;
}
else
{
lean_object* v___x_4129_; lean_object* v___x_4130_; lean_object* v___x_4131_; lean_object* v___x_4132_; uint8_t v___x_4133_; 
v___x_4129_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_4130_ = lean_unsigned_to_nat(1u);
v___x_4131_ = lean_nat_sub(v___x_4125_, v___x_4130_);
v___x_4132_ = lean_array_get_borrowed(v___x_4129_, v_terms_4122_, v___x_4131_);
lean_dec(v___x_4131_);
lean_inc(v___x_4132_);
v___x_4133_ = l_Lean_Fmt_Layouts_permitDenseLayout(v___x_4132_, v_respectPseudoAlignment_4124_);
if (v___x_4133_ == 0)
{
lean_object* v___x_4134_; 
lean_dec_ref(v_terms_4122_);
lean_dec_ref(v_app_4121_);
v___x_4134_ = lean_box(0);
return v___x_4134_;
}
else
{
lean_object* v___x_4135_; lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; 
v___x_4135_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense(v_terms_4122_);
v___x_4136_ = lean_mk_empty_array_with_capacity(v___x_4126_);
v___x_4137_ = lean_array_push(v___x_4136_, v___x_4135_);
v___x_4138_ = lean_array_push(v___x_4137_, v_app_4121_);
v___x_4139_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_4138_);
v___x_4140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4140_, 0, v___x_4139_);
return v___x_4140_;
}
}
}
else
{
lean_object* v___x_4141_; 
lean_dec_ref(v_terms_4122_);
lean_dec_ref(v_app_4121_);
v___x_4141_ = lean_box(0);
return v___x_4141_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addDenseAlt_x3f___boxed(lean_object* v_format_4142_, lean_object* v_app_4143_, lean_object* v_terms_4144_){
_start:
{
lean_object* v_res_4145_; 
v_res_4145_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addDenseAlt_x3f(v_format_4142_, v_app_4143_, v_terms_4144_);
lean_dec_ref(v_format_4142_);
return v_res_4145_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg___usize(size_t v_upperBound_4146_, size_t v_a_4147_, lean_object* v_b_4148_){
_start:
{
uint8_t v___x_4149_; 
v___x_4149_ = lean_usize_dec_lt(v_a_4147_, v_upperBound_4146_);
if (v___x_4149_ == 0)
{
lean_inc_ref(v_b_4148_);
return v_b_4148_;
}
else
{
size_t v___x_4150_; size_t v___x_4151_; 
v___x_4150_ = ((size_t)1ULL);
v___x_4151_ = lean_usize_add(v_a_4147_, v___x_4150_);
v_a_4147_ = v___x_4151_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg(lean_object* v_upperBound_4153_, lean_object* v_a_4154_, lean_object* v_b_4155_){
_start:
{
uint8_t v___x_4161_; 
v___x_4161_ = lean_is_scalar(v_upperBound_4153_);
if (v___x_4161_ == 0)
{
goto v___jp_4156_;
}
else
{
uint8_t v___x_4162_; 
v___x_4162_ = lean_is_scalar(v_a_4154_);
if (v___x_4162_ == 0)
{
goto v___jp_4156_;
}
else
{
size_t v___x_4163_; size_t v___x_4164_; lean_object* v___x_4165_; 
v___x_4163_ = lean_usize_of_nat(v_upperBound_4153_);
v___x_4164_ = lean_usize_of_nat(v_a_4154_);
lean_dec(v_a_4154_);
v___x_4165_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg___usize(v___x_4163_, v___x_4164_, v_b_4155_);
return v___x_4165_;
}
}
v___jp_4156_:
{
uint8_t v___x_4157_; 
v___x_4157_ = lean_nat_dec_lt(v_a_4154_, v_upperBound_4153_);
if (v___x_4157_ == 0)
{
lean_dec(v_a_4154_);
lean_inc_ref(v_b_4155_);
return v_b_4155_;
}
else
{
lean_object* v___x_4158_; lean_object* v___x_4159_; 
v___x_4158_ = lean_unsigned_to_nat(1u);
v___x_4159_ = lean_nat_add(v_a_4154_, v___x_4158_);
lean_dec(v_a_4154_);
v_a_4154_ = v___x_4159_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg___usize___boxed(lean_object* v_upperBound_4166_, lean_object* v_a_4167_, lean_object* v_b_4168_){
_start:
{
size_t v_upperBound_1362__boxed_4169_; size_t v_a_boxed_4170_; lean_object* v_res_4171_; 
v_upperBound_1362__boxed_4169_ = lean_unbox_usize(v_upperBound_4166_);
lean_dec(v_upperBound_4166_);
v_a_boxed_4170_ = lean_unbox_usize(v_a_4167_);
lean_dec(v_a_4167_);
v_res_4171_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg___usize(v_upperBound_1362__boxed_4169_, v_a_boxed_4170_, v_b_4168_);
lean_dec_ref(v_b_4168_);
return v_res_4171_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg___boxed(lean_object* v_upperBound_4172_, lean_object* v_a_4173_, lean_object* v_b_4174_){
_start:
{
lean_object* v_res_4175_; 
v_res_4175_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg(v_upperBound_4172_, v_a_4173_, v_b_4174_);
lean_dec_ref(v_b_4174_);
lean_dec(v_upperBound_4172_);
return v_res_4175_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__2(lean_object* v_as_4176_, size_t v_i_4177_, size_t v_stop_4178_, lean_object* v_b_4179_){
_start:
{
uint8_t v___x_4180_; 
v___x_4180_ = lean_usize_dec_eq(v_i_4177_, v_stop_4178_);
if (v___x_4180_ == 0)
{
lean_object* v___x_4181_; lean_object* v_v_4182_; lean_object* v___y_4184_; uint8_t v___x_4188_; 
v___x_4181_ = lean_array_uget_borrowed(v_as_4176_, v_i_4177_);
v_v_4182_ = lean_ctor_get(v___x_4181_, 0);
v___x_4188_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_v_4182_);
if (v___x_4188_ == 0)
{
lean_object* v___x_4189_; 
lean_inc(v___x_4181_);
v___x_4189_ = lean_array_push(v_b_4179_, v___x_4181_);
v___y_4184_ = v___x_4189_;
goto v___jp_4183_;
}
else
{
v___y_4184_ = v_b_4179_;
goto v___jp_4183_;
}
v___jp_4183_:
{
size_t v___x_4185_; size_t v___x_4186_; 
v___x_4185_ = ((size_t)1ULL);
v___x_4186_ = lean_usize_add(v_i_4177_, v___x_4185_);
v_i_4177_ = v___x_4186_;
v_b_4179_ = v___y_4184_;
goto _start;
}
}
else
{
return v_b_4179_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__2___boxed(lean_object* v_as_4190_, lean_object* v_i_4191_, lean_object* v_stop_4192_, lean_object* v_b_4193_){
_start:
{
size_t v_i_boxed_4194_; size_t v_stop_boxed_4195_; lean_object* v_res_4196_; 
v_i_boxed_4194_ = lean_unbox_usize(v_i_4191_);
lean_dec(v_i_4191_);
v_stop_boxed_4195_ = lean_unbox_usize(v_stop_4192_);
lean_dec(v_stop_4192_);
v_res_4196_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__2(v_as_4190_, v_i_boxed_4194_, v_stop_boxed_4195_, v_b_4193_);
lean_dec_ref(v_as_4190_);
return v_res_4196_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__0(size_t v_sz_4197_, size_t v_i_4198_, lean_object* v_bs_4199_){
_start:
{
uint8_t v___x_4200_; 
v___x_4200_ = lean_usize_dec_lt(v_i_4198_, v_sz_4197_);
if (v___x_4200_ == 0)
{
return v_bs_4199_;
}
else
{
lean_object* v_v_4201_; lean_object* v_v_4202_; lean_object* v___x_4203_; lean_object* v_bs_x27_4204_; size_t v___x_4205_; size_t v___x_4206_; lean_object* v___x_4207_; 
v_v_4201_ = lean_array_uget_borrowed(v_bs_4199_, v_i_4198_);
v_v_4202_ = lean_ctor_get(v_v_4201_, 0);
lean_inc(v_v_4202_);
v___x_4203_ = lean_unsigned_to_nat(0u);
v_bs_x27_4204_ = lean_array_uset(v_bs_4199_, v_i_4198_, v___x_4203_);
v___x_4205_ = ((size_t)1ULL);
v___x_4206_ = lean_usize_add(v_i_4198_, v___x_4205_);
v___x_4207_ = lean_array_uset(v_bs_x27_4204_, v_i_4198_, v_v_4202_);
v_i_4198_ = v___x_4206_;
v_bs_4199_ = v___x_4207_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__0___boxed(lean_object* v_sz_4209_, lean_object* v_i_4210_, lean_object* v_bs_4211_){
_start:
{
size_t v_sz_boxed_4212_; size_t v_i_boxed_4213_; lean_object* v_res_4214_; 
v_sz_boxed_4212_ = lean_unbox_usize(v_sz_4209_);
lean_dec(v_sz_4209_);
v_i_boxed_4213_ = lean_unbox_usize(v_i_4210_);
lean_dec(v_i_4210_);
v_res_4214_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__0(v_sz_boxed_4212_, v_i_boxed_4213_, v_bs_4211_);
return v_res_4214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_applicationWithSomeFilled(lean_object* v_terms_4217_, lean_object* v_format_4218_){
_start:
{
lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___y_4222_; uint8_t v___y_4223_; lean_object* v_app_4224_; lean_object* v___y_4237_; uint8_t v___y_4238_; lean_object* v_fillableTerms_4239_; lean_object* v___y_4256_; uint8_t v___y_4257_; lean_object* v_fillableTerms_4258_; lean_object* v___y_4264_; lean_object* v___x_4308_; lean_object* v___x_4309_; uint8_t v___x_4310_; 
v___x_4219_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f___closed__0);
v___x_4220_ = lean_unsigned_to_nat(0u);
v___x_4308_ = lean_array_get_size(v_terms_4217_);
v___x_4309_ = ((lean_object*)(l_Lean_Fmt_Layouts_applicationWithSomeFilled___closed__0));
v___x_4310_ = lean_nat_dec_lt(v___x_4220_, v___x_4308_);
if (v___x_4310_ == 0)
{
v___y_4264_ = v___x_4309_;
goto v___jp_4263_;
}
else
{
size_t v___x_4311_; size_t v___x_4312_; lean_object* v___x_4313_; 
v___x_4311_ = ((size_t)0ULL);
v___x_4312_ = lean_usize_of_nat(v___x_4308_);
v___x_4313_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__2(v_terms_4217_, v___x_4311_, v___x_4312_, v___x_4309_);
v___y_4264_ = v___x_4313_;
goto v___jp_4263_;
}
v___jp_4221_:
{
lean_object* v___x_4225_; lean_object* v_v_4226_; lean_object* v_doc_4227_; lean_object* v___x_4228_; lean_object* v_doc_4229_; uint8_t v___x_4230_; 
v___x_4225_ = lean_array_get(v___x_4219_, v___y_4222_, v___x_4220_);
lean_dec_ref(v___y_4222_);
v_v_4226_ = lean_ctor_get(v___x_4225_, 0);
lean_inc(v_v_4226_);
lean_dec(v___x_4225_);
v_doc_4227_ = lean_ctor_get(v_v_4226_, 0);
v___x_4228_ = l_Lean_Fmt_TaggedDoc_nested(v_app_4224_);
v_doc_4229_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_4228_);
lean_inc(v_doc_4227_);
v___x_4230_ = l_Lean_Fmt_Layouts_isAligned___at___00Lean_Fmt_Layouts_prefixOperator_spec__0(v_doc_4227_);
if (v___x_4230_ == 0)
{
lean_object* v___x_4231_; 
v___x_4231_ = l_Lean_Fmt_TaggedDoc_getPseudoAligned_x3f(v_v_4226_);
if (lean_obj_tag(v___x_4231_) == 1)
{
lean_object* v_val_4232_; uint8_t v___x_4233_; lean_object* v_doc_4234_; 
v_val_4232_ = lean_ctor_get(v___x_4231_, 0);
lean_inc(v_val_4232_);
lean_dec_ref_known(v___x_4231_, 1);
v___x_4233_ = lean_unbox(v_val_4232_);
lean_dec(v_val_4232_);
v_doc_4234_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v_doc_4229_, v___x_4233_);
return v_doc_4234_;
}
else
{
lean_dec(v___x_4231_);
return v_doc_4229_;
}
}
else
{
lean_object* v_doc_4235_; 
lean_dec(v_v_4226_);
v_doc_4235_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v_doc_4229_, v___y_4223_);
return v_doc_4235_;
}
}
v___jp_4236_:
{
lean_object* v_app_4240_; size_t v_sz_4241_; size_t v___x_4242_; lean_object* v_terms_4243_; lean_object* v___x_4244_; lean_object* v___x_4245_; 
lean_inc_ref_n(v_fillableTerms_4239_, 2);
v_app_4240_ = l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace(v_fillableTerms_4239_);
v_sz_4241_ = lean_array_size(v_fillableTerms_4239_);
v___x_4242_ = ((size_t)0ULL);
v_terms_4243_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__0(v_sz_4241_, v___x_4242_, v_fillableTerms_4239_);
v___x_4244_ = ((lean_object*)(l_Lean_Fmt_Layouts_infixOperator___closed__0));
lean_inc_ref(v_terms_4243_);
lean_inc_ref(v_app_4240_);
v___x_4245_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f(v_app_4240_, v_fillableTerms_4239_, v_terms_4243_, v___x_4244_);
if (lean_obj_tag(v___x_4245_) == 1)
{
lean_object* v_val_4246_; 
lean_dec_ref(v_terms_4243_);
lean_dec_ref(v_app_4240_);
lean_dec(v___y_4237_);
v_val_4246_ = lean_ctor_get(v___x_4245_, 0);
lean_inc(v_val_4246_);
lean_dec_ref_known(v___x_4245_, 1);
v___y_4222_ = v_fillableTerms_4239_;
v___y_4223_ = v___y_4238_;
v_app_4224_ = v_val_4246_;
goto v___jp_4221_;
}
else
{
lean_object* v___x_4247_; 
lean_dec(v___x_4245_);
lean_inc_ref(v_terms_4243_);
lean_inc_ref(v_app_4240_);
v___x_4247_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addDenseAlt_x3f(v_format_4218_, v_app_4240_, v_terms_4243_);
if (lean_obj_tag(v___x_4247_) == 1)
{
lean_object* v_val_4248_; 
lean_dec_ref(v_terms_4243_);
lean_dec_ref(v_app_4240_);
lean_dec(v___y_4237_);
v_val_4248_ = lean_ctor_get(v___x_4247_, 0);
lean_inc(v_val_4248_);
lean_dec_ref_known(v___x_4247_, 1);
v___y_4222_ = v_fillableTerms_4239_;
v___y_4223_ = v___y_4238_;
v_app_4224_ = v_val_4248_;
goto v___jp_4221_;
}
else
{
uint8_t v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v___x_4252_; lean_object* v___x_4253_; 
lean_dec(v___x_4247_);
v___x_4249_ = 2;
v___x_4250_ = lean_mk_empty_array_with_capacity(v___y_4237_);
lean_dec(v___y_4237_);
v___x_4251_ = lean_box(v___x_4249_);
v___x_4252_ = lean_array_push(v___x_4250_, v___x_4251_);
lean_inc_ref(v_app_4240_);
v___x_4253_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_addStickyAlt_x3f(v_app_4240_, v_fillableTerms_4239_, v_terms_4243_, v___x_4252_);
lean_dec_ref(v___x_4252_);
if (lean_obj_tag(v___x_4253_) == 1)
{
lean_object* v_val_4254_; 
lean_dec_ref(v_app_4240_);
v_val_4254_ = lean_ctor_get(v___x_4253_, 0);
lean_inc(v_val_4254_);
lean_dec_ref_known(v___x_4253_, 1);
v___y_4222_ = v_fillableTerms_4239_;
v___y_4223_ = v___y_4238_;
v_app_4224_ = v_val_4254_;
goto v___jp_4221_;
}
else
{
lean_dec(v___x_4253_);
v___y_4222_ = v_fillableTerms_4239_;
v___y_4223_ = v___y_4238_;
v_app_4224_ = v_app_4240_;
goto v___jp_4221_;
}
}
}
}
v___jp_4255_:
{
uint8_t v_parenthesize_4259_; 
v_parenthesize_4259_ = lean_ctor_get_uint8(v_format_4218_, 2);
if (v_parenthesize_4259_ == 0)
{
v___y_4237_ = v___y_4256_;
v___y_4238_ = v___y_4257_;
v_fillableTerms_4239_ = v_fillableTerms_4258_;
goto v___jp_4236_;
}
else
{
lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; 
v___x_4260_ = lean_array_get_size(v_fillableTerms_4258_);
v___x_4261_ = lean_nat_sub(v___x_4260_, v___y_4256_);
lean_inc(v___y_4256_);
v___x_4262_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg(v___x_4261_, v___y_4256_, v_fillableTerms_4258_);
lean_dec_ref(v_fillableTerms_4258_);
lean_dec(v___x_4261_);
v___y_4237_ = v___y_4256_;
v___y_4238_ = v___y_4257_;
v_fillableTerms_4239_ = v___x_4262_;
goto v___jp_4236_;
}
}
v___jp_4263_:
{
lean_object* v___x_4265_; uint8_t v___x_4266_; 
v___x_4265_ = lean_array_get_size(v___y_4264_);
v___x_4266_ = lean_nat_dec_eq(v___x_4265_, v___x_4220_);
if (v___x_4266_ == 0)
{
lean_object* v___x_4267_; uint8_t v___x_4268_; uint8_t v___x_4269_; 
v___x_4267_ = lean_unsigned_to_nat(1u);
v___x_4268_ = lean_nat_dec_eq(v___x_4265_, v___x_4267_);
v___x_4269_ = lean_nat_dec_lt(v___x_4220_, v___x_4265_);
if (v___x_4269_ == 0)
{
if (v___x_4268_ == 0)
{
uint8_t v___x_4270_; uint8_t v___x_4271_; 
v___x_4270_ = 1;
v___x_4271_ = lean_nat_dec_lt(v___x_4267_, v___x_4265_);
if (v___x_4271_ == 0)
{
v___y_4256_ = v___x_4267_;
v___y_4257_ = v___x_4270_;
v_fillableTerms_4258_ = v___y_4264_;
goto v___jp_4255_;
}
else
{
uint8_t v_hardNestedFirstTerm_4272_; 
v_hardNestedFirstTerm_4272_ = lean_ctor_get_uint8(v_format_4218_, 0);
if (v_hardNestedFirstTerm_4272_ == 0)
{
v___y_4256_ = v___x_4267_;
v___y_4257_ = v___x_4270_;
v_fillableTerms_4258_ = v___y_4264_;
goto v___jp_4255_;
}
else
{
if (v___x_4269_ == 0)
{
v___y_4256_ = v___x_4267_;
v___y_4257_ = v___x_4270_;
v_fillableTerms_4258_ = v___y_4264_;
goto v___jp_4255_;
}
else
{
lean_object* v_v_4273_; lean_object* v_v_4274_; uint8_t v_allowFill_4275_; lean_object* v___x_4277_; uint8_t v_isShared_4278_; uint8_t v_isSharedCheck_4286_; 
v_v_4273_ = lean_array_fget(v___y_4264_, v___x_4220_);
v_v_4274_ = lean_ctor_get(v_v_4273_, 0);
v_allowFill_4275_ = lean_ctor_get_uint8(v_v_4273_, sizeof(void*)*1);
v_isSharedCheck_4286_ = !lean_is_exclusive(v_v_4273_);
if (v_isSharedCheck_4286_ == 0)
{
v___x_4277_ = v_v_4273_;
v_isShared_4278_ = v_isSharedCheck_4286_;
goto v_resetjp_4276_;
}
else
{
lean_inc(v_v_4274_);
lean_dec(v_v_4273_);
v___x_4277_ = lean_box(0);
v_isShared_4278_ = v_isSharedCheck_4286_;
goto v_resetjp_4276_;
}
v_resetjp_4276_:
{
lean_object* v___x_4279_; lean_object* v_xs_x27_4280_; lean_object* v___x_4281_; lean_object* v___x_4283_; 
v___x_4279_ = lean_box(0);
v_xs_x27_4280_ = lean_array_fset(v___y_4264_, v___x_4220_, v___x_4279_);
v___x_4281_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_4274_);
if (v_isShared_4278_ == 0)
{
lean_ctor_set(v___x_4277_, 0, v___x_4281_);
v___x_4283_ = v___x_4277_;
goto v_reusejp_4282_;
}
else
{
lean_object* v_reuseFailAlloc_4285_; 
v_reuseFailAlloc_4285_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_4285_, 0, v___x_4281_);
lean_ctor_set_uint8(v_reuseFailAlloc_4285_, sizeof(void*)*1, v_allowFill_4275_);
v___x_4283_ = v_reuseFailAlloc_4285_;
goto v_reusejp_4282_;
}
v_reusejp_4282_:
{
lean_object* v___x_4284_; 
v___x_4284_ = lean_array_fset(v_xs_x27_4280_, v___x_4220_, v___x_4283_);
v___y_4256_ = v___x_4267_;
v___y_4257_ = v___x_4270_;
v_fillableTerms_4258_ = v___x_4284_;
goto v___jp_4255_;
}
}
}
}
}
}
else
{
lean_object* v___x_4287_; lean_object* v_v_4288_; 
v___x_4287_ = lean_array_get(v___x_4219_, v___y_4264_, v___x_4220_);
lean_dec_ref(v___y_4264_);
v_v_4288_ = lean_ctor_get(v___x_4287_, 0);
lean_inc(v_v_4288_);
lean_dec(v___x_4287_);
return v_v_4288_;
}
}
else
{
if (v___x_4268_ == 0)
{
uint8_t v___x_4289_; 
v___x_4289_ = lean_nat_dec_lt(v___x_4267_, v___x_4265_);
if (v___x_4289_ == 0)
{
v___y_4256_ = v___x_4267_;
v___y_4257_ = v___x_4269_;
v_fillableTerms_4258_ = v___y_4264_;
goto v___jp_4255_;
}
else
{
uint8_t v_hardNestedFirstTerm_4290_; 
v_hardNestedFirstTerm_4290_ = lean_ctor_get_uint8(v_format_4218_, 0);
if (v_hardNestedFirstTerm_4290_ == 0)
{
v___y_4256_ = v___x_4267_;
v___y_4257_ = v___x_4269_;
v_fillableTerms_4258_ = v___y_4264_;
goto v___jp_4255_;
}
else
{
lean_object* v_v_4291_; lean_object* v_v_4292_; uint8_t v_allowFill_4293_; lean_object* v___x_4295_; uint8_t v_isShared_4296_; uint8_t v_isSharedCheck_4304_; 
v_v_4291_ = lean_array_fget(v___y_4264_, v___x_4220_);
v_v_4292_ = lean_ctor_get(v_v_4291_, 0);
v_allowFill_4293_ = lean_ctor_get_uint8(v_v_4291_, sizeof(void*)*1);
v_isSharedCheck_4304_ = !lean_is_exclusive(v_v_4291_);
if (v_isSharedCheck_4304_ == 0)
{
v___x_4295_ = v_v_4291_;
v_isShared_4296_ = v_isSharedCheck_4304_;
goto v_resetjp_4294_;
}
else
{
lean_inc(v_v_4292_);
lean_dec(v_v_4291_);
v___x_4295_ = lean_box(0);
v_isShared_4296_ = v_isSharedCheck_4304_;
goto v_resetjp_4294_;
}
v_resetjp_4294_:
{
lean_object* v___x_4297_; lean_object* v_xs_x27_4298_; lean_object* v___x_4299_; lean_object* v___x_4301_; 
v___x_4297_ = lean_box(0);
v_xs_x27_4298_ = lean_array_fset(v___y_4264_, v___x_4220_, v___x_4297_);
v___x_4299_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_4292_);
if (v_isShared_4296_ == 0)
{
lean_ctor_set(v___x_4295_, 0, v___x_4299_);
v___x_4301_ = v___x_4295_;
goto v_reusejp_4300_;
}
else
{
lean_object* v_reuseFailAlloc_4303_; 
v_reuseFailAlloc_4303_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_4303_, 0, v___x_4299_);
lean_ctor_set_uint8(v_reuseFailAlloc_4303_, sizeof(void*)*1, v_allowFill_4293_);
v___x_4301_ = v_reuseFailAlloc_4303_;
goto v_reusejp_4300_;
}
v_reusejp_4300_:
{
lean_object* v___x_4302_; 
v___x_4302_ = lean_array_fset(v_xs_x27_4298_, v___x_4220_, v___x_4301_);
v___y_4256_ = v___x_4267_;
v___y_4257_ = v___x_4269_;
v_fillableTerms_4258_ = v___x_4302_;
goto v___jp_4255_;
}
}
}
}
}
else
{
lean_object* v___x_4305_; lean_object* v_v_4306_; 
v___x_4305_ = lean_array_fget(v___y_4264_, v___x_4220_);
lean_dec_ref(v___y_4264_);
v_v_4306_ = lean_ctor_get(v___x_4305_, 0);
lean_inc(v_v_4306_);
lean_dec(v___x_4305_);
return v_v_4306_;
}
}
}
else
{
lean_object* v___x_4307_; 
lean_dec_ref(v___y_4264_);
v___x_4307_ = l_Lean_Fmt_TaggedDoc_empty;
return v___x_4307_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_applicationWithSomeFilled___boxed(lean_object* v_terms_4314_, lean_object* v_format_4315_){
_start:
{
lean_object* v_res_4316_; 
v_res_4316_ = l_Lean_Fmt_Layouts_applicationWithSomeFilled(v_terms_4314_, v_format_4315_);
lean_dec_ref(v_format_4315_);
lean_dec_ref(v_terms_4314_);
return v_res_4316_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1(lean_object* v_upperBound_4317_, lean_object* v_inst_4318_, lean_object* v_R_4319_, lean_object* v_a_4320_, lean_object* v_b_4321_, lean_object* v_c_4322_){
_start:
{
lean_object* v___x_4323_; 
v___x_4323_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___redArg(v_upperBound_4317_, v_a_4320_, v_b_4321_);
return v___x_4323_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1___boxed(lean_object* v_upperBound_4324_, lean_object* v_inst_4325_, lean_object* v_R_4326_, lean_object* v_a_4327_, lean_object* v_b_4328_, lean_object* v_c_4329_){
_start:
{
lean_object* v_res_4330_; 
v_res_4330_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_applicationWithSomeFilled_spec__1(v_upperBound_4324_, v_inst_4325_, v_R_4326_, v_a_4327_, v_b_4328_, v_c_4329_);
lean_dec_ref(v_b_4328_);
lean_dec(v_upperBound_4324_);
return v_res_4330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_application_spec__0(size_t v_sz_4331_, size_t v_i_4332_, lean_object* v_bs_4333_){
_start:
{
uint8_t v___x_4334_; 
v___x_4334_ = lean_usize_dec_lt(v_i_4332_, v_sz_4331_);
if (v___x_4334_ == 0)
{
return v_bs_4333_;
}
else
{
lean_object* v_v_4335_; lean_object* v___x_4336_; lean_object* v_bs_x27_4337_; lean_object* v___x_4338_; size_t v___x_4339_; size_t v___x_4340_; lean_object* v___x_4341_; 
v_v_4335_ = lean_array_uget(v_bs_4333_, v_i_4332_);
v___x_4336_ = lean_unsigned_to_nat(0u);
v_bs_x27_4337_ = lean_array_uset(v_bs_4333_, v_i_4332_, v___x_4336_);
v___x_4338_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4338_, 0, v_v_4335_);
lean_ctor_set_uint8(v___x_4338_, sizeof(void*)*1, v___x_4334_);
v___x_4339_ = ((size_t)1ULL);
v___x_4340_ = lean_usize_add(v_i_4332_, v___x_4339_);
v___x_4341_ = lean_array_uset(v_bs_x27_4337_, v_i_4332_, v___x_4338_);
v_i_4332_ = v___x_4340_;
v_bs_4333_ = v___x_4341_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_application_spec__0___boxed(lean_object* v_sz_4343_, lean_object* v_i_4344_, lean_object* v_bs_4345_){
_start:
{
size_t v_sz_boxed_4346_; size_t v_i_boxed_4347_; lean_object* v_res_4348_; 
v_sz_boxed_4346_ = lean_unbox_usize(v_sz_4343_);
lean_dec(v_sz_4343_);
v_i_boxed_4347_ = lean_unbox_usize(v_i_4344_);
lean_dec(v_i_4344_);
v_res_4348_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_application_spec__0(v_sz_boxed_4346_, v_i_boxed_4347_, v_bs_4345_);
return v_res_4348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_application(lean_object* v_terms_4349_, lean_object* v_format_4350_){
_start:
{
size_t v_sz_4351_; size_t v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; 
v_sz_4351_ = lean_array_size(v_terms_4349_);
v___x_4352_ = ((size_t)0ULL);
v___x_4353_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_application_spec__0(v_sz_4351_, v___x_4352_, v_terms_4349_);
v___x_4354_ = l_Lean_Fmt_Layouts_applicationWithSomeFilled(v___x_4353_, v_format_4350_);
lean_dec_ref(v___x_4353_);
return v___x_4354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_application___boxed(lean_object* v_terms_4355_, lean_object* v_format_4356_){
_start:
{
lean_object* v_res_4357_; 
v_res_4357_ = l_Lean_Fmt_Layouts_application(v_terms_4355_, v_format_4356_);
lean_dec_ref(v_format_4356_);
return v_res_4357_;
}
}
LEAN_EXPORT lean_struct_u8_u8_u8_u8 l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat___unboxed(lean_object* v_f_4358_){
_start:
{
uint8_t v_hardNestedFirstTerm_4359_; uint8_t v_sparse_4360_; uint8_t v_parenthesize_4361_; uint8_t v_respectPseudoAlignment_4362_; lean_struct_u8_u8_u8_u8 v___s_4363_; 
v_hardNestedFirstTerm_4359_ = lean_ctor_get_uint8(v_f_4358_, 0);
v_sparse_4360_ = lean_ctor_get_uint8(v_f_4358_, 1);
v_parenthesize_4361_ = lean_ctor_get_uint8(v_f_4358_, 2);
v_respectPseudoAlignment_4362_ = lean_ctor_get_uint8(v_f_4358_, 3);
v___s_4363_.f0 = v_hardNestedFirstTerm_4359_;
v___s_4363_.f1 = v_sparse_4360_;
v___s_4363_.f2 = v_parenthesize_4361_;
v___s_4363_.f3 = v_respectPseudoAlignment_4362_;
return v___s_4363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat(lean_object* v_f_4364_){
_start:
{
lean_struct_u8_u8_u8_u8 v___r_4365_; uint8_t v___f_4366_; uint8_t v___f_4367_; uint8_t v___f_4368_; uint8_t v___f_4369_; lean_object* v___y_4370_; 
v___r_4365_ = l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat___unboxed(v_f_4364_);
v___f_4366_ = v___r_4365_.f0;
v___f_4367_ = v___r_4365_.f1;
v___f_4368_ = v___r_4365_.f2;
v___f_4369_ = v___r_4365_.f3;
v___y_4370_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___y_4370_, 0, v___f_4366_);
lean_ctor_set_uint8(v___y_4370_, 1, v___f_4367_);
lean_ctor_set_uint8(v___y_4370_, 2, v___f_4368_);
lean_ctor_set_uint8(v___y_4370_, 3, v___f_4369_);
return v___y_4370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat___unboxed___boxed(lean_object* v_f_4371_){
_start:
{
lean_struct_u8_u8_u8_u8 v_res_4372_; lean_object* v_r_4373_; 
v_res_4372_ = l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat___unboxed(v_f_4371_);
lean_dec_ref(v_f_4371_);
v_r_4373_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_4373_, 0, lean_box(v_res_4372_.f0));
lean_ctor_set(v_r_4373_, 1, lean_box(v_res_4372_.f1));
lean_ctor_set(v_r_4373_, 2, lean_box(v_res_4372_.f2));
lean_ctor_set(v_r_4373_, 3, lean_box(v_res_4372_.f3));
return v_r_4373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat___boxed(lean_object* v_f_4374_){
_start:
{
lean_object* v_res_4375_; 
v_res_4375_ = l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat(v_f_4374_);
lean_dec_ref(v_f_4374_);
return v_res_4375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_pseudoApplication(lean_object* v_terms_4376_, lean_object* v_format_4377_){
_start:
{
lean_object* v___x_4378_; lean_object* v___x_4379_; 
v___x_4378_ = l_Lean_Fmt_Layouts_Types_PseudoApplicationFormat_toApplicationFormat(v_format_4377_);
v___x_4379_ = l_Lean_Fmt_Layouts_application(v_terms_4376_, v___x_4378_);
lean_dec_ref(v___x_4378_);
return v___x_4379_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_pseudoApplication___boxed(lean_object* v_terms_4380_, lean_object* v_format_4381_){
_start:
{
lean_object* v_res_4382_; 
v_res_4382_ = l_Lean_Fmt_Layouts_pseudoApplication(v_terms_4380_, v_format_4381_);
lean_dec_ref(v_format_4381_);
return v_res_4382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorIdx___impl(lean_object* v_x_4383_){
_start:
{
lean_object* v___x_4384_; 
v___x_4384_ = lean_obj_tag_nat(v_x_4383_);
return v___x_4384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorIdx___impl___boxed(lean_object* v_x_4385_){
_start:
{
lean_object* v_res_4386_; 
v_res_4386_ = l_Lean_Fmt_Layouts_metaApplication_Term_ctorIdx___impl(v_x_4385_);
lean_dec_ref(v_x_4385_);
return v_res_4386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___redArg(lean_object* v_t_4387_, lean_object* v_k_4388_){
_start:
{
lean_object* v_doc_4389_; lean_object* v___x_4390_; 
v_doc_4389_ = lean_ctor_get(v_t_4387_, 0);
lean_inc_ref(v_doc_4389_);
lean_dec_ref(v_t_4387_);
v___x_4390_ = lean_apply_1(v_k_4388_, v_doc_4389_);
return v___x_4390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim(lean_object* v_motive_4391_, lean_object* v_ctorIdx_4392_, lean_object* v_t_4393_, lean_object* v_h_4394_, lean_object* v_k_4395_){
_start:
{
lean_object* v___x_4396_; 
v___x_4396_ = l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___redArg(v_t_4393_, v_k_4395_);
return v___x_4396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___boxed(lean_object* v_motive_4397_, lean_object* v_ctorIdx_4398_, lean_object* v_t_4399_, lean_object* v_h_4400_, lean_object* v_k_4401_){
_start:
{
lean_object* v_res_4402_; 
v_res_4402_ = l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim(v_motive_4397_, v_ctorIdx_4398_, v_t_4399_, v_h_4400_, v_k_4401_);
lean_dec(v_ctorIdx_4398_);
return v_res_4402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_sep_elim___redArg(lean_object* v_t_4403_, lean_object* v_sep_4404_){
_start:
{
lean_object* v___x_4405_; 
v___x_4405_ = l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___redArg(v_t_4403_, v_sep_4404_);
return v___x_4405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_sep_elim(lean_object* v_motive_4406_, lean_object* v_t_4407_, lean_object* v_h_4408_, lean_object* v_sep_4409_){
_start:
{
lean_object* v___x_4410_; 
v___x_4410_ = l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___redArg(v_t_4407_, v_sep_4409_);
return v___x_4410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_elems_elim___redArg(lean_object* v_t_4411_, lean_object* v_elems_4412_){
_start:
{
lean_object* v___x_4413_; 
v___x_4413_ = l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___redArg(v_t_4411_, v_elems_4412_);
return v___x_4413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_elems_elim(lean_object* v_motive_4414_, lean_object* v_t_4415_, lean_object* v_h_4416_, lean_object* v_elems_4417_){
_start:
{
lean_object* v___x_4418_; 
v___x_4418_ = l_Lean_Fmt_Layouts_metaApplication_Term_ctorElim___redArg(v_t_4415_, v_elems_4417_);
return v___x_4418_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___redArg(size_t v_sz_4419_, size_t v_i_4420_, lean_object* v_bs_4421_){
_start:
{
uint8_t v___x_4422_; 
v___x_4422_ = lean_usize_dec_lt(v_i_4420_, v_sz_4419_);
if (v___x_4422_ == 0)
{
return v_bs_4421_;
}
else
{
lean_object* v_v_4423_; lean_object* v___x_4424_; lean_object* v_bs_x27_4425_; lean_object* v___y_4427_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; uint8_t v___x_4435_; 
v_v_4423_ = lean_array_uget(v_bs_4421_, v_i_4420_);
v___x_4424_ = lean_unsigned_to_nat(0u);
v_bs_x27_4425_ = lean_array_uset(v_bs_4421_, v_i_4420_, v___x_4424_);
v___x_4432_ = lean_usize_to_nat(v_i_4420_);
v___x_4433_ = lean_unsigned_to_nat(2u);
v___x_4434_ = lean_nat_mod(v___x_4432_, v___x_4433_);
lean_dec(v___x_4432_);
v___x_4435_ = lean_nat_dec_eq(v___x_4434_, v___x_4424_);
lean_dec(v___x_4434_);
if (v___x_4435_ == 0)
{
lean_object* v___x_4436_; 
v___x_4436_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4436_, 0, v_v_4423_);
v___y_4427_ = v___x_4436_;
goto v___jp_4426_;
}
else
{
lean_object* v___x_4437_; lean_object* v___x_4438_; lean_object* v___x_4439_; lean_object* v___x_4440_; 
v___x_4437_ = lean_unsigned_to_nat(1u);
v___x_4438_ = lean_mk_empty_array_with_capacity(v___x_4437_);
v___x_4439_ = lean_array_push(v___x_4438_, v_v_4423_);
v___x_4440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4440_, 0, v___x_4439_);
v___y_4427_ = v___x_4440_;
goto v___jp_4426_;
}
v___jp_4426_:
{
size_t v___x_4428_; size_t v___x_4429_; lean_object* v___x_4430_; 
v___x_4428_ = ((size_t)1ULL);
v___x_4429_ = lean_usize_add(v_i_4420_, v___x_4428_);
v___x_4430_ = lean_array_uset(v_bs_x27_4425_, v_i_4420_, v___y_4427_);
v_i_4420_ = v___x_4429_;
v_bs_4421_ = v___x_4430_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___redArg___boxed(lean_object* v_sz_4441_, lean_object* v_i_4442_, lean_object* v_bs_4443_){
_start:
{
size_t v_sz_boxed_4444_; size_t v_i_boxed_4445_; lean_object* v_res_4446_; 
v_sz_boxed_4444_ = lean_unbox_usize(v_sz_4441_);
lean_dec(v_sz_4441_);
v_i_boxed_4445_ = lean_unbox_usize(v_i_4442_);
lean_dec(v_i_4442_);
v_res_4446_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___redArg(v_sz_boxed_4444_, v_i_boxed_4445_, v_bs_4443_);
return v_res_4446_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ofSepArray___redArg(lean_object* v_elems_4447_){
_start:
{
size_t v_sz_4448_; size_t v___x_4449_; lean_object* v___x_4450_; 
v_sz_4448_ = lean_array_size(v_elems_4447_);
v___x_4449_ = ((size_t)0ULL);
v___x_4450_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___redArg(v_sz_4448_, v___x_4449_, v_elems_4447_);
return v___x_4450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ofSepArray(lean_object* v_s_4451_, lean_object* v_elems_4452_){
_start:
{
lean_object* v___x_4453_; 
v___x_4453_ = l_Lean_Fmt_Layouts_metaApplication_Term_ofSepArray___redArg(v_elems_4452_);
return v___x_4453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication_Term_ofSepArray___boxed(lean_object* v_s_4454_, lean_object* v_elems_4455_){
_start:
{
lean_object* v_res_4456_; 
v_res_4456_ = l_Lean_Fmt_Layouts_metaApplication_Term_ofSepArray(v_s_4454_, v_elems_4455_);
lean_dec_ref(v_s_4454_);
return v_res_4456_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0(lean_object* v_as_4457_, size_t v_sz_4458_, size_t v_i_4459_, lean_object* v_bs_4460_){
_start:
{
lean_object* v___x_4461_; 
v___x_4461_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___redArg(v_sz_4458_, v_i_4459_, v_bs_4460_);
return v___x_4461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0___boxed(lean_object* v_as_4462_, lean_object* v_sz_4463_, lean_object* v_i_4464_, lean_object* v_bs_4465_){
_start:
{
size_t v_sz_boxed_4466_; size_t v_i_boxed_4467_; lean_object* v_res_4468_; 
v_sz_boxed_4466_ = lean_unbox_usize(v_sz_4463_);
lean_dec(v_sz_4463_);
v_i_boxed_4467_ = lean_unbox_usize(v_i_4464_);
lean_dec(v_i_4464_);
v_res_4468_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_Term_ofSepArray_spec__0(v_as_4462_, v_sz_boxed_4466_, v_i_boxed_4467_, v_bs_4465_);
lean_dec_ref(v_as_4462_);
return v_res_4468_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1(size_t v_sz_4471_, size_t v_i_4472_, lean_object* v_bs_4473_){
_start:
{
uint8_t v___x_4474_; 
v___x_4474_ = lean_usize_dec_lt(v_i_4472_, v_sz_4471_);
if (v___x_4474_ == 0)
{
return v_bs_4473_;
}
else
{
lean_object* v_v_4475_; lean_object* v___x_4476_; lean_object* v_bs_x27_4477_; lean_object* v___y_4479_; 
v_v_4475_ = lean_array_uget(v_bs_4473_, v_i_4472_);
v___x_4476_ = lean_unsigned_to_nat(0u);
v_bs_x27_4477_ = lean_array_uset(v_bs_4473_, v_i_4472_, v___x_4476_);
if (lean_obj_tag(v_v_4475_) == 0)
{
v___y_4479_ = v_v_4475_;
goto v___jp_4478_;
}
else
{
lean_object* v_docs_4484_; lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4498_; 
v_docs_4484_ = lean_ctor_get(v_v_4475_, 0);
v_isSharedCheck_4498_ = !lean_is_exclusive(v_v_4475_);
if (v_isSharedCheck_4498_ == 0)
{
v___x_4486_ = v_v_4475_;
v_isShared_4487_ = v_isSharedCheck_4498_;
goto v_resetjp_4485_;
}
else
{
lean_inc(v_docs_4484_);
lean_dec(v_v_4475_);
v___x_4486_ = lean_box(0);
v_isShared_4487_ = v_isSharedCheck_4498_;
goto v_resetjp_4485_;
}
v_resetjp_4485_:
{
lean_object* v___x_4488_; lean_object* v___x_4489_; uint8_t v___x_4490_; 
v___x_4488_ = lean_array_get_size(v_docs_4484_);
v___x_4489_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___x_4490_ = lean_nat_dec_lt(v___x_4476_, v___x_4488_);
if (v___x_4490_ == 0)
{
lean_object* v___x_4491_; 
lean_del_object(v___x_4486_);
lean_dec_ref(v_docs_4484_);
v___x_4491_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1___closed__0));
v___y_4479_ = v___x_4491_;
goto v___jp_4478_;
}
else
{
size_t v___x_4492_; size_t v___x_4493_; lean_object* v___x_4494_; lean_object* v___x_4496_; 
v___x_4492_ = ((size_t)0ULL);
v___x_4493_ = lean_usize_of_nat(v___x_4488_);
v___x_4494_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6(v_docs_4484_, v___x_4492_, v___x_4493_, v___x_4489_);
lean_dec_ref(v_docs_4484_);
if (v_isShared_4487_ == 0)
{
lean_ctor_set(v___x_4486_, 0, v___x_4494_);
v___x_4496_ = v___x_4486_;
goto v_reusejp_4495_;
}
else
{
lean_object* v_reuseFailAlloc_4497_; 
v_reuseFailAlloc_4497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4497_, 0, v___x_4494_);
v___x_4496_ = v_reuseFailAlloc_4497_;
goto v_reusejp_4495_;
}
v_reusejp_4495_:
{
v___y_4479_ = v___x_4496_;
goto v___jp_4478_;
}
}
}
}
v___jp_4478_:
{
size_t v___x_4480_; size_t v___x_4481_; lean_object* v___x_4482_; 
v___x_4480_ = ((size_t)1ULL);
v___x_4481_ = lean_usize_add(v_i_4472_, v___x_4480_);
v___x_4482_ = lean_array_uset(v_bs_x27_4477_, v_i_4472_, v___y_4479_);
v_i_4472_ = v___x_4481_;
v_bs_4473_ = v___x_4482_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1___boxed(lean_object* v_sz_4499_, lean_object* v_i_4500_, lean_object* v_bs_4501_){
_start:
{
size_t v_sz_boxed_4502_; size_t v_i_boxed_4503_; lean_object* v_res_4504_; 
v_sz_boxed_4502_ = lean_unbox_usize(v_sz_4499_);
lean_dec(v_sz_4499_);
v_i_boxed_4503_ = lean_unbox_usize(v_i_4500_);
lean_dec(v_i_4500_);
v_res_4504_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1(v_sz_boxed_4502_, v_i_boxed_4503_, v_bs_4501_);
return v_res_4504_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2___usize(lean_object* v_as_4505_, size_t v_j_4506_){
_start:
{
lean_object* v_j_4507_; size_t v___x_4508_; uint8_t v___x_4509_; 
v_j_4507_ = lean_usize_to_nat(v_j_4506_);
v___x_4508_ = lean_array_size(v_as_4505_);
v___x_4509_ = lean_usize_dec_lt(v_j_4506_, v___x_4508_);
if (v___x_4509_ == 0)
{
lean_object* v___x_4510_; 
lean_dec(v_j_4507_);
v___x_4510_ = lean_box(0);
return v___x_4510_;
}
else
{
lean_object* v___x_4515_; 
v___x_4515_ = lean_array_uget(v_as_4505_, v_j_4506_);
if (lean_obj_tag(v___x_4515_) == 0)
{
lean_dec_ref_known(v___x_4515_, 1);
lean_dec(v_j_4507_);
goto v___jp_4511_;
}
else
{
lean_object* v_docs_4516_; lean_object* v___x_4518_; uint8_t v_isShared_4519_; uint8_t v_isSharedCheck_4526_; 
v_docs_4516_ = lean_ctor_get(v___x_4515_, 0);
v_isSharedCheck_4526_ = !lean_is_exclusive(v___x_4515_);
if (v_isSharedCheck_4526_ == 0)
{
v___x_4518_ = v___x_4515_;
v_isShared_4519_ = v_isSharedCheck_4526_;
goto v_resetjp_4517_;
}
else
{
lean_inc(v_docs_4516_);
lean_dec(v___x_4515_);
v___x_4518_ = lean_box(0);
v_isShared_4519_ = v_isSharedCheck_4526_;
goto v_resetjp_4517_;
}
v_resetjp_4517_:
{
lean_object* v___x_4520_; lean_object* v___x_4521_; uint8_t v___x_4522_; 
v___x_4520_ = lean_array_get_size(v_docs_4516_);
lean_dec_ref(v_docs_4516_);
v___x_4521_ = lean_unsigned_to_nat(0u);
v___x_4522_ = lean_nat_dec_eq(v___x_4520_, v___x_4521_);
if (v___x_4522_ == 0)
{
lean_object* v___x_4524_; 
if (v_isShared_4519_ == 0)
{
lean_ctor_set(v___x_4518_, 0, v_j_4507_);
v___x_4524_ = v___x_4518_;
goto v_reusejp_4523_;
}
else
{
lean_object* v_reuseFailAlloc_4525_; 
v_reuseFailAlloc_4525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4525_, 0, v_j_4507_);
v___x_4524_ = v_reuseFailAlloc_4525_;
goto v_reusejp_4523_;
}
v_reusejp_4523_:
{
return v___x_4524_;
}
}
else
{
lean_del_object(v___x_4518_);
lean_dec(v_j_4507_);
goto v___jp_4511_;
}
}
}
v___jp_4511_:
{
size_t v___x_4512_; size_t v___x_4513_; 
v___x_4512_ = ((size_t)1ULL);
v___x_4513_ = lean_usize_add(v_j_4506_, v___x_4512_);
v_j_4506_ = v___x_4513_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2(lean_object* v_as_4527_, lean_object* v_j_4528_){
_start:
{
uint8_t v___x_4529_; 
v___x_4529_ = lean_is_scalar(v_j_4528_);
if (v___x_4529_ == 0)
{
lean_object* v___x_4530_; uint8_t v___x_4531_; 
v___x_4530_ = lean_array_get_size(v_as_4527_);
v___x_4531_ = lean_nat_dec_lt(v_j_4528_, v___x_4530_);
if (v___x_4531_ == 0)
{
lean_object* v___x_4532_; 
lean_dec(v_j_4528_);
v___x_4532_ = lean_box(0);
return v___x_4532_;
}
else
{
lean_object* v___x_4537_; 
v___x_4537_ = lean_array_fget(v_as_4527_, v_j_4528_);
if (lean_obj_tag(v___x_4537_) == 0)
{
lean_dec_ref_known(v___x_4537_, 1);
goto v___jp_4533_;
}
else
{
lean_object* v_docs_4538_; lean_object* v___x_4540_; uint8_t v_isShared_4541_; uint8_t v_isSharedCheck_4548_; 
v_docs_4538_ = lean_ctor_get(v___x_4537_, 0);
v_isSharedCheck_4548_ = !lean_is_exclusive(v___x_4537_);
if (v_isSharedCheck_4548_ == 0)
{
v___x_4540_ = v___x_4537_;
v_isShared_4541_ = v_isSharedCheck_4548_;
goto v_resetjp_4539_;
}
else
{
lean_inc(v_docs_4538_);
lean_dec(v___x_4537_);
v___x_4540_ = lean_box(0);
v_isShared_4541_ = v_isSharedCheck_4548_;
goto v_resetjp_4539_;
}
v_resetjp_4539_:
{
lean_object* v___x_4542_; lean_object* v___x_4543_; uint8_t v___x_4544_; 
v___x_4542_ = lean_array_get_size(v_docs_4538_);
lean_dec_ref(v_docs_4538_);
v___x_4543_ = lean_unsigned_to_nat(0u);
v___x_4544_ = lean_nat_dec_eq(v___x_4542_, v___x_4543_);
if (v___x_4544_ == 0)
{
lean_object* v___x_4546_; 
if (v_isShared_4541_ == 0)
{
lean_ctor_set(v___x_4540_, 0, v_j_4528_);
v___x_4546_ = v___x_4540_;
goto v_reusejp_4545_;
}
else
{
lean_object* v_reuseFailAlloc_4547_; 
v_reuseFailAlloc_4547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4547_, 0, v_j_4528_);
v___x_4546_ = v_reuseFailAlloc_4547_;
goto v_reusejp_4545_;
}
v_reusejp_4545_:
{
return v___x_4546_;
}
}
else
{
lean_del_object(v___x_4540_);
goto v___jp_4533_;
}
}
}
v___jp_4533_:
{
lean_object* v___x_4534_; lean_object* v___x_4535_; 
v___x_4534_ = lean_unsigned_to_nat(1u);
v___x_4535_ = lean_nat_add(v_j_4528_, v___x_4534_);
lean_dec(v_j_4528_);
v_j_4528_ = v___x_4535_;
goto _start;
}
}
}
else
{
size_t v___x_4549_; lean_object* v___x_4550_; 
v___x_4549_ = lean_usize_of_nat(v_j_4528_);
lean_dec(v_j_4528_);
v___x_4550_ = l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2___usize(v_as_4527_, v___x_4549_);
return v___x_4550_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2___usize___boxed(lean_object* v_as_4551_, lean_object* v_j_4552_){
_start:
{
size_t v_j_boxed_4553_; lean_object* v_res_4554_; 
v_j_boxed_4553_ = lean_unbox_usize(v_j_4552_);
lean_dec(v_j_4552_);
v_res_4554_ = l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2___usize(v_as_4551_, v_j_boxed_4553_);
lean_dec_ref(v_as_4551_);
return v_res_4554_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2___boxed(lean_object* v_as_4555_, lean_object* v_j_4556_){
_start:
{
lean_object* v_res_4557_; 
v_res_4557_ = l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2(v_as_4555_, v_j_4556_);
lean_dec_ref(v_as_4555_);
return v_res_4557_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__0(size_t v_sz_4558_, size_t v_i_4559_, lean_object* v_bs_4560_){
_start:
{
uint8_t v___x_4561_; 
v___x_4561_ = lean_usize_dec_lt(v_i_4559_, v_sz_4558_);
if (v___x_4561_ == 0)
{
return v_bs_4560_;
}
else
{
lean_object* v_v_4562_; lean_object* v___x_4563_; lean_object* v_bs_x27_4564_; lean_object* v___y_4566_; 
v_v_4562_ = lean_array_uget(v_bs_4560_, v_i_4559_);
v___x_4563_ = lean_unsigned_to_nat(0u);
v_bs_x27_4564_ = lean_array_uset(v_bs_4560_, v_i_4559_, v___x_4563_);
if (lean_obj_tag(v_v_4562_) == 0)
{
lean_object* v_doc_4571_; 
v_doc_4571_ = lean_ctor_get(v_v_4562_, 0);
lean_inc_ref(v_doc_4571_);
lean_dec_ref_known(v_v_4562_, 1);
v___y_4566_ = v_doc_4571_;
goto v___jp_4565_;
}
else
{
lean_object* v_docs_4572_; lean_object* v___x_4573_; 
v_docs_4572_ = lean_ctor_get(v_v_4562_, 0);
lean_inc_ref(v_docs_4572_);
lean_dec_ref_known(v_v_4562_, 1);
v___x_4573_ = l_Lean_Fmt_Layouts_fill(v_docs_4572_);
lean_dec_ref(v_docs_4572_);
v___y_4566_ = v___x_4573_;
goto v___jp_4565_;
}
v___jp_4565_:
{
size_t v___x_4567_; size_t v___x_4568_; lean_object* v___x_4569_; 
v___x_4567_ = ((size_t)1ULL);
v___x_4568_ = lean_usize_add(v_i_4559_, v___x_4567_);
v___x_4569_ = lean_array_uset(v_bs_x27_4564_, v_i_4559_, v___y_4566_);
v_i_4559_ = v___x_4568_;
v_bs_4560_ = v___x_4569_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__0___boxed(lean_object* v_sz_4574_, lean_object* v_i_4575_, lean_object* v_bs_4576_){
_start:
{
size_t v_sz_boxed_4577_; size_t v_i_boxed_4578_; lean_object* v_res_4579_; 
v_sz_boxed_4577_ = lean_unbox_usize(v_sz_4574_);
lean_dec(v_sz_4574_);
v_i_boxed_4578_ = lean_unbox_usize(v_i_4575_);
lean_dec(v_i_4575_);
v_res_4579_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__0(v_sz_boxed_4577_, v_i_boxed_4578_, v_bs_4576_);
return v_res_4579_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_metaApplication(lean_object* v_lb_4581_, lean_object* v_terms_4582_, lean_object* v_rb_4583_){
_start:
{
lean_object* v_terms_4585_; size_t v_sz_4593_; size_t v___x_4594_; lean_object* v_terms_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; uint8_t v___x_4598_; 
v_sz_4593_ = lean_array_size(v_terms_4582_);
v___x_4594_ = ((size_t)0ULL);
v_terms_4595_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__1(v_sz_4593_, v___x_4594_, v_terms_4582_);
v___x_4596_ = lean_unsigned_to_nat(1u);
v___x_4597_ = lean_array_get_size(v_terms_4595_);
v___x_4598_ = lean_nat_dec_lt(v___x_4596_, v___x_4597_);
if (v___x_4598_ == 0)
{
v_terms_4585_ = v_terms_4595_;
goto v___jp_4584_;
}
else
{
lean_object* v___x_4599_; lean_object* v_firstElemsIdx_x3f_4600_; 
v___x_4599_ = lean_unsigned_to_nat(0u);
v_firstElemsIdx_x3f_4600_ = l_Array_findIdx_x3f_loop___at___00Lean_Fmt_Layouts_metaApplication_spec__2(v_terms_4595_, v___x_4599_);
if (lean_obj_tag(v_firstElemsIdx_x3f_4600_) == 1)
{
lean_object* v_val_4601_; uint8_t v___x_4602_; 
v_val_4601_ = lean_ctor_get(v_firstElemsIdx_x3f_4600_, 0);
lean_inc(v_val_4601_);
lean_dec_ref_known(v_firstElemsIdx_x3f_4600_, 1);
v___x_4602_ = lean_nat_dec_lt(v_val_4601_, v___x_4597_);
if (v___x_4602_ == 0)
{
lean_dec(v_val_4601_);
v_terms_4585_ = v_terms_4595_;
goto v___jp_4584_;
}
else
{
lean_object* v_v_4603_; lean_object* v___x_4604_; lean_object* v_xs_x27_4605_; lean_object* v___y_4607_; 
v_v_4603_ = lean_array_fget(v_terms_4595_, v_val_4601_);
v___x_4604_ = lean_box(0);
v_xs_x27_4605_ = lean_array_fset(v_terms_4595_, v_val_4601_, v___x_4604_);
if (lean_obj_tag(v_v_4603_) == 0)
{
v___y_4607_ = v_v_4603_;
goto v___jp_4606_;
}
else
{
lean_object* v_docs_4609_; lean_object* v___x_4610_; uint8_t v___x_4611_; 
v_docs_4609_ = lean_ctor_get(v_v_4603_, 0);
v___x_4610_ = lean_array_get_size(v_docs_4609_);
v___x_4611_ = lean_nat_dec_lt(v___x_4599_, v___x_4610_);
if (v___x_4611_ == 0)
{
v___y_4607_ = v_v_4603_;
goto v___jp_4606_;
}
else
{
lean_object* v___x_4613_; uint8_t v_isShared_4614_; uint8_t v_isSharedCheck_4622_; 
lean_inc_ref(v_docs_4609_);
v_isSharedCheck_4622_ = !lean_is_exclusive(v_v_4603_);
if (v_isSharedCheck_4622_ == 0)
{
lean_object* v_unused_4623_; 
v_unused_4623_ = lean_ctor_get(v_v_4603_, 0);
lean_dec(v_unused_4623_);
v___x_4613_ = v_v_4603_;
v_isShared_4614_ = v_isSharedCheck_4622_;
goto v_resetjp_4612_;
}
else
{
lean_dec(v_v_4603_);
v___x_4613_ = lean_box(0);
v_isShared_4614_ = v_isSharedCheck_4622_;
goto v_resetjp_4612_;
}
v_resetjp_4612_:
{
lean_object* v_v_4615_; lean_object* v_xs_x27_4616_; lean_object* v___x_4617_; lean_object* v___x_4618_; lean_object* v___x_4620_; 
v_v_4615_ = lean_array_fget(v_docs_4609_, v___x_4599_);
v_xs_x27_4616_ = lean_array_fset(v_docs_4609_, v___x_4599_, v___x_4604_);
v___x_4617_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_4615_);
v___x_4618_ = lean_array_fset(v_xs_x27_4616_, v___x_4599_, v___x_4617_);
if (v_isShared_4614_ == 0)
{
lean_ctor_set(v___x_4613_, 0, v___x_4618_);
v___x_4620_ = v___x_4613_;
goto v_reusejp_4619_;
}
else
{
lean_object* v_reuseFailAlloc_4621_; 
v_reuseFailAlloc_4621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4621_, 0, v___x_4618_);
v___x_4620_ = v_reuseFailAlloc_4621_;
goto v_reusejp_4619_;
}
v_reusejp_4619_:
{
v___y_4607_ = v___x_4620_;
goto v___jp_4606_;
}
}
}
}
v___jp_4606_:
{
lean_object* v___x_4608_; 
v___x_4608_ = lean_array_fset(v_xs_x27_4605_, v_val_4601_, v___y_4607_);
lean_dec(v_val_4601_);
v_terms_4585_ = v___x_4608_;
goto v___jp_4584_;
}
}
}
else
{
lean_dec(v_firstElemsIdx_x3f_4600_);
v_terms_4585_ = v_terms_4595_;
goto v___jp_4584_;
}
}
v___jp_4584_:
{
lean_object* v___x_4586_; size_t v_sz_4587_; size_t v___x_4588_; lean_object* v_terms_x27_4589_; lean_object* v_terms_x27_4590_; lean_object* v___x_4591_; lean_object* v___x_4592_; 
v___x_4586_ = ((lean_object*)(l_Lean_Fmt_Layouts_metaApplication___closed__0));
v_sz_4587_ = lean_array_size(v_terms_4585_);
v___x_4588_ = ((size_t)0ULL);
v_terms_x27_4589_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_metaApplication_spec__0(v_sz_4587_, v___x_4588_, v_terms_4585_);
v_terms_x27_4590_ = l_Lean_Fmt_Layouts_sepFill(v___x_4586_, v_terms_x27_4589_);
lean_dec_ref(v_terms_x27_4589_);
v___x_4591_ = ((lean_object*)(l_Lean_Fmt_Layouts_parens___closed__0));
v___x_4592_ = l_Lean_Fmt_Layouts_bracketed(v_lb_4581_, v_terms_x27_4590_, v_rb_4583_, v___x_4591_);
return v___x_4592_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_pipeOperator(lean_object* v_chain_4626_){
_start:
{
lean_object* v___x_4627_; lean_object* v___x_4628_; 
v___x_4627_ = ((lean_object*)(l_Lean_Fmt_Layouts_pipeOperator___closed__0));
v___x_4628_ = l_Lean_Fmt_Layouts_infixOperator(v_chain_4626_, v___x_4627_);
return v___x_4628_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default___closed__0(void){
_start:
{
uint8_t v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; 
v___x_4629_ = 1;
v___x_4630_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_4631_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4631_, 0, v___x_4630_);
lean_ctor_set_uint8(v___x_4631_, sizeof(void*)*1, v___x_4629_);
return v___x_4631_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default(void){
_start:
{
lean_object* v___x_4632_; 
v___x_4632_ = lean_obj_once(&l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default___closed__0, &l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default___closed__0_once, _init_l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default___closed__0);
return v___x_4632_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_Types_instInhabitedBlock(void){
_start:
{
lean_object* v___x_4633_; 
v___x_4633_ = l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default;
return v___x_4633_;
}
}
LEAN_EXPORT lean_struct_o_u8 l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0___unboxed(lean_object* v_block_4634_){
_start:
{
uint8_t v___x_4635_; lean_struct_o_u8 v___s_4636_; 
v___x_4635_ = 1;
v___s_4636_.f0 = v_block_4634_;
v___s_4636_.f1 = v___x_4635_;
return v___s_4636_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0(lean_object* v_block_4637_){
_start:
{
lean_struct_o_u8 v___r_4638_; lean_object* v___f_4639_; uint8_t v___f_4640_; lean_object* v___y_4641_; 
v___r_4638_ = l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0___unboxed(v_block_4637_);
v___f_4639_ = v___r_4638_.f0;
v___f_4640_ = v___r_4638_.f1;
v___y_4641_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_4641_, 0, v___f_4639_);
lean_ctor_set_uint8(v___y_4641_, sizeof(void*)*1, v___f_4640_);
return v___y_4641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0___unboxed___boxed(lean_object* v_block_4642_){
_start:
{
lean_struct_o_u8 v_res_4643_; lean_object* v_r_4644_; 
v_res_4643_ = l_Lean_Fmt_Layouts_instCoeTaggedDocBlock___lam__0___unboxed(v_block_4642_);
v_r_4644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_4644_, 0, v_res_4643_.f0);
lean_ctor_set(v_r_4644_, 1, lean_box(v_res_4643_.f1));
return v_r_4644_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1(lean_object* v_val_4647_, uint8_t v___x_4648_, lean_object* v___x_4649_, lean_object* v_____r_4650_, lean_object* v_stickyAcc_4651_){
_start:
{
lean_object* v___x_4652_; lean_object* v___x_4653_; lean_object* v___x_4654_; 
v___x_4652_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(v_val_4647_, v___x_4648_);
v___x_4653_ = l_Lean_Fmt_TaggedDoc_withStickyAlt(v___x_4649_, v_stickyAcc_4651_, v___x_4652_);
lean_dec(v___x_4652_);
v___x_4654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4654_, 0, v___x_4653_);
return v___x_4654_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1___boxed(lean_object* v_val_4655_, lean_object* v___x_4656_, lean_object* v___x_4657_, lean_object* v_____r_4658_, lean_object* v_stickyAcc_4659_){
_start:
{
uint8_t v___x_1444__boxed_4660_; lean_object* v_res_4661_; 
v___x_1444__boxed_4660_ = lean_unbox(v___x_4656_);
v_res_4661_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1(v_val_4655_, v___x_1444__boxed_4660_, v___x_4657_, v_____r_4658_, v_stickyAcc_4659_);
lean_dec_ref(v_val_4655_);
return v_res_4661_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___usize(size_t v_upperBound_4662_, lean_object* v___y_4663_, size_t v___x_4664_, size_t v_a_4665_, lean_object* v_b_4666_){
_start:
{
lean_object* v_a_4667_; uint8_t v___x_4668_; 
v_a_4667_ = lean_usize_to_nat(v_a_4665_);
v___x_4668_ = lean_usize_dec_lt(v_a_4665_, v_upperBound_4662_);
if (v___x_4668_ == 0)
{
lean_dec(v_a_4667_);
return v_b_4666_;
}
else
{
lean_object* v___x_4669_; lean_object* v___x_4670_; lean_object* v_block_4671_; uint8_t v_hardNestedIfFirst_4672_; lean_object* v_a_4674_; lean_object* v___x_4678_; lean_object* v___x_4679_; lean_object* v___x_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; lean_object* v___x_4683_; lean_object* v___x_4684_; lean_object* v___x_4685_; lean_object* v___x_4686_; lean_object* v___x_4687_; lean_object* v___x_4688_; lean_object* v___x_4689_; lean_object* v___x_4690_; 
v___x_4669_ = l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default;
v___x_4670_ = lean_array_get_borrowed(v___x_4669_, v___y_4663_, v_a_4667_);
v_block_4671_ = lean_ctor_get(v___x_4670_, 0);
v_hardNestedIfFirst_4672_ = lean_ctor_get_uint8(v___x_4670_, sizeof(void*)*1);
lean_inc_ref(v_b_4666_);
v___x_4678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4678_, 0, v_b_4666_);
v___x_4679_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0);
v___x_4680_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_4678_, v___x_4679_);
v___x_4681_ = lean_box(0);
lean_inc_ref_n(v_block_4671_, 2);
v___x_4682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4682_, 0, v_block_4671_);
v___x_4683_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4683_, 0, v___x_4681_);
lean_ctor_set(v___x_4683_, 1, v___x_4682_);
lean_ctor_set(v___x_4683_, 2, v___x_4681_);
v___x_4684_ = lean_unsigned_to_nat(2u);
v___x_4685_ = lean_mk_empty_array_with_capacity(v___x_4684_);
lean_inc_ref(v___x_4685_);
v___x_4686_ = lean_array_push(v___x_4685_, v___x_4680_);
v___x_4687_ = lean_array_push(v___x_4686_, v___x_4683_);
v___x_4688_ = l_Lean_Fmt_TaggedDoc_combine(v___x_4687_);
lean_dec_ref(v___x_4687_);
v___x_4689_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_4688_);
v___x_4690_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_block_4671_);
if (lean_obj_tag(v___x_4690_) == 1)
{
lean_object* v_val_4691_; lean_object* v___x_4693_; uint8_t v_isShared_4694_; uint8_t v_isSharedCheck_4721_; 
v_val_4691_ = lean_ctor_get(v___x_4690_, 0);
v_isSharedCheck_4721_ = !lean_is_exclusive(v___x_4690_);
if (v_isSharedCheck_4721_ == 0)
{
v___x_4693_ = v___x_4690_;
v_isShared_4694_ = v_isSharedCheck_4721_;
goto v_resetjp_4692_;
}
else
{
lean_inc(v_val_4691_);
lean_dec(v___x_4690_);
v___x_4693_ = lean_box(0);
v_isShared_4694_ = v_isSharedCheck_4721_;
goto v_resetjp_4692_;
}
v_resetjp_4692_:
{
lean_object* v_stickyVariant_4695_; lean_object* v___y_4697_; lean_object* v___x_4700_; lean_object* v___x_4702_; 
v_stickyVariant_4695_ = lean_ctor_get(v_val_4691_, 0);
v___x_4700_ = l_Lean_Fmt_TaggedDoc_flattened(v_b_4666_);
if (v_isShared_4694_ == 0)
{
lean_ctor_set(v___x_4693_, 0, v___x_4700_);
v___x_4702_ = v___x_4693_;
goto v_reusejp_4701_;
}
else
{
lean_object* v_reuseFailAlloc_4720_; 
v_reuseFailAlloc_4720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4720_, 0, v___x_4700_);
v___x_4702_ = v_reuseFailAlloc_4720_;
goto v_reusejp_4701_;
}
v___jp_4696_:
{
if (lean_obj_tag(v___y_4697_) == 0)
{
lean_object* v_a_4698_; 
v_a_4698_ = lean_ctor_get(v___y_4697_, 0);
lean_inc(v_a_4698_);
lean_dec_ref_known(v___y_4697_, 1);
return v_a_4698_;
}
else
{
lean_object* v_a_4699_; 
v_a_4699_ = lean_ctor_get(v___y_4697_, 0);
lean_inc(v_a_4699_);
lean_dec_ref_known(v___y_4697_, 1);
v_a_4674_ = v_a_4699_;
goto v___jp_4673_;
}
}
v_reusejp_4701_:
{
lean_object* v___x_4703_; lean_object* v___x_4704_; lean_object* v___x_4705_; lean_object* v___x_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; 
v___x_4703_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1);
v___x_4704_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_4702_, v___x_4703_);
lean_inc_ref(v_stickyVariant_4695_);
v___x_4705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4705_, 0, v_stickyVariant_4695_);
v___x_4706_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4706_, 0, v___x_4681_);
lean_ctor_set(v___x_4706_, 1, v___x_4705_);
lean_ctor_set(v___x_4706_, 2, v___x_4681_);
v___x_4707_ = lean_array_push(v___x_4685_, v___x_4704_);
v___x_4708_ = lean_array_push(v___x_4707_, v___x_4706_);
v___x_4709_ = l_Lean_Fmt_TaggedDoc_combine(v___x_4708_);
lean_dec_ref(v___x_4708_);
if (v_hardNestedIfFirst_4672_ == 0)
{
lean_dec(v_a_4667_);
goto v___jp_4710_;
}
else
{
lean_object* v___x_4713_; lean_object* v___x_4714_; lean_object* v___x_4715_; uint8_t v___x_4716_; 
v___x_4713_ = lean_usize_to_nat(v___x_4664_);
v___x_4714_ = lean_unsigned_to_nat(1u);
v___x_4715_ = lean_nat_sub(v___x_4713_, v___x_4714_);
lean_dec(v___x_4713_);
v___x_4716_ = lean_nat_dec_lt(v_a_4667_, v___x_4715_);
lean_dec(v___x_4715_);
lean_dec(v_a_4667_);
if (v___x_4716_ == 0)
{
goto v___jp_4710_;
}
else
{
lean_object* v___x_4717_; lean_object* v___x_4718_; lean_object* v___x_4719_; 
v___x_4717_ = l_Lean_Fmt_TaggedDoc_hardNested(v___x_4709_);
v___x_4718_ = lean_box(0);
v___x_4719_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1(v_val_4691_, v___x_4668_, v___x_4689_, v___x_4718_, v___x_4717_);
lean_dec(v_val_4691_);
v___y_4697_ = v___x_4719_;
goto v___jp_4696_;
}
}
v___jp_4710_:
{
lean_object* v___x_4711_; lean_object* v___x_4712_; 
v___x_4711_ = lean_box(0);
v___x_4712_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1(v_val_4691_, v___x_4668_, v___x_4689_, v___x_4711_, v___x_4709_);
lean_dec(v_val_4691_);
v___y_4697_ = v___x_4712_;
goto v___jp_4696_;
}
}
}
}
else
{
lean_dec(v___x_4690_);
lean_dec_ref(v___x_4685_);
lean_dec(v_a_4667_);
lean_dec_ref(v_b_4666_);
v_a_4674_ = v___x_4689_;
goto v___jp_4673_;
}
v___jp_4673_:
{
size_t v___x_4675_; size_t v___x_4676_; 
v___x_4675_ = ((size_t)1ULL);
v___x_4676_ = lean_usize_add(v_a_4665_, v___x_4675_);
v_a_4665_ = v___x_4676_;
v_b_4666_ = v_a_4674_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg(lean_object* v_upperBound_4722_, lean_object* v___y_4723_, lean_object* v___x_4724_, lean_object* v_a_4725_, lean_object* v_b_4726_){
_start:
{
uint8_t v___x_4780_; 
v___x_4780_ = lean_is_scalar(v_upperBound_4722_);
if (v___x_4780_ == 0)
{
goto v___jp_4727_;
}
else
{
uint8_t v___x_4781_; 
v___x_4781_ = lean_is_scalar(v___x_4724_);
if (v___x_4781_ == 0)
{
goto v___jp_4727_;
}
else
{
uint8_t v___x_4782_; 
v___x_4782_ = lean_is_scalar(v_a_4725_);
if (v___x_4782_ == 0)
{
goto v___jp_4727_;
}
else
{
size_t v___x_4783_; size_t v___x_4784_; size_t v___x_4785_; lean_object* v___x_4786_; 
v___x_4783_ = lean_usize_of_nat(v_upperBound_4722_);
v___x_4784_ = lean_usize_of_nat(v___x_4724_);
v___x_4785_ = lean_usize_of_nat(v_a_4725_);
lean_dec(v_a_4725_);
v___x_4786_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___usize(v___x_4783_, v___y_4723_, v___x_4784_, v___x_4785_, v_b_4726_);
return v___x_4786_;
}
}
}
v___jp_4727_:
{
uint8_t v___x_4728_; 
v___x_4728_ = lean_nat_dec_lt(v_a_4725_, v_upperBound_4722_);
if (v___x_4728_ == 0)
{
lean_dec(v_a_4725_);
return v_b_4726_;
}
else
{
lean_object* v___x_4729_; lean_object* v___x_4730_; lean_object* v_block_4731_; uint8_t v_hardNestedIfFirst_4732_; lean_object* v___x_4733_; lean_object* v_a_4735_; lean_object* v___x_4738_; lean_object* v___x_4739_; lean_object* v___x_4740_; lean_object* v___x_4741_; lean_object* v___x_4742_; lean_object* v___x_4743_; lean_object* v___x_4744_; lean_object* v___x_4745_; lean_object* v___x_4746_; lean_object* v___x_4747_; lean_object* v___x_4748_; lean_object* v___x_4749_; lean_object* v___x_4750_; 
v___x_4729_ = l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default;
v___x_4730_ = lean_array_get_borrowed(v___x_4729_, v___y_4723_, v_a_4725_);
v_block_4731_ = lean_ctor_get(v___x_4730_, 0);
v_hardNestedIfFirst_4732_ = lean_ctor_get_uint8(v___x_4730_, sizeof(void*)*1);
v___x_4733_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_b_4726_);
v___x_4738_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4738_, 0, v_b_4726_);
v___x_4739_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4___closed__0);
v___x_4740_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_4738_, v___x_4739_);
v___x_4741_ = lean_box(0);
lean_inc_ref_n(v_block_4731_, 2);
v___x_4742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4742_, 0, v_block_4731_);
v___x_4743_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4743_, 0, v___x_4741_);
lean_ctor_set(v___x_4743_, 1, v___x_4742_);
lean_ctor_set(v___x_4743_, 2, v___x_4741_);
v___x_4744_ = lean_unsigned_to_nat(2u);
v___x_4745_ = lean_mk_empty_array_with_capacity(v___x_4744_);
lean_inc_ref(v___x_4745_);
v___x_4746_ = lean_array_push(v___x_4745_, v___x_4740_);
v___x_4747_ = lean_array_push(v___x_4746_, v___x_4743_);
v___x_4748_ = l_Lean_Fmt_TaggedDoc_combine(v___x_4747_);
lean_dec_ref(v___x_4747_);
v___x_4749_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_4748_);
v___x_4750_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_block_4731_);
if (lean_obj_tag(v___x_4750_) == 1)
{
lean_object* v_val_4751_; lean_object* v___x_4753_; uint8_t v_isShared_4754_; uint8_t v_isSharedCheck_4779_; 
v_val_4751_ = lean_ctor_get(v___x_4750_, 0);
v_isSharedCheck_4779_ = !lean_is_exclusive(v___x_4750_);
if (v_isSharedCheck_4779_ == 0)
{
v___x_4753_ = v___x_4750_;
v_isShared_4754_ = v_isSharedCheck_4779_;
goto v_resetjp_4752_;
}
else
{
lean_inc(v_val_4751_);
lean_dec(v___x_4750_);
v___x_4753_ = lean_box(0);
v_isShared_4754_ = v_isSharedCheck_4779_;
goto v_resetjp_4752_;
}
v_resetjp_4752_:
{
lean_object* v_stickyVariant_4755_; lean_object* v___y_4757_; lean_object* v___x_4760_; lean_object* v___x_4762_; 
v_stickyVariant_4755_ = lean_ctor_get(v_val_4751_, 0);
v___x_4760_ = l_Lean_Fmt_TaggedDoc_flattened(v_b_4726_);
if (v_isShared_4754_ == 0)
{
lean_ctor_set(v___x_4753_, 0, v___x_4760_);
v___x_4762_ = v___x_4753_;
goto v_reusejp_4761_;
}
else
{
lean_object* v_reuseFailAlloc_4778_; 
v_reuseFailAlloc_4778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4778_, 0, v___x_4760_);
v___x_4762_ = v_reuseFailAlloc_4778_;
goto v_reusejp_4761_;
}
v___jp_4756_:
{
if (lean_obj_tag(v___y_4757_) == 0)
{
lean_object* v_a_4758_; 
lean_dec(v_a_4725_);
v_a_4758_ = lean_ctor_get(v___y_4757_, 0);
lean_inc(v_a_4758_);
lean_dec_ref_known(v___y_4757_, 1);
return v_a_4758_;
}
else
{
lean_object* v_a_4759_; 
v_a_4759_ = lean_ctor_get(v___y_4757_, 0);
lean_inc(v_a_4759_);
lean_dec_ref_known(v___y_4757_, 1);
v_a_4735_ = v_a_4759_;
goto v___jp_4734_;
}
}
v_reusejp_4761_:
{
lean_object* v___x_4763_; lean_object* v___x_4764_; lean_object* v___x_4765_; lean_object* v___x_4766_; lean_object* v___x_4767_; lean_object* v___x_4768_; lean_object* v___x_4769_; 
v___x_4763_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1);
v___x_4764_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_4762_, v___x_4763_);
lean_inc_ref(v_stickyVariant_4755_);
v___x_4765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4765_, 0, v_stickyVariant_4755_);
v___x_4766_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4766_, 0, v___x_4741_);
lean_ctor_set(v___x_4766_, 1, v___x_4765_);
lean_ctor_set(v___x_4766_, 2, v___x_4741_);
v___x_4767_ = lean_array_push(v___x_4745_, v___x_4764_);
v___x_4768_ = lean_array_push(v___x_4767_, v___x_4766_);
v___x_4769_ = l_Lean_Fmt_TaggedDoc_combine(v___x_4768_);
lean_dec_ref(v___x_4768_);
if (v_hardNestedIfFirst_4732_ == 0)
{
goto v___jp_4770_;
}
else
{
lean_object* v___x_4773_; uint8_t v___x_4774_; 
v___x_4773_ = lean_nat_sub(v___x_4724_, v___x_4733_);
v___x_4774_ = lean_nat_dec_lt(v_a_4725_, v___x_4773_);
lean_dec(v___x_4773_);
if (v___x_4774_ == 0)
{
goto v___jp_4770_;
}
else
{
lean_object* v___x_4775_; lean_object* v___x_4776_; lean_object* v___x_4777_; 
v___x_4775_ = l_Lean_Fmt_TaggedDoc_hardNested(v___x_4769_);
v___x_4776_ = lean_box(0);
v___x_4777_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1(v_val_4751_, v___x_4728_, v___x_4749_, v___x_4776_, v___x_4775_);
lean_dec(v_val_4751_);
v___y_4757_ = v___x_4777_;
goto v___jp_4756_;
}
}
v___jp_4770_:
{
lean_object* v___x_4771_; lean_object* v___x_4772_; 
v___x_4771_ = lean_box(0);
v___x_4772_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___lam__1(v_val_4751_, v___x_4728_, v___x_4749_, v___x_4771_, v___x_4769_);
lean_dec(v_val_4751_);
v___y_4757_ = v___x_4772_;
goto v___jp_4756_;
}
}
}
}
else
{
lean_dec(v___x_4750_);
lean_dec_ref(v___x_4745_);
lean_dec_ref(v_b_4726_);
v_a_4735_ = v___x_4749_;
goto v___jp_4734_;
}
v___jp_4734_:
{
lean_object* v___x_4736_; 
v___x_4736_ = lean_nat_add(v_a_4725_, v___x_4733_);
lean_dec(v_a_4725_);
v_a_4725_ = v___x_4736_;
v_b_4726_ = v_a_4735_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___usize___boxed(lean_object* v_upperBound_4787_, lean_object* v___y_4788_, lean_object* v___x_4789_, lean_object* v_a_4790_, lean_object* v_b_4791_){
_start:
{
size_t v_upperBound_1537__boxed_4792_; size_t v___x_1539__boxed_4793_; size_t v_a_boxed_4794_; lean_object* v_res_4795_; 
v_upperBound_1537__boxed_4792_ = lean_unbox_usize(v_upperBound_4787_);
lean_dec(v_upperBound_4787_);
v___x_1539__boxed_4793_ = lean_unbox_usize(v___x_4789_);
lean_dec(v___x_4789_);
v_a_boxed_4794_ = lean_unbox_usize(v_a_4790_);
lean_dec(v_a_4790_);
v_res_4795_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___usize(v_upperBound_1537__boxed_4792_, v___y_4788_, v___x_1539__boxed_4793_, v_a_boxed_4794_, v_b_4791_);
lean_dec_ref(v___y_4788_);
return v_res_4795_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg___boxed(lean_object* v_upperBound_4796_, lean_object* v___y_4797_, lean_object* v___x_4798_, lean_object* v_a_4799_, lean_object* v_b_4800_){
_start:
{
lean_object* v_res_4801_; 
v_res_4801_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg(v_upperBound_4796_, v___y_4797_, v___x_4798_, v_a_4799_, v_b_4800_);
lean_dec(v___x_4798_);
lean_dec_ref(v___y_4797_);
lean_dec(v_upperBound_4796_);
return v_res_4801_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_blocks_spec__1(lean_object* v_as_4802_, size_t v_i_4803_, size_t v_stop_4804_, lean_object* v_b_4805_){
_start:
{
uint8_t v___x_4806_; 
v___x_4806_ = lean_usize_dec_eq(v_i_4803_, v_stop_4804_);
if (v___x_4806_ == 0)
{
lean_object* v___x_4807_; lean_object* v_block_4808_; lean_object* v___y_4810_; uint8_t v___x_4814_; 
v___x_4807_ = lean_array_uget_borrowed(v_as_4802_, v_i_4803_);
v_block_4808_ = lean_ctor_get(v___x_4807_, 0);
v___x_4814_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_block_4808_);
if (v___x_4814_ == 0)
{
lean_object* v___x_4815_; 
lean_inc(v___x_4807_);
v___x_4815_ = lean_array_push(v_b_4805_, v___x_4807_);
v___y_4810_ = v___x_4815_;
goto v___jp_4809_;
}
else
{
v___y_4810_ = v_b_4805_;
goto v___jp_4809_;
}
v___jp_4809_:
{
size_t v___x_4811_; size_t v___x_4812_; 
v___x_4811_ = ((size_t)1ULL);
v___x_4812_ = lean_usize_add(v_i_4803_, v___x_4811_);
v_i_4803_ = v___x_4812_;
v_b_4805_ = v___y_4810_;
goto _start;
}
}
else
{
return v_b_4805_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_blocks_spec__1___boxed(lean_object* v_as_4816_, lean_object* v_i_4817_, lean_object* v_stop_4818_, lean_object* v_b_4819_){
_start:
{
size_t v_i_boxed_4820_; size_t v_stop_boxed_4821_; lean_object* v_res_4822_; 
v_i_boxed_4820_ = lean_unbox_usize(v_i_4817_);
lean_dec(v_i_4817_);
v_stop_boxed_4821_ = lean_unbox_usize(v_stop_4818_);
lean_dec(v_stop_4818_);
v_res_4822_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_blocks_spec__1(v_as_4816_, v_i_boxed_4820_, v_stop_boxed_4821_, v_b_4819_);
lean_dec_ref(v_as_4816_);
return v_res_4822_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_blocks(lean_object* v_blocks_4825_, uint8_t v_format_4826_){
_start:
{
lean_object* v___y_4828_; lean_object* v___y_4829_; lean_object* v___y_4830_; lean_object* v___y_4831_; lean_object* v___x_4834_; lean_object* v___x_4835_; lean_object* v___y_4837_; lean_object* v___x_4847_; lean_object* v___x_4848_; uint8_t v___x_4849_; 
v___x_4834_ = l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default;
v___x_4835_ = lean_unsigned_to_nat(0u);
v___x_4847_ = lean_array_get_size(v_blocks_4825_);
v___x_4848_ = ((lean_object*)(l_Lean_Fmt_Layouts_blocks___closed__0));
v___x_4849_ = lean_nat_dec_lt(v___x_4835_, v___x_4847_);
if (v___x_4849_ == 0)
{
v___y_4837_ = v___x_4848_;
goto v___jp_4836_;
}
else
{
size_t v___x_4850_; size_t v___x_4851_; lean_object* v___x_4852_; 
v___x_4850_ = ((size_t)0ULL);
v___x_4851_ = lean_usize_of_nat(v___x_4847_);
v___x_4852_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_blocks_spec__1(v_blocks_4825_, v___x_4850_, v___x_4851_, v___x_4848_);
v___y_4837_ = v___x_4852_;
goto v___jp_4836_;
}
v___jp_4827_:
{
lean_object* v___x_4832_; 
v___x_4832_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg(v___y_4829_, v___y_4828_, v___y_4829_, v___y_4830_, v___y_4831_);
lean_dec_ref(v___y_4828_);
lean_dec(v___y_4829_);
if (v_format_4826_ == 0)
{
return v___x_4832_;
}
else
{
lean_object* v___x_4833_; 
v___x_4833_ = l_Lean_Fmt_TaggedDoc_nested(v___x_4832_);
return v___x_4833_;
}
}
v___jp_4836_:
{
lean_object* v___x_4838_; uint8_t v___x_4839_; 
v___x_4838_ = lean_array_get_size(v___y_4837_);
v___x_4839_ = lean_nat_dec_eq(v___x_4838_, v___x_4835_);
if (v___x_4839_ == 0)
{
lean_object* v___x_4840_; lean_object* v_block_4841_; uint8_t v_hardNestedIfFirst_4842_; lean_object* v___x_4843_; uint8_t v___x_4844_; 
v___x_4840_ = lean_array_get_borrowed(v___x_4834_, v___y_4837_, v___x_4835_);
v_block_4841_ = lean_ctor_get(v___x_4840_, 0);
v_hardNestedIfFirst_4842_ = lean_ctor_get_uint8(v___x_4840_, sizeof(void*)*1);
v___x_4843_ = lean_unsigned_to_nat(1u);
v___x_4844_ = lean_nat_dec_eq(v___x_4838_, v___x_4843_);
if (v___x_4844_ == 0)
{
if (v_hardNestedIfFirst_4842_ == 0)
{
lean_inc_ref(v_block_4841_);
v___y_4828_ = v___y_4837_;
v___y_4829_ = v___x_4838_;
v___y_4830_ = v___x_4843_;
v___y_4831_ = v_block_4841_;
goto v___jp_4827_;
}
else
{
lean_object* v___x_4845_; 
lean_inc_ref(v_block_4841_);
v___x_4845_ = l_Lean_Fmt_TaggedDoc_hardNested(v_block_4841_);
v___y_4828_ = v___y_4837_;
v___y_4829_ = v___x_4838_;
v___y_4830_ = v___x_4843_;
v___y_4831_ = v___x_4845_;
goto v___jp_4827_;
}
}
else
{
lean_inc_ref(v_block_4841_);
lean_dec_ref(v___y_4837_);
return v_block_4841_;
}
}
else
{
lean_object* v___x_4846_; 
lean_dec_ref(v___y_4837_);
v___x_4846_ = l_Lean_Fmt_TaggedDoc_empty;
return v___x_4846_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_blocks___boxed(lean_object* v_blocks_4853_, lean_object* v_format_4854_){
_start:
{
uint8_t v_format_boxed_4855_; lean_object* v_res_4856_; 
v_format_boxed_4855_ = lean_unbox(v_format_4854_);
v_res_4856_ = l_Lean_Fmt_Layouts_blocks(v_blocks_4853_, v_format_boxed_4855_);
lean_dec_ref(v_blocks_4853_);
return v_res_4856_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0(lean_object* v_upperBound_4857_, lean_object* v___y_4858_, lean_object* v___x_4859_, lean_object* v_inst_4860_, lean_object* v_R_4861_, lean_object* v_a_4862_, lean_object* v_b_4863_, lean_object* v_c_4864_){
_start:
{
lean_object* v___x_4865_; 
v___x_4865_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___redArg(v_upperBound_4857_, v___y_4858_, v___x_4859_, v_a_4862_, v_b_4863_);
return v___x_4865_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0___boxed(lean_object* v_upperBound_4866_, lean_object* v___y_4867_, lean_object* v___x_4868_, lean_object* v_inst_4869_, lean_object* v_R_4870_, lean_object* v_a_4871_, lean_object* v_b_4872_, lean_object* v_c_4873_){
_start:
{
lean_object* v_res_4874_; 
v_res_4874_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_Layouts_blocks_spec__0(v_upperBound_4866_, v___y_4867_, v___x_4868_, v_inst_4869_, v_R_4870_, v_a_4871_, v_b_4872_, v_c_4873_);
lean_dec(v___x_4868_);
lean_dec_ref(v___y_4867_);
lean_dec(v_upperBound_4866_);
return v_res_4874_;
}
}
static lean_object* _init_l_Lean_Fmt_Layouts_tuple___closed__0(void){
_start:
{
uint8_t v___x_4875_; uint8_t v___x_4876_; lean_object* v___x_4877_; lean_object* v___x_4878_; 
v___x_4875_ = 0;
v___x_4876_ = 1;
v___x_4877_ = l_Lean_Fmt_TaggedDoc_break;
v___x_4878_ = lean_alloc_ctor(1, 1, 2);
lean_ctor_set(v___x_4878_, 0, v___x_4877_);
lean_ctor_set_uint8(v___x_4878_, sizeof(void*)*1, v___x_4876_);
lean_ctor_set_uint8(v___x_4878_, sizeof(void*)*1 + 1, v___x_4875_);
return v___x_4878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_tuple(lean_object* v_sep_4881_, lean_object* v_lb_4882_, lean_object* v_fields_4883_, lean_object* v_rb_4884_){
_start:
{
uint8_t v___x_4885_; lean_object* v_fields_4886_; lean_object* v___x_4887_; lean_object* v___x_4888_; uint8_t v___x_4889_; 
v___x_4885_ = 1;
lean_inc_ref(v_sep_4881_);
v_fields_4886_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize(v_sep_4881_, v_fields_4883_, v___x_4885_);
v___x_4887_ = lean_array_get_size(v_fields_4886_);
v___x_4888_ = lean_unsigned_to_nat(1u);
v___x_4889_ = lean_nat_dec_eq(v___x_4887_, v___x_4888_);
if (v___x_4889_ == 0)
{
lean_object* v___x_4890_; lean_object* v_fields_4891_; lean_object* v___x_4892_; lean_object* v___x_4893_; 
v___x_4890_ = lean_obj_once(&l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2, &l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2_once, _init_l_Lean_Fmt_Layouts_sepHorizontalOrVertical___closed__2);
v_fields_4891_ = l_Lean_Fmt_Layouts_sepArray(v_sep_4881_, v_fields_4886_, v___x_4890_);
lean_dec_ref(v_fields_4886_);
v___x_4892_ = lean_obj_once(&l_Lean_Fmt_Layouts_tuple___closed__0, &l_Lean_Fmt_Layouts_tuple___closed__0_once, _init_l_Lean_Fmt_Layouts_tuple___closed__0);
v___x_4893_ = l_Lean_Fmt_Layouts_bracketed(v_lb_4882_, v_fields_4891_, v_rb_4884_, v___x_4892_);
return v___x_4893_;
}
else
{
lean_object* v___x_4894_; lean_object* v___x_4895_; lean_object* v___x_4896_; lean_object* v___x_4897_; lean_object* v___x_4898_; 
lean_dec_ref(v_sep_4881_);
v___x_4894_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_4895_ = lean_unsigned_to_nat(0u);
v___x_4896_ = lean_array_get(v___x_4894_, v_fields_4886_, v___x_4895_);
lean_dec_ref(v_fields_4886_);
v___x_4897_ = ((lean_object*)(l_Lean_Fmt_Layouts_tuple___closed__1));
v___x_4898_ = l_Lean_Fmt_Layouts_bracketed(v_lb_4882_, v___x_4896_, v_rb_4884_, v___x_4897_);
return v___x_4898_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_tuple___boxed(lean_object* v_sep_4899_, lean_object* v_lb_4900_, lean_object* v_fields_4901_, lean_object* v_rb_4902_){
_start:
{
lean_object* v_res_4903_; 
v_res_4903_ = l_Lean_Fmt_Layouts_tuple(v_sep_4899_, v_lb_4900_, v_fields_4901_, v_rb_4902_);
lean_dec_ref(v_fields_4901_);
return v_res_4903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_collection(lean_object* v_sep_4904_, lean_object* v_lb_4905_, lean_object* v_elems_4906_, lean_object* v_rb_4907_, lean_object* v_format_4908_){
_start:
{
lean_object* v___y_4910_; uint8_t v___x_4925_; lean_object* v_elems_4926_; lean_object* v___x_4927_; lean_object* v___x_4928_; uint8_t v___x_4929_; 
v___x_4925_ = 1;
lean_inc_ref(v_sep_4904_);
v_elems_4926_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_sepArray_normalize(v_sep_4904_, v_elems_4906_, v___x_4925_);
v___x_4927_ = lean_unsigned_to_nat(1u);
v___x_4928_ = l_Lean_Fmt_TaggedDoc_SepArray_numElems___redArg(v_elems_4926_);
v___x_4929_ = lean_nat_dec_lt(v___x_4927_, v___x_4928_);
lean_dec(v___x_4928_);
if (v___x_4929_ == 0)
{
v___y_4910_ = v_elems_4926_;
goto v___jp_4909_;
}
else
{
lean_object* v___x_4930_; lean_object* v___x_4931_; uint8_t v___x_4932_; 
v___x_4930_ = lean_unsigned_to_nat(0u);
v___x_4931_ = lean_array_get_size(v_elems_4926_);
v___x_4932_ = lean_nat_dec_lt(v___x_4930_, v___x_4931_);
if (v___x_4932_ == 0)
{
v___y_4910_ = v_elems_4926_;
goto v___jp_4909_;
}
else
{
lean_object* v_v_4933_; lean_object* v___x_4934_; lean_object* v_xs_x27_4935_; lean_object* v___x_4936_; lean_object* v___x_4937_; 
v_v_4933_ = lean_array_fget(v_elems_4926_, v___x_4930_);
v___x_4934_ = lean_box(0);
v_xs_x27_4935_ = lean_array_fset(v_elems_4926_, v___x_4930_, v___x_4934_);
v___x_4936_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_4933_);
v___x_4937_ = lean_array_fset(v_xs_x27_4935_, v___x_4930_, v___x_4936_);
v___y_4910_ = v___x_4937_;
goto v___jp_4909_;
}
}
v___jp_4909_:
{
uint8_t v_spacing_4911_; lean_object* v___x_4913_; uint8_t v_isShared_4914_; uint8_t v_isSharedCheck_4924_; 
v_spacing_4911_ = lean_ctor_get_uint8(v_format_4908_, 0);
v_isSharedCheck_4924_ = !lean_is_exclusive(v_format_4908_);
if (v_isSharedCheck_4924_ == 0)
{
v___x_4913_ = v_format_4908_;
v_isShared_4914_ = v_isSharedCheck_4924_;
goto v_resetjp_4912_;
}
else
{
lean_dec(v_format_4908_);
v___x_4913_ = lean_box(0);
v_isShared_4914_ = v_isSharedCheck_4924_;
goto v_resetjp_4912_;
}
v_resetjp_4912_:
{
lean_object* v___x_4915_; lean_object* v_fields_4916_; uint8_t v___x_4917_; lean_object* v___x_4919_; 
v___x_4915_ = l_Lean_Fmt_Layouts_sepFill(v_sep_4904_, v___y_4910_);
lean_dec_ref(v___y_4910_);
v_fields_4916_ = l_Lean_Fmt_TaggedDoc_nested(v___x_4915_);
v___x_4917_ = 1;
if (v_isShared_4914_ == 0)
{
v___x_4919_ = v___x_4913_;
goto v_reusejp_4918_;
}
else
{
lean_object* v_reuseFailAlloc_4923_; 
v_reuseFailAlloc_4923_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v_reuseFailAlloc_4923_, 0, v_spacing_4911_);
v___x_4919_ = v_reuseFailAlloc_4923_;
goto v_reusejp_4918_;
}
v_reusejp_4918_:
{
lean_object* v_doc_4920_; uint8_t v___x_4921_; lean_object* v___x_4922_; 
lean_ctor_set_uint8(v___x_4919_, 1, v___x_4917_);
v_doc_4920_ = l_Lean_Fmt_Layouts_bracketed(v_lb_4905_, v_fields_4916_, v_rb_4907_, v___x_4919_);
v___x_4921_ = 1;
lean_inc_ref(v_doc_4920_);
v___x_4922_ = l_Lean_Fmt_TaggedDoc_sticky(v_doc_4920_, v_doc_4920_, v___x_4921_);
return v___x_4922_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_collection___boxed(lean_object* v_sep_4938_, lean_object* v_lb_4939_, lean_object* v_elems_4940_, lean_object* v_rb_4941_, lean_object* v_format_4942_){
_start:
{
lean_object* v_res_4943_; 
v_res_4943_ = l_Lean_Fmt_Layouts_collection(v_sep_4938_, v_lb_4939_, v_elems_4940_, v_rb_4941_, v_format_4942_);
lean_dec_ref(v_elems_4940_);
return v_res_4943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedCollection___lam__0(lean_object* v_keyword_4944_, lean_object* v_collection_4945_){
_start:
{
lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; 
v___x_4946_ = lean_unsigned_to_nat(2u);
v___x_4947_ = lean_mk_empty_array_with_capacity(v___x_4946_);
v___x_4948_ = lean_array_push(v___x_4947_, v_keyword_4944_);
v___x_4949_ = lean_array_push(v___x_4948_, v_collection_4945_);
v___x_4950_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_4949_);
lean_dec_ref(v___x_4949_);
v___x_4951_ = l_Lean_Fmt_TaggedDoc_nested(v___x_4950_);
return v___x_4951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedCollection(lean_object* v_sep_4952_, lean_object* v_keyword_4953_, lean_object* v_lb_4954_, lean_object* v_elems_4955_, lean_object* v_rb_4956_, lean_object* v_format_4957_){
_start:
{
lean_object* v___f_4958_; lean_object* v_collection_4959_; lean_object* v___x_4960_; lean_object* v___x_4961_; 
v___f_4958_ = lean_alloc_closure((void*)(l_Lean_Fmt_Layouts_keywordPrefixedCollection___lam__0), 2, 1);
lean_closure_set(v___f_4958_, 0, v_keyword_4953_);
v_collection_4959_ = l_Lean_Fmt_Layouts_collection(v_sep_4952_, v_lb_4954_, v_elems_4955_, v_rb_4956_, v_format_4957_);
v___x_4960_ = lean_box(0);
v___x_4961_ = l_Lean_Fmt_TaggedDoc_propagateStickyness(v_collection_4959_, v___f_4958_, v___x_4960_);
return v___x_4961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_keywordPrefixedCollection___boxed(lean_object* v_sep_4962_, lean_object* v_keyword_4963_, lean_object* v_lb_4964_, lean_object* v_elems_4965_, lean_object* v_rb_4966_, lean_object* v_format_4967_){
_start:
{
lean_object* v_res_4968_; 
v_res_4968_ = l_Lean_Fmt_Layouts_keywordPrefixedCollection(v_sep_4962_, v_keyword_4963_, v_lb_4964_, v_elems_4965_, v_rb_4966_, v_format_4967_);
lean_dec_ref(v_elems_4965_);
return v_res_4968_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorIdx___impl(lean_object* v_x_4969_){
_start:
{
lean_object* v___x_4970_; 
v___x_4970_ = lean_obj_tag_nat(v_x_4969_);
return v___x_4970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorIdx___impl___boxed(lean_object* v_x_4971_){
_start:
{
lean_object* v_res_4972_; 
v_res_4972_ = l_Lean_Fmt_Layouts_Types_SignatureKind_ctorIdx___impl(v_x_4971_);
lean_dec(v_x_4971_);
return v_res_4972_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg(lean_object* v_t_4973_, lean_object* v_k_4974_){
_start:
{
if (lean_obj_tag(v_t_4973_) == 0)
{
uint8_t v_respectPseudoAlignment_4975_; lean_object* v___x_4976_; lean_object* v___x_4977_; 
v_respectPseudoAlignment_4975_ = lean_ctor_get_uint8(v_t_4973_, 0);
v___x_4976_ = lean_box(v_respectPseudoAlignment_4975_);
v___x_4977_ = lean_apply_1(v_k_4974_, v___x_4976_);
return v___x_4977_;
}
else
{
return v_k_4974_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg___boxed(lean_object* v_t_4978_, lean_object* v_k_4979_){
_start:
{
lean_object* v_res_4980_; 
v_res_4980_ = l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg(v_t_4978_, v_k_4979_);
lean_dec(v_t_4978_);
return v_res_4980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim(lean_object* v_motive_4981_, lean_object* v_ctorIdx_4982_, lean_object* v_t_4983_, lean_object* v_h_4984_, lean_object* v_k_4985_){
_start:
{
lean_object* v___x_4986_; 
v___x_4986_ = l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg(v_t_4983_, v_k_4985_);
return v___x_4986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___boxed(lean_object* v_motive_4987_, lean_object* v_ctorIdx_4988_, lean_object* v_t_4989_, lean_object* v_h_4990_, lean_object* v_k_4991_){
_start:
{
lean_object* v_res_4992_; 
v_res_4992_ = l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim(v_motive_4987_, v_ctorIdx_4988_, v_t_4989_, v_h_4990_, v_k_4991_);
lean_dec(v_t_4989_);
lean_dec(v_ctorIdx_4988_);
return v_res_4992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim___redArg(lean_object* v_t_4993_, lean_object* v_local_4994_){
_start:
{
lean_object* v___x_4995_; 
v___x_4995_ = l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg(v_t_4993_, v_local_4994_);
return v___x_4995_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim___redArg___boxed(lean_object* v_t_4996_, lean_object* v_local_4997_){
_start:
{
lean_object* v_res_4998_; 
v_res_4998_ = l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim___redArg(v_t_4996_, v_local_4997_);
lean_dec(v_t_4996_);
return v_res_4998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim(lean_object* v_motive_4999_, lean_object* v_t_5000_, lean_object* v_h_5001_, lean_object* v_local_5002_){
_start:
{
lean_object* v___x_5003_; 
v___x_5003_ = l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg(v_t_5000_, v_local_5002_);
return v___x_5003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim___boxed(lean_object* v_motive_5004_, lean_object* v_t_5005_, lean_object* v_h_5006_, lean_object* v_local_5007_){
_start:
{
lean_object* v_res_5008_; 
v_res_5008_ = l_Lean_Fmt_Layouts_Types_SignatureKind_local_elim(v_motive_5004_, v_t_5005_, v_h_5006_, v_local_5007_);
lean_dec(v_t_5005_);
return v_res_5008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim___redArg(lean_object* v_t_5009_, lean_object* v_global_5010_){
_start:
{
lean_object* v___x_5011_; 
v___x_5011_ = l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg(v_t_5009_, v_global_5010_);
return v___x_5011_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim___redArg___boxed(lean_object* v_t_5012_, lean_object* v_global_5013_){
_start:
{
lean_object* v_res_5014_; 
v_res_5014_ = l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim___redArg(v_t_5012_, v_global_5013_);
lean_dec(v_t_5012_);
return v_res_5014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim(lean_object* v_motive_5015_, lean_object* v_t_5016_, lean_object* v_h_5017_, lean_object* v_global_5018_){
_start:
{
lean_object* v___x_5019_; 
v___x_5019_ = l_Lean_Fmt_Layouts_Types_SignatureKind_ctorElim___redArg(v_t_5016_, v_global_5018_);
return v___x_5019_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim___boxed(lean_object* v_motive_5020_, lean_object* v_t_5021_, lean_object* v_h_5022_, lean_object* v_global_5023_){
_start:
{
lean_object* v_res_5024_; 
v_res_5024_ = l_Lean_Fmt_Layouts_Types_SignatureKind_global_elim(v_motive_5020_, v_t_5021_, v_h_5022_, v_global_5023_);
lean_dec(v_t_5021_);
return v_res_5024_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__0(lean_object* v_as_5025_, size_t v_i_5026_, size_t v_stop_5027_, lean_object* v_b_5028_){
_start:
{
uint8_t v___x_5029_; 
v___x_5029_ = lean_usize_dec_eq(v_i_5026_, v_stop_5027_);
if (v___x_5029_ == 0)
{
lean_object* v___y_5031_; lean_object* v___x_5035_; uint8_t v___x_5036_; 
v___x_5035_ = lean_array_uget_borrowed(v_as_5025_, v_i_5026_);
v___x_5036_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_5035_);
if (v___x_5036_ == 0)
{
lean_object* v___x_5037_; 
lean_inc(v___x_5035_);
v___x_5037_ = lean_array_push(v_b_5028_, v___x_5035_);
v___y_5031_ = v___x_5037_;
goto v___jp_5030_;
}
else
{
v___y_5031_ = v_b_5028_;
goto v___jp_5030_;
}
v___jp_5030_:
{
size_t v___x_5032_; size_t v___x_5033_; lean_object* v___x_5034_; 
v___x_5032_ = ((size_t)1ULL);
v___x_5033_ = lean_usize_add(v_i_5026_, v___x_5032_);
v___x_5034_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_array_spec__6(v_as_5025_, v___x_5033_, v_stop_5027_, v___y_5031_);
return v___x_5034_;
}
}
else
{
return v_b_5028_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__0___boxed(lean_object* v_as_5038_, lean_object* v_i_5039_, lean_object* v_stop_5040_, lean_object* v_b_5041_){
_start:
{
size_t v_i_boxed_5042_; size_t v_stop_boxed_5043_; lean_object* v_res_5044_; 
v_i_boxed_5042_ = lean_unbox_usize(v_i_5039_);
lean_dec(v_i_5039_);
v_stop_boxed_5043_ = lean_unbox_usize(v_stop_5040_);
lean_dec(v_stop_5040_);
v_res_5044_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__0(v_as_5038_, v_i_boxed_5042_, v_stop_boxed_5043_, v_b_5041_);
lean_dec_ref(v_as_5038_);
return v_res_5044_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__3(size_t v_sz_5045_, size_t v_i_5046_, lean_object* v_bs_5047_){
_start:
{
uint8_t v___x_5048_; 
v___x_5048_ = lean_usize_dec_lt(v_i_5046_, v_sz_5045_);
if (v___x_5048_ == 0)
{
return v_bs_5047_;
}
else
{
lean_object* v_v_5049_; lean_object* v___x_5050_; lean_object* v_bs_x27_5051_; lean_object* v___x_5052_; size_t v___x_5053_; size_t v___x_5054_; lean_object* v___x_5055_; 
v_v_5049_ = lean_array_uget(v_bs_5047_, v_i_5046_);
v___x_5050_ = lean_unsigned_to_nat(0u);
v_bs_x27_5051_ = lean_array_uset(v_bs_5047_, v_i_5046_, v___x_5050_);
v___x_5052_ = l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries(v_v_5049_);
v___x_5053_ = ((size_t)1ULL);
v___x_5054_ = lean_usize_add(v_i_5046_, v___x_5053_);
v___x_5055_ = lean_array_uset(v_bs_x27_5051_, v_i_5046_, v___x_5052_);
v_i_5046_ = v___x_5054_;
v_bs_5047_ = v___x_5055_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__3___boxed(lean_object* v_sz_5057_, lean_object* v_i_5058_, lean_object* v_bs_5059_){
_start:
{
size_t v_sz_boxed_5060_; size_t v_i_boxed_5061_; lean_object* v_res_5062_; 
v_sz_boxed_5060_ = lean_unbox_usize(v_sz_5057_);
lean_dec(v_sz_5057_);
v_i_boxed_5061_ = lean_unbox_usize(v_i_5058_);
lean_dec(v_i_5058_);
v_res_5062_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__3(v_sz_boxed_5060_, v_i_boxed_5061_, v_bs_5059_);
return v_res_5062_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1_spec__1(lean_object* v_as_5063_, size_t v_i_5064_, size_t v_stop_5065_, lean_object* v_b_5066_){
_start:
{
uint8_t v___x_5067_; 
v___x_5067_ = lean_usize_dec_eq(v_i_5064_, v_stop_5065_);
if (v___x_5067_ == 0)
{
lean_object* v___y_5069_; lean_object* v___x_5073_; lean_object* v___y_5075_; lean_object* v___x_5079_; lean_object* v___x_5080_; lean_object* v___x_5081_; uint8_t v___x_5082_; 
v___x_5073_ = lean_unsigned_to_nat(0u);
v___x_5079_ = lean_array_uget_borrowed(v_as_5063_, v_i_5064_);
v___x_5080_ = lean_array_get_size(v___x_5079_);
v___x_5081_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___x_5082_ = lean_nat_dec_lt(v___x_5073_, v___x_5080_);
if (v___x_5082_ == 0)
{
v___y_5075_ = v___x_5081_;
goto v___jp_5074_;
}
else
{
size_t v___x_5083_; size_t v___x_5084_; lean_object* v___x_5085_; 
v___x_5083_ = ((size_t)0ULL);
v___x_5084_ = lean_usize_of_nat(v___x_5080_);
v___x_5085_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__0(v___x_5079_, v___x_5083_, v___x_5084_, v___x_5081_);
v___y_5075_ = v___x_5085_;
goto v___jp_5074_;
}
v___jp_5068_:
{
size_t v___x_5070_; size_t v___x_5071_; 
v___x_5070_ = ((size_t)1ULL);
v___x_5071_ = lean_usize_add(v_i_5064_, v___x_5070_);
v_i_5064_ = v___x_5071_;
v_b_5066_ = v___y_5069_;
goto _start;
}
v___jp_5074_:
{
lean_object* v___x_5076_; uint8_t v___x_5077_; 
v___x_5076_ = lean_array_get_size(v___y_5075_);
v___x_5077_ = lean_nat_dec_eq(v___x_5076_, v___x_5073_);
if (v___x_5077_ == 0)
{
lean_object* v___x_5078_; 
v___x_5078_ = lean_array_push(v_b_5066_, v___y_5075_);
v___y_5069_ = v___x_5078_;
goto v___jp_5068_;
}
else
{
lean_dec_ref(v___y_5075_);
v___y_5069_ = v_b_5066_;
goto v___jp_5068_;
}
}
}
else
{
return v_b_5066_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1_spec__1___boxed(lean_object* v_as_5086_, lean_object* v_i_5087_, lean_object* v_stop_5088_, lean_object* v_b_5089_){
_start:
{
size_t v_i_boxed_5090_; size_t v_stop_boxed_5091_; lean_object* v_res_5092_; 
v_i_boxed_5090_ = lean_unbox_usize(v_i_5087_);
lean_dec(v_i_5087_);
v_stop_boxed_5091_ = lean_unbox_usize(v_stop_5088_);
lean_dec(v_stop_5088_);
v_res_5092_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1_spec__1(v_as_5086_, v_i_boxed_5090_, v_stop_boxed_5091_, v_b_5089_);
lean_dec_ref(v_as_5086_);
return v_res_5092_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1(lean_object* v_as_5095_, lean_object* v_start_5096_, lean_object* v_stop_5097_){
_start:
{
lean_object* v___x_5098_; uint8_t v___x_5099_; 
v___x_5098_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1___closed__0));
v___x_5099_ = lean_nat_dec_lt(v_start_5096_, v_stop_5097_);
if (v___x_5099_ == 0)
{
return v___x_5098_;
}
else
{
lean_object* v___x_5100_; uint8_t v___x_5101_; 
v___x_5100_ = lean_array_get_size(v_as_5095_);
v___x_5101_ = lean_nat_dec_le(v_stop_5097_, v___x_5100_);
if (v___x_5101_ == 0)
{
uint8_t v___x_5102_; 
v___x_5102_ = lean_nat_dec_lt(v_start_5096_, v___x_5100_);
if (v___x_5102_ == 0)
{
return v___x_5098_;
}
else
{
size_t v___x_5103_; size_t v___x_5104_; lean_object* v___x_5105_; 
v___x_5103_ = lean_usize_of_nat(v_start_5096_);
v___x_5104_ = lean_usize_of_nat(v___x_5100_);
v___x_5105_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1_spec__1(v_as_5095_, v___x_5103_, v___x_5104_, v___x_5098_);
return v___x_5105_;
}
}
else
{
size_t v___x_5106_; size_t v___x_5107_; lean_object* v___x_5108_; 
v___x_5106_ = lean_usize_of_nat(v_start_5096_);
v___x_5107_ = lean_usize_of_nat(v_stop_5097_);
v___x_5108_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1_spec__1(v_as_5095_, v___x_5106_, v___x_5107_, v___x_5098_);
return v___x_5108_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1___boxed(lean_object* v_as_5109_, lean_object* v_start_5110_, lean_object* v_stop_5111_){
_start:
{
lean_object* v_res_5112_; 
v_res_5112_ = l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1(v_as_5109_, v_start_5110_, v_stop_5111_);
lean_dec(v_stop_5111_);
lean_dec(v_start_5110_);
lean_dec_ref(v_as_5109_);
return v_res_5112_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2_spec__3(lean_object* v_as_5113_, size_t v_i_5114_, size_t v_stop_5115_, lean_object* v_b_5116_){
_start:
{
uint8_t v___x_5117_; 
v___x_5117_ = lean_usize_dec_eq(v_i_5114_, v_stop_5115_);
if (v___x_5117_ == 0)
{
lean_object* v___y_5119_; lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5125_; lean_object* v_group_5126_; lean_object* v___x_5127_; uint8_t v___x_5128_; 
v___x_5123_ = lean_unsigned_to_nat(0u);
v___x_5124_ = lean_array_uget_borrowed(v_as_5113_, v_i_5114_);
v___x_5125_ = lean_array_get_size(v___x_5124_);
v_group_5126_ = l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__1(v___x_5124_, v___x_5123_, v___x_5125_);
v___x_5127_ = lean_array_get_size(v_group_5126_);
v___x_5128_ = lean_nat_dec_eq(v___x_5127_, v___x_5123_);
if (v___x_5128_ == 0)
{
lean_object* v___x_5129_; 
v___x_5129_ = lean_array_push(v_b_5116_, v_group_5126_);
v___y_5119_ = v___x_5129_;
goto v___jp_5118_;
}
else
{
lean_dec_ref(v_group_5126_);
v___y_5119_ = v_b_5116_;
goto v___jp_5118_;
}
v___jp_5118_:
{
size_t v___x_5120_; size_t v___x_5121_; 
v___x_5120_ = ((size_t)1ULL);
v___x_5121_ = lean_usize_add(v_i_5114_, v___x_5120_);
v_i_5114_ = v___x_5121_;
v_b_5116_ = v___y_5119_;
goto _start;
}
}
else
{
return v_b_5116_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2_spec__3___boxed(lean_object* v_as_5130_, lean_object* v_i_5131_, lean_object* v_stop_5132_, lean_object* v_b_5133_){
_start:
{
size_t v_i_boxed_5134_; size_t v_stop_boxed_5135_; lean_object* v_res_5136_; 
v_i_boxed_5134_ = lean_unbox_usize(v_i_5131_);
lean_dec(v_i_5131_);
v_stop_boxed_5135_ = lean_unbox_usize(v_stop_5132_);
lean_dec(v_stop_5132_);
v_res_5136_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2_spec__3(v_as_5130_, v_i_boxed_5134_, v_stop_boxed_5135_, v_b_5133_);
lean_dec_ref(v_as_5130_);
return v_res_5136_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2(lean_object* v_as_5139_, lean_object* v_start_5140_, lean_object* v_stop_5141_){
_start:
{
lean_object* v___x_5142_; uint8_t v___x_5143_; 
v___x_5142_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2___closed__0));
v___x_5143_ = lean_nat_dec_lt(v_start_5140_, v_stop_5141_);
if (v___x_5143_ == 0)
{
return v___x_5142_;
}
else
{
lean_object* v___x_5144_; uint8_t v___x_5145_; 
v___x_5144_ = lean_array_get_size(v_as_5139_);
v___x_5145_ = lean_nat_dec_le(v_stop_5141_, v___x_5144_);
if (v___x_5145_ == 0)
{
uint8_t v___x_5146_; 
v___x_5146_ = lean_nat_dec_lt(v_start_5140_, v___x_5144_);
if (v___x_5146_ == 0)
{
return v___x_5142_;
}
else
{
size_t v___x_5147_; size_t v___x_5148_; lean_object* v___x_5149_; 
v___x_5147_ = lean_usize_of_nat(v_start_5140_);
v___x_5148_ = lean_usize_of_nat(v___x_5144_);
v___x_5149_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2_spec__3(v_as_5139_, v___x_5147_, v___x_5148_, v___x_5142_);
return v___x_5149_;
}
}
else
{
size_t v___x_5150_; size_t v___x_5151_; lean_object* v___x_5152_; 
v___x_5150_ = lean_usize_of_nat(v_start_5140_);
v___x_5151_ = lean_usize_of_nat(v_stop_5141_);
v___x_5152_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2_spec__3(v_as_5139_, v___x_5150_, v___x_5151_, v___x_5142_);
return v___x_5152_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2___boxed(lean_object* v_as_5153_, lean_object* v_start_5154_, lean_object* v_stop_5155_){
_start:
{
lean_object* v_res_5156_; 
v_res_5156_ = l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2(v_as_5153_, v_start_5154_, v_stop_5155_);
lean_dec(v_stop_5155_);
lean_dec(v_start_5154_);
lean_dec_ref(v_as_5153_);
return v_res_5156_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature(lean_object* v_lvals_5157_, lean_object* v_binderGroups_5158_, lean_object* v_typeAscriptionTk_5159_, lean_object* v_type_5160_, lean_object* v_kind_5161_, lean_object* v_lvalsLayout_5162_){
_start:
{
uint8_t v___y_5164_; lean_object* v___y_5165_; lean_object* v___y_5166_; lean_object* v___y_5167_; uint8_t v___y_5181_; lean_object* v___y_5182_; lean_object* v___y_5183_; lean_object* v___x_5189_; lean_object* v___y_5191_; lean_object* v___y_5192_; lean_object* v___y_5202_; lean_object* v___x_5212_; lean_object* v___x_5213_; uint8_t v___x_5214_; 
v___x_5189_ = lean_unsigned_to_nat(0u);
v___x_5212_ = lean_array_get_size(v_lvals_5157_);
v___x_5213_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v___x_5214_ = lean_nat_dec_lt(v___x_5189_, v___x_5212_);
if (v___x_5214_ == 0)
{
v___y_5202_ = v___x_5213_;
goto v___jp_5201_;
}
else
{
size_t v___x_5215_; size_t v___x_5216_; lean_object* v___x_5217_; 
v___x_5215_ = ((size_t)0ULL);
v___x_5216_ = lean_usize_of_nat(v___x_5212_);
v___x_5217_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__0(v_lvals_5157_, v___x_5215_, v___x_5216_, v___x_5213_);
v___y_5202_ = v___x_5217_;
goto v___jp_5201_;
}
v___jp_5163_:
{
size_t v_sz_5168_; size_t v___x_5169_; lean_object* v___x_5170_; lean_object* v_binderGroups_5171_; lean_object* v___x_5172_; lean_object* v___x_5173_; lean_object* v___x_5174_; lean_object* v___x_5175_; lean_object* v___x_5176_; lean_object* v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; 
v_sz_5168_ = lean_array_size(v___y_5166_);
v___x_5169_ = ((size_t)0ULL);
v___x_5170_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__3(v_sz_5168_, v___x_5169_, v___y_5166_);
v_binderGroups_5171_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v___x_5170_, v___y_5164_);
lean_dec_ref(v___x_5170_);
v___x_5172_ = lean_apply_1(v_lvalsLayout_5162_, v___y_5165_);
v___x_5173_ = lean_unsigned_to_nat(2u);
v___x_5174_ = lean_mk_empty_array_with_capacity(v___x_5173_);
v___x_5175_ = lean_array_push(v___x_5174_, v___x_5172_);
v___x_5176_ = lean_array_push(v___x_5175_, v_binderGroups_5171_);
v___x_5177_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v___x_5176_, v___y_5164_);
lean_dec_ref(v___x_5176_);
v___x_5178_ = l_Lean_Fmt_Layouts_typeAscription(v___x_5177_, v_typeAscriptionTk_5159_, v_type_5160_, v___y_5167_);
lean_dec_ref(v___y_5167_);
v___x_5179_ = l_Lean_Fmt_TaggedDoc_nested(v___x_5178_);
return v___x_5179_;
}
v___jp_5180_:
{
if (lean_obj_tag(v_kind_5161_) == 0)
{
uint8_t v_respectPseudoAlignment_5184_; uint8_t v___x_5185_; lean_object* v___x_5186_; 
v_respectPseudoAlignment_5184_ = lean_ctor_get_uint8(v_kind_5161_, 0);
v___x_5185_ = 0;
v___x_5186_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_5186_, 0, v___x_5185_);
lean_ctor_set_uint8(v___x_5186_, 1, v___x_5185_);
lean_ctor_set_uint8(v___x_5186_, 2, v___y_5181_);
lean_ctor_set_uint8(v___x_5186_, 3, v_respectPseudoAlignment_5184_);
v___y_5164_ = v___y_5181_;
v___y_5165_ = v___y_5183_;
v___y_5166_ = v___y_5182_;
v___y_5167_ = v___x_5186_;
goto v___jp_5163_;
}
else
{
uint8_t v___x_5187_; lean_object* v___x_5188_; 
v___x_5187_ = 0;
v___x_5188_ = lean_alloc_ctor(1, 0, 5);
lean_ctor_set_uint8(v___x_5188_, 0, v___x_5187_);
lean_ctor_set_uint8(v___x_5188_, 1, v___x_5187_);
lean_ctor_set_uint8(v___x_5188_, 2, v___y_5181_);
lean_ctor_set_uint8(v___x_5188_, 3, v___x_5187_);
lean_ctor_set_uint8(v___x_5188_, 4, v___x_5187_);
v___y_5164_ = v___y_5181_;
v___y_5165_ = v___y_5183_;
v___y_5166_ = v___y_5182_;
v___y_5167_ = v___x_5188_;
goto v___jp_5163_;
}
}
v___jp_5190_:
{
uint8_t v___x_5193_; lean_object* v___x_5194_; uint8_t v___x_5195_; 
v___x_5193_ = 1;
v___x_5194_ = lean_array_get_size(v___y_5191_);
v___x_5195_ = lean_nat_dec_lt(v___x_5189_, v___x_5194_);
if (v___x_5195_ == 0)
{
v___y_5181_ = v___x_5193_;
v___y_5182_ = v___y_5192_;
v___y_5183_ = v___y_5191_;
goto v___jp_5180_;
}
else
{
lean_object* v_v_5196_; lean_object* v___x_5197_; lean_object* v_xs_x27_5198_; lean_object* v___x_5199_; lean_object* v___x_5200_; 
v_v_5196_ = lean_array_fget(v___y_5191_, v___x_5189_);
v___x_5197_ = lean_box(0);
v_xs_x27_5198_ = lean_array_fset(v___y_5191_, v___x_5189_, v___x_5197_);
v___x_5199_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_5196_);
v___x_5200_ = lean_array_fset(v_xs_x27_5198_, v___x_5189_, v___x_5199_);
v___y_5181_ = v___x_5193_;
v___y_5182_ = v___y_5192_;
v___y_5183_ = v___x_5200_;
goto v___jp_5180_;
}
}
v___jp_5201_:
{
lean_object* v___x_5203_; lean_object* v_binderGroups_5204_; lean_object* v___x_5205_; lean_object* v___x_5206_; uint8_t v___x_5207_; 
v___x_5203_ = lean_array_get_size(v_binderGroups_5158_);
v_binderGroups_5204_ = l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature_spec__2(v_binderGroups_5158_, v___x_5189_, v___x_5203_);
v___x_5205_ = lean_array_get_size(v___y_5202_);
v___x_5206_ = lean_unsigned_to_nat(1u);
v___x_5207_ = lean_nat_dec_le(v___x_5205_, v___x_5206_);
if (v___x_5207_ == 0)
{
v___y_5191_ = v___y_5202_;
v___y_5192_ = v_binderGroups_5204_;
goto v___jp_5190_;
}
else
{
uint8_t v___x_5208_; 
v___x_5208_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_type_5160_);
if (v___x_5208_ == 0)
{
v___y_5191_ = v___y_5202_;
v___y_5192_ = v_binderGroups_5204_;
goto v___jp_5190_;
}
else
{
uint8_t v___x_5209_; 
v___x_5209_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_typeAscriptionTk_5159_);
if (v___x_5209_ == 0)
{
v___y_5191_ = v___y_5202_;
v___y_5192_ = v_binderGroups_5204_;
goto v___jp_5190_;
}
else
{
lean_object* v___x_5210_; uint8_t v___x_5211_; 
v___x_5210_ = lean_array_get_size(v_binderGroups_5204_);
v___x_5211_ = lean_nat_dec_eq(v___x_5210_, v___x_5189_);
if (v___x_5211_ == 0)
{
v___y_5191_ = v___y_5202_;
v___y_5192_ = v_binderGroups_5204_;
goto v___jp_5190_;
}
else
{
v___y_5181_ = v___x_5209_;
v___y_5182_ = v_binderGroups_5204_;
v___y_5183_ = v___y_5202_;
goto v___jp_5180_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature___boxed(lean_object* v_lvals_5218_, lean_object* v_binderGroups_5219_, lean_object* v_typeAscriptionTk_5220_, lean_object* v_type_5221_, lean_object* v_kind_5222_, lean_object* v_lvalsLayout_5223_){
_start:
{
lean_object* v_res_5224_; 
v_res_5224_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature(v_lvals_5218_, v_binderGroups_5219_, v_typeAscriptionTk_5220_, v_type_5221_, v_kind_5222_, v_lvalsLayout_5223_);
lean_dec(v_kind_5222_);
lean_dec_ref(v_binderGroups_5219_);
lean_dec_ref(v_lvals_5218_);
return v_res_5224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_localSignature___lam__0(uint8_t v___x_5225_, lean_object* v_terms_5226_){
_start:
{
lean_object* v___x_5227_; 
v___x_5227_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v_terms_5226_, v___x_5225_);
return v___x_5227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_localSignature___lam__0___boxed(lean_object* v___x_5228_, lean_object* v_terms_5229_){
_start:
{
uint8_t v___x_9__boxed_5230_; lean_object* v_res_5231_; 
v___x_9__boxed_5230_ = lean_unbox(v___x_5228_);
v_res_5231_ = l_Lean_Fmt_Layouts_localSignature___lam__0(v___x_9__boxed_5230_, v_terms_5229_);
lean_dec_ref(v_terms_5229_);
return v_res_5231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_localSignature(lean_object* v_lvals_5237_, lean_object* v_binderGroups_5238_, lean_object* v_typeAscriptionTk_5239_, lean_object* v_type_5240_){
_start:
{
lean_object* v___f_5241_; lean_object* v___x_5242_; lean_object* v___x_5243_; 
v___f_5241_ = ((lean_object*)(l_Lean_Fmt_Layouts_localSignature___closed__0));
v___x_5242_ = ((lean_object*)(l_Lean_Fmt_Layouts_localSignature___closed__1));
v___x_5243_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature(v_lvals_5237_, v_binderGroups_5238_, v_typeAscriptionTk_5239_, v_type_5240_, v___x_5242_, v___f_5241_);
return v___x_5243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_localSignature___boxed(lean_object* v_lvals_5244_, lean_object* v_binderGroups_5245_, lean_object* v_typeAscriptionTk_5246_, lean_object* v_type_5247_){
_start:
{
lean_object* v_res_5248_; 
v_res_5248_ = l_Lean_Fmt_Layouts_localSignature(v_lvals_5244_, v_binderGroups_5245_, v_typeAscriptionTk_5246_, v_type_5247_);
lean_dec_ref(v_binderGroups_5245_);
lean_dec_ref(v_lvals_5244_);
return v_res_5248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_globalSignature___lam__0(lean_object* v_terms_5249_){
_start:
{
uint8_t v___x_5250_; lean_object* v___x_5251_; 
v___x_5250_ = 1;
v___x_5251_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v_terms_5249_, v___x_5250_);
return v___x_5251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_globalSignature___lam__0___boxed(lean_object* v_terms_5252_){
_start:
{
lean_object* v_res_5253_; 
v_res_5253_ = l_Lean_Fmt_Layouts_globalSignature___lam__0(v_terms_5252_);
lean_dec_ref(v_terms_5252_);
return v_res_5253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_globalSignature(lean_object* v_lvals_5255_, lean_object* v_binderGroups_5256_, lean_object* v_typeAscriptionTk_5257_, lean_object* v_type_5258_){
_start:
{
lean_object* v___f_5259_; lean_object* v___x_5260_; lean_object* v___x_5261_; 
v___f_5259_ = ((lean_object*)(l_Lean_Fmt_Layouts_globalSignature___closed__0));
v___x_5260_ = lean_box(1);
v___x_5261_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature(v_lvals_5255_, v_binderGroups_5256_, v_typeAscriptionTk_5257_, v_type_5258_, v___x_5260_, v___f_5259_);
return v___x_5261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_globalSignature___boxed(lean_object* v_lvals_5262_, lean_object* v_binderGroups_5263_, lean_object* v_typeAscriptionTk_5264_, lean_object* v_type_5265_){
_start:
{
lean_object* v_res_5266_; 
v_res_5266_ = l_Lean_Fmt_Layouts_globalSignature(v_lvals_5262_, v_binderGroups_5263_, v_typeAscriptionTk_5264_, v_type_5265_);
lean_dec_ref(v_binderGroups_5263_);
lean_dec_ref(v_lvals_5262_);
return v_res_5266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_assignmentDeclaration(lean_object* v_signature_5267_, lean_object* v_separationTk_5268_, lean_object* v_body_5269_, uint8_t v_sticky_5270_){
_start:
{
lean_object* v___y_5272_; lean_object* v___y_5273_; uint8_t v___y_5274_; lean_object* v___y_5275_; uint8_t v___y_5276_; uint8_t v___y_5280_; lean_object* v___y_5281_; uint8_t v___x_5320_; 
v___x_5320_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_separationTk_5268_);
if (v___x_5320_ == 0)
{
goto v___jp_5304_;
}
else
{
uint8_t v___x_5321_; 
v___x_5321_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_body_5269_);
if (v___x_5321_ == 0)
{
goto v___jp_5304_;
}
else
{
lean_inc_ref(v_signature_5267_);
v___y_5280_ = v___x_5320_;
v___y_5281_ = v_signature_5267_;
goto v___jp_5279_;
}
}
v___jp_5271_:
{
lean_object* v___x_5277_; lean_object* v___x_5278_; 
lean_inc_ref(v___y_5273_);
v___x_5277_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v___y_5275_, v___y_5273_, v_body_5269_, v___y_5276_);
v___x_5278_ = l_Lean_Fmt_TaggedDoc_sticky(v___y_5272_, v___x_5277_, v___y_5274_);
return v___x_5278_;
}
v___jp_5279_:
{
lean_object* v_doc_5282_; 
v_doc_5282_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___y_5281_);
if (v_sticky_5270_ == 0)
{
lean_dec_ref(v_body_5269_);
lean_dec_ref(v_separationTk_5268_);
lean_dec_ref(v_signature_5267_);
return v_doc_5282_;
}
else
{
lean_object* v___x_5283_; lean_object* v___x_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; lean_object* v___x_5288_; lean_object* v___x_5289_; lean_object* v___x_5290_; lean_object* v___x_5291_; lean_object* v___x_5292_; lean_object* v___x_5293_; lean_object* v_lhs_5294_; lean_object* v___x_5295_; 
v___x_5283_ = l_Lean_Fmt_TaggedDoc_flattened(v_signature_5267_);
v___x_5284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5284_, 0, v___x_5283_);
v___x_5285_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1);
v___x_5286_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_5284_, v___x_5285_);
v___x_5287_ = lean_box(0);
v___x_5288_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5288_, 0, v_separationTk_5268_);
v___x_5289_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5289_, 0, v___x_5287_);
lean_ctor_set(v___x_5289_, 1, v___x_5288_);
lean_ctor_set(v___x_5289_, 2, v___x_5287_);
v___x_5290_ = lean_unsigned_to_nat(2u);
v___x_5291_ = lean_mk_empty_array_with_capacity(v___x_5290_);
v___x_5292_ = lean_array_push(v___x_5291_, v___x_5286_);
v___x_5293_ = lean_array_push(v___x_5292_, v___x_5289_);
v_lhs_5294_ = l_Lean_Fmt_TaggedDoc_combine(v___x_5293_);
lean_dec_ref(v___x_5293_);
lean_inc_ref(v_body_5269_);
v___x_5295_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_body_5269_);
if (lean_obj_tag(v___x_5295_) == 1)
{
lean_object* v_val_5296_; uint8_t v_kind_5297_; lean_object* v___x_5298_; 
v_val_5296_ = lean_ctor_get(v___x_5295_, 0);
lean_inc(v_val_5296_);
lean_dec_ref_known(v___x_5295_, 1);
v_kind_5297_ = lean_ctor_get_uint8(v_val_5296_, sizeof(void*)*1);
lean_dec(v_val_5296_);
v___x_5298_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
if (v_kind_5297_ == 1)
{
uint8_t v___x_5299_; 
v___x_5299_ = 0;
v___y_5272_ = v_doc_5282_;
v___y_5273_ = v___x_5298_;
v___y_5274_ = v_kind_5297_;
v___y_5275_ = v_lhs_5294_;
v___y_5276_ = v___x_5299_;
goto v___jp_5271_;
}
else
{
v___y_5272_ = v_doc_5282_;
v___y_5273_ = v___x_5298_;
v___y_5274_ = v_kind_5297_;
v___y_5275_ = v_lhs_5294_;
v___y_5276_ = v_sticky_5270_;
goto v___jp_5271_;
}
}
else
{
lean_object* v___x_5300_; lean_object* v___x_5301_; uint8_t v___x_5302_; lean_object* v___x_5303_; 
lean_dec(v___x_5295_);
v___x_5300_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
v___x_5301_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_lhs_5294_, v___x_5300_, v_body_5269_, v___y_5280_);
v___x_5302_ = 0;
v___x_5303_ = l_Lean_Fmt_TaggedDoc_sticky(v_doc_5282_, v___x_5301_, v___x_5302_);
return v___x_5303_;
}
}
}
v___jp_5304_:
{
uint8_t v___x_5305_; lean_object* v___x_5306_; lean_object* v___x_5307_; lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v___x_5310_; lean_object* v___x_5311_; lean_object* v___x_5312_; lean_object* v___x_5313_; lean_object* v___x_5314_; lean_object* v___x_5315_; lean_object* v___x_5316_; lean_object* v_lhs_5317_; lean_object* v___x_5318_; lean_object* v___x_5319_; 
v___x_5305_ = 1;
lean_inc_ref(v_signature_5267_);
v___x_5306_ = l_Lean_Fmt_TaggedDoc_hardNested(v_signature_5267_);
v___x_5307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5307_, 0, v___x_5306_);
v___x_5308_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1, &l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1_once, _init_l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__1);
v___x_5309_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_5307_, v___x_5308_);
v___x_5310_ = lean_box(0);
lean_inc_ref(v_separationTk_5268_);
v___x_5311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5311_, 0, v_separationTk_5268_);
v___x_5312_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5312_, 0, v___x_5310_);
lean_ctor_set(v___x_5312_, 1, v___x_5311_);
lean_ctor_set(v___x_5312_, 2, v___x_5310_);
v___x_5313_ = lean_unsigned_to_nat(2u);
v___x_5314_ = lean_mk_empty_array_with_capacity(v___x_5313_);
v___x_5315_ = lean_array_push(v___x_5314_, v___x_5309_);
v___x_5316_ = lean_array_push(v___x_5315_, v___x_5312_);
v_lhs_5317_ = l_Lean_Fmt_TaggedDoc_combine(v___x_5316_);
lean_dec_ref(v___x_5316_);
v___x_5318_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
lean_inc_ref(v_body_5269_);
v___x_5319_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_lhs_5317_, v___x_5318_, v_body_5269_, v___x_5305_);
v___y_5280_ = v___x_5305_;
v___y_5281_ = v___x_5319_;
goto v___jp_5279_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_assignmentDeclaration___boxed(lean_object* v_signature_5322_, lean_object* v_separationTk_5323_, lean_object* v_body_5324_, lean_object* v_sticky_5325_){
_start:
{
uint8_t v_sticky_boxed_5326_; lean_object* v_res_5327_; 
v_sticky_boxed_5326_ = lean_unbox(v_sticky_5325_);
v_res_5327_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_signature_5322_, v_separationTk_5323_, v_body_5324_, v_sticky_boxed_5326_);
return v_res_5327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_matchDeclaration(lean_object* v_signature_5328_, lean_object* v_matchAlts_5329_){
_start:
{
uint8_t v___x_5330_; 
v___x_5330_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_matchAlts_5329_);
if (v___x_5330_ == 0)
{
lean_object* v___x_5331_; lean_object* v___x_5332_; lean_object* v___x_5333_; lean_object* v___x_5334_; lean_object* v___x_5335_; lean_object* v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5338_; lean_object* v___x_5339_; lean_object* v___x_5340_; lean_object* v___x_5341_; lean_object* v___x_5342_; 
v___x_5331_ = l_Lean_Fmt_TaggedDoc_hardNested(v_signature_5328_);
v___x_5332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5332_, 0, v___x_5331_);
v___x_5333_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSepArray___closed__0);
v___x_5334_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_5332_, v___x_5333_);
v___x_5335_ = lean_box(0);
v___x_5336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5336_, 0, v_matchAlts_5329_);
v___x_5337_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5337_, 0, v___x_5335_);
lean_ctor_set(v___x_5337_, 1, v___x_5336_);
lean_ctor_set(v___x_5337_, 2, v___x_5335_);
v___x_5338_ = lean_unsigned_to_nat(2u);
v___x_5339_ = lean_mk_empty_array_with_capacity(v___x_5338_);
v___x_5340_ = lean_array_push(v___x_5339_, v___x_5334_);
v___x_5341_ = lean_array_push(v___x_5340_, v___x_5337_);
v___x_5342_ = l_Lean_Fmt_TaggedDoc_combine(v___x_5341_);
lean_dec_ref(v___x_5341_);
return v___x_5342_;
}
else
{
lean_dec_ref(v_matchAlts_5329_);
return v_signature_5328_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_whereDeclaration(lean_object* v_signature_5346_, lean_object* v_whereTk_5347_, lean_object* v_body_5348_){
_start:
{
lean_object* v___x_5349_; lean_object* v___x_5350_; 
v___x_5349_ = ((lean_object*)(l_Lean_Fmt_Layouts_whereDeclaration___closed__0));
v___x_5350_ = l_Lean_Fmt_Layouts_keywordSeparated(v_signature_5346_, v_whereTk_5347_, v_body_5348_, v___x_5349_);
return v___x_5350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_binder(lean_object* v_lbs_5352_, lean_object* v_lhses_5353_, lean_object* v_subBinderGroups_5354_, lean_object* v_typeAscriptionTk_x3f_5355_, lean_object* v_type_x3f_5356_, lean_object* v_colonEqTk_x3f_5357_, lean_object* v_default_x3f_5358_, lean_object* v_rbs_5359_, lean_object* v_kind_5360_){
_start:
{
lean_object* v_lbs_5361_; lean_object* v___x_5362_; lean_object* v_binderSignature_5363_; uint8_t v___x_5364_; lean_object* v_simpleBinder_5365_; lean_object* v_rbs_5366_; lean_object* v___x_5367_; 
v_lbs_5361_ = l_Lean_Fmt_Layouts_atomic(v_lbs_5352_);
v___x_5362_ = ((lean_object*)(l_Lean_Fmt_Layouts_binder___closed__0));
v_binderSignature_5363_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_signature(v_lhses_5353_, v_subBinderGroups_5354_, v_typeAscriptionTk_x3f_5355_, v_type_x3f_5356_, v_kind_5360_, v___x_5362_);
v___x_5364_ = 0;
v_simpleBinder_5365_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_binderSignature_5363_, v_colonEqTk_x3f_5357_, v_default_x3f_5358_, v___x_5364_);
v_rbs_5366_ = l_Lean_Fmt_Layouts_atomic(v_rbs_5359_);
v___x_5367_ = l_Lean_Fmt_Layouts_parens(v_lbs_5361_, v_simpleBinder_5365_, v_rbs_5366_);
return v___x_5367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_binder___boxed(lean_object* v_lbs_5368_, lean_object* v_lhses_5369_, lean_object* v_subBinderGroups_5370_, lean_object* v_typeAscriptionTk_x3f_5371_, lean_object* v_type_x3f_5372_, lean_object* v_colonEqTk_x3f_5373_, lean_object* v_default_x3f_5374_, lean_object* v_rbs_5375_, lean_object* v_kind_5376_){
_start:
{
lean_object* v_res_5377_; 
v_res_5377_ = l_Lean_Fmt_Layouts_binder(v_lbs_5368_, v_lhses_5369_, v_subBinderGroups_5370_, v_typeAscriptionTk_x3f_5371_, v_type_x3f_5372_, v_colonEqTk_x3f_5373_, v_default_x3f_5374_, v_rbs_5375_, v_kind_5376_);
lean_dec(v_kind_5376_);
lean_dec_ref(v_rbs_5375_);
lean_dec_ref(v_subBinderGroups_5370_);
lean_dec_ref(v_lhses_5369_);
lean_dec_ref(v_lbs_5368_);
return v_res_5377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_letDecl(lean_object* v_keywordTk_5381_, lean_object* v_config_5382_, lean_object* v_decl_5383_, uint8_t v_format_5384_){
_start:
{
lean_object* v___f_5385_; lean_object* v___x_5386_; lean_object* v___x_5387_; lean_object* v___x_5388_; lean_object* v___x_5389_; lean_object* v___x_5390_; lean_object* v_signature_5391_; lean_object* v___y_5393_; 
v___f_5385_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_applicationWithSomeFilled_dense___closed__0));
v___x_5386_ = lean_unsigned_to_nat(2u);
v___x_5387_ = lean_mk_empty_array_with_capacity(v___x_5386_);
lean_inc_ref(v___x_5387_);
v___x_5388_ = lean_array_push(v___x_5387_, v_keywordTk_5381_);
v___x_5389_ = lean_array_push(v___x_5388_, v_config_5382_);
v___x_5390_ = ((lean_object*)(l_Lean_Fmt_Layouts_letDecl___closed__0));
v_signature_5391_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_5389_, v___x_5390_);
if (v_format_5384_ == 0)
{
lean_object* v___x_5405_; 
v___x_5405_ = l_Lean_Fmt_TaggedDoc_space;
v___y_5393_ = v___x_5405_;
goto v___jp_5392_;
}
else
{
lean_object* v___x_5406_; 
v___x_5406_ = l_Lean_Fmt_TaggedDoc_nl;
v___y_5393_ = v___x_5406_;
goto v___jp_5392_;
}
v___jp_5392_:
{
lean_object* v___x_5394_; lean_object* v___x_5395_; lean_object* v___x_5396_; lean_object* v___x_5397_; lean_object* v___x_5398_; lean_object* v___x_5399_; lean_object* v___x_5400_; lean_object* v___x_5401_; lean_object* v___x_5402_; lean_object* v___x_5403_; lean_object* v___x_5404_; 
v___x_5394_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5394_, 0, v_signature_5391_);
lean_inc_ref(v___y_5393_);
v___x_5395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5395_, 0, v___y_5393_);
lean_ctor_set(v___x_5395_, 1, v___f_5385_);
v___x_5396_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_5394_, v___x_5395_);
v___x_5397_ = lean_box(0);
v___x_5398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5398_, 0, v_decl_5383_);
v___x_5399_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5399_, 0, v___x_5397_);
lean_ctor_set(v___x_5399_, 1, v___x_5398_);
lean_ctor_set(v___x_5399_, 2, v___x_5397_);
v___x_5400_ = lean_array_push(v___x_5387_, v___x_5396_);
v___x_5401_ = lean_array_push(v___x_5400_, v___x_5399_);
v___x_5402_ = l_Lean_Fmt_TaggedDoc_combine(v___x_5401_);
lean_dec_ref(v___x_5401_);
v___x_5403_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_5402_);
v___x_5404_ = l_Lean_Fmt_TaggedDoc_nested(v___x_5403_);
return v___x_5404_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_letDecl___boxed(lean_object* v_keywordTk_5407_, lean_object* v_config_5408_, lean_object* v_decl_5409_, lean_object* v_format_5410_){
_start:
{
uint8_t v_format_boxed_5411_; lean_object* v_res_5412_; 
v_format_boxed_5411_ = lean_unbox(v_format_5410_);
v_res_5412_ = l_Lean_Fmt_Layouts_letDecl(v_keywordTk_5407_, v_config_5408_, v_decl_5409_, v_format_boxed_5411_);
return v_res_5412_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__0(size_t v_sz_5413_, size_t v_i_5414_, lean_object* v_bs_5415_){
_start:
{
uint8_t v___x_5416_; 
v___x_5416_ = lean_usize_dec_lt(v_i_5414_, v_sz_5413_);
if (v___x_5416_ == 0)
{
return v_bs_5415_;
}
else
{
lean_object* v_v_5417_; lean_object* v_quantifier_5418_; lean_object* v_binderGroups_5419_; lean_object* v_typeAscriptionTk_x3f_5420_; lean_object* v_type_x3f_5421_; lean_object* v_separationTk_5422_; lean_object* v___x_5423_; lean_object* v_bs_x27_5424_; lean_object* v___x_5425_; lean_object* v_signature_5426_; lean_object* v___x_5427_; lean_object* v___x_5428_; lean_object* v___x_5429_; lean_object* v___x_5430_; lean_object* v___x_5431_; uint8_t v___x_5432_; lean_object* v___x_5433_; size_t v___x_5434_; size_t v___x_5435_; lean_object* v___x_5436_; 
v_v_5417_ = lean_array_uget_borrowed(v_bs_5415_, v_i_5414_);
v_quantifier_5418_ = lean_ctor_get(v_v_5417_, 0);
lean_inc_ref(v_quantifier_5418_);
v_binderGroups_5419_ = lean_ctor_get(v_v_5417_, 1);
lean_inc_ref(v_binderGroups_5419_);
v_typeAscriptionTk_x3f_5420_ = lean_ctor_get(v_v_5417_, 2);
lean_inc_ref(v_typeAscriptionTk_x3f_5420_);
v_type_x3f_5421_ = lean_ctor_get(v_v_5417_, 3);
lean_inc_ref(v_type_x3f_5421_);
v_separationTk_5422_ = lean_ctor_get(v_v_5417_, 4);
lean_inc_ref(v_separationTk_5422_);
v___x_5423_ = lean_unsigned_to_nat(0u);
v_bs_x27_5424_ = lean_array_uset(v_bs_5415_, v_i_5414_, v___x_5423_);
v___x_5425_ = ((lean_object*)(l_Lean_Fmt_Layouts_array___closed__0));
v_signature_5426_ = l_Lean_Fmt_Layouts_localSignature(v___x_5425_, v_binderGroups_5419_, v_typeAscriptionTk_x3f_5420_, v_type_x3f_5421_);
lean_dec_ref(v_binderGroups_5419_);
v___x_5427_ = lean_unsigned_to_nat(2u);
v___x_5428_ = lean_mk_empty_array_with_capacity(v___x_5427_);
v___x_5429_ = lean_array_push(v___x_5428_, v_signature_5426_);
v___x_5430_ = lean_array_push(v___x_5429_, v_separationTk_5422_);
v___x_5431_ = l_Lean_Fmt_Layouts_atomic(v___x_5430_);
lean_dec_ref(v___x_5430_);
v___x_5432_ = 2;
v___x_5433_ = l_Lean_Fmt_Layouts_prefixOperator(v_quantifier_5418_, v___x_5431_, v___x_5432_);
v___x_5434_ = ((size_t)1ULL);
v___x_5435_ = lean_usize_add(v_i_5414_, v___x_5434_);
v___x_5436_ = lean_array_uset(v_bs_x27_5424_, v_i_5414_, v___x_5433_);
v_i_5414_ = v___x_5435_;
v_bs_5415_ = v___x_5436_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__0___boxed(lean_object* v_sz_5438_, lean_object* v_i_5439_, lean_object* v_bs_5440_){
_start:
{
size_t v_sz_boxed_5441_; size_t v_i_boxed_5442_; lean_object* v_res_5443_; 
v_sz_boxed_5441_ = lean_unbox_usize(v_sz_5438_);
lean_dec(v_sz_5438_);
v_i_boxed_5442_ = lean_unbox_usize(v_i_5439_);
lean_dec(v_i_5439_);
v_res_5443_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__0(v_sz_boxed_5441_, v_i_boxed_5442_, v_bs_5440_);
return v_res_5443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__1(size_t v_sz_5444_, size_t v_i_5445_, lean_object* v_bs_5446_){
_start:
{
uint8_t v___x_5447_; 
v___x_5447_ = lean_usize_dec_lt(v_i_5445_, v_sz_5444_);
if (v___x_5447_ == 0)
{
return v_bs_5446_;
}
else
{
lean_object* v_v_5448_; lean_object* v___x_5449_; lean_object* v_bs_x27_5450_; lean_object* v___x_5451_; lean_object* v___x_5452_; size_t v___x_5453_; size_t v___x_5454_; lean_object* v___x_5455_; 
v_v_5448_ = lean_array_uget(v_bs_5446_, v_i_5445_);
v___x_5449_ = lean_unsigned_to_nat(0u);
v_bs_x27_5450_ = lean_array_uset(v_bs_5446_, v_i_5445_, v___x_5449_);
v___x_5451_ = l_Lean_Fmt_TaggedDoc_hardNested(v_v_5448_);
v___x_5452_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5452_, 0, v___x_5451_);
lean_ctor_set_uint8(v___x_5452_, sizeof(void*)*1, v___x_5447_);
v___x_5453_ = ((size_t)1ULL);
v___x_5454_ = lean_usize_add(v_i_5445_, v___x_5453_);
v___x_5455_ = lean_array_uset(v_bs_x27_5450_, v_i_5445_, v___x_5452_);
v_i_5445_ = v___x_5454_;
v_bs_5446_ = v___x_5455_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__1___boxed(lean_object* v_sz_5457_, lean_object* v_i_5458_, lean_object* v_bs_5459_){
_start:
{
size_t v_sz_boxed_5460_; size_t v_i_boxed_5461_; lean_object* v_res_5462_; 
v_sz_boxed_5460_ = lean_unbox_usize(v_sz_5457_);
lean_dec(v_sz_5457_);
v_i_boxed_5461_ = lean_unbox_usize(v_i_5458_);
lean_dec(v_i_5458_);
v_res_5462_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__1(v_sz_boxed_5460_, v_i_boxed_5461_, v_bs_5459_);
return v_res_5462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_quantified(lean_object* v_quantifierHeads_5463_, lean_object* v_body_5464_){
_start:
{
lean_object* v___x_5465_; lean_object* v___x_5466_; uint8_t v___x_5467_; 
v___x_5465_ = lean_array_get_size(v_quantifierHeads_5463_);
v___x_5466_ = lean_unsigned_to_nat(0u);
v___x_5467_ = lean_nat_dec_eq(v___x_5465_, v___x_5466_);
if (v___x_5467_ == 0)
{
size_t v_sz_5468_; size_t v___x_5469_; lean_object* v_quantifierHeads_5470_; size_t v_sz_5471_; lean_object* v_quantifierHeads_5472_; lean_object* v___x_5473_; lean_object* v_components_5474_; lean_object* v___x_5475_; lean_object* v_quantifiers_5476_; lean_object* v___x_5477_; lean_object* v___x_5478_; 
v_sz_5468_ = lean_array_size(v_quantifierHeads_5463_);
v___x_5469_ = ((size_t)0ULL);
v_quantifierHeads_5470_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__0(v_sz_5468_, v___x_5469_, v_quantifierHeads_5463_);
v_sz_5471_ = lean_array_size(v_quantifierHeads_5470_);
v_quantifierHeads_5472_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_quantified_spec__1(v_sz_5471_, v___x_5469_, v_quantifierHeads_5470_);
v___x_5473_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5473_, 0, v_body_5464_);
lean_ctor_set_uint8(v___x_5473_, sizeof(void*)*1, v___x_5467_);
v_components_5474_ = lean_array_push(v_quantifierHeads_5472_, v___x_5473_);
v___x_5475_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_infixOperator_addStickyAlt_x3f___closed__0));
v_quantifiers_5476_ = l_Lean_Fmt_TaggedDoc_fillSomeUsingSpaceWrapping(v_components_5474_, v___x_5475_);
v___x_5477_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v_quantifiers_5476_);
v___x_5478_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v___x_5477_, v___x_5467_);
return v___x_5478_;
}
else
{
lean_dec_ref(v_quantifierHeads_5463_);
return v_body_5464_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_subtype(lean_object* v_lbTk_5482_, lean_object* v_lhs_5483_, lean_object* v_sepTk_5484_, lean_object* v_rhs_5485_, lean_object* v_rbTk_5486_, lean_object* v_format_5487_){
_start:
{
lean_object* v___x_5488_; lean_object* v___x_5489_; lean_object* v___x_5490_; lean_object* v___x_5491_; lean_object* v___x_5492_; uint8_t v___x_5493_; lean_object* v___x_5494_; lean_object* v___x_5495_; lean_object* v_body_5496_; lean_object* v___x_5497_; 
v___x_5488_ = lean_unsigned_to_nat(3u);
v___x_5489_ = lean_mk_empty_array_with_capacity(v___x_5488_);
v___x_5490_ = lean_array_push(v___x_5489_, v_lhs_5483_);
v___x_5491_ = lean_array_push(v___x_5490_, v_sepTk_5484_);
v___x_5492_ = lean_array_push(v___x_5491_, v_rhs_5485_);
v___x_5493_ = 0;
v___x_5494_ = ((lean_object*)(l_Lean_Fmt_Layouts_subtype___closed__0));
v___x_5495_ = l_Lean_Fmt_Layouts_infixOperator(v___x_5492_, v___x_5494_);
v_body_5496_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v___x_5495_, v___x_5493_);
v___x_5497_ = l_Lean_Fmt_Layouts_bracketed(v_lbTk_5482_, v_body_5496_, v_rbTk_5486_, v_format_5487_);
return v___x_5497_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_attachBlockToToken(lean_object* v_tk_5498_, lean_object* v_block_5499_, uint8_t v_allowFlattening_5500_){
_start:
{
lean_object* v___x_5501_; lean_object* v___x_5502_; 
v___x_5501_ = lean_obj_once(&l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0, &l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0_once, _init_l_Lean_Fmt_Layouts_keywordPrefixedSeq___closed__0);
v___x_5502_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_tk_5498_, v___x_5501_, v_block_5499_, v_allowFlattening_5500_);
return v___x_5502_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_attachBlockToToken___boxed(lean_object* v_tk_5503_, lean_object* v_block_5504_, lean_object* v_allowFlattening_5505_){
_start:
{
uint8_t v_allowFlattening_boxed_5506_; lean_object* v_res_5507_; 
v_allowFlattening_boxed_5506_ = lean_unbox(v_allowFlattening_5505_);
v_res_5507_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_attachBlockToToken(v_tk_5503_, v_block_5504_, v_allowFlattening_boxed_5506_);
return v_res_5507_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk_spec__0(uint8_t v_allowFlattening_5508_, size_t v_sz_5509_, size_t v_i_5510_, lean_object* v_bs_5511_){
_start:
{
uint8_t v___x_5512_; 
v___x_5512_ = lean_usize_dec_lt(v_i_5510_, v_sz_5509_);
if (v___x_5512_ == 0)
{
return v_bs_5511_;
}
else
{
lean_object* v_v_5513_; lean_object* v_elseTk_5514_; lean_object* v_ifTk_5515_; lean_object* v_cond_5516_; lean_object* v_thenTk_5517_; lean_object* v_thenBlock_5518_; lean_object* v___x_5519_; lean_object* v_bs_x27_5520_; lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; lean_object* v___x_5524_; lean_object* v_tk_5525_; lean_object* v___x_5526_; lean_object* v___x_5527_; uint8_t v___x_5528_; lean_object* v___x_5529_; lean_object* v_head_5530_; lean_object* v_then_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; lean_object* v___x_5534_; lean_object* v___x_5535_; lean_object* v___x_5536_; lean_object* v___x_5537_; lean_object* v___x_5538_; lean_object* v___x_5539_; lean_object* v___x_5540_; lean_object* v_trailingThen_5541_; size_t v___x_5542_; size_t v___x_5543_; lean_object* v___x_5544_; 
v_v_5513_ = lean_array_uget_borrowed(v_bs_5511_, v_i_5510_);
v_elseTk_5514_ = lean_ctor_get(v_v_5513_, 0);
lean_inc_ref(v_elseTk_5514_);
v_ifTk_5515_ = lean_ctor_get(v_v_5513_, 1);
lean_inc_ref(v_ifTk_5515_);
v_cond_5516_ = lean_ctor_get(v_v_5513_, 2);
lean_inc_ref(v_cond_5516_);
v_thenTk_5517_ = lean_ctor_get(v_v_5513_, 3);
lean_inc_ref(v_thenTk_5517_);
v_thenBlock_5518_ = lean_ctor_get(v_v_5513_, 4);
lean_inc_ref(v_thenBlock_5518_);
v___x_5519_ = lean_unsigned_to_nat(0u);
v_bs_x27_5520_ = lean_array_uset(v_bs_5511_, v_i_5510_, v___x_5519_);
v___x_5521_ = lean_unsigned_to_nat(2u);
v___x_5522_ = lean_mk_empty_array_with_capacity(v___x_5521_);
lean_inc_ref_n(v___x_5522_, 2);
v___x_5523_ = lean_array_push(v___x_5522_, v_elseTk_5514_);
v___x_5524_ = lean_array_push(v___x_5523_, v_ifTk_5515_);
v_tk_5525_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_5524_);
lean_dec_ref(v___x_5524_);
v___x_5526_ = lean_array_push(v___x_5522_, v_tk_5525_);
v___x_5527_ = lean_array_push(v___x_5526_, v_cond_5516_);
v___x_5528_ = 0;
v___x_5529_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_5529_, 0, v___x_5512_);
lean_ctor_set_uint8(v___x_5529_, 1, v___x_5528_);
lean_ctor_set_uint8(v___x_5529_, 2, v___x_5528_);
lean_ctor_set_uint8(v___x_5529_, 3, v___x_5528_);
v_head_5530_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_5527_, v___x_5529_);
lean_dec_ref_known(v___x_5529_, 0);
v_then_5531_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_attachBlockToToken(v_thenTk_5517_, v_thenBlock_5518_, v_allowFlattening_5508_);
v___x_5532_ = l_Lean_Fmt_TaggedDoc_hardNested(v_head_5530_);
v___x_5533_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5533_, 0, v___x_5532_);
v___x_5534_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__1___closed__1);
v___x_5535_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_5533_, v___x_5534_);
v___x_5536_ = lean_box(0);
v___x_5537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5537_, 0, v_then_5531_);
v___x_5538_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5538_, 0, v___x_5536_);
lean_ctor_set(v___x_5538_, 1, v___x_5537_);
lean_ctor_set(v___x_5538_, 2, v___x_5536_);
v___x_5539_ = lean_array_push(v___x_5522_, v___x_5535_);
v___x_5540_ = lean_array_push(v___x_5539_, v___x_5538_);
v_trailingThen_5541_ = l_Lean_Fmt_TaggedDoc_combine(v___x_5540_);
lean_dec_ref(v___x_5540_);
v___x_5542_ = ((size_t)1ULL);
v___x_5543_ = lean_usize_add(v_i_5510_, v___x_5542_);
v___x_5544_ = lean_array_uset(v_bs_x27_5520_, v_i_5510_, v_trailingThen_5541_);
v_i_5510_ = v___x_5543_;
v_bs_5511_ = v___x_5544_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk_spec__0___boxed(lean_object* v_allowFlattening_5546_, lean_object* v_sz_5547_, lean_object* v_i_5548_, lean_object* v_bs_5549_){
_start:
{
uint8_t v_allowFlattening_boxed_5550_; size_t v_sz_boxed_5551_; size_t v_i_boxed_5552_; lean_object* v_res_5553_; 
v_allowFlattening_boxed_5550_ = lean_unbox(v_allowFlattening_5546_);
v_sz_boxed_5551_ = lean_unbox_usize(v_sz_5547_);
lean_dec(v_sz_5547_);
v_i_boxed_5552_ = lean_unbox_usize(v_i_5548_);
lean_dec(v_i_5548_);
v_res_5553_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk_spec__0(v_allowFlattening_boxed_5550_, v_sz_boxed_5551_, v_i_boxed_5552_, v_bs_5549_);
return v_res_5553_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk(lean_object* v_elseIfs_5554_, lean_object* v_elseTk_5555_, lean_object* v_elseBlock_5556_, uint8_t v_allowFlattening_5557_){
_start:
{
size_t v_sz_5558_; size_t v___x_5559_; lean_object* v_elseIfs_5560_; lean_object* v_else_5561_; lean_object* v_blocks_5562_; size_t v_sz_5563_; lean_object* v_blocks_5564_; lean_object* v_conditional_5565_; lean_object* v___x_5566_; 
v_sz_5558_ = lean_array_size(v_elseIfs_5554_);
v___x_5559_ = ((size_t)0ULL);
v_elseIfs_5560_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk_spec__0(v_allowFlattening_5557_, v_sz_5558_, v___x_5559_, v_elseIfs_5554_);
v_else_5561_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_attachBlockToToken(v_elseTk_5555_, v_elseBlock_5556_, v_allowFlattening_5557_);
v_blocks_5562_ = lean_array_push(v_elseIfs_5560_, v_else_5561_);
v_sz_5563_ = lean_array_size(v_blocks_5562_);
v_blocks_5564_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_Layouts_array_spec__4(v_sz_5563_, v___x_5559_, v_blocks_5562_);
v_conditional_5565_ = l_Lean_Fmt_TaggedDoc_combine(v_blocks_5564_);
lean_dec_ref(v_blocks_5564_);
v___x_5566_ = l_Lean_Fmt_TaggedDoc_aligned(v_conditional_5565_);
return v___x_5566_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk___boxed(lean_object* v_elseIfs_5567_, lean_object* v_elseTk_5568_, lean_object* v_elseBlock_5569_, lean_object* v_allowFlattening_5570_){
_start:
{
uint8_t v_allowFlattening_boxed_5571_; lean_object* v_res_5572_; 
v_allowFlattening_boxed_5571_ = lean_unbox(v_allowFlattening_5570_);
v_res_5572_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk(v_elseIfs_5567_, v_elseTk_5568_, v_elseBlock_5569_, v_allowFlattening_boxed_5571_);
return v_res_5572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_conditional_spec__0(lean_object* v_as_5573_, size_t v_i_5574_, size_t v_stop_5575_, lean_object* v_b_5576_){
_start:
{
uint8_t v___x_5577_; 
v___x_5577_ = lean_usize_dec_eq(v_i_5574_, v_stop_5575_);
if (v___x_5577_ == 0)
{
lean_object* v___x_5578_; lean_object* v_elseTk_5579_; lean_object* v_ifTk_5580_; lean_object* v_cond_5581_; lean_object* v_thenTk_5582_; lean_object* v_thenBlock_5583_; lean_object* v___y_5585_; uint8_t v___x_5589_; 
v___x_5578_ = lean_array_uget_borrowed(v_as_5573_, v_i_5574_);
v_elseTk_5579_ = lean_ctor_get(v___x_5578_, 0);
v_ifTk_5580_ = lean_ctor_get(v___x_5578_, 1);
v_cond_5581_ = lean_ctor_get(v___x_5578_, 2);
v_thenTk_5582_ = lean_ctor_get(v___x_5578_, 3);
v_thenBlock_5583_ = lean_ctor_get(v___x_5578_, 4);
v___x_5589_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_elseTk_5579_);
if (v___x_5589_ == 0)
{
lean_object* v___x_5590_; 
lean_inc(v___x_5578_);
v___x_5590_ = lean_array_push(v_b_5576_, v___x_5578_);
v___y_5585_ = v___x_5590_;
goto v___jp_5584_;
}
else
{
uint8_t v___x_5591_; 
v___x_5591_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_ifTk_5580_);
if (v___x_5591_ == 0)
{
lean_object* v___x_5592_; 
lean_inc(v___x_5578_);
v___x_5592_ = lean_array_push(v_b_5576_, v___x_5578_);
v___y_5585_ = v___x_5592_;
goto v___jp_5584_;
}
else
{
uint8_t v___x_5593_; 
v___x_5593_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_cond_5581_);
if (v___x_5593_ == 0)
{
lean_object* v___x_5594_; 
lean_inc(v___x_5578_);
v___x_5594_ = lean_array_push(v_b_5576_, v___x_5578_);
v___y_5585_ = v___x_5594_;
goto v___jp_5584_;
}
else
{
uint8_t v___x_5595_; 
v___x_5595_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_thenTk_5582_);
if (v___x_5595_ == 0)
{
lean_object* v___x_5596_; 
lean_inc(v___x_5578_);
v___x_5596_ = lean_array_push(v_b_5576_, v___x_5578_);
v___y_5585_ = v___x_5596_;
goto v___jp_5584_;
}
else
{
uint8_t v___x_5597_; 
v___x_5597_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_thenBlock_5583_);
if (v___x_5597_ == 0)
{
lean_object* v___x_5598_; 
lean_inc(v___x_5578_);
v___x_5598_ = lean_array_push(v_b_5576_, v___x_5578_);
v___y_5585_ = v___x_5598_;
goto v___jp_5584_;
}
else
{
v___y_5585_ = v_b_5576_;
goto v___jp_5584_;
}
}
}
}
}
v___jp_5584_:
{
size_t v___x_5586_; size_t v___x_5587_; 
v___x_5586_ = ((size_t)1ULL);
v___x_5587_ = lean_usize_add(v_i_5574_, v___x_5586_);
v_i_5574_ = v___x_5587_;
v_b_5576_ = v___y_5585_;
goto _start;
}
}
else
{
return v_b_5576_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_conditional_spec__0___boxed(lean_object* v_as_5599_, lean_object* v_i_5600_, lean_object* v_stop_5601_, lean_object* v_b_5602_){
_start:
{
size_t v_i_boxed_5603_; size_t v_stop_boxed_5604_; lean_object* v_res_5605_; 
v_i_boxed_5603_ = lean_unbox_usize(v_i_5600_);
lean_dec(v_i_5600_);
v_stop_boxed_5604_ = lean_unbox_usize(v_stop_5601_);
lean_dec(v_stop_5601_);
v_res_5605_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_conditional_spec__0(v_as_5599_, v_i_boxed_5603_, v_stop_boxed_5604_, v_b_5602_);
lean_dec_ref(v_as_5599_);
return v_res_5605_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_conditional(lean_object* v_ifTk_5608_, lean_object* v_cond_5609_, lean_object* v_thenTk_5610_, lean_object* v_thenBlock_5611_, lean_object* v_elseIfs_5612_, lean_object* v_elseTk_5613_, lean_object* v_elseBlock_5614_, uint8_t v_allowFlattening_5615_){
_start:
{
lean_object* v___y_5617_; uint8_t v___y_5618_; lean_object* v___y_5637_; lean_object* v___x_5641_; lean_object* v___x_5642_; lean_object* v___x_5643_; uint8_t v___x_5644_; 
v___x_5641_ = lean_unsigned_to_nat(0u);
v___x_5642_ = lean_array_get_size(v_elseIfs_5612_);
v___x_5643_ = ((lean_object*)(l_Lean_Fmt_Layouts_conditional___closed__0));
v___x_5644_ = lean_nat_dec_lt(v___x_5641_, v___x_5642_);
if (v___x_5644_ == 0)
{
v___y_5637_ = v___x_5643_;
goto v___jp_5636_;
}
else
{
size_t v___x_5645_; size_t v___x_5646_; lean_object* v___x_5647_; 
v___x_5645_ = ((size_t)0ULL);
v___x_5646_ = lean_usize_of_nat(v___x_5642_);
v___x_5647_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_Layouts_conditional_spec__0(v_elseIfs_5612_, v___x_5645_, v___x_5646_, v___x_5643_);
v___y_5637_ = v___x_5647_;
goto v___jp_5636_;
}
v___jp_5616_:
{
lean_object* v___x_5619_; lean_object* v___x_5620_; lean_object* v___x_5621_; lean_object* v___x_5622_; lean_object* v___x_5623_; lean_object* v_elseIfs_5624_; 
v___x_5619_ = l_Lean_Fmt_TaggedDoc_empty;
v___x_5620_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_5620_, 0, v___x_5619_);
lean_ctor_set(v___x_5620_, 1, v_ifTk_5608_);
lean_ctor_set(v___x_5620_, 2, v_cond_5609_);
lean_ctor_set(v___x_5620_, 3, v_thenTk_5610_);
lean_ctor_set(v___x_5620_, 4, v_thenBlock_5611_);
v___x_5621_ = lean_unsigned_to_nat(1u);
v___x_5622_ = lean_mk_empty_array_with_capacity(v___x_5621_);
v___x_5623_ = lean_array_push(v___x_5622_, v___x_5620_);
v_elseIfs_5624_ = l_Array_append___redArg(v___x_5623_, v___y_5617_);
lean_dec_ref(v___y_5617_);
if (v___y_5618_ == 0)
{
lean_object* v___x_5625_; lean_object* v___x_5626_; 
v___x_5625_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk(v_elseIfs_5624_, v_elseTk_5613_, v_elseBlock_5614_, v___y_5618_);
v___x_5626_ = l_Lean_Fmt_TaggedDoc_unflattenable(v___x_5625_);
return v___x_5626_;
}
else
{
lean_object* v___x_5627_; lean_object* v___x_5628_; uint8_t v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5633_; lean_object* v___x_5634_; lean_object* v___x_5635_; 
lean_inc_ref(v_elseBlock_5614_);
lean_inc_ref(v_elseTk_5613_);
lean_inc_ref(v_elseIfs_5624_);
v___x_5627_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk(v_elseIfs_5624_, v_elseTk_5613_, v_elseBlock_5614_, v___y_5618_);
v___x_5628_ = l_Lean_Fmt_TaggedDoc_flattened(v___x_5627_);
v___x_5629_ = 0;
v___x_5630_ = l___private_Lean_Fmt_FmtM_Layouts_0__Lean_Fmt_Layouts_conditional_mk(v_elseIfs_5624_, v_elseTk_5613_, v_elseBlock_5614_, v___x_5629_);
v___x_5631_ = lean_unsigned_to_nat(2u);
v___x_5632_ = lean_mk_empty_array_with_capacity(v___x_5631_);
v___x_5633_ = lean_array_push(v___x_5632_, v___x_5628_);
v___x_5634_ = lean_array_push(v___x_5633_, v___x_5630_);
v___x_5635_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_5634_);
return v___x_5635_;
}
}
v___jp_5636_:
{
if (v_allowFlattening_5615_ == 0)
{
v___y_5617_ = v___y_5637_;
v___y_5618_ = v_allowFlattening_5615_;
goto v___jp_5616_;
}
else
{
lean_object* v___x_5638_; lean_object* v___x_5639_; uint8_t v___x_5640_; 
v___x_5638_ = lean_array_get_size(v___y_5637_);
v___x_5639_ = lean_unsigned_to_nat(0u);
v___x_5640_ = lean_nat_dec_eq(v___x_5638_, v___x_5639_);
v___y_5617_ = v___y_5637_;
v___y_5618_ = v___x_5640_;
goto v___jp_5616_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_conditional___boxed(lean_object* v_ifTk_5648_, lean_object* v_cond_5649_, lean_object* v_thenTk_5650_, lean_object* v_thenBlock_5651_, lean_object* v_elseIfs_5652_, lean_object* v_elseTk_5653_, lean_object* v_elseBlock_5654_, lean_object* v_allowFlattening_5655_){
_start:
{
uint8_t v_allowFlattening_boxed_5656_; lean_object* v_res_5657_; 
v_allowFlattening_boxed_5656_ = lean_unbox(v_allowFlattening_5655_);
v_res_5657_ = l_Lean_Fmt_Layouts_conditional(v_ifTk_5648_, v_cond_5649_, v_thenTk_5650_, v_thenBlock_5651_, v_elseIfs_5652_, v_elseTk_5653_, v_elseBlock_5654_, v_allowFlattening_boxed_5656_);
lean_dec_ref(v_elseIfs_5652_);
return v_res_5657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_Layouts_strLit(lean_object* v_prefix_5658_, lean_object* v_str_5659_){
_start:
{
lean_object* v___x_5660_; lean_object* v___x_5661_; lean_object* v___x_5662_; lean_object* v___x_5663_; lean_object* v___x_5664_; uint8_t v___x_5665_; lean_object* v___x_5666_; 
v___x_5660_ = lean_unsigned_to_nat(2u);
v___x_5661_ = lean_mk_empty_array_with_capacity(v___x_5660_);
v___x_5662_ = lean_array_push(v___x_5661_, v_prefix_5658_);
v___x_5663_ = lean_array_push(v___x_5662_, v_str_5659_);
v___x_5664_ = l_Lean_Fmt_Layouts_atomic(v___x_5663_);
lean_dec_ref(v___x_5663_);
v___x_5665_ = 0;
v___x_5666_ = l_Lean_Fmt_TaggedDoc_mkSelfDelimited(v___x_5664_, v___x_5665_);
return v___x_5666_;
}
}
lean_object* runtime_initialize_Lean_Fmt_FmtM_Primitives(uint8_t builtin);
lean_object* runtime_initialize_Init_Data(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_Iterators_Producers_Range(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_Iterators_Combinators_StepSize(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_FmtM_Layouts(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Fmt_FmtM_Primitives(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_Iterators_Producers_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_Iterators_Combinators_StepSize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default = _init_l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default();
lean_mark_persistent(l_Lean_Fmt_Layouts_Types_instInhabitedBlock_default);
l_Lean_Fmt_Layouts_Types_instInhabitedBlock = _init_l_Lean_Fmt_Layouts_Types_instInhabitedBlock();
lean_mark_persistent(l_Lean_Fmt_Layouts_Types_instInhabitedBlock);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_FmtM_Layouts(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Fmt_FmtM_Primitives(uint8_t builtin);
lean_object* initialize_Init_Data(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Std_Data_Iterators_Producers_Range(uint8_t builtin);
lean_object* initialize_Std_Data_Iterators_Combinators_StepSize(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_FmtM_Layouts(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Fmt_FmtM_Primitives(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_Iterators_Producers_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_Iterators_Combinators_StepSize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_FmtM_Layouts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_FmtM_Layouts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_FmtM_Layouts(builtin);
}
#ifdef __cplusplus
}
#endif
