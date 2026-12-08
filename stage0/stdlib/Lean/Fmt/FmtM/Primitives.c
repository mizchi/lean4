// Lean compiler output
// Module: Lean.Fmt.FmtM.Primitives
// Imports: public import Lean.Fmt.FmtM.Attribute import Init.Data.Range.Polymorphic.Iterators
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
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
size_t lean_array_size(lean_object*);
extern lean_object* l_Lean_Fmt_instInhabitedTaggedDoc_default;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Fmt_Doc_join___redArg(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_hardNl___redArg();
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_DefaultCost_ofOverflowFallbackPenalty___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_costing___override___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_fillWith___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Lean_Fmt_Doc_fillWrapping___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(lean_object*, lean_object*);
lean_object* l_List_findSome_x3f___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_unindented___override___redArg(uint8_t, lean_object*);
uint64_t l_Lean_Syntax_instHashableRange_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_Fmt_Doc_isAtomic___redArg(lean_object*);
lean_object* l_Lean_Fmt_DefaultCost_ofFailureFallbackPenalty___redArg(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Fmt_Doc_isCompoundAtomic___redArg(lean_object*);
lean_object* l_Lean_Fmt_DefaultCost_ofHeightFallbackPenalty___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_tagged___override___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_instBEqRange_beq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_maybeFlattened(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_break___redArg();
lean_object* l_Lean_Fmt_Doc_fillUsingSpace___redArg___boxed(lean_object*);
lean_object* l_Lean_Fmt_Doc_empty___redArg();
uint8_t l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getRange_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Fmt_Doc_oneOf___redArg(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Fmt_Doc_guarded___override___redArg(lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_append___override___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_text___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_unflattenable___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_final___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_nl___redArg();
lean_object* l_Lean_Fmt_Doc_newline___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_instInhabitedFillable_default___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_flattened___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_free___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_nested(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_hardNested(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
uint8_t l_Lean_Fmt_Doc_isAlwaysNonEmpty___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_fillSomeUsingSpace___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_initial___override___redArg(lean_object*);
lean_object* l_Lean_Fmt_Doc_fill___redArg___boxed(lean_object*);
lean_object* l_Lean_Fmt_Doc_either___override___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Fmt_Doc_joinUsing___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Doc_aligned___override___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_multiLineRawTagId;
LEAN_EXPORT lean_object* l_Lean_Fmt_firstSyntaxTagId;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_untagged(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWithRange(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWithRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedText___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedText___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedText(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedText___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedNode___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedNode___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedNode(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedNode___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedRaw___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedRaw___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedRaw(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedRaw___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWhitespace___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWhitespace(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWhitespace___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isTagged(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isTagged___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_markMultiLineRaw(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_tag___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_tag___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_tag(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_tag___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__0 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__1 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__2 = (const lean_object*)&l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__2_value;
static lean_once_cell_t l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_addMetaData___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_addMetaData(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Fmt_TaggedDoc_propagateMetaData_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_propagateMetaData(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_propagateArrayMetaData_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_propagateArrayMetaData_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_failure___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_failure___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_failure;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_newline(lean_object*);
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_nl___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_nl___closed__0;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_nl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_nl___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_nl;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_break___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_break___closed__0;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_break___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_break___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_break;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_hardNl___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_hardNl___closed__0;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_hardNl___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_hardNl___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_hardNl;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_text___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_text___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_text(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_text___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_empty___closed__0;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_empty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_empty___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_empty;
static const lean_string_object l_Lean_Fmt_TaggedDoc_space___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Fmt_TaggedDoc_space___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_space___closed__0_value;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_space___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_space___closed__1;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_space___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_space___closed__2;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_space;
static const lean_closure_object l_Lean_Fmt_TaggedDoc_nested___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_nested, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Fmt_TaggedDoc_nested___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_nested___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_nested(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_hardNested___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_hardNested, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Fmt_TaggedDoc_hardNested___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_hardNested___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_hardNested(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_doublyNested(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_aligned(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_unflattenable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_unflattenable___override___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_unflattenable___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_unflattenable___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unflattenable(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_flattened___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_flattened___override___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_flattened___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_flattened___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_flattened(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_maybeFlattened___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_maybeFlattened, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Fmt_TaggedDoc_maybeFlattened___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_maybeFlattened___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_maybeFlattened(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unindented___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unindented___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unindented(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unindented___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_final___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_final___override___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_final___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_final___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_final(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_initial___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_initial___override___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_initial___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_initial___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_initial(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_free___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_free___override___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_free___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_free___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_free(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_guarded___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_guarded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withFailureFallbackPenalty___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withFailureFallbackPenalty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withOverflowFallbackPenalty___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withOverflowFallbackPenalty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withHeightFallbackPenalty___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withHeightFallbackPenalty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_either(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_oneOf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_oneOf___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_oneOf___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_oneOf___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_oneOf(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fallbackOnFailure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fallbackOnOverflow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fallbackOnHeight(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_softSpace___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_softSpace___closed__0;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_softSpace___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_softSpace___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_softSpace;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_append(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_join___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_join___redArg, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_join___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_join___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_join(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_joinUsing___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_joinUsing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWith___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWith___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWith___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWith(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_fill___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_fill___redArg___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_fill___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_fill___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fill(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWrapping___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWrapping___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWrapping(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_fillUsingSpace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_Doc_fillUsingSpace___redArg___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpace___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_fillUsingSpace___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpace(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWrapping___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWrapping(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__0;
static const lean_array_object l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__1 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillSomeUsingSpace_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillSomeUsingSpace_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillSomeUsingSpaceWrapping(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isAlwaysEmpty___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isAlwaysNonEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isAlwaysNonEmpty___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isCompoundAtomic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isCompoundAtomic___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isAtomic(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isAtomic___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instAppend___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_instAppend___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_instAppend___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instAppend = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_instInhabitedStickynessKind_default;
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_instInhabitedStickynessKind;
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_instBEqStickynessKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instBEqStickynessKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_instBEqStickynessKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_instBEqStickynessKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_instBEqStickynessKind___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instBEqStickynessKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instBEqStickynessKind = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instBEqStickynessKind___closed__0_value;
static lean_once_cell_t l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instInhabitedSticky;
static const lean_string_object l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value;
static const lean_string_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fmt"};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value;
static const lean_string_object l_Lean_Fmt_TaggedDoc_instImpl___closed__2_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "TaggedDoc"};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__2_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__2_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value;
static const lean_string_object l_Lean_Fmt_TaggedDoc_instImpl___closed__3_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Sticky"};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__3_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__3_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value;
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value_aux_0),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value_aux_1),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__2_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(230, 34, 149, 200, 47, 241, 128, 242)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value_aux_2),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__3_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(205, 5, 96, 39, 91, 152, 112, 68)}};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instTypeNameSticky = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__4_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_sticky___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_sticky___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_sticky___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_sticky___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_sticky___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_sticky(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_sticky___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getSticky_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getStickynessKind_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_propagateStickyness(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_propagateStickyness___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_instCoeSep___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Fmt_TaggedDoc_instCoeSep___lam__0___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instCoeSep___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeSep___lam__0(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_instCoeSep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_instCoeSep___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_instCoeSep___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instCoeSep___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instCoeSep = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instCoeSep___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOptionComponent___lam__0(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_instCoeOptionComponent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_instCoeOptionComponent___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_instCoeOptionComponent___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instCoeOptionComponent___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instCoeOptionComponent = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instCoeOptionComponent___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepBefore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepAfter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__0;
static lean_once_cell_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg___usize(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_TaggedDoc_combine_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_TaggedDoc_combine_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_combine(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_combine___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_stickyCombine(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_stickyCombine___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withPosition(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_mapElems___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_mapElems(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_mapElems___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_pushElem(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_instInhabitedSelfDelimited_default;
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_instInhabitedSelfDelimited;
static const lean_string_object l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "SelfDelimited"};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value;
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value_aux_0),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value_aux_1),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__2_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(230, 34, 149, 200, 47, 241, 128, 242)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value_aux_2),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value),LEAN_SCALAR_PTR_LITERAL(34, 26, 55, 159, 203, 232, 93, 63)}};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instTypeNameSelfDelimited = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14__value;
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_mkSelfDelimited___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_mkSelfDelimited___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_mkSelfDelimited___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_mkSelfDelimited___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isSelfDelimited(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isSelfDelimited___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isBracketed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isBracketed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback_default;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback;
static const lean_string_object l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "RawFallback"};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value;
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value_aux_0),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value_aux_1),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__2_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(230, 34, 149, 200, 47, 241, 128, 242)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value_aux_2),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value),LEAN_SCALAR_PTR_LITERAL(140, 220, 156, 110, 255, 164, 127, 186)}};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instTypeNameRawFallback = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13__value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkRawFallback___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkRawFallback___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_TaggedDoc_mkRawFallback___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_mkRawFallback___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_mkRawFallback___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_mkRawFallback___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkRawFallback(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isRawFallback(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isRawFallback___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_instInhabitedPseudoAligned_default;
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_instInhabitedPseudoAligned;
static const lean_string_object l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "PseudoAligned"};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value;
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value_aux_0),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value_aux_1),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__2_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(230, 34, 149, 200, 47, 241, 128, 242)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value_aux_2),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value),LEAN_SCALAR_PTR_LITERAL(150, 251, 114, 148, 186, 139, 99, 103)}};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instTypeNamePseudoAligned = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14__value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_pseudoAligned(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_pseudoAligned___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getPseudoAligned_x3f(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_needsAppBrackets(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_needsAppBrackets___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented_default;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented;
static const lean_string_object l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "PseudoDedented"};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value;
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value_aux_0),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value_aux_1),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__2_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16__value),LEAN_SCALAR_PTR_LITERAL(230, 34, 149, 200, 47, 241, 128, 242)}};
static const lean_ctor_object l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value_aux_2),((lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__0_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value),LEAN_SCALAR_PTR_LITERAL(219, 198, 72, 169, 175, 159, 157, 176)}};
static const lean_object* l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14_ = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_TaggedDoc_instTypeNamePseudoDedented = (const lean_object*)&l_Lean_Fmt_TaggedDoc_instImpl___closed__1_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14__value;
static const lean_closure_object l_Lean_Fmt_TaggedDoc_pseudoDedented___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_propagateMetaData, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_TaggedDoc_pseudoDedented___closed__0 = (const lean_object*)&l_Lean_Fmt_TaggedDoc_pseudoDedented___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_pseudoDedented(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getPseudoDedented_x3f(lean_object*);
static lean_object* _init_l_Lean_Fmt_multiLineRawTagId(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(0u);
return v___x_1_;
}
}
static lean_object* _init_l_Lean_Fmt_firstSyntaxTagId(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(1u);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_untagged(lean_object* v_doc_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_box(0);
v___x_5_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5_, 0, v_doc_3_);
lean_ctor_set(v___x_5_, 1, v___x_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___lam__0(lean_object* v_freshTagId_6_, uint8_t v_kind_7_, lean_object* v_x_8_){
_start:
{
if (lean_obj_tag(v_x_8_) == 0)
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_9_ = lean_unsigned_to_nat(1u);
v___x_10_ = lean_mk_empty_array_with_capacity(v___x_9_);
v___x_11_ = lean_array_push(v___x_10_, v_freshTagId_6_);
v___x_12_ = lean_box(v_kind_7_);
v___x_13_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_13_, 0, v___x_11_);
lean_ctor_set(v___x_13_, 1, v___x_12_);
v___x_14_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_14_, 0, v___x_13_);
return v___x_14_;
}
else
{
lean_object* v_val_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_32_; 
v_val_15_ = lean_ctor_get(v_x_8_, 0);
v_isSharedCheck_32_ = !lean_is_exclusive(v_x_8_);
if (v_isSharedCheck_32_ == 0)
{
v___x_17_ = v_x_8_;
v_isShared_18_ = v_isSharedCheck_32_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_val_15_);
lean_dec(v_x_8_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_32_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
lean_object* v_fst_19_; lean_object* v_snd_20_; lean_object* v___x_22_; uint8_t v_isShared_23_; uint8_t v_isSharedCheck_31_; 
v_fst_19_ = lean_ctor_get(v_val_15_, 0);
v_snd_20_ = lean_ctor_get(v_val_15_, 1);
v_isSharedCheck_31_ = !lean_is_exclusive(v_val_15_);
if (v_isSharedCheck_31_ == 0)
{
v___x_22_ = v_val_15_;
v_isShared_23_ = v_isSharedCheck_31_;
goto v_resetjp_21_;
}
else
{
lean_inc(v_snd_20_);
lean_inc(v_fst_19_);
lean_dec(v_val_15_);
v___x_22_ = lean_box(0);
v_isShared_23_ = v_isSharedCheck_31_;
goto v_resetjp_21_;
}
v_resetjp_21_:
{
lean_object* v___x_24_; lean_object* v___x_26_; 
v___x_24_ = lean_array_push(v_fst_19_, v_freshTagId_6_);
if (v_isShared_23_ == 0)
{
lean_ctor_set(v___x_22_, 0, v___x_24_);
v___x_26_ = v___x_22_;
goto v_reusejp_25_;
}
else
{
lean_object* v_reuseFailAlloc_30_; 
v_reuseFailAlloc_30_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_30_, 0, v___x_24_);
lean_ctor_set(v_reuseFailAlloc_30_, 1, v_snd_20_);
v___x_26_ = v_reuseFailAlloc_30_;
goto v_reusejp_25_;
}
v_reusejp_25_:
{
lean_object* v___x_28_; 
if (v_isShared_18_ == 0)
{
lean_ctor_set(v___x_17_, 0, v___x_26_);
v___x_28_ = v___x_17_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v___x_26_);
v___x_28_ = v_reuseFailAlloc_29_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
return v___x_28_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___lam__0___boxed(lean_object* v_freshTagId_33_, lean_object* v_kind_34_, lean_object* v_x_35_){
_start:
{
uint8_t v_kind_boxed_36_; lean_object* v_res_37_; 
v_kind_boxed_36_ = lean_unbox(v_kind_34_);
v_res_37_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___lam__0(v_freshTagId_33_, v_kind_boxed_36_, v_x_35_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2(lean_object* v_freshTagId_38_, uint8_t v_kind_39_, lean_object* v_a_40_, lean_object* v_x_41_){
_start:
{
if (lean_obj_tag(v_x_41_) == 0)
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v_val_44_; lean_object* v___x_45_; 
v___x_42_ = lean_box(0);
v___x_43_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___lam__0(v_freshTagId_38_, v_kind_39_, v___x_42_);
v_val_44_ = lean_ctor_get(v___x_43_, 0);
lean_inc(v_val_44_);
lean_dec(v___x_43_);
v___x_45_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_45_, 0, v_a_40_);
lean_ctor_set(v___x_45_, 1, v_val_44_);
lean_ctor_set(v___x_45_, 2, v_x_41_);
return v___x_45_;
}
else
{
lean_object* v_key_46_; lean_object* v_value_47_; lean_object* v_tail_48_; lean_object* v___x_50_; uint8_t v_isShared_51_; uint8_t v_isSharedCheck_63_; 
v_key_46_ = lean_ctor_get(v_x_41_, 0);
v_value_47_ = lean_ctor_get(v_x_41_, 1);
v_tail_48_ = lean_ctor_get(v_x_41_, 2);
v_isSharedCheck_63_ = !lean_is_exclusive(v_x_41_);
if (v_isSharedCheck_63_ == 0)
{
v___x_50_ = v_x_41_;
v_isShared_51_ = v_isSharedCheck_63_;
goto v_resetjp_49_;
}
else
{
lean_inc(v_tail_48_);
lean_inc(v_value_47_);
lean_inc(v_key_46_);
lean_dec(v_x_41_);
v___x_50_ = lean_box(0);
v_isShared_51_ = v_isSharedCheck_63_;
goto v_resetjp_49_;
}
v_resetjp_49_:
{
uint8_t v___x_52_; 
v___x_52_ = l_Lean_Syntax_instBEqRange_beq(v_key_46_, v_a_40_);
if (v___x_52_ == 0)
{
lean_object* v_tail_53_; lean_object* v___x_55_; 
v_tail_53_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2(v_freshTagId_38_, v_kind_39_, v_a_40_, v_tail_48_);
if (v_isShared_51_ == 0)
{
lean_ctor_set(v___x_50_, 2, v_tail_53_);
v___x_55_ = v___x_50_;
goto v_reusejp_54_;
}
else
{
lean_object* v_reuseFailAlloc_56_; 
v_reuseFailAlloc_56_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_56_, 0, v_key_46_);
lean_ctor_set(v_reuseFailAlloc_56_, 1, v_value_47_);
lean_ctor_set(v_reuseFailAlloc_56_, 2, v_tail_53_);
v___x_55_ = v_reuseFailAlloc_56_;
goto v_reusejp_54_;
}
v_reusejp_54_:
{
return v___x_55_;
}
}
else
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v_val_59_; lean_object* v___x_61_; 
lean_dec(v_key_46_);
v___x_57_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_57_, 0, v_value_47_);
v___x_58_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___lam__0(v_freshTagId_38_, v_kind_39_, v___x_57_);
v_val_59_ = lean_ctor_get(v___x_58_, 0);
lean_inc(v_val_59_);
lean_dec(v___x_58_);
if (v_isShared_51_ == 0)
{
lean_ctor_set(v___x_50_, 1, v_val_59_);
lean_ctor_set(v___x_50_, 0, v_a_40_);
v___x_61_ = v___x_50_;
goto v_reusejp_60_;
}
else
{
lean_object* v_reuseFailAlloc_62_; 
v_reuseFailAlloc_62_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_62_, 0, v_a_40_);
lean_ctor_set(v_reuseFailAlloc_62_, 1, v_val_59_);
lean_ctor_set(v_reuseFailAlloc_62_, 2, v_tail_48_);
v___x_61_ = v_reuseFailAlloc_62_;
goto v_reusejp_60_;
}
v_reusejp_60_:
{
return v___x_61_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2___boxed(lean_object* v_freshTagId_64_, lean_object* v_kind_65_, lean_object* v_a_66_, lean_object* v_x_67_){
_start:
{
uint8_t v_kind_boxed_68_; lean_object* v_res_69_; 
v_kind_boxed_68_ = lean_unbox(v_kind_65_);
v_res_69_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2(v_freshTagId_64_, v_kind_boxed_68_, v_a_66_, v_x_67_);
return v_res_69_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___redArg(lean_object* v_a_70_, lean_object* v_x_71_){
_start:
{
if (lean_obj_tag(v_x_71_) == 0)
{
uint8_t v___x_72_; 
v___x_72_ = 0;
return v___x_72_;
}
else
{
lean_object* v_key_73_; lean_object* v_tail_74_; uint8_t v___x_75_; 
v_key_73_ = lean_ctor_get(v_x_71_, 0);
v_tail_74_ = lean_ctor_get(v_x_71_, 2);
v___x_75_ = l_Lean_Syntax_instBEqRange_beq(v_key_73_, v_a_70_);
if (v___x_75_ == 0)
{
v_x_71_ = v_tail_74_;
goto _start;
}
else
{
return v___x_75_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___redArg___boxed(lean_object* v_a_77_, lean_object* v_x_78_){
_start:
{
uint8_t v_res_79_; lean_object* v_r_80_; 
v_res_79_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___redArg(v_a_77_, v_x_78_);
lean_dec(v_x_78_);
lean_dec_ref(v_a_77_);
v_r_80_ = lean_box(v_res_79_);
return v_r_80_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_81_, lean_object* v_x_82_){
_start:
{
if (lean_obj_tag(v_x_82_) == 0)
{
return v_x_81_;
}
else
{
lean_object* v_key_83_; lean_object* v_value_84_; lean_object* v_tail_85_; lean_object* v___x_87_; uint8_t v_isShared_88_; uint8_t v_isSharedCheck_108_; 
v_key_83_ = lean_ctor_get(v_x_82_, 0);
v_value_84_ = lean_ctor_get(v_x_82_, 1);
v_tail_85_ = lean_ctor_get(v_x_82_, 2);
v_isSharedCheck_108_ = !lean_is_exclusive(v_x_82_);
if (v_isSharedCheck_108_ == 0)
{
v___x_87_ = v_x_82_;
v_isShared_88_ = v_isSharedCheck_108_;
goto v_resetjp_86_;
}
else
{
lean_inc(v_tail_85_);
lean_inc(v_value_84_);
lean_inc(v_key_83_);
lean_dec(v_x_82_);
v___x_87_ = lean_box(0);
v_isShared_88_ = v_isSharedCheck_108_;
goto v_resetjp_86_;
}
v_resetjp_86_:
{
lean_object* v___x_89_; uint64_t v___x_90_; uint64_t v___x_91_; uint64_t v___x_92_; uint64_t v_fold_93_; uint64_t v___x_94_; uint64_t v___x_95_; uint64_t v___x_96_; size_t v___x_97_; size_t v___x_98_; size_t v___x_99_; size_t v___x_100_; size_t v___x_101_; lean_object* v___x_102_; lean_object* v___x_104_; 
v___x_89_ = lean_array_get_size(v_x_81_);
v___x_90_ = l_Lean_Syntax_instHashableRange_hash(v_key_83_);
v___x_91_ = 32ULL;
v___x_92_ = lean_uint64_shift_right(v___x_90_, v___x_91_);
v_fold_93_ = lean_uint64_xor(v___x_90_, v___x_92_);
v___x_94_ = 16ULL;
v___x_95_ = lean_uint64_shift_right(v_fold_93_, v___x_94_);
v___x_96_ = lean_uint64_xor(v_fold_93_, v___x_95_);
v___x_97_ = lean_uint64_to_usize(v___x_96_);
v___x_98_ = lean_usize_of_nat(v___x_89_);
v___x_99_ = ((size_t)1ULL);
v___x_100_ = lean_usize_sub(v___x_98_, v___x_99_);
v___x_101_ = lean_usize_land(v___x_97_, v___x_100_);
v___x_102_ = lean_array_uget_borrowed(v_x_81_, v___x_101_);
lean_inc(v___x_102_);
if (v_isShared_88_ == 0)
{
lean_ctor_set(v___x_87_, 2, v___x_102_);
v___x_104_ = v___x_87_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v_key_83_);
lean_ctor_set(v_reuseFailAlloc_107_, 1, v_value_84_);
lean_ctor_set(v_reuseFailAlloc_107_, 2, v___x_102_);
v___x_104_ = v_reuseFailAlloc_107_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
lean_object* v___x_105_; 
v___x_105_ = lean_array_uset(v_x_81_, v___x_101_, v___x_104_);
v_x_81_ = v___x_105_;
v_x_82_ = v_tail_85_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_109_, lean_object* v_source_110_, lean_object* v_target_111_){
_start:
{
size_t v___x_112_; uint8_t v___x_113_; 
v___x_112_ = lean_array_size(v_source_110_);
v___x_113_ = lean_usize_dec_lt(v_i_109_, v___x_112_);
if (v___x_113_ == 0)
{
lean_dec_ref(v_source_110_);
return v_target_111_;
}
else
{
lean_object* v_es_114_; lean_object* v___x_115_; lean_object* v_source_116_; lean_object* v_target_117_; size_t v___x_118_; size_t v___x_119_; 
v_es_114_ = lean_array_uget(v_source_110_, v_i_109_);
v___x_115_ = lean_box(0);
v_source_116_ = lean_array_uset(v_source_110_, v_i_109_, v___x_115_);
v_target_117_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2_spec__3___redArg(v_target_111_, v_es_114_);
v___x_118_ = ((size_t)1ULL);
v___x_119_ = lean_usize_add(v_i_109_, v___x_118_);
v_i_109_ = v___x_119_;
v_source_110_ = v_source_116_;
v_target_111_ = v_target_117_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg(lean_object* v_i_121_, lean_object* v_source_122_, lean_object* v_target_123_){
_start:
{
uint8_t v___x_124_; 
v___x_124_ = lean_is_scalar(v_i_121_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_125_ = lean_array_get_size(v_source_122_);
v___x_126_ = lean_nat_dec_lt(v_i_121_, v___x_125_);
if (v___x_126_ == 0)
{
lean_dec_ref(v_source_122_);
lean_dec(v_i_121_);
return v_target_123_;
}
else
{
lean_object* v_es_127_; lean_object* v___x_128_; lean_object* v_source_129_; lean_object* v_target_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v_es_127_ = lean_array_fget(v_source_122_, v_i_121_);
v___x_128_ = lean_box(0);
v_source_129_ = lean_array_fset(v_source_122_, v_i_121_, v___x_128_);
v_target_130_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2_spec__3___redArg(v_target_123_, v_es_127_);
v___x_131_ = lean_unsigned_to_nat(1u);
v___x_132_ = lean_nat_add(v_i_121_, v___x_131_);
lean_dec(v_i_121_);
v_i_121_ = v___x_132_;
v_source_122_ = v_source_129_;
v_target_123_ = v_target_130_;
goto _start;
}
}
else
{
size_t v___x_134_; lean_object* v___x_135_; 
v___x_134_ = lean_usize_of_nat(v_i_121_);
lean_dec(v_i_121_);
v___x_135_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg___usize(v___x_134_, v_source_122_, v_target_123_);
return v___x_135_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_136_, lean_object* v_source_137_, lean_object* v_target_138_){
_start:
{
size_t v_i_boxed_139_; lean_object* v_res_140_; 
v_i_boxed_139_ = lean_unbox_usize(v_i_136_);
lean_dec(v_i_136_);
v_res_140_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_139_, v_source_137_, v_target_138_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1___redArg(lean_object* v_data_141_){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v_nbuckets_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_142_ = lean_array_get_size(v_data_141_);
v___x_143_ = lean_unsigned_to_nat(2u);
v_nbuckets_144_ = lean_nat_mul(v___x_142_, v___x_143_);
v___x_145_ = lean_unsigned_to_nat(0u);
v___x_146_ = lean_box(0);
v___x_147_ = lean_mk_array(v_nbuckets_144_, v___x_146_);
v___x_148_ = lean_array_propagate_mark(v_data_141_, v___x_147_);
v___x_149_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg(v___x_145_, v_data_141_, v___x_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0(lean_object* v_freshTagId_150_, uint8_t v_kind_151_, lean_object* v_m_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_size_154_; lean_object* v_buckets_155_; lean_object* v___x_157_; uint8_t v_isShared_158_; uint8_t v_isSharedCheck_207_; 
v_size_154_ = lean_ctor_get(v_m_152_, 0);
v_buckets_155_ = lean_ctor_get(v_m_152_, 1);
v_isSharedCheck_207_ = !lean_is_exclusive(v_m_152_);
if (v_isSharedCheck_207_ == 0)
{
v___x_157_ = v_m_152_;
v_isShared_158_ = v_isSharedCheck_207_;
goto v_resetjp_156_;
}
else
{
lean_inc(v_buckets_155_);
lean_inc(v_size_154_);
lean_dec(v_m_152_);
v___x_157_ = lean_box(0);
v_isShared_158_ = v_isSharedCheck_207_;
goto v_resetjp_156_;
}
v_resetjp_156_:
{
lean_object* v___x_159_; uint64_t v___x_160_; uint64_t v___x_161_; uint64_t v___x_162_; uint64_t v_fold_163_; uint64_t v___x_164_; uint64_t v___x_165_; uint64_t v___x_166_; size_t v___x_167_; size_t v___x_168_; size_t v___x_169_; size_t v___x_170_; size_t v___x_171_; lean_object* v_bkt_172_; uint8_t v___x_173_; 
v___x_159_ = lean_array_get_size(v_buckets_155_);
v___x_160_ = l_Lean_Syntax_instHashableRange_hash(v_a_153_);
v___x_161_ = 32ULL;
v___x_162_ = lean_uint64_shift_right(v___x_160_, v___x_161_);
v_fold_163_ = lean_uint64_xor(v___x_160_, v___x_162_);
v___x_164_ = 16ULL;
v___x_165_ = lean_uint64_shift_right(v_fold_163_, v___x_164_);
v___x_166_ = lean_uint64_xor(v_fold_163_, v___x_165_);
v___x_167_ = lean_uint64_to_usize(v___x_166_);
v___x_168_ = lean_usize_of_nat(v___x_159_);
v___x_169_ = ((size_t)1ULL);
v___x_170_ = lean_usize_sub(v___x_168_, v___x_169_);
v___x_171_ = lean_usize_land(v___x_167_, v___x_170_);
v_bkt_172_ = lean_array_uget_borrowed(v_buckets_155_, v___x_171_);
v___x_173_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___redArg(v_a_153_, v_bkt_172_);
if (v___x_173_ == 0)
{
lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v_size_x27_179_; lean_object* v___x_180_; lean_object* v_buckets_x27_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; uint8_t v___x_187_; 
v___x_174_ = lean_unsigned_to_nat(1u);
v___x_175_ = lean_mk_empty_array_with_capacity(v___x_174_);
v___x_176_ = lean_array_push(v___x_175_, v_freshTagId_150_);
v___x_177_ = lean_box(v_kind_151_);
v___x_178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_176_);
lean_ctor_set(v___x_178_, 1, v___x_177_);
v_size_x27_179_ = lean_nat_add(v_size_154_, v___x_174_);
lean_dec(v_size_154_);
lean_inc(v_bkt_172_);
v___x_180_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_180_, 0, v_a_153_);
lean_ctor_set(v___x_180_, 1, v___x_178_);
lean_ctor_set(v___x_180_, 2, v_bkt_172_);
v_buckets_x27_181_ = lean_array_uset(v_buckets_155_, v___x_171_, v___x_180_);
v___x_182_ = lean_unsigned_to_nat(4u);
v___x_183_ = lean_nat_mul(v_size_x27_179_, v___x_182_);
v___x_184_ = lean_unsigned_to_nat(3u);
v___x_185_ = lean_nat_div(v___x_183_, v___x_184_);
lean_dec(v___x_183_);
v___x_186_ = lean_array_get_size(v_buckets_x27_181_);
v___x_187_ = lean_nat_dec_le(v___x_185_, v___x_186_);
lean_dec(v___x_185_);
if (v___x_187_ == 0)
{
lean_object* v_val_188_; lean_object* v___x_190_; 
v_val_188_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1___redArg(v_buckets_x27_181_);
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 1, v_val_188_);
lean_ctor_set(v___x_157_, 0, v_size_x27_179_);
v___x_190_ = v___x_157_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v_size_x27_179_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_val_188_);
v___x_190_ = v_reuseFailAlloc_191_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
return v___x_190_;
}
}
else
{
lean_object* v___x_193_; 
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 1, v_buckets_x27_181_);
lean_ctor_set(v___x_157_, 0, v_size_x27_179_);
v___x_193_ = v___x_157_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_size_x27_179_);
lean_ctor_set(v_reuseFailAlloc_194_, 1, v_buckets_x27_181_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
else
{
lean_object* v___x_195_; lean_object* v_buckets_x27_196_; lean_object* v_bkt_x27_197_; lean_object* v___y_199_; uint8_t v___x_204_; 
lean_inc(v_bkt_172_);
v___x_195_ = lean_box(0);
v_buckets_x27_196_ = lean_array_uset(v_buckets_155_, v___x_171_, v___x_195_);
lean_inc_ref(v_a_153_);
v_bkt_x27_197_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__2(v_freshTagId_150_, v_kind_151_, v_a_153_, v_bkt_172_);
v___x_204_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___redArg(v_a_153_, v_bkt_x27_197_);
lean_dec_ref(v_a_153_);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_205_ = lean_unsigned_to_nat(1u);
v___x_206_ = lean_nat_sub(v_size_154_, v___x_205_);
lean_dec(v_size_154_);
v___y_199_ = v___x_206_;
goto v___jp_198_;
}
else
{
v___y_199_ = v_size_154_;
goto v___jp_198_;
}
v___jp_198_:
{
lean_object* v___x_200_; lean_object* v___x_202_; 
v___x_200_ = lean_array_uset(v_buckets_x27_196_, v___x_171_, v_bkt_x27_197_);
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 1, v___x_200_);
lean_ctor_set(v___x_157_, 0, v___y_199_);
v___x_202_ = v___x_157_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v___y_199_);
lean_ctor_set(v_reuseFailAlloc_203_, 1, v___x_200_);
v___x_202_ = v_reuseFailAlloc_203_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
return v___x_202_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0___boxed(lean_object* v_freshTagId_208_, lean_object* v_kind_209_, lean_object* v_m_210_, lean_object* v_a_211_){
_start:
{
uint8_t v_kind_boxed_212_; lean_object* v_res_213_; 
v_kind_boxed_212_ = lean_unbox(v_kind_209_);
v_res_213_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0(v_freshTagId_208_, v_kind_boxed_212_, v_m_210_, v_a_211_);
return v_res_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWithRange(lean_object* v_freshTagId_214_, lean_object* v_tags_215_, lean_object* v_doc_216_, lean_object* v_range_217_, uint8_t v_kind_218_){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v_doc_221_; lean_object* v_tags_222_; lean_object* v___x_223_; lean_object* v_freshTagId_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
lean_inc_n(v_freshTagId_214_, 2);
v___x_219_ = l_Lean_Fmt_Doc_tagged___override___redArg(v_freshTagId_214_, v_doc_216_);
v___x_220_ = lean_box(0);
v_doc_221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_doc_221_, 0, v___x_219_);
lean_ctor_set(v_doc_221_, 1, v___x_220_);
v_tags_222_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0(v_freshTagId_214_, v_kind_218_, v_tags_215_, v_range_217_);
v___x_223_ = lean_unsigned_to_nat(1u);
v_freshTagId_224_ = lean_nat_add(v_freshTagId_214_, v___x_223_);
lean_dec(v_freshTagId_214_);
v___x_225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_225_, 0, v_tags_222_);
lean_ctor_set(v___x_225_, 1, v_doc_221_);
v___x_226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_226_, 0, v_freshTagId_224_);
lean_ctor_set(v___x_226_, 1, v___x_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWithRange___boxed(lean_object* v_freshTagId_227_, lean_object* v_tags_228_, lean_object* v_doc_229_, lean_object* v_range_230_, lean_object* v_kind_231_){
_start:
{
uint8_t v_kind_boxed_232_; lean_object* v_res_233_; 
v_kind_boxed_232_ = lean_unbox(v_kind_231_);
v_res_233_ = l_Lean_Fmt_TaggedDoc_taggedWithRange(v_freshTagId_227_, v_tags_228_, v_doc_229_, v_range_230_, v_kind_boxed_232_);
return v_res_233_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0(lean_object* v_00_u03b2_234_, lean_object* v_a_235_, lean_object* v_x_236_){
_start:
{
uint8_t v___x_237_; 
v___x_237_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___redArg(v_a_235_, v_x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0___boxed(lean_object* v_00_u03b2_238_, lean_object* v_a_239_, lean_object* v_x_240_){
_start:
{
uint8_t v_res_241_; lean_object* v_r_242_; 
v_res_241_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__0(v_00_u03b2_238_, v_a_239_, v_x_240_);
lean_dec(v_x_240_);
lean_dec_ref(v_a_239_);
v_r_242_ = lean_box(v_res_241_);
return v_r_242_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1(lean_object* v_00_u03b2_243_, lean_object* v_data_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1___redArg(v_data_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_246_, lean_object* v_i_247_, lean_object* v_source_248_, lean_object* v_target_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2___redArg(v_i_247_, v_source_248_, v_target_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_251_, lean_object* v_x_252_, lean_object* v_x_253_){
_start:
{
lean_object* v___x_254_; 
v___x_254_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Fmt_TaggedDoc_taggedWithRange_spec__0_spec__1_spec__2_spec__3___redArg(v_x_252_, v_x_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedText___redArg(lean_object* v_doc_255_, lean_object* v_ref_256_, lean_object* v_a_257_){
_start:
{
uint8_t v___x_258_; lean_object* v___x_259_; 
v___x_258_ = 0;
v___x_259_ = l_Lean_Syntax_getRange_x3f(v_ref_256_, v___x_258_);
if (lean_obj_tag(v___x_259_) == 1)
{
lean_object* v_val_260_; lean_object* v_toBacktrackableState_261_; lean_object* v_shareCommonState_262_; lean_object* v_freshTagId_263_; lean_object* v_missingFormatters_264_; lean_object* v_partialFormatters_265_; lean_object* v_missingChoiceResolutions_266_; lean_object* v___x_268_; uint8_t v_isShared_269_; uint8_t v_isSharedCheck_286_; 
v_val_260_ = lean_ctor_get(v___x_259_, 0);
lean_inc(v_val_260_);
lean_dec_ref_known(v___x_259_, 1);
v_toBacktrackableState_261_ = lean_ctor_get(v_a_257_, 0);
v_shareCommonState_262_ = lean_ctor_get(v_a_257_, 1);
v_freshTagId_263_ = lean_ctor_get(v_a_257_, 2);
v_missingFormatters_264_ = lean_ctor_get(v_a_257_, 3);
v_partialFormatters_265_ = lean_ctor_get(v_a_257_, 4);
v_missingChoiceResolutions_266_ = lean_ctor_get(v_a_257_, 5);
v_isSharedCheck_286_ = !lean_is_exclusive(v_a_257_);
if (v_isSharedCheck_286_ == 0)
{
v___x_268_ = v_a_257_;
v_isShared_269_ = v_isSharedCheck_286_;
goto v_resetjp_267_;
}
else
{
lean_inc(v_missingChoiceResolutions_266_);
lean_inc(v_partialFormatters_265_);
lean_inc(v_missingFormatters_264_);
lean_inc(v_freshTagId_263_);
lean_inc(v_shareCommonState_262_);
lean_inc(v_toBacktrackableState_261_);
lean_dec(v_a_257_);
v___x_268_ = lean_box(0);
v_isShared_269_ = v_isSharedCheck_286_;
goto v_resetjp_267_;
}
v_resetjp_267_:
{
uint8_t v___x_270_; lean_object* v___x_271_; lean_object* v_snd_272_; lean_object* v_fst_273_; lean_object* v_fst_274_; lean_object* v_snd_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_285_; 
v___x_270_ = 2;
v___x_271_ = l_Lean_Fmt_TaggedDoc_taggedWithRange(v_freshTagId_263_, v_toBacktrackableState_261_, v_doc_255_, v_val_260_, v___x_270_);
v_snd_272_ = lean_ctor_get(v___x_271_, 1);
lean_inc(v_snd_272_);
v_fst_273_ = lean_ctor_get(v___x_271_, 0);
lean_inc(v_fst_273_);
lean_dec_ref(v___x_271_);
v_fst_274_ = lean_ctor_get(v_snd_272_, 0);
v_snd_275_ = lean_ctor_get(v_snd_272_, 1);
v_isSharedCheck_285_ = !lean_is_exclusive(v_snd_272_);
if (v_isSharedCheck_285_ == 0)
{
v___x_277_ = v_snd_272_;
v_isShared_278_ = v_isSharedCheck_285_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_snd_275_);
lean_inc(v_fst_274_);
lean_dec(v_snd_272_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_285_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v___x_280_; 
if (v_isShared_269_ == 0)
{
lean_ctor_set(v___x_268_, 2, v_fst_273_);
lean_ctor_set(v___x_268_, 0, v_fst_274_);
v___x_280_ = v___x_268_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_284_; 
v_reuseFailAlloc_284_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_284_, 0, v_fst_274_);
lean_ctor_set(v_reuseFailAlloc_284_, 1, v_shareCommonState_262_);
lean_ctor_set(v_reuseFailAlloc_284_, 2, v_fst_273_);
lean_ctor_set(v_reuseFailAlloc_284_, 3, v_missingFormatters_264_);
lean_ctor_set(v_reuseFailAlloc_284_, 4, v_partialFormatters_265_);
lean_ctor_set(v_reuseFailAlloc_284_, 5, v_missingChoiceResolutions_266_);
v___x_280_ = v_reuseFailAlloc_284_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
lean_object* v___x_282_; 
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 1, v___x_280_);
lean_ctor_set(v___x_277_, 0, v_snd_275_);
v___x_282_ = v___x_277_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_snd_275_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v___x_280_);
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
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
lean_dec(v___x_259_);
v___x_287_ = lean_box(0);
v___x_288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_288_, 0, v_doc_255_);
lean_ctor_set(v___x_288_, 1, v___x_287_);
v___x_289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_289_, 0, v___x_288_);
lean_ctor_set(v___x_289_, 1, v_a_257_);
return v___x_289_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedText___redArg___boxed(lean_object* v_doc_290_, lean_object* v_ref_291_, lean_object* v_a_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_Lean_Fmt_TaggedDoc_taggedText___redArg(v_doc_290_, v_ref_291_, v_a_292_);
lean_dec(v_ref_291_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedText(lean_object* v_doc_294_, lean_object* v_ref_295_, lean_object* v_a_296_, lean_object* v_a_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l_Lean_Fmt_TaggedDoc_taggedText___redArg(v_doc_294_, v_ref_295_, v_a_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedText___boxed(lean_object* v_doc_299_, lean_object* v_ref_300_, lean_object* v_a_301_, lean_object* v_a_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lean_Fmt_TaggedDoc_taggedText(v_doc_299_, v_ref_300_, v_a_301_, v_a_302_);
lean_dec_ref(v_a_301_);
lean_dec(v_ref_300_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedNode___redArg(lean_object* v_doc_304_, lean_object* v_ref_305_, lean_object* v_a_306_){
_start:
{
uint8_t v___x_307_; lean_object* v___x_308_; 
v___x_307_ = 0;
v___x_308_ = l_Lean_Syntax_getRange_x3f(v_ref_305_, v___x_307_);
if (lean_obj_tag(v___x_308_) == 1)
{
lean_object* v_val_309_; lean_object* v_toBacktrackableState_310_; lean_object* v_shareCommonState_311_; lean_object* v_freshTagId_312_; lean_object* v_missingFormatters_313_; lean_object* v_partialFormatters_314_; lean_object* v_missingChoiceResolutions_315_; lean_object* v___x_317_; uint8_t v_isShared_318_; uint8_t v_isSharedCheck_335_; 
v_val_309_ = lean_ctor_get(v___x_308_, 0);
lean_inc(v_val_309_);
lean_dec_ref_known(v___x_308_, 1);
v_toBacktrackableState_310_ = lean_ctor_get(v_a_306_, 0);
v_shareCommonState_311_ = lean_ctor_get(v_a_306_, 1);
v_freshTagId_312_ = lean_ctor_get(v_a_306_, 2);
v_missingFormatters_313_ = lean_ctor_get(v_a_306_, 3);
v_partialFormatters_314_ = lean_ctor_get(v_a_306_, 4);
v_missingChoiceResolutions_315_ = lean_ctor_get(v_a_306_, 5);
v_isSharedCheck_335_ = !lean_is_exclusive(v_a_306_);
if (v_isSharedCheck_335_ == 0)
{
v___x_317_ = v_a_306_;
v_isShared_318_ = v_isSharedCheck_335_;
goto v_resetjp_316_;
}
else
{
lean_inc(v_missingChoiceResolutions_315_);
lean_inc(v_partialFormatters_314_);
lean_inc(v_missingFormatters_313_);
lean_inc(v_freshTagId_312_);
lean_inc(v_shareCommonState_311_);
lean_inc(v_toBacktrackableState_310_);
lean_dec(v_a_306_);
v___x_317_ = lean_box(0);
v_isShared_318_ = v_isSharedCheck_335_;
goto v_resetjp_316_;
}
v_resetjp_316_:
{
uint8_t v___x_319_; lean_object* v___x_320_; lean_object* v_snd_321_; lean_object* v_fst_322_; lean_object* v_fst_323_; lean_object* v_snd_324_; lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_334_; 
v___x_319_ = 1;
v___x_320_ = l_Lean_Fmt_TaggedDoc_taggedWithRange(v_freshTagId_312_, v_toBacktrackableState_310_, v_doc_304_, v_val_309_, v___x_319_);
v_snd_321_ = lean_ctor_get(v___x_320_, 1);
lean_inc(v_snd_321_);
v_fst_322_ = lean_ctor_get(v___x_320_, 0);
lean_inc(v_fst_322_);
lean_dec_ref(v___x_320_);
v_fst_323_ = lean_ctor_get(v_snd_321_, 0);
v_snd_324_ = lean_ctor_get(v_snd_321_, 1);
v_isSharedCheck_334_ = !lean_is_exclusive(v_snd_321_);
if (v_isSharedCheck_334_ == 0)
{
v___x_326_ = v_snd_321_;
v_isShared_327_ = v_isSharedCheck_334_;
goto v_resetjp_325_;
}
else
{
lean_inc(v_snd_324_);
lean_inc(v_fst_323_);
lean_dec(v_snd_321_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_334_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_329_; 
if (v_isShared_318_ == 0)
{
lean_ctor_set(v___x_317_, 2, v_fst_322_);
lean_ctor_set(v___x_317_, 0, v_fst_323_);
v___x_329_ = v___x_317_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v_fst_323_);
lean_ctor_set(v_reuseFailAlloc_333_, 1, v_shareCommonState_311_);
lean_ctor_set(v_reuseFailAlloc_333_, 2, v_fst_322_);
lean_ctor_set(v_reuseFailAlloc_333_, 3, v_missingFormatters_313_);
lean_ctor_set(v_reuseFailAlloc_333_, 4, v_partialFormatters_314_);
lean_ctor_set(v_reuseFailAlloc_333_, 5, v_missingChoiceResolutions_315_);
v___x_329_ = v_reuseFailAlloc_333_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
lean_object* v___x_331_; 
if (v_isShared_327_ == 0)
{
lean_ctor_set(v___x_326_, 1, v___x_329_);
lean_ctor_set(v___x_326_, 0, v_snd_324_);
v___x_331_ = v___x_326_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v_snd_324_);
lean_ctor_set(v_reuseFailAlloc_332_, 1, v___x_329_);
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
else
{
lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
lean_dec(v___x_308_);
v___x_336_ = lean_box(0);
v___x_337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_337_, 0, v_doc_304_);
lean_ctor_set(v___x_337_, 1, v___x_336_);
v___x_338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_338_, 0, v___x_337_);
lean_ctor_set(v___x_338_, 1, v_a_306_);
return v___x_338_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedNode___redArg___boxed(lean_object* v_doc_339_, lean_object* v_ref_340_, lean_object* v_a_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l_Lean_Fmt_TaggedDoc_taggedNode___redArg(v_doc_339_, v_ref_340_, v_a_341_);
lean_dec(v_ref_340_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedNode(lean_object* v_doc_343_, lean_object* v_ref_344_, lean_object* v_a_345_, lean_object* v_a_346_){
_start:
{
lean_object* v___x_347_; 
v___x_347_ = l_Lean_Fmt_TaggedDoc_taggedNode___redArg(v_doc_343_, v_ref_344_, v_a_346_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedNode___boxed(lean_object* v_doc_348_, lean_object* v_ref_349_, lean_object* v_a_350_, lean_object* v_a_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_Lean_Fmt_TaggedDoc_taggedNode(v_doc_348_, v_ref_349_, v_a_350_, v_a_351_);
lean_dec_ref(v_a_350_);
lean_dec(v_ref_349_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedRaw___redArg(lean_object* v_doc_353_, lean_object* v_ref_354_, lean_object* v_a_355_){
_start:
{
uint8_t v___x_356_; lean_object* v___x_357_; 
v___x_356_ = 0;
v___x_357_ = l_Lean_Syntax_getRange_x3f(v_ref_354_, v___x_356_);
if (lean_obj_tag(v___x_357_) == 1)
{
lean_object* v_val_358_; lean_object* v_toBacktrackableState_359_; lean_object* v_shareCommonState_360_; lean_object* v_freshTagId_361_; lean_object* v_missingFormatters_362_; lean_object* v_partialFormatters_363_; lean_object* v_missingChoiceResolutions_364_; lean_object* v___x_366_; uint8_t v_isShared_367_; uint8_t v_isSharedCheck_384_; 
v_val_358_ = lean_ctor_get(v___x_357_, 0);
lean_inc(v_val_358_);
lean_dec_ref_known(v___x_357_, 1);
v_toBacktrackableState_359_ = lean_ctor_get(v_a_355_, 0);
v_shareCommonState_360_ = lean_ctor_get(v_a_355_, 1);
v_freshTagId_361_ = lean_ctor_get(v_a_355_, 2);
v_missingFormatters_362_ = lean_ctor_get(v_a_355_, 3);
v_partialFormatters_363_ = lean_ctor_get(v_a_355_, 4);
v_missingChoiceResolutions_364_ = lean_ctor_get(v_a_355_, 5);
v_isSharedCheck_384_ = !lean_is_exclusive(v_a_355_);
if (v_isSharedCheck_384_ == 0)
{
v___x_366_ = v_a_355_;
v_isShared_367_ = v_isSharedCheck_384_;
goto v_resetjp_365_;
}
else
{
lean_inc(v_missingChoiceResolutions_364_);
lean_inc(v_partialFormatters_363_);
lean_inc(v_missingFormatters_362_);
lean_inc(v_freshTagId_361_);
lean_inc(v_shareCommonState_360_);
lean_inc(v_toBacktrackableState_359_);
lean_dec(v_a_355_);
v___x_366_ = lean_box(0);
v_isShared_367_ = v_isSharedCheck_384_;
goto v_resetjp_365_;
}
v_resetjp_365_:
{
uint8_t v___x_368_; lean_object* v___x_369_; lean_object* v_snd_370_; lean_object* v_fst_371_; lean_object* v_fst_372_; lean_object* v_snd_373_; lean_object* v___x_375_; uint8_t v_isShared_376_; uint8_t v_isSharedCheck_383_; 
v___x_368_ = 3;
v___x_369_ = l_Lean_Fmt_TaggedDoc_taggedWithRange(v_freshTagId_361_, v_toBacktrackableState_359_, v_doc_353_, v_val_358_, v___x_368_);
v_snd_370_ = lean_ctor_get(v___x_369_, 1);
lean_inc(v_snd_370_);
v_fst_371_ = lean_ctor_get(v___x_369_, 0);
lean_inc(v_fst_371_);
lean_dec_ref(v___x_369_);
v_fst_372_ = lean_ctor_get(v_snd_370_, 0);
v_snd_373_ = lean_ctor_get(v_snd_370_, 1);
v_isSharedCheck_383_ = !lean_is_exclusive(v_snd_370_);
if (v_isSharedCheck_383_ == 0)
{
v___x_375_ = v_snd_370_;
v_isShared_376_ = v_isSharedCheck_383_;
goto v_resetjp_374_;
}
else
{
lean_inc(v_snd_373_);
lean_inc(v_fst_372_);
lean_dec(v_snd_370_);
v___x_375_ = lean_box(0);
v_isShared_376_ = v_isSharedCheck_383_;
goto v_resetjp_374_;
}
v_resetjp_374_:
{
lean_object* v___x_378_; 
if (v_isShared_367_ == 0)
{
lean_ctor_set(v___x_366_, 2, v_fst_371_);
lean_ctor_set(v___x_366_, 0, v_fst_372_);
v___x_378_ = v___x_366_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v_fst_372_);
lean_ctor_set(v_reuseFailAlloc_382_, 1, v_shareCommonState_360_);
lean_ctor_set(v_reuseFailAlloc_382_, 2, v_fst_371_);
lean_ctor_set(v_reuseFailAlloc_382_, 3, v_missingFormatters_362_);
lean_ctor_set(v_reuseFailAlloc_382_, 4, v_partialFormatters_363_);
lean_ctor_set(v_reuseFailAlloc_382_, 5, v_missingChoiceResolutions_364_);
v___x_378_ = v_reuseFailAlloc_382_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
lean_object* v___x_380_; 
if (v_isShared_376_ == 0)
{
lean_ctor_set(v___x_375_, 1, v___x_378_);
lean_ctor_set(v___x_375_, 0, v_snd_373_);
v___x_380_ = v___x_375_;
goto v_reusejp_379_;
}
else
{
lean_object* v_reuseFailAlloc_381_; 
v_reuseFailAlloc_381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_381_, 0, v_snd_373_);
lean_ctor_set(v_reuseFailAlloc_381_, 1, v___x_378_);
v___x_380_ = v_reuseFailAlloc_381_;
goto v_reusejp_379_;
}
v_reusejp_379_:
{
return v___x_380_;
}
}
}
}
}
else
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
lean_dec(v___x_357_);
v___x_385_ = lean_box(0);
v___x_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_386_, 0, v_doc_353_);
lean_ctor_set(v___x_386_, 1, v___x_385_);
v___x_387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_387_, 0, v___x_386_);
lean_ctor_set(v___x_387_, 1, v_a_355_);
return v___x_387_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedRaw___redArg___boxed(lean_object* v_doc_388_, lean_object* v_ref_389_, lean_object* v_a_390_){
_start:
{
lean_object* v_res_391_; 
v_res_391_ = l_Lean_Fmt_TaggedDoc_taggedRaw___redArg(v_doc_388_, v_ref_389_, v_a_390_);
lean_dec(v_ref_389_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedRaw(lean_object* v_doc_392_, lean_object* v_ref_393_, lean_object* v_a_394_, lean_object* v_a_395_){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = l_Lean_Fmt_TaggedDoc_taggedRaw___redArg(v_doc_392_, v_ref_393_, v_a_395_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedRaw___boxed(lean_object* v_doc_397_, lean_object* v_ref_398_, lean_object* v_a_399_, lean_object* v_a_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l_Lean_Fmt_TaggedDoc_taggedRaw(v_doc_397_, v_ref_398_, v_a_399_, v_a_400_);
lean_dec_ref(v_a_399_);
lean_dec(v_ref_398_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWhitespace___redArg(lean_object* v_doc_402_, lean_object* v_range_403_, lean_object* v_a_404_){
_start:
{
lean_object* v_toBacktrackableState_405_; lean_object* v_shareCommonState_406_; lean_object* v_freshTagId_407_; lean_object* v_missingFormatters_408_; lean_object* v_partialFormatters_409_; lean_object* v_missingChoiceResolutions_410_; lean_object* v___x_412_; uint8_t v_isShared_413_; uint8_t v_isSharedCheck_430_; 
v_toBacktrackableState_405_ = lean_ctor_get(v_a_404_, 0);
v_shareCommonState_406_ = lean_ctor_get(v_a_404_, 1);
v_freshTagId_407_ = lean_ctor_get(v_a_404_, 2);
v_missingFormatters_408_ = lean_ctor_get(v_a_404_, 3);
v_partialFormatters_409_ = lean_ctor_get(v_a_404_, 4);
v_missingChoiceResolutions_410_ = lean_ctor_get(v_a_404_, 5);
v_isSharedCheck_430_ = !lean_is_exclusive(v_a_404_);
if (v_isSharedCheck_430_ == 0)
{
v___x_412_ = v_a_404_;
v_isShared_413_ = v_isSharedCheck_430_;
goto v_resetjp_411_;
}
else
{
lean_inc(v_missingChoiceResolutions_410_);
lean_inc(v_partialFormatters_409_);
lean_inc(v_missingFormatters_408_);
lean_inc(v_freshTagId_407_);
lean_inc(v_shareCommonState_406_);
lean_inc(v_toBacktrackableState_405_);
lean_dec(v_a_404_);
v___x_412_ = lean_box(0);
v_isShared_413_ = v_isSharedCheck_430_;
goto v_resetjp_411_;
}
v_resetjp_411_:
{
uint8_t v___x_414_; lean_object* v___x_415_; lean_object* v_snd_416_; lean_object* v_fst_417_; lean_object* v_fst_418_; lean_object* v_snd_419_; lean_object* v___x_421_; uint8_t v_isShared_422_; uint8_t v_isSharedCheck_429_; 
v___x_414_ = 0;
v___x_415_ = l_Lean_Fmt_TaggedDoc_taggedWithRange(v_freshTagId_407_, v_toBacktrackableState_405_, v_doc_402_, v_range_403_, v___x_414_);
v_snd_416_ = lean_ctor_get(v___x_415_, 1);
lean_inc(v_snd_416_);
v_fst_417_ = lean_ctor_get(v___x_415_, 0);
lean_inc(v_fst_417_);
lean_dec_ref(v___x_415_);
v_fst_418_ = lean_ctor_get(v_snd_416_, 0);
v_snd_419_ = lean_ctor_get(v_snd_416_, 1);
v_isSharedCheck_429_ = !lean_is_exclusive(v_snd_416_);
if (v_isSharedCheck_429_ == 0)
{
v___x_421_ = v_snd_416_;
v_isShared_422_ = v_isSharedCheck_429_;
goto v_resetjp_420_;
}
else
{
lean_inc(v_snd_419_);
lean_inc(v_fst_418_);
lean_dec(v_snd_416_);
v___x_421_ = lean_box(0);
v_isShared_422_ = v_isSharedCheck_429_;
goto v_resetjp_420_;
}
v_resetjp_420_:
{
lean_object* v___x_424_; 
if (v_isShared_413_ == 0)
{
lean_ctor_set(v___x_412_, 2, v_fst_417_);
lean_ctor_set(v___x_412_, 0, v_fst_418_);
v___x_424_ = v___x_412_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v_fst_418_);
lean_ctor_set(v_reuseFailAlloc_428_, 1, v_shareCommonState_406_);
lean_ctor_set(v_reuseFailAlloc_428_, 2, v_fst_417_);
lean_ctor_set(v_reuseFailAlloc_428_, 3, v_missingFormatters_408_);
lean_ctor_set(v_reuseFailAlloc_428_, 4, v_partialFormatters_409_);
lean_ctor_set(v_reuseFailAlloc_428_, 5, v_missingChoiceResolutions_410_);
v___x_424_ = v_reuseFailAlloc_428_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
lean_object* v___x_426_; 
if (v_isShared_422_ == 0)
{
lean_ctor_set(v___x_421_, 1, v___x_424_);
lean_ctor_set(v___x_421_, 0, v_snd_419_);
v___x_426_ = v___x_421_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_427_; 
v_reuseFailAlloc_427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_427_, 0, v_snd_419_);
lean_ctor_set(v_reuseFailAlloc_427_, 1, v___x_424_);
v___x_426_ = v_reuseFailAlloc_427_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
return v___x_426_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWhitespace(lean_object* v_doc_431_, lean_object* v_range_432_, lean_object* v_a_433_, lean_object* v_a_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = l_Lean_Fmt_TaggedDoc_taggedWhitespace___redArg(v_doc_431_, v_range_432_, v_a_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_taggedWhitespace___boxed(lean_object* v_doc_436_, lean_object* v_range_437_, lean_object* v_a_438_, lean_object* v_a_439_){
_start:
{
lean_object* v_res_440_; 
v_res_440_ = l_Lean_Fmt_TaggedDoc_taggedWhitespace(v_doc_436_, v_range_437_, v_a_438_, v_a_439_);
lean_dec_ref(v_a_438_);
return v_res_440_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isTagged(lean_object* v_d_441_){
_start:
{
lean_object* v_doc_442_; 
v_doc_442_ = lean_ctor_get(v_d_441_, 0);
if (lean_obj_tag(v_doc_442_) == 3)
{
uint8_t v___x_443_; 
v___x_443_ = 1;
return v___x_443_;
}
else
{
uint8_t v___x_444_; 
v___x_444_ = 0;
return v___x_444_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isTagged___boxed(lean_object* v_d_445_){
_start:
{
uint8_t v_res_446_; lean_object* v_r_447_; 
v_res_446_ = l_Lean_Fmt_TaggedDoc_isTagged(v_d_445_);
lean_dec_ref(v_d_445_);
v_r_447_ = lean_box(v_res_446_);
return v_r_447_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_markMultiLineRaw(lean_object* v_d_448_){
_start:
{
lean_object* v_doc_449_; lean_object* v_metaData_450_; lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_459_; 
v_doc_449_ = lean_ctor_get(v_d_448_, 0);
v_metaData_450_ = lean_ctor_get(v_d_448_, 1);
v_isSharedCheck_459_ = !lean_is_exclusive(v_d_448_);
if (v_isSharedCheck_459_ == 0)
{
v___x_452_ = v_d_448_;
v_isShared_453_ = v_isSharedCheck_459_;
goto v_resetjp_451_;
}
else
{
lean_inc(v_metaData_450_);
lean_inc(v_doc_449_);
lean_dec(v_d_448_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_459_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_457_; 
v___x_454_ = lean_unsigned_to_nat(0u);
v___x_455_ = l_Lean_Fmt_Doc_tagged___override___redArg(v___x_454_, v_doc_449_);
if (v_isShared_453_ == 0)
{
lean_ctor_set(v___x_452_, 0, v___x_455_);
v___x_457_ = v___x_452_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_458_; 
v_reuseFailAlloc_458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_458_, 0, v___x_455_);
lean_ctor_set(v_reuseFailAlloc_458_, 1, v_metaData_450_);
v___x_457_ = v_reuseFailAlloc_458_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
return v___x_457_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_tag___redArg(lean_object* v_d_460_, lean_object* v_ref_461_, lean_object* v_a_462_){
_start:
{
uint8_t v___x_463_; 
v___x_463_ = l_Lean_Fmt_TaggedDoc_isTagged(v_d_460_);
if (v___x_463_ == 0)
{
lean_object* v_doc_464_; lean_object* v_metaData_465_; lean_object* v___x_466_; lean_object* v_a_467_; lean_object* v_a_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_484_; 
v_doc_464_ = lean_ctor_get(v_d_460_, 0);
lean_inc(v_doc_464_);
v_metaData_465_ = lean_ctor_get(v_d_460_, 1);
lean_inc(v_metaData_465_);
lean_dec_ref(v_d_460_);
v___x_466_ = l_Lean_Fmt_TaggedDoc_taggedNode___redArg(v_doc_464_, v_ref_461_, v_a_462_);
v_a_467_ = lean_ctor_get(v___x_466_, 0);
v_a_468_ = lean_ctor_get(v___x_466_, 1);
v_isSharedCheck_484_ = !lean_is_exclusive(v___x_466_);
if (v_isSharedCheck_484_ == 0)
{
v___x_470_ = v___x_466_;
v_isShared_471_ = v_isSharedCheck_484_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_a_468_);
lean_inc(v_a_467_);
lean_dec(v___x_466_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_484_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v_doc_472_; lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_482_; 
v_doc_472_ = lean_ctor_get(v_a_467_, 0);
v_isSharedCheck_482_ = !lean_is_exclusive(v_a_467_);
if (v_isSharedCheck_482_ == 0)
{
lean_object* v_unused_483_; 
v_unused_483_ = lean_ctor_get(v_a_467_, 1);
lean_dec(v_unused_483_);
v___x_474_ = v_a_467_;
v_isShared_475_ = v_isSharedCheck_482_;
goto v_resetjp_473_;
}
else
{
lean_inc(v_doc_472_);
lean_dec(v_a_467_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_482_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v___x_477_; 
if (v_isShared_475_ == 0)
{
lean_ctor_set(v___x_474_, 1, v_metaData_465_);
v___x_477_ = v___x_474_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_doc_472_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_metaData_465_);
v___x_477_ = v_reuseFailAlloc_481_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
lean_object* v___x_479_; 
if (v_isShared_471_ == 0)
{
lean_ctor_set(v___x_470_, 0, v___x_477_);
v___x_479_ = v___x_470_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v___x_477_);
lean_ctor_set(v_reuseFailAlloc_480_, 1, v_a_468_);
v___x_479_ = v_reuseFailAlloc_480_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
return v___x_479_;
}
}
}
}
}
else
{
lean_object* v___x_485_; 
v___x_485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_485_, 0, v_d_460_);
lean_ctor_set(v___x_485_, 1, v_a_462_);
return v___x_485_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_tag___redArg___boxed(lean_object* v_d_486_, lean_object* v_ref_487_, lean_object* v_a_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l_Lean_Fmt_TaggedDoc_tag___redArg(v_d_486_, v_ref_487_, v_a_488_);
lean_dec(v_ref_487_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_tag(lean_object* v_d_490_, lean_object* v_ref_491_, lean_object* v_a_492_, lean_object* v_a_493_){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = l_Lean_Fmt_TaggedDoc_tag___redArg(v_d_490_, v_ref_491_, v_a_493_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_tag___boxed(lean_object* v_d_495_, lean_object* v_ref_496_, lean_object* v_a_497_, lean_object* v_a_498_){
_start:
{
lean_object* v_res_499_; 
v_res_499_ = l_Lean_Fmt_TaggedDoc_tag(v_d_495_, v_ref_496_, v_a_497_, v_a_498_);
lean_dec_ref(v_a_497_);
lean_dec(v_ref_496_);
return v_res_499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg___lam__0(lean_object* v_inst_500_, lean_object* v_x_501_){
_start:
{
lean_object* v_v_502_; lean_object* v___x_503_; 
v_v_502_ = lean_ctor_get(v_x_501_, 0);
v___x_503_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_v_502_, v_inst_500_);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg___lam__0___boxed(lean_object* v_inst_504_, lean_object* v_x_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg___lam__0(v_inst_504_, v_x_505_);
lean_dec_ref(v_x_505_);
lean_dec(v_inst_504_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(lean_object* v_inst_507_, lean_object* v_d_508_){
_start:
{
lean_object* v_metaData_509_; lean_object* v___f_510_; lean_object* v___x_511_; 
v_metaData_509_ = lean_ctor_get(v_d_508_, 1);
lean_inc(v_metaData_509_);
lean_dec_ref(v_d_508_);
v___f_510_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_510_, 0, v_inst_507_);
v___x_511_ = l_List_findSome_x3f___redArg(v___f_510_, v_metaData_509_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f(lean_object* v_00_u03b1_512_, lean_object* v_inst_513_, lean_object* v_d_514_){
_start:
{
lean_object* v___x_515_; 
v___x_515_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(v_inst_513_, v_d_514_);
return v___x_515_;
}
}
static lean_object* _init_l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__3(void){
_start:
{
lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_519_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__2));
v___x_520_ = lean_unsigned_to_nat(14u);
v___x_521_ = lean_unsigned_to_nat(22u);
v___x_522_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__1));
v___x_523_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__0));
v___x_524_ = l_mkPanicMessageWithDecl(v___x_523_, v___x_522_, v___x_521_, v___x_520_, v___x_519_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg(lean_object* v_inst_525_, lean_object* v_inst_526_, lean_object* v_propagate_527_, lean_object* v_v_528_, lean_object* v_f_529_){
_start:
{
lean_object* v___y_531_; lean_object* v___x_534_; 
v___x_534_ = l___private_Init_Dynamic_0__Dynamic_get_x3fImpl___redArg(v_v_528_, v_inst_526_);
if (lean_obj_tag(v___x_534_) == 0)
{
lean_object* v___x_535_; lean_object* v___x_536_; 
v___x_535_ = lean_obj_once(&l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__3, &l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__3_once, _init_l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___closed__3);
v___x_536_ = l_panic___redArg(v_inst_525_, v___x_535_);
v___y_531_ = v___x_536_;
goto v___jp_530_;
}
else
{
lean_object* v_val_537_; 
v_val_537_ = lean_ctor_get(v___x_534_, 0);
lean_inc(v_val_537_);
lean_dec_ref_known(v___x_534_, 1);
v___y_531_ = v_val_537_;
goto v___jp_530_;
}
v___jp_530_:
{
lean_object* v_r_532_; lean_object* v___x_533_; 
v_r_532_ = lean_apply_2(v_propagate_527_, v___y_531_, v_f_529_);
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v_inst_526_);
lean_ctor_set(v___x_533_, 1, v_r_532_);
return v___x_533_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg___boxed(lean_object* v_inst_538_, lean_object* v_inst_539_, lean_object* v_propagate_540_, lean_object* v_v_541_, lean_object* v_f_542_){
_start:
{
lean_object* v_res_543_; 
v_res_543_ = l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg(v_inst_538_, v_inst_539_, v_propagate_540_, v_v_541_, v_f_542_);
lean_dec(v_v_541_);
lean_dec(v_inst_538_);
return v_res_543_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic(lean_object* v_00_u03b1_544_, lean_object* v_inst_545_, lean_object* v_inst_546_, lean_object* v_propagate_547_, lean_object* v_v_548_, lean_object* v_f_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___redArg(v_inst_545_, v_inst_546_, v_propagate_547_, v_v_548_, v_f_549_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___boxed(lean_object* v_00_u03b1_551_, lean_object* v_inst_552_, lean_object* v_inst_553_, lean_object* v_propagate_554_, lean_object* v_v_555_, lean_object* v_f_556_){
_start:
{
lean_object* v_res_557_; 
v_res_557_ = l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic(v_00_u03b1_551_, v_inst_552_, v_inst_553_, v_propagate_554_, v_v_555_, v_f_556_);
lean_dec(v_v_555_);
lean_dec(v_inst_552_);
return v_res_557_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_addMetaData___redArg(lean_object* v_inst_558_, lean_object* v_inst_559_, lean_object* v_d_560_, lean_object* v_metaData_561_, lean_object* v_propagate_562_){
_start:
{
lean_object* v_doc_563_; lean_object* v_metaData_564_; lean_object* v___x_566_; uint8_t v_isShared_567_; uint8_t v_isSharedCheck_575_; 
v_doc_563_ = lean_ctor_get(v_d_560_, 0);
v_metaData_564_ = lean_ctor_get(v_d_560_, 1);
v_isSharedCheck_575_ = !lean_is_exclusive(v_d_560_);
if (v_isSharedCheck_575_ == 0)
{
v___x_566_ = v_d_560_;
v_isShared_567_ = v_isSharedCheck_575_;
goto v_resetjp_565_;
}
else
{
lean_inc(v_metaData_564_);
lean_inc(v_doc_563_);
lean_dec(v_d_560_);
v___x_566_ = lean_box(0);
v_isShared_567_ = v_isSharedCheck_575_;
goto v_resetjp_565_;
}
v_resetjp_565_:
{
lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_573_; 
lean_inc(v_inst_559_);
v___x_568_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_568_, 0, v_inst_559_);
lean_ctor_set(v___x_568_, 1, v_metaData_561_);
v___x_569_ = lean_alloc_closure((void*)(l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_addMetaData_propagateDynamic___boxed), 6, 4);
lean_closure_set(v___x_569_, 0, lean_box(0));
lean_closure_set(v___x_569_, 1, v_inst_558_);
lean_closure_set(v___x_569_, 2, v_inst_559_);
lean_closure_set(v___x_569_, 3, v_propagate_562_);
v___x_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_570_, 0, v___x_568_);
lean_ctor_set(v___x_570_, 1, v___x_569_);
v___x_571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_571_, 0, v___x_570_);
lean_ctor_set(v___x_571_, 1, v_metaData_564_);
if (v_isShared_567_ == 0)
{
lean_ctor_set(v___x_566_, 1, v___x_571_);
v___x_573_ = v___x_566_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_574_; 
v_reuseFailAlloc_574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_574_, 0, v_doc_563_);
lean_ctor_set(v_reuseFailAlloc_574_, 1, v___x_571_);
v___x_573_ = v_reuseFailAlloc_574_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
return v___x_573_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_addMetaData(lean_object* v_00_u03b1_576_, lean_object* v_inst_577_, lean_object* v_inst_578_, lean_object* v_d_579_, lean_object* v_metaData_580_, lean_object* v_propagate_581_){
_start:
{
lean_object* v___x_582_; 
v___x_582_ = l_Lean_Fmt_TaggedDoc_addMetaData___redArg(v_inst_577_, v_inst_578_, v_d_579_, v_metaData_580_, v_propagate_581_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Fmt_TaggedDoc_propagateMetaData_spec__0(lean_object* v_f_583_, lean_object* v_a_584_, lean_object* v_a_585_){
_start:
{
if (lean_obj_tag(v_a_584_) == 0)
{
lean_object* v___x_586_; 
lean_dec_ref(v_f_583_);
v___x_586_ = l_List_reverse___redArg(v_a_585_);
return v___x_586_;
}
else
{
lean_object* v_head_587_; lean_object* v_tail_588_; lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_606_; 
v_head_587_ = lean_ctor_get(v_a_584_, 0);
v_tail_588_ = lean_ctor_get(v_a_584_, 1);
v_isSharedCheck_606_ = !lean_is_exclusive(v_a_584_);
if (v_isSharedCheck_606_ == 0)
{
v___x_590_ = v_a_584_;
v_isShared_591_ = v_isSharedCheck_606_;
goto v_resetjp_589_;
}
else
{
lean_inc(v_tail_588_);
lean_inc(v_head_587_);
lean_dec(v_a_584_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_606_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
lean_object* v_v_592_; lean_object* v_propagate_593_; lean_object* v___x_595_; uint8_t v_isShared_596_; uint8_t v_isSharedCheck_605_; 
v_v_592_ = lean_ctor_get(v_head_587_, 0);
v_propagate_593_ = lean_ctor_get(v_head_587_, 1);
v_isSharedCheck_605_ = !lean_is_exclusive(v_head_587_);
if (v_isSharedCheck_605_ == 0)
{
v___x_595_ = v_head_587_;
v_isShared_596_ = v_isSharedCheck_605_;
goto v_resetjp_594_;
}
else
{
lean_inc(v_propagate_593_);
lean_inc(v_v_592_);
lean_dec(v_head_587_);
v___x_595_ = lean_box(0);
v_isShared_596_ = v_isSharedCheck_605_;
goto v_resetjp_594_;
}
v_resetjp_594_:
{
lean_object* v___x_597_; lean_object* v___x_599_; 
lean_inc(v_propagate_593_);
lean_inc_ref(v_f_583_);
v___x_597_ = lean_apply_2(v_propagate_593_, v_v_592_, v_f_583_);
if (v_isShared_596_ == 0)
{
lean_ctor_set(v___x_595_, 0, v___x_597_);
v___x_599_ = v___x_595_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_604_; 
v_reuseFailAlloc_604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_604_, 0, v___x_597_);
lean_ctor_set(v_reuseFailAlloc_604_, 1, v_propagate_593_);
v___x_599_ = v_reuseFailAlloc_604_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
lean_object* v___x_601_; 
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 1, v_a_585_);
lean_ctor_set(v___x_590_, 0, v___x_599_);
v___x_601_ = v___x_590_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_603_; 
v_reuseFailAlloc_603_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_603_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_603_, 1, v_a_585_);
v___x_601_ = v_reuseFailAlloc_603_;
goto v_reusejp_600_;
}
v_reusejp_600_:
{
v_a_584_ = v_tail_588_;
v_a_585_ = v___x_601_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_propagateMetaData(lean_object* v_d_607_, lean_object* v_f_608_){
_start:
{
lean_object* v_doc_609_; lean_object* v_metaData_610_; lean_object* v___x_612_; uint8_t v_isShared_613_; uint8_t v_isSharedCheck_620_; 
v_doc_609_ = lean_ctor_get(v_d_607_, 0);
v_metaData_610_ = lean_ctor_get(v_d_607_, 1);
v_isSharedCheck_620_ = !lean_is_exclusive(v_d_607_);
if (v_isSharedCheck_620_ == 0)
{
v___x_612_ = v_d_607_;
v_isShared_613_ = v_isSharedCheck_620_;
goto v_resetjp_611_;
}
else
{
lean_inc(v_metaData_610_);
lean_inc(v_doc_609_);
lean_dec(v_d_607_);
v___x_612_ = lean_box(0);
v_isShared_613_ = v_isSharedCheck_620_;
goto v_resetjp_611_;
}
v_resetjp_611_:
{
lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_618_; 
lean_inc_ref(v_f_608_);
v___x_614_ = lean_apply_1(v_f_608_, v_doc_609_);
v___x_615_ = lean_box(0);
v___x_616_ = l_List_mapTR_loop___at___00Lean_Fmt_TaggedDoc_propagateMetaData_spec__0(v_f_608_, v_metaData_610_, v___x_615_);
if (v_isShared_613_ == 0)
{
lean_ctor_set(v___x_612_, 1, v___x_616_);
lean_ctor_set(v___x_612_, 0, v___x_614_);
v___x_618_ = v___x_612_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v___x_614_);
lean_ctor_set(v_reuseFailAlloc_619_, 1, v___x_616_);
v___x_618_ = v_reuseFailAlloc_619_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
return v___x_618_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_propagateArrayMetaData_spec__0(size_t v_sz_621_, size_t v_i_622_, lean_object* v_bs_623_){
_start:
{
uint8_t v___x_624_; 
v___x_624_ = lean_usize_dec_lt(v_i_622_, v_sz_621_);
if (v___x_624_ == 0)
{
return v_bs_623_;
}
else
{
lean_object* v_v_625_; lean_object* v_doc_626_; lean_object* v___x_627_; lean_object* v_bs_x27_628_; size_t v___x_629_; size_t v___x_630_; lean_object* v___x_631_; 
v_v_625_ = lean_array_uget_borrowed(v_bs_623_, v_i_622_);
v_doc_626_ = lean_ctor_get(v_v_625_, 0);
lean_inc(v_doc_626_);
v___x_627_ = lean_unsigned_to_nat(0u);
v_bs_x27_628_ = lean_array_uset(v_bs_623_, v_i_622_, v___x_627_);
v___x_629_ = ((size_t)1ULL);
v___x_630_ = lean_usize_add(v_i_622_, v___x_629_);
v___x_631_ = lean_array_uset(v_bs_x27_628_, v_i_622_, v_doc_626_);
v_i_622_ = v___x_630_;
v_bs_623_ = v___x_631_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_propagateArrayMetaData_spec__0___boxed(lean_object* v_sz_633_, lean_object* v_i_634_, lean_object* v_bs_635_){
_start:
{
size_t v_sz_boxed_636_; size_t v_i_boxed_637_; lean_object* v_res_638_; 
v_sz_boxed_636_ = lean_unbox_usize(v_sz_633_);
lean_dec(v_sz_633_);
v_i_boxed_637_ = lean_unbox_usize(v_i_634_);
lean_dec(v_i_634_);
v_res_638_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_propagateArrayMetaData_spec__0(v_sz_boxed_636_, v_i_boxed_637_, v_bs_635_);
return v_res_638_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(lean_object* v_ds_639_, lean_object* v_f_640_){
_start:
{
lean_object* v___x_641_; lean_object* v___x_642_; uint8_t v___x_643_; 
v___x_641_ = lean_array_get_size(v_ds_639_);
v___x_642_ = lean_unsigned_to_nat(1u);
v___x_643_ = lean_nat_dec_eq(v___x_641_, v___x_642_);
if (v___x_643_ == 0)
{
size_t v_sz_644_; size_t v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v_sz_644_ = lean_array_size(v_ds_639_);
v___x_645_ = ((size_t)0ULL);
v___x_646_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_propagateArrayMetaData_spec__0(v_sz_644_, v___x_645_, v_ds_639_);
v___x_647_ = lean_apply_1(v_f_640_, v___x_646_);
v___x_648_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_647_);
return v___x_648_;
}
else
{
lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; 
lean_dec_ref(v_f_640_);
v___x_649_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_650_ = lean_unsigned_to_nat(0u);
v___x_651_ = lean_array_get(v___x_649_, v_ds_639_, v___x_650_);
lean_dec_ref(v_ds_639_);
return v___x_651_;
}
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_failure___closed__0(void){
_start:
{
lean_object* v___x_652_; lean_object* v___x_653_; 
v___x_652_ = lean_box(0);
v___x_653_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_652_);
return v___x_653_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_failure(void){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_failure___closed__0, &l_Lean_Fmt_TaggedDoc_failure___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_failure___closed__0);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_newline(lean_object* v_flattened_655_){
_start:
{
lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_656_ = l_Lean_Fmt_Doc_newline___override___redArg(v_flattened_655_);
v___x_657_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_656_);
return v___x_657_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_nl___closed__0(void){
_start:
{
lean_object* v___x_658_; 
v___x_658_ = l_Lean_Fmt_Doc_nl___redArg();
return v___x_658_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_nl___closed__1(void){
_start:
{
lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_659_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_nl___closed__0, &l_Lean_Fmt_TaggedDoc_nl___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_nl___closed__0);
v___x_660_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_659_);
return v___x_660_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_nl(void){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_nl___closed__1, &l_Lean_Fmt_TaggedDoc_nl___closed__1_once, _init_l_Lean_Fmt_TaggedDoc_nl___closed__1);
return v___x_661_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_break___closed__0(void){
_start:
{
lean_object* v___x_662_; 
v___x_662_ = l_Lean_Fmt_Doc_break___redArg();
return v___x_662_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_break___closed__1(void){
_start:
{
lean_object* v___x_663_; lean_object* v___x_664_; 
v___x_663_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_break___closed__0, &l_Lean_Fmt_TaggedDoc_break___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_break___closed__0);
v___x_664_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_663_);
return v___x_664_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_break(void){
_start:
{
lean_object* v___x_665_; 
v___x_665_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_break___closed__1, &l_Lean_Fmt_TaggedDoc_break___closed__1_once, _init_l_Lean_Fmt_TaggedDoc_break___closed__1);
return v___x_665_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_hardNl___closed__0(void){
_start:
{
lean_object* v___x_666_; 
v___x_666_ = l_Lean_Fmt_Doc_hardNl___redArg();
return v___x_666_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_hardNl___closed__1(void){
_start:
{
lean_object* v___x_667_; lean_object* v___x_668_; 
v___x_667_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_hardNl___closed__0, &l_Lean_Fmt_TaggedDoc_hardNl___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_hardNl___closed__0);
v___x_668_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_667_);
return v___x_668_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_hardNl(void){
_start:
{
lean_object* v___x_669_; 
v___x_669_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_hardNl___closed__1, &l_Lean_Fmt_TaggedDoc_hardNl___closed__1_once, _init_l_Lean_Fmt_TaggedDoc_hardNl___closed__1);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_text___redArg(lean_object* v_s_670_, lean_object* v_ref_671_, lean_object* v_a_672_){
_start:
{
lean_object* v___x_673_; lean_object* v___x_674_; 
v___x_673_ = l_Lean_Fmt_Doc_text___override___redArg(v_s_670_);
v___x_674_ = l_Lean_Fmt_TaggedDoc_taggedText___redArg(v___x_673_, v_ref_671_, v_a_672_);
return v___x_674_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_text___redArg___boxed(lean_object* v_s_675_, lean_object* v_ref_676_, lean_object* v_a_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_Lean_Fmt_TaggedDoc_text___redArg(v_s_675_, v_ref_676_, v_a_677_);
lean_dec(v_ref_676_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_text(lean_object* v_s_679_, lean_object* v_ref_680_, lean_object* v_a_681_, lean_object* v_a_682_){
_start:
{
lean_object* v___x_683_; 
v___x_683_ = l_Lean_Fmt_TaggedDoc_text___redArg(v_s_679_, v_ref_680_, v_a_682_);
return v___x_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_text___boxed(lean_object* v_s_684_, lean_object* v_ref_685_, lean_object* v_a_686_, lean_object* v_a_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l_Lean_Fmt_TaggedDoc_text(v_s_684_, v_ref_685_, v_a_686_, v_a_687_);
lean_dec_ref(v_a_686_);
lean_dec(v_ref_685_);
return v_res_688_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_empty___closed__0(void){
_start:
{
lean_object* v___x_689_; 
v___x_689_ = l_Lean_Fmt_Doc_empty___redArg();
return v___x_689_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_empty___closed__1(void){
_start:
{
lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_690_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_empty___closed__0, &l_Lean_Fmt_TaggedDoc_empty___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_empty___closed__0);
v___x_691_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_690_);
return v___x_691_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_empty(void){
_start:
{
lean_object* v___x_692_; 
v___x_692_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_empty___closed__1, &l_Lean_Fmt_TaggedDoc_empty___closed__1_once, _init_l_Lean_Fmt_TaggedDoc_empty___closed__1);
return v___x_692_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_space___closed__1(void){
_start:
{
lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_694_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_space___closed__0));
v___x_695_ = l_Lean_Fmt_Doc_text___override___redArg(v___x_694_);
return v___x_695_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_space___closed__2(void){
_start:
{
lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_696_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_space___closed__1, &l_Lean_Fmt_TaggedDoc_space___closed__1_once, _init_l_Lean_Fmt_TaggedDoc_space___closed__1);
v___x_697_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_696_);
return v___x_697_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_space(void){
_start:
{
lean_object* v___x_698_; 
v___x_698_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_space___closed__2, &l_Lean_Fmt_TaggedDoc_space___closed__2_once, _init_l_Lean_Fmt_TaggedDoc_space___closed__2);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_nested(lean_object* v_d_700_){
_start:
{
lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_701_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_nested___closed__0));
v___x_702_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_700_, v___x_701_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_hardNested(lean_object* v_d_704_){
_start:
{
lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_705_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_hardNested___closed__0));
v___x_706_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_704_, v___x_705_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_doublyNested(lean_object* v_d_707_){
_start:
{
lean_object* v___x_708_; lean_object* v___x_709_; 
v___x_708_ = l_Lean_Fmt_TaggedDoc_nested(v_d_707_);
v___x_709_ = l_Lean_Fmt_TaggedDoc_hardNested(v___x_708_);
return v___x_709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_aligned(lean_object* v_d_710_){
_start:
{
lean_object* v_doc_711_; lean_object* v___x_712_; lean_object* v___x_713_; 
v_doc_711_ = lean_ctor_get(v_d_710_, 0);
lean_inc(v_doc_711_);
lean_dec_ref(v_d_710_);
v___x_712_ = l_Lean_Fmt_Doc_aligned___override___redArg(v_doc_711_);
v___x_713_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_712_);
return v___x_713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unflattenable(lean_object* v_d_715_){
_start:
{
lean_object* v___f_716_; lean_object* v___x_717_; 
v___f_716_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_unflattenable___closed__0));
v___x_717_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_715_, v___f_716_);
return v___x_717_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_flattened(lean_object* v_d_719_){
_start:
{
lean_object* v___f_720_; lean_object* v___x_721_; 
v___f_720_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_flattened___closed__0));
v___x_721_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_719_, v___f_720_);
return v___x_721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_maybeFlattened(lean_object* v_d_723_){
_start:
{
lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_724_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_maybeFlattened___closed__0));
v___x_725_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_723_, v___x_724_);
return v___x_725_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unindented___lam__0(uint8_t v_onlyNonCumulative_726_, lean_object* v_d_727_){
_start:
{
lean_object* v___x_728_; 
v___x_728_ = l_Lean_Fmt_Doc_unindented___override___redArg(v_onlyNonCumulative_726_, v_d_727_);
return v___x_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unindented___lam__0___boxed(lean_object* v_onlyNonCumulative_729_, lean_object* v_d_730_){
_start:
{
uint8_t v_onlyNonCumulative_boxed_731_; lean_object* v_res_732_; 
v_onlyNonCumulative_boxed_731_ = lean_unbox(v_onlyNonCumulative_729_);
v_res_732_ = l_Lean_Fmt_TaggedDoc_unindented___lam__0(v_onlyNonCumulative_boxed_731_, v_d_730_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unindented(lean_object* v_d_733_, uint8_t v_onlyNonCumulative_734_){
_start:
{
lean_object* v___x_735_; lean_object* v___f_736_; lean_object* v___x_737_; 
v___x_735_ = lean_box(v_onlyNonCumulative_734_);
v___f_736_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_unindented___lam__0___boxed), 2, 1);
lean_closure_set(v___f_736_, 0, v___x_735_);
v___x_737_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_733_, v___f_736_);
return v___x_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_unindented___boxed(lean_object* v_d_738_, lean_object* v_onlyNonCumulative_739_){
_start:
{
uint8_t v_onlyNonCumulative_boxed_740_; lean_object* v_res_741_; 
v_onlyNonCumulative_boxed_740_ = lean_unbox(v_onlyNonCumulative_739_);
v_res_741_ = l_Lean_Fmt_TaggedDoc_unindented(v_d_738_, v_onlyNonCumulative_boxed_740_);
return v_res_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_final(lean_object* v_d_743_){
_start:
{
lean_object* v___f_744_; lean_object* v___x_745_; 
v___f_744_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_final___closed__0));
v___x_745_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_743_, v___f_744_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_initial(lean_object* v_d_747_){
_start:
{
lean_object* v___f_748_; lean_object* v___x_749_; 
v___f_748_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_initial___closed__0));
v___x_749_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_747_, v___f_748_);
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_free(lean_object* v_d_751_){
_start:
{
lean_object* v___f_752_; lean_object* v___x_753_; 
v___f_752_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_free___closed__0));
v___x_753_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_751_, v___f_752_);
return v___x_753_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_guarded___lam__0(lean_object* v_p_754_, lean_object* v_d_755_){
_start:
{
lean_object* v___x_756_; 
v___x_756_ = l_Lean_Fmt_Doc_guarded___override___redArg(v_p_754_, v_d_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_guarded(lean_object* v_p_757_, lean_object* v_d_758_){
_start:
{
lean_object* v___f_759_; lean_object* v___x_760_; 
v___f_759_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_guarded___lam__0), 2, 1);
lean_closure_set(v___f_759_, 0, v_p_757_);
v___x_760_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_758_, v___f_759_);
return v___x_760_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withFailureFallbackPenalty___lam__0(lean_object* v_amount_761_, lean_object* v_d_762_){
_start:
{
lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_763_ = l_Lean_Fmt_DefaultCost_ofFailureFallbackPenalty___redArg(v_amount_761_);
v___x_764_ = l_Lean_Fmt_Doc_costing___override___redArg(v___x_763_, v_d_762_);
return v___x_764_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withFailureFallbackPenalty(lean_object* v_d_765_, lean_object* v_amount_766_){
_start:
{
lean_object* v___f_767_; lean_object* v___x_768_; 
v___f_767_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_withFailureFallbackPenalty___lam__0), 2, 1);
lean_closure_set(v___f_767_, 0, v_amount_766_);
v___x_768_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_765_, v___f_767_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withOverflowFallbackPenalty___lam__0(lean_object* v_amount_769_, lean_object* v_d_770_){
_start:
{
lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_771_ = l_Lean_Fmt_DefaultCost_ofOverflowFallbackPenalty___redArg(v_amount_769_);
v___x_772_ = l_Lean_Fmt_Doc_costing___override___redArg(v___x_771_, v_d_770_);
return v___x_772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withOverflowFallbackPenalty(lean_object* v_d_773_, lean_object* v_amount_774_){
_start:
{
lean_object* v___f_775_; lean_object* v___x_776_; 
v___f_775_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_withOverflowFallbackPenalty___lam__0), 2, 1);
lean_closure_set(v___f_775_, 0, v_amount_774_);
v___x_776_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_773_, v___f_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withHeightFallbackPenalty___lam__0(lean_object* v_amount_777_, lean_object* v_d_778_){
_start:
{
lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_779_ = l_Lean_Fmt_DefaultCost_ofHeightFallbackPenalty___redArg(v_amount_777_);
v___x_780_ = l_Lean_Fmt_Doc_costing___override___redArg(v___x_779_, v_d_778_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withHeightFallbackPenalty(lean_object* v_d_781_, lean_object* v_amount_782_){
_start:
{
lean_object* v___f_783_; lean_object* v___x_784_; 
v___f_783_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_withHeightFallbackPenalty___lam__0), 2, 1);
lean_closure_set(v___f_783_, 0, v_amount_782_);
v___x_784_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_d_781_, v___f_783_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_either(lean_object* v_a_785_, lean_object* v_b_786_){
_start:
{
lean_object* v_doc_787_; lean_object* v_doc_788_; lean_object* v___x_789_; lean_object* v___x_790_; 
v_doc_787_ = lean_ctor_get(v_a_785_, 0);
lean_inc(v_doc_787_);
lean_dec_ref(v_a_785_);
v_doc_788_ = lean_ctor_get(v_b_786_, 0);
lean_inc(v_doc_788_);
lean_dec_ref(v_b_786_);
v___x_789_ = l_Lean_Fmt_Doc_either___override___redArg(v_doc_787_, v_doc_788_);
v___x_790_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_789_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_oneOf(lean_object* v_ds_792_){
_start:
{
lean_object* v___f_793_; lean_object* v___x_794_; 
v___f_793_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_oneOf___closed__0));
v___x_794_ = l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(v_ds_792_, v___f_793_);
return v___x_794_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fallbackOnFailure(lean_object* v_d_795_, lean_object* v_fallback_796_){
_start:
{
lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_797_ = lean_unsigned_to_nat(1u);
v___x_798_ = l_Lean_Fmt_TaggedDoc_withFailureFallbackPenalty(v_fallback_796_, v___x_797_);
v___x_799_ = lean_unsigned_to_nat(2u);
v___x_800_ = lean_mk_empty_array_with_capacity(v___x_799_);
v___x_801_ = lean_array_push(v___x_800_, v_d_795_);
v___x_802_ = lean_array_push(v___x_801_, v___x_798_);
v___x_803_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_802_);
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fallbackOnOverflow(lean_object* v_d_804_, lean_object* v_fallback_805_){
_start:
{
lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_806_ = lean_unsigned_to_nat(1u);
v___x_807_ = l_Lean_Fmt_TaggedDoc_withOverflowFallbackPenalty(v_fallback_805_, v___x_806_);
v___x_808_ = lean_unsigned_to_nat(2u);
v___x_809_ = lean_mk_empty_array_with_capacity(v___x_808_);
v___x_810_ = lean_array_push(v___x_809_, v_d_804_);
v___x_811_ = lean_array_push(v___x_810_, v___x_807_);
v___x_812_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_811_);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fallbackOnHeight(lean_object* v_d_813_, lean_object* v_fallback_814_){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
v___x_815_ = lean_unsigned_to_nat(1u);
v___x_816_ = l_Lean_Fmt_TaggedDoc_withHeightFallbackPenalty(v_fallback_814_, v___x_815_);
v___x_817_ = lean_unsigned_to_nat(2u);
v___x_818_ = lean_mk_empty_array_with_capacity(v___x_817_);
v___x_819_ = lean_array_push(v___x_818_, v_d_813_);
v___x_820_ = lean_array_push(v___x_819_, v___x_816_);
v___x_821_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_820_);
return v___x_821_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_softSpace___closed__0(void){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_822_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_823_ = l_Lean_Fmt_TaggedDoc_space;
v___x_824_ = lean_unsigned_to_nat(2u);
v___x_825_ = lean_mk_empty_array_with_capacity(v___x_824_);
v___x_826_ = lean_array_push(v___x_825_, v___x_823_);
v___x_827_ = lean_array_push(v___x_826_, v___x_822_);
return v___x_827_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_softSpace___closed__1(void){
_start:
{
lean_object* v___x_828_; lean_object* v___x_829_; 
v___x_828_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_softSpace___closed__0, &l_Lean_Fmt_TaggedDoc_softSpace___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_softSpace___closed__0);
v___x_829_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_828_);
return v___x_829_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_softSpace(void){
_start:
{
lean_object* v___x_830_; 
v___x_830_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_softSpace___closed__1, &l_Lean_Fmt_TaggedDoc_softSpace___closed__1_once, _init_l_Lean_Fmt_TaggedDoc_softSpace___closed__1);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_append(lean_object* v_a_831_, lean_object* v_b_832_){
_start:
{
lean_object* v_doc_833_; lean_object* v_doc_834_; lean_object* v___x_835_; lean_object* v___x_836_; 
v_doc_833_ = lean_ctor_get(v_a_831_, 0);
lean_inc(v_doc_833_);
lean_dec_ref(v_a_831_);
v_doc_834_ = lean_ctor_get(v_b_832_, 0);
lean_inc(v_doc_834_);
lean_dec_ref(v_b_832_);
v___x_835_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_833_, v_doc_834_);
v___x_836_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_835_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_join(lean_object* v_ds_838_){
_start:
{
lean_object* v___f_839_; lean_object* v___x_840_; 
v___f_839_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_join___closed__0));
v___x_840_ = l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(v_ds_838_, v___f_839_);
return v___x_840_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_joinUsing___lam__0(lean_object* v_sep_841_, lean_object* v_x_842_){
_start:
{
lean_object* v_doc_843_; lean_object* v___x_844_; 
v_doc_843_ = lean_ctor_get(v_sep_841_, 0);
lean_inc(v_doc_843_);
lean_dec_ref(v_sep_841_);
v___x_844_ = l_Lean_Fmt_Doc_joinUsing___redArg(v_doc_843_, v_x_842_);
return v___x_844_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_joinUsing(lean_object* v_sep_845_, lean_object* v_ds_846_){
_start:
{
lean_object* v___f_847_; lean_object* v___x_848_; 
v___f_847_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_joinUsing___lam__0), 2, 1);
lean_closure_set(v___f_847_, 0, v_sep_845_);
v___x_848_ = l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(v_ds_846_, v___f_847_);
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWith___lam__0(lean_object* v_sep_849_, lean_object* v_i_850_){
_start:
{
lean_object* v___x_851_; lean_object* v_flat_852_; lean_object* v_broken_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_862_; 
v___x_851_ = lean_apply_1(v_sep_849_, v_i_850_);
v_flat_852_ = lean_ctor_get(v___x_851_, 0);
v_broken_853_ = lean_ctor_get(v___x_851_, 1);
v_isSharedCheck_862_ = !lean_is_exclusive(v___x_851_);
if (v_isSharedCheck_862_ == 0)
{
v___x_855_ = v___x_851_;
v_isShared_856_ = v_isSharedCheck_862_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_broken_853_);
lean_inc(v_flat_852_);
lean_dec(v___x_851_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_862_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v_doc_857_; lean_object* v_doc_858_; lean_object* v___x_860_; 
v_doc_857_ = lean_ctor_get(v_flat_852_, 0);
lean_inc(v_doc_857_);
lean_dec(v_flat_852_);
v_doc_858_ = lean_ctor_get(v_broken_853_, 0);
lean_inc(v_doc_858_);
lean_dec(v_broken_853_);
if (v_isShared_856_ == 0)
{
lean_ctor_set(v___x_855_, 1, v_doc_858_);
lean_ctor_set(v___x_855_, 0, v_doc_857_);
v___x_860_ = v___x_855_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v_doc_857_);
lean_ctor_set(v_reuseFailAlloc_861_, 1, v_doc_858_);
v___x_860_ = v_reuseFailAlloc_861_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
return v___x_860_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWith___lam__1(lean_object* v___f_863_, lean_object* v_x_864_){
_start:
{
lean_object* v___x_865_; 
v___x_865_ = l_Lean_Fmt_Doc_fillWith___redArg(v_x_864_, v___f_863_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWith___lam__1___boxed(lean_object* v___f_866_, lean_object* v_x_867_){
_start:
{
lean_object* v_res_868_; 
v_res_868_ = l_Lean_Fmt_TaggedDoc_fillWith___lam__1(v___f_866_, v_x_867_);
lean_dec_ref(v_x_867_);
return v_res_868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWith(lean_object* v_ds_869_, lean_object* v_sep_870_){
_start:
{
lean_object* v___f_871_; lean_object* v___f_872_; lean_object* v___x_873_; 
v___f_871_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_fillWith___lam__0), 2, 1);
lean_closure_set(v___f_871_, 0, v_sep_870_);
v___f_872_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_fillWith___lam__1___boxed), 2, 1);
lean_closure_set(v___f_872_, 0, v___f_871_);
v___x_873_ = l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(v_ds_869_, v___f_872_);
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fill(lean_object* v_ds_875_){
_start:
{
lean_object* v___f_876_; lean_object* v___x_877_; 
v___f_876_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_fill___closed__0));
v___x_877_ = l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(v_ds_875_, v___f_876_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWrapping___lam__0(lean_object* v_wrap_878_, lean_object* v_d_879_){
_start:
{
lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v_doc_882_; 
v___x_880_ = l_Lean_Fmt_TaggedDoc_untagged(v_d_879_);
v___x_881_ = lean_apply_1(v_wrap_878_, v___x_880_);
v_doc_882_ = lean_ctor_get(v___x_881_, 0);
lean_inc(v_doc_882_);
lean_dec_ref(v___x_881_);
return v_doc_882_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWrapping___lam__1(lean_object* v___f_883_, lean_object* v_x_884_){
_start:
{
lean_object* v___x_885_; 
v___x_885_ = l_Lean_Fmt_Doc_fillWrapping___redArg(v_x_884_, v___f_883_);
return v___x_885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillWrapping(lean_object* v_ds_886_, lean_object* v_wrap_887_){
_start:
{
lean_object* v___f_888_; lean_object* v___f_889_; lean_object* v___x_890_; 
v___f_888_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_fillWrapping___lam__0), 2, 1);
lean_closure_set(v___f_888_, 0, v_wrap_887_);
v___f_889_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_fillWrapping___lam__1), 2, 1);
lean_closure_set(v___f_889_, 0, v___f_888_);
v___x_890_ = l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(v_ds_886_, v___f_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpace(lean_object* v_ds_892_){
_start:
{
lean_object* v___f_893_; lean_object* v___x_894_; 
v___f_893_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_fillUsingSpace___closed__0));
v___x_894_ = l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(v_ds_892_, v___f_893_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWrapping___lam__1(lean_object* v___f_895_, lean_object* v_x_896_){
_start:
{
lean_object* v___x_897_; 
v___x_897_ = l_Lean_Fmt_Doc_fillUsingSpaceWrapping___redArg(v_x_896_, v___f_895_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWrapping(lean_object* v_ds_898_, lean_object* v_wrap_899_){
_start:
{
lean_object* v___f_900_; lean_object* v___f_901_; lean_object* v___x_902_; 
v___f_900_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_fillWrapping___lam__0), 2, 1);
lean_closure_set(v___f_900_, 0, v_wrap_899_);
v___f_901_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_fillUsingSpaceWrapping___lam__1), 2, 1);
lean_closure_set(v___f_901_, 0, v___f_900_);
v___x_902_ = l_Lean_Fmt_TaggedDoc_propagateArrayMetaData(v_ds_898_, v___f_901_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__1(lean_object* v_as_903_, size_t v_i_904_, size_t v_stop_905_, lean_object* v_b_906_){
_start:
{
uint8_t v___x_907_; 
v___x_907_ = lean_usize_dec_eq(v_i_904_, v_stop_905_);
if (v___x_907_ == 0)
{
lean_object* v___x_908_; lean_object* v___x_909_; size_t v___x_910_; size_t v___x_911_; 
v___x_908_ = lean_array_uget_borrowed(v_as_903_, v_i_904_);
v___x_909_ = l_Array_append___redArg(v_b_906_, v___x_908_);
v___x_910_ = ((size_t)1ULL);
v___x_911_ = lean_usize_add(v_i_904_, v___x_910_);
v_i_904_ = v___x_911_;
v_b_906_ = v___x_909_;
goto _start;
}
else
{
return v_b_906_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__1___boxed(lean_object* v_as_913_, lean_object* v_i_914_, lean_object* v_stop_915_, lean_object* v_b_916_){
_start:
{
size_t v_i_boxed_917_; size_t v_stop_boxed_918_; lean_object* v_res_919_; 
v_i_boxed_917_ = lean_unbox_usize(v_i_914_);
lean_dec(v_i_914_);
v_stop_boxed_918_ = lean_unbox_usize(v_stop_915_);
lean_dec(v_stop_915_);
v_res_919_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__1(v_as_913_, v_i_boxed_917_, v_stop_boxed_918_, v_b_916_);
lean_dec_ref(v_as_913_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__0(size_t v_sz_920_, size_t v_i_921_, lean_object* v_bs_922_){
_start:
{
uint8_t v___x_923_; 
v___x_923_ = lean_usize_dec_lt(v_i_921_, v_sz_920_);
if (v___x_923_ == 0)
{
return v_bs_922_;
}
else
{
lean_object* v_v_924_; lean_object* v___x_925_; lean_object* v_bs_x27_926_; size_t v_sz_927_; size_t v___x_928_; lean_object* v___x_929_; size_t v___x_930_; size_t v___x_931_; lean_object* v___x_932_; 
v_v_924_ = lean_array_uget(v_bs_922_, v_i_921_);
v___x_925_ = lean_unsigned_to_nat(0u);
v_bs_x27_926_ = lean_array_uset(v_bs_922_, v_i_921_, v___x_925_);
v_sz_927_ = lean_array_size(v_v_924_);
v___x_928_ = ((size_t)0ULL);
v___x_929_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_propagateArrayMetaData_spec__0(v_sz_927_, v___x_928_, v_v_924_);
v___x_930_ = ((size_t)1ULL);
v___x_931_ = lean_usize_add(v_i_921_, v___x_930_);
v___x_932_ = lean_array_uset(v_bs_x27_926_, v_i_921_, v___x_929_);
v_i_921_ = v___x_931_;
v_bs_922_ = v___x_932_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__0___boxed(lean_object* v_sz_934_, lean_object* v_i_935_, lean_object* v_bs_936_){
_start:
{
size_t v_sz_boxed_937_; size_t v_i_boxed_938_; lean_object* v_res_939_; 
v_sz_boxed_937_ = lean_unbox_usize(v_sz_934_);
lean_dec(v_sz_934_);
v_i_boxed_938_ = lean_unbox_usize(v_i_935_);
lean_dec(v_i_935_);
v_res_939_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__0(v_sz_boxed_937_, v_i_boxed_938_, v_bs_936_);
return v_res_939_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__0(void){
_start:
{
lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_940_ = lean_unsigned_to_nat(1u);
v___x_941_ = l_Lean_Fmt_DefaultCost_ofHeightFallbackPenalty___redArg(v___x_940_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries(lean_object* v_dss_944_){
_start:
{
lean_object* v___x_945_; lean_object* v___y_947_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; uint8_t v___x_962_; 
v___x_945_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_959_ = lean_unsigned_to_nat(0u);
v___x_960_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__1));
v___x_961_ = lean_array_get_size(v_dss_944_);
v___x_962_ = lean_nat_dec_lt(v___x_959_, v___x_961_);
if (v___x_962_ == 0)
{
v___y_947_ = v___x_960_;
goto v___jp_946_;
}
else
{
size_t v___x_963_; size_t v___x_964_; lean_object* v___x_965_; 
v___x_963_ = ((size_t)0ULL);
v___x_964_ = lean_usize_of_nat(v___x_961_);
v___x_965_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__1(v_dss_944_, v___x_963_, v___x_964_, v___x_960_);
v___y_947_ = v___x_965_;
goto v___jp_946_;
}
v___jp_946_:
{
lean_object* v___x_948_; lean_object* v___x_949_; uint8_t v___x_950_; 
v___x_948_ = lean_array_get_size(v___y_947_);
v___x_949_ = lean_unsigned_to_nat(1u);
v___x_950_ = lean_nat_dec_eq(v___x_948_, v___x_949_);
if (v___x_950_ == 0)
{
lean_object* v___x_951_; size_t v_sz_952_; size_t v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; 
lean_dec_ref(v___y_947_);
v___x_951_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__0, &l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries___closed__0);
v_sz_952_ = lean_array_size(v_dss_944_);
v___x_953_ = ((size_t)0ULL);
v___x_954_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillUsingSpaceWithSoftBoundaries_spec__0(v_sz_952_, v___x_953_, v_dss_944_);
v___x_955_ = l_Lean_Fmt_Doc_fillUsingSpaceWithSoftBoundaries___redArg(v___x_951_, v___x_954_);
lean_dec_ref(v___x_954_);
v___x_956_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_955_);
return v___x_956_;
}
else
{
lean_object* v___x_957_; lean_object* v___x_958_; 
lean_dec_ref(v_dss_944_);
v___x_957_ = lean_unsigned_to_nat(0u);
v___x_958_ = lean_array_get(v___x_945_, v___y_947_, v___x_957_);
lean_dec_ref(v___y_947_);
return v___x_958_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillSomeUsingSpace_spec__0(size_t v_sz_966_, size_t v_i_967_, lean_object* v_bs_968_){
_start:
{
uint8_t v___x_969_; 
v___x_969_ = lean_usize_dec_lt(v_i_967_, v_sz_966_);
if (v___x_969_ == 0)
{
return v_bs_968_;
}
else
{
lean_object* v_v_970_; lean_object* v_v_971_; uint8_t v_allowFill_972_; lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_986_; 
v_v_970_ = lean_array_uget(v_bs_968_, v_i_967_);
v_v_971_ = lean_ctor_get(v_v_970_, 0);
v_allowFill_972_ = lean_ctor_get_uint8(v_v_970_, sizeof(void*)*1);
v_isSharedCheck_986_ = !lean_is_exclusive(v_v_970_);
if (v_isSharedCheck_986_ == 0)
{
v___x_974_ = v_v_970_;
v_isShared_975_ = v_isSharedCheck_986_;
goto v_resetjp_973_;
}
else
{
lean_inc(v_v_971_);
lean_dec(v_v_970_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_986_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v_doc_976_; lean_object* v___x_977_; lean_object* v_bs_x27_978_; lean_object* v___x_980_; 
v_doc_976_ = lean_ctor_get(v_v_971_, 0);
lean_inc(v_doc_976_);
lean_dec(v_v_971_);
v___x_977_ = lean_unsigned_to_nat(0u);
v_bs_x27_978_ = lean_array_uset(v_bs_968_, v_i_967_, v___x_977_);
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 0, v_doc_976_);
v___x_980_ = v___x_974_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_985_; 
v_reuseFailAlloc_985_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_985_, 0, v_doc_976_);
lean_ctor_set_uint8(v_reuseFailAlloc_985_, sizeof(void*)*1, v_allowFill_972_);
v___x_980_ = v_reuseFailAlloc_985_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
size_t v___x_981_; size_t v___x_982_; lean_object* v___x_983_; 
v___x_981_ = ((size_t)1ULL);
v___x_982_ = lean_usize_add(v_i_967_, v___x_981_);
v___x_983_ = lean_array_uset(v_bs_x27_978_, v_i_967_, v___x_980_);
v_i_967_ = v___x_982_;
v_bs_968_ = v___x_983_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillSomeUsingSpace_spec__0___boxed(lean_object* v_sz_987_, lean_object* v_i_988_, lean_object* v_bs_989_){
_start:
{
size_t v_sz_boxed_990_; size_t v_i_boxed_991_; lean_object* v_res_992_; 
v_sz_boxed_990_ = lean_unbox_usize(v_sz_987_);
lean_dec(v_sz_987_);
v_i_boxed_991_ = lean_unbox_usize(v_i_988_);
lean_dec(v_i_988_);
v_res_992_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillSomeUsingSpace_spec__0(v_sz_boxed_990_, v_i_boxed_991_, v_bs_989_);
return v_res_992_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0(void){
_start:
{
lean_object* v___x_993_; lean_object* v___x_994_; 
v___x_993_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_994_ = l_Lean_Fmt_instInhabitedFillable_default___redArg(v___x_993_);
return v___x_994_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace(lean_object* v_ds_995_){
_start:
{
lean_object* v___x_996_; lean_object* v___x_997_; uint8_t v___x_998_; 
v___x_996_ = lean_array_get_size(v_ds_995_);
v___x_997_ = lean_unsigned_to_nat(1u);
v___x_998_ = lean_nat_dec_eq(v___x_996_, v___x_997_);
if (v___x_998_ == 0)
{
size_t v_sz_999_; size_t v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; 
v_sz_999_ = lean_array_size(v_ds_995_);
v___x_1000_ = ((size_t)0ULL);
v___x_1001_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillSomeUsingSpace_spec__0(v_sz_999_, v___x_1000_, v_ds_995_);
v___x_1002_ = l_Lean_Fmt_Doc_fillSomeUsingSpace___redArg(v___x_1001_);
v___x_1003_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_1002_);
return v___x_1003_;
}
else
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v_v_1007_; 
v___x_1004_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0, &l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0);
v___x_1005_ = lean_unsigned_to_nat(0u);
v___x_1006_ = lean_array_get(v___x_1004_, v_ds_995_, v___x_1005_);
lean_dec_ref(v_ds_995_);
v_v_1007_ = lean_ctor_get(v___x_1006_, 0);
lean_inc(v_v_1007_);
lean_dec(v___x_1006_);
return v_v_1007_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_fillSomeUsingSpaceWrapping(lean_object* v_ds_1008_, lean_object* v_wrap_1009_){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; uint8_t v___x_1012_; 
v___x_1010_ = lean_array_get_size(v_ds_1008_);
v___x_1011_ = lean_unsigned_to_nat(1u);
v___x_1012_ = lean_nat_dec_eq(v___x_1010_, v___x_1011_);
if (v___x_1012_ == 0)
{
lean_object* v___f_1013_; size_t v_sz_1014_; size_t v___x_1015_; lean_object* v_ds_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; 
v___f_1013_ = lean_alloc_closure((void*)(l_Lean_Fmt_TaggedDoc_fillWrapping___lam__0), 2, 1);
lean_closure_set(v___f_1013_, 0, v_wrap_1009_);
v_sz_1014_ = lean_array_size(v_ds_1008_);
v___x_1015_ = ((size_t)0ULL);
v_ds_1016_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_TaggedDoc_fillSomeUsingSpace_spec__0(v_sz_1014_, v___x_1015_, v_ds_1008_);
v___x_1017_ = l_Lean_Fmt_Doc_fillSomeUsingSpaceWrapping___redArg(v_ds_1016_, v___f_1013_);
v___x_1018_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_1017_);
return v___x_1018_;
}
else
{
lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v_v_1022_; 
lean_dec_ref(v_wrap_1009_);
v___x_1019_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0, &l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_fillSomeUsingSpace___closed__0);
v___x_1020_ = lean_unsigned_to_nat(0u);
v___x_1021_ = lean_array_get(v___x_1019_, v_ds_1008_, v___x_1020_);
lean_dec_ref(v_ds_1008_);
v_v_1022_ = lean_ctor_get(v___x_1021_, 0);
lean_inc(v_v_1022_);
lean_dec(v___x_1021_);
return v_v_1022_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(lean_object* v_d_1023_){
_start:
{
lean_object* v_doc_1024_; uint8_t v___x_1025_; 
v_doc_1024_ = lean_ctor_get(v_d_1023_, 0);
v___x_1025_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1024_);
return v___x_1025_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isAlwaysEmpty___boxed(lean_object* v_d_1026_){
_start:
{
uint8_t v_res_1027_; lean_object* v_r_1028_; 
v_res_1027_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_d_1026_);
lean_dec_ref(v_d_1026_);
v_r_1028_ = lean_box(v_res_1027_);
return v_r_1028_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isAlwaysNonEmpty(lean_object* v_d_1029_){
_start:
{
lean_object* v_doc_1030_; uint8_t v___x_1031_; 
v_doc_1030_ = lean_ctor_get(v_d_1029_, 0);
v___x_1031_ = l_Lean_Fmt_Doc_isAlwaysNonEmpty___redArg(v_doc_1030_);
return v___x_1031_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isAlwaysNonEmpty___boxed(lean_object* v_d_1032_){
_start:
{
uint8_t v_res_1033_; lean_object* v_r_1034_; 
v_res_1033_ = l_Lean_Fmt_TaggedDoc_isAlwaysNonEmpty(v_d_1032_);
lean_dec_ref(v_d_1032_);
v_r_1034_ = lean_box(v_res_1033_);
return v_r_1034_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isCompoundAtomic(lean_object* v_d_1035_){
_start:
{
lean_object* v_doc_1036_; uint8_t v___x_1037_; 
v_doc_1036_ = lean_ctor_get(v_d_1035_, 0);
v___x_1037_ = l_Lean_Fmt_Doc_isCompoundAtomic___redArg(v_doc_1036_);
return v___x_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isCompoundAtomic___boxed(lean_object* v_d_1038_){
_start:
{
uint8_t v_res_1039_; lean_object* v_r_1040_; 
v_res_1039_ = l_Lean_Fmt_TaggedDoc_isCompoundAtomic(v_d_1038_);
lean_dec_ref(v_d_1038_);
v_r_1040_ = lean_box(v_res_1039_);
return v_r_1040_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isAtomic(lean_object* v_d_1041_){
_start:
{
lean_object* v_doc_1042_; uint8_t v___x_1043_; 
v_doc_1042_ = lean_ctor_get(v_d_1041_, 0);
v___x_1043_ = l_Lean_Fmt_Doc_isAtomic___redArg(v_doc_1042_);
return v___x_1043_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isAtomic___boxed(lean_object* v_d_1044_){
_start:
{
uint8_t v_res_1045_; lean_object* v_r_1046_; 
v_res_1045_ = l_Lean_Fmt_TaggedDoc_isAtomic(v_d_1044_);
lean_dec_ref(v_d_1044_);
v_r_1046_ = lean_box(v_res_1045_);
return v_r_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instAppend___lam__0(lean_object* v_a_1047_, lean_object* v_b_1048_){
_start:
{
uint8_t v___x_1049_; 
v___x_1049_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_a_1047_);
if (v___x_1049_ == 0)
{
uint8_t v___x_1050_; 
v___x_1050_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_b_1048_);
if (v___x_1050_ == 0)
{
lean_object* v_doc_1051_; lean_object* v_doc_1052_; uint8_t v___x_1053_; 
v_doc_1051_ = lean_ctor_get(v_a_1047_, 0);
lean_inc(v_doc_1051_);
lean_dec_ref(v_a_1047_);
v_doc_1052_ = lean_ctor_get(v_b_1048_, 0);
lean_inc(v_doc_1052_);
lean_dec_ref(v_b_1048_);
v___x_1053_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1051_);
if (v___x_1053_ == 0)
{
uint8_t v___x_1054_; 
v___x_1054_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1052_);
if (v___x_1054_ == 0)
{
lean_object* v___x_1055_; lean_object* v___x_1056_; 
v___x_1055_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_1051_, v_doc_1052_);
v___x_1056_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_1055_);
return v___x_1056_;
}
else
{
lean_object* v___x_1057_; 
lean_dec(v_doc_1052_);
v___x_1057_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1051_);
return v___x_1057_;
}
}
else
{
lean_object* v___x_1058_; 
lean_dec(v_doc_1051_);
v___x_1058_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1052_);
return v___x_1058_;
}
}
else
{
lean_dec_ref(v_b_1048_);
return v_a_1047_;
}
}
else
{
lean_dec_ref(v_a_1047_);
return v_b_1048_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorIdx___impl(uint8_t v_x_1061_){
_start:
{
lean_object* v___x_1062_; lean_object* v___x_1063_; 
v___x_1062_ = lean_box(v_x_1061_);
v___x_1063_ = lean_obj_tag_nat(v___x_1062_);
lean_dec(v___x_1062_);
return v___x_1063_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorIdx___impl___boxed(lean_object* v_x_1064_){
_start:
{
uint8_t v_x_4__boxed_1065_; lean_object* v_res_1066_; 
v_x_4__boxed_1065_ = lean_unbox(v_x_1064_);
v_res_1066_ = l_Lean_Fmt_TaggedDoc_StickynessKind_ctorIdx___impl(v_x_4__boxed_1065_);
return v_res_1066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim___redArg(lean_object* v_k_1067_){
_start:
{
lean_inc(v_k_1067_);
return v_k_1067_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim___redArg___boxed(lean_object* v_k_1068_){
_start:
{
lean_object* v_res_1069_; 
v_res_1069_ = l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim___redArg(v_k_1068_);
lean_dec(v_k_1068_);
return v_res_1069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim(lean_object* v_motive_1070_, lean_object* v_ctorIdx_1071_, uint8_t v_t_1072_, lean_object* v_h_1073_, lean_object* v_k_1074_){
_start:
{
lean_inc(v_k_1074_);
return v_k_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim___boxed(lean_object* v_motive_1075_, lean_object* v_ctorIdx_1076_, lean_object* v_t_1077_, lean_object* v_h_1078_, lean_object* v_k_1079_){
_start:
{
uint8_t v_t_boxed_1080_; lean_object* v_res_1081_; 
v_t_boxed_1080_ = lean_unbox(v_t_1077_);
v_res_1081_ = l_Lean_Fmt_TaggedDoc_StickynessKind_ctorElim(v_motive_1075_, v_ctorIdx_1076_, v_t_boxed_1080_, v_h_1078_, v_k_1079_);
lean_dec(v_k_1079_);
lean_dec(v_ctorIdx_1076_);
return v_res_1081_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim___redArg(lean_object* v_coequal_1082_){
_start:
{
lean_inc(v_coequal_1082_);
return v_coequal_1082_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim___redArg___boxed(lean_object* v_coequal_1083_){
_start:
{
lean_object* v_res_1084_; 
v_res_1084_ = l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim___redArg(v_coequal_1083_);
lean_dec(v_coequal_1083_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim(lean_object* v_motive_1085_, uint8_t v_t_1086_, lean_object* v_h_1087_, lean_object* v_coequal_1088_){
_start:
{
lean_inc(v_coequal_1088_);
return v_coequal_1088_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim___boxed(lean_object* v_motive_1089_, lean_object* v_t_1090_, lean_object* v_h_1091_, lean_object* v_coequal_1092_){
_start:
{
uint8_t v_t_boxed_1093_; lean_object* v_res_1094_; 
v_t_boxed_1093_ = lean_unbox(v_t_1090_);
v_res_1094_ = l_Lean_Fmt_TaggedDoc_StickynessKind_coequal_elim(v_motive_1089_, v_t_boxed_1093_, v_h_1091_, v_coequal_1092_);
lean_dec(v_coequal_1092_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim___redArg(lean_object* v_preferSticky_1095_){
_start:
{
lean_inc(v_preferSticky_1095_);
return v_preferSticky_1095_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim___redArg___boxed(lean_object* v_preferSticky_1096_){
_start:
{
lean_object* v_res_1097_; 
v_res_1097_ = l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim___redArg(v_preferSticky_1096_);
lean_dec(v_preferSticky_1096_);
return v_res_1097_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim(lean_object* v_motive_1098_, uint8_t v_t_1099_, lean_object* v_h_1100_, lean_object* v_preferSticky_1101_){
_start:
{
lean_inc(v_preferSticky_1101_);
return v_preferSticky_1101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim___boxed(lean_object* v_motive_1102_, lean_object* v_t_1103_, lean_object* v_h_1104_, lean_object* v_preferSticky_1105_){
_start:
{
uint8_t v_t_boxed_1106_; lean_object* v_res_1107_; 
v_t_boxed_1106_ = lean_unbox(v_t_1103_);
v_res_1107_ = l_Lean_Fmt_TaggedDoc_StickynessKind_preferSticky_elim(v_motive_1102_, v_t_boxed_1106_, v_h_1104_, v_preferSticky_1105_);
lean_dec(v_preferSticky_1105_);
return v_res_1107_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim___redArg(lean_object* v_preferUnsticky_1108_){
_start:
{
lean_inc(v_preferUnsticky_1108_);
return v_preferUnsticky_1108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim___redArg___boxed(lean_object* v_preferUnsticky_1109_){
_start:
{
lean_object* v_res_1110_; 
v_res_1110_ = l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim___redArg(v_preferUnsticky_1109_);
lean_dec(v_preferUnsticky_1109_);
return v_res_1110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim(lean_object* v_motive_1111_, uint8_t v_t_1112_, lean_object* v_h_1113_, lean_object* v_preferUnsticky_1114_){
_start:
{
lean_inc(v_preferUnsticky_1114_);
return v_preferUnsticky_1114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim___boxed(lean_object* v_motive_1115_, lean_object* v_t_1116_, lean_object* v_h_1117_, lean_object* v_preferUnsticky_1118_){
_start:
{
uint8_t v_t_boxed_1119_; lean_object* v_res_1120_; 
v_t_boxed_1119_ = lean_unbox(v_t_1116_);
v_res_1120_ = l_Lean_Fmt_TaggedDoc_StickynessKind_preferUnsticky_elim(v_motive_1115_, v_t_boxed_1119_, v_h_1117_, v_preferUnsticky_1118_);
lean_dec(v_preferUnsticky_1118_);
return v_res_1120_;
}
}
static uint8_t _init_l_Lean_Fmt_TaggedDoc_instInhabitedStickynessKind_default(void){
_start:
{
uint8_t v___x_1121_; 
v___x_1121_ = 0;
return v___x_1121_;
}
}
static uint8_t _init_l_Lean_Fmt_TaggedDoc_instInhabitedStickynessKind(void){
_start:
{
uint8_t v___x_1122_; 
v___x_1122_ = 0;
return v___x_1122_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_instBEqStickynessKind_beq(uint8_t v_x_1123_, uint8_t v_y_1124_){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; uint8_t v___x_1129_; 
v___x_1125_ = lean_box(v_x_1123_);
v___x_1126_ = lean_obj_tag_nat(v___x_1125_);
lean_dec(v___x_1125_);
v___x_1127_ = lean_box(v_y_1124_);
v___x_1128_ = lean_obj_tag_nat(v___x_1127_);
lean_dec(v___x_1127_);
v___x_1129_ = lean_nat_dec_eq(v___x_1126_, v___x_1128_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instBEqStickynessKind_beq___boxed(lean_object* v_x_1130_, lean_object* v_y_1131_){
_start:
{
uint8_t v_x_24__boxed_1132_; uint8_t v_y_25__boxed_1133_; uint8_t v_res_1134_; lean_object* v_r_1135_; 
v_x_24__boxed_1132_ = lean_unbox(v_x_1130_);
v_y_25__boxed_1133_ = lean_unbox(v_y_1131_);
v_res_1134_ = l_Lean_Fmt_TaggedDoc_instBEqStickynessKind_beq(v_x_24__boxed_1132_, v_y_25__boxed_1133_);
v_r_1135_ = lean_box(v_res_1134_);
return v_r_1135_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default___closed__0(void){
_start:
{
uint8_t v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
v___x_1138_ = 0;
v___x_1139_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_1140_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1140_, 0, v___x_1139_);
lean_ctor_set_uint8(v___x_1140_, sizeof(void*)*1, v___x_1138_);
return v___x_1140_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default(void){
_start:
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_obj_once(&l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default___closed__0, &l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default___closed__0_once, _init_l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default___closed__0);
return v___x_1141_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_instInhabitedSticky(void){
_start:
{
lean_object* v___x_1142_; 
v___x_1142_ = l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default;
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_sticky___lam__0(lean_object* v_v_1154_, lean_object* v_f_1155_){
_start:
{
lean_object* v_stickyVariant_1156_; uint8_t v_kind_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1165_; 
v_stickyVariant_1156_ = lean_ctor_get(v_v_1154_, 0);
v_kind_1157_ = lean_ctor_get_uint8(v_v_1154_, sizeof(void*)*1);
v_isSharedCheck_1165_ = !lean_is_exclusive(v_v_1154_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1159_ = v_v_1154_;
v_isShared_1160_ = v_isSharedCheck_1165_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_stickyVariant_1156_);
lean_dec(v_v_1154_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1165_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v___x_1161_; lean_object* v___x_1163_; 
v___x_1161_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v_stickyVariant_1156_, v_f_1155_);
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 0, v___x_1161_);
v___x_1163_ = v___x_1159_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v___x_1161_);
lean_ctor_set_uint8(v_reuseFailAlloc_1164_, sizeof(void*)*1, v_kind_1157_);
v___x_1163_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
return v___x_1163_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_sticky(lean_object* v_nonStickyVariant_1167_, lean_object* v_stickyVariant_1168_, uint8_t v_kind_1169_){
_start:
{
lean_object* v___f_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; 
v___f_1170_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_sticky___closed__0));
v___x_1171_ = l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default;
v___x_1172_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16_));
v___x_1173_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1173_, 0, v_stickyVariant_1168_);
lean_ctor_set_uint8(v___x_1173_, sizeof(void*)*1, v_kind_1169_);
v___x_1174_ = l_Lean_Fmt_TaggedDoc_addMetaData___redArg(v___x_1171_, v___x_1172_, v_nonStickyVariant_1167_, v___x_1173_, v___f_1170_);
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_sticky___boxed(lean_object* v_nonStickyVariant_1175_, lean_object* v_stickyVariant_1176_, lean_object* v_kind_1177_){
_start:
{
uint8_t v_kind_boxed_1178_; lean_object* v_res_1179_; 
v_kind_boxed_1178_ = lean_unbox(v_kind_1177_);
v_res_1179_ = l_Lean_Fmt_TaggedDoc_sticky(v_nonStickyVariant_1175_, v_stickyVariant_1176_, v_kind_boxed_1178_);
return v_res_1179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getSticky_x3f(lean_object* v_doc_1180_){
_start:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; 
v___x_1181_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_1739244372____hygCtx___hyg_16_));
v___x_1182_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(v___x_1181_, v_doc_1180_);
return v___x_1182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getStickynessKind_x3f(lean_object* v_doc_1183_){
_start:
{
lean_object* v___x_1184_; 
v___x_1184_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_doc_1183_);
if (lean_obj_tag(v___x_1184_) == 0)
{
lean_object* v___x_1185_; 
v___x_1185_ = lean_box(0);
return v___x_1185_;
}
else
{
lean_object* v_val_1186_; lean_object* v___x_1188_; uint8_t v_isShared_1189_; uint8_t v_isSharedCheck_1195_; 
v_val_1186_ = lean_ctor_get(v___x_1184_, 0);
v_isSharedCheck_1195_ = !lean_is_exclusive(v___x_1184_);
if (v_isSharedCheck_1195_ == 0)
{
v___x_1188_ = v___x_1184_;
v_isShared_1189_ = v_isSharedCheck_1195_;
goto v_resetjp_1187_;
}
else
{
lean_inc(v_val_1186_);
lean_dec(v___x_1184_);
v___x_1188_ = lean_box(0);
v_isShared_1189_ = v_isSharedCheck_1195_;
goto v_resetjp_1187_;
}
v_resetjp_1187_:
{
uint8_t v_kind_1190_; lean_object* v___x_1191_; lean_object* v___x_1193_; 
v_kind_1190_ = lean_ctor_get_uint8(v_val_1186_, sizeof(void*)*1);
lean_dec(v_val_1186_);
v___x_1191_ = lean_box(v_kind_1190_);
if (v_isShared_1189_ == 0)
{
lean_ctor_set(v___x_1188_, 0, v___x_1191_);
v___x_1193_ = v___x_1188_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1194_, 0, v___x_1191_);
v___x_1193_ = v_reuseFailAlloc_1194_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
return v___x_1193_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_propagateStickyness(lean_object* v_inner_1196_, lean_object* v_f_1197_, lean_object* v_kind_x3f_1198_){
_start:
{
lean_object* v_nonStickyOuter_1199_; lean_object* v___x_1200_; 
lean_inc_ref(v_f_1197_);
lean_inc_ref(v_inner_1196_);
v_nonStickyOuter_1199_ = lean_apply_1(v_f_1197_, v_inner_1196_);
v___x_1200_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_inner_1196_);
if (lean_obj_tag(v___x_1200_) == 1)
{
lean_object* v_val_1201_; lean_object* v_stickyVariant_1202_; uint8_t v_kind_1203_; lean_object* v_stickyOuter_1204_; 
v_val_1201_ = lean_ctor_get(v___x_1200_, 0);
lean_inc(v_val_1201_);
lean_dec_ref_known(v___x_1200_, 1);
v_stickyVariant_1202_ = lean_ctor_get(v_val_1201_, 0);
lean_inc_ref(v_stickyVariant_1202_);
v_kind_1203_ = lean_ctor_get_uint8(v_val_1201_, sizeof(void*)*1);
lean_dec(v_val_1201_);
v_stickyOuter_1204_ = lean_apply_1(v_f_1197_, v_stickyVariant_1202_);
if (lean_obj_tag(v_kind_x3f_1198_) == 0)
{
lean_object* v___x_1205_; 
v___x_1205_ = l_Lean_Fmt_TaggedDoc_sticky(v_nonStickyOuter_1199_, v_stickyOuter_1204_, v_kind_1203_);
return v___x_1205_;
}
else
{
lean_object* v_val_1206_; uint8_t v___x_1207_; lean_object* v___x_1208_; 
v_val_1206_ = lean_ctor_get(v_kind_x3f_1198_, 0);
v___x_1207_ = lean_unbox(v_val_1206_);
v___x_1208_ = l_Lean_Fmt_TaggedDoc_sticky(v_nonStickyOuter_1199_, v_stickyOuter_1204_, v___x_1207_);
return v___x_1208_;
}
}
else
{
lean_dec(v___x_1200_);
lean_dec_ref(v_f_1197_);
return v_nonStickyOuter_1199_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_propagateStickyness___boxed(lean_object* v_inner_1209_, lean_object* v_f_1210_, lean_object* v_kind_x3f_1211_){
_start:
{
lean_object* v_res_1212_; 
v_res_1212_ = l_Lean_Fmt_TaggedDoc_propagateStickyness(v_inner_1209_, v_f_1210_, v_kind_x3f_1211_);
lean_dec(v_kind_x3f_1211_);
return v_res_1212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorIdx___impl(lean_object* v_x_1213_){
_start:
{
lean_object* v___x_1214_; 
v___x_1214_ = lean_obj_tag_nat(v_x_1213_);
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorIdx___impl___boxed(lean_object* v_x_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorIdx___impl(v_x_1215_);
lean_dec(v_x_1215_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(lean_object* v_t_1217_, lean_object* v_k_1218_){
_start:
{
if (lean_obj_tag(v_t_1217_) == 2)
{
uint8_t v_allowFlattening_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
v_allowFlattening_1219_ = lean_ctor_get_uint8(v_t_1217_, 0);
v___x_1220_ = lean_box(v_allowFlattening_1219_);
v___x_1221_ = lean_apply_1(v_k_1218_, v___x_1220_);
return v___x_1221_;
}
else
{
return v_k_1218_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg___boxed(lean_object* v_t_1222_, lean_object* v_k_1223_){
_start:
{
lean_object* v_res_1224_; 
v_res_1224_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(v_t_1222_, v_k_1223_);
lean_dec(v_t_1222_);
return v_res_1224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim(lean_object* v_motive_1225_, lean_object* v_ctorIdx_1226_, lean_object* v_t_1227_, lean_object* v_h_1228_, lean_object* v_k_1229_){
_start:
{
lean_object* v___x_1230_; 
v___x_1230_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(v_t_1227_, v_k_1229_);
return v___x_1230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___boxed(lean_object* v_motive_1231_, lean_object* v_ctorIdx_1232_, lean_object* v_t_1233_, lean_object* v_h_1234_, lean_object* v_k_1235_){
_start:
{
lean_object* v_res_1236_; 
v_res_1236_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim(v_motive_1231_, v_ctorIdx_1232_, v_t_1233_, v_h_1234_, v_k_1235_);
lean_dec(v_t_1233_);
lean_dec(v_ctorIdx_1232_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim___redArg(lean_object* v_t_1237_, lean_object* v_coequal_1238_){
_start:
{
lean_object* v___x_1239_; 
v___x_1239_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(v_t_1237_, v_coequal_1238_);
return v___x_1239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim___redArg___boxed(lean_object* v_t_1240_, lean_object* v_coequal_1241_){
_start:
{
lean_object* v_res_1242_; 
v_res_1242_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim___redArg(v_t_1240_, v_coequal_1241_);
lean_dec(v_t_1240_);
return v_res_1242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim(lean_object* v_motive_1243_, lean_object* v_t_1244_, lean_object* v_h_1245_, lean_object* v_coequal_1246_){
_start:
{
lean_object* v___x_1247_; 
v___x_1247_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(v_t_1244_, v_coequal_1246_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim___boxed(lean_object* v_motive_1248_, lean_object* v_t_1249_, lean_object* v_h_1250_, lean_object* v_coequal_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_coequal_elim(v_motive_1248_, v_t_1249_, v_h_1250_, v_coequal_1251_);
lean_dec(v_t_1249_);
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim___redArg(lean_object* v_t_1253_, lean_object* v_preferUnsticky_1254_){
_start:
{
lean_object* v___x_1255_; 
v___x_1255_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(v_t_1253_, v_preferUnsticky_1254_);
return v___x_1255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim___redArg___boxed(lean_object* v_t_1256_, lean_object* v_preferUnsticky_1257_){
_start:
{
lean_object* v_res_1258_; 
v_res_1258_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim___redArg(v_t_1256_, v_preferUnsticky_1257_);
lean_dec(v_t_1256_);
return v_res_1258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim(lean_object* v_motive_1259_, lean_object* v_t_1260_, lean_object* v_h_1261_, lean_object* v_preferUnsticky_1262_){
_start:
{
lean_object* v___x_1263_; 
v___x_1263_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(v_t_1260_, v_preferUnsticky_1262_);
return v___x_1263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim___boxed(lean_object* v_motive_1264_, lean_object* v_t_1265_, lean_object* v_h_1266_, lean_object* v_preferUnsticky_1267_){
_start:
{
lean_object* v_res_1268_; 
v_res_1268_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferUnsticky_elim(v_motive_1264_, v_t_1265_, v_h_1266_, v_preferUnsticky_1267_);
lean_dec(v_t_1265_);
return v_res_1268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim___redArg(lean_object* v_t_1269_, lean_object* v_preferSticky_1270_){
_start:
{
lean_object* v___x_1271_; 
v___x_1271_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(v_t_1269_, v_preferSticky_1270_);
return v___x_1271_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim___redArg___boxed(lean_object* v_t_1272_, lean_object* v_preferSticky_1273_){
_start:
{
lean_object* v_res_1274_; 
v_res_1274_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim___redArg(v_t_1272_, v_preferSticky_1273_);
lean_dec(v_t_1272_);
return v_res_1274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim(lean_object* v_motive_1275_, lean_object* v_t_1276_, lean_object* v_h_1277_, lean_object* v_preferSticky_1278_){
_start:
{
lean_object* v___x_1279_; 
v___x_1279_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ctorElim___redArg(v_t_1276_, v_preferSticky_1278_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim___boxed(lean_object* v_motive_1280_, lean_object* v_t_1281_, lean_object* v_h_1282_, lean_object* v_preferSticky_1283_){
_start:
{
lean_object* v_res_1284_; 
v_res_1284_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_preferSticky_elim(v_motive_1280_, v_t_1281_, v_h_1282_, v_preferSticky_1283_);
lean_dec(v_t_1281_);
return v_res_1284_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(lean_object* v_s_1285_, uint8_t v_allowFlattening_1286_){
_start:
{
uint8_t v_kind_1287_; 
v_kind_1287_ = lean_ctor_get_uint8(v_s_1285_, sizeof(void*)*1);
switch(v_kind_1287_)
{
case 0:
{
lean_object* v___x_1288_; 
v___x_1288_ = lean_box(0);
return v___x_1288_;
}
case 1:
{
lean_object* v___x_1289_; 
v___x_1289_ = lean_alloc_ctor(2, 0, 1);
lean_ctor_set_uint8(v___x_1289_, 0, v_allowFlattening_1286_);
return v___x_1289_;
}
default: 
{
lean_object* v___x_1290_; 
v___x_1290_ = lean_box(1);
return v___x_1290_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky___boxed(lean_object* v_s_1291_, lean_object* v_allowFlattening_1292_){
_start:
{
uint8_t v_allowFlattening_boxed_1293_; lean_object* v_res_1294_; 
v_allowFlattening_boxed_1293_ = lean_unbox(v_allowFlattening_1292_);
v_res_1294_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(v_s_1291_, v_allowFlattening_boxed_1293_);
lean_dec_ref(v_s_1291_);
return v_res_1294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt(lean_object* v_doc_1295_, lean_object* v_stickyDoc_1296_, lean_object* v_cfg_1297_){
_start:
{
switch(lean_obj_tag(v_cfg_1297_))
{
case 0:
{
lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; 
v___x_1298_ = l_Lean_Fmt_TaggedDoc_unflattenable(v_stickyDoc_1296_);
v___x_1299_ = lean_unsigned_to_nat(2u);
v___x_1300_ = lean_mk_empty_array_with_capacity(v___x_1299_);
v___x_1301_ = lean_array_push(v___x_1300_, v___x_1298_);
v___x_1302_ = lean_array_push(v___x_1301_, v_doc_1295_);
v___x_1303_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_1302_);
return v___x_1303_;
}
case 1:
{
lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1304_ = l_Lean_Fmt_TaggedDoc_unflattenable(v_stickyDoc_1296_);
v___x_1305_ = lean_unsigned_to_nat(1u);
v___x_1306_ = l_Lean_Fmt_TaggedDoc_withHeightFallbackPenalty(v___x_1304_, v___x_1305_);
v___x_1307_ = lean_unsigned_to_nat(2u);
v___x_1308_ = lean_mk_empty_array_with_capacity(v___x_1307_);
v___x_1309_ = lean_array_push(v___x_1308_, v_doc_1295_);
v___x_1310_ = lean_array_push(v___x_1309_, v___x_1306_);
v___x_1311_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_1310_);
return v___x_1311_;
}
default: 
{
uint8_t v_allowFlattening_1312_; 
v_allowFlattening_1312_ = lean_ctor_get_uint8(v_cfg_1297_, 0);
if (v_allowFlattening_1312_ == 0)
{
lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; 
v___x_1313_ = l_Lean_Fmt_TaggedDoc_unflattenable(v_stickyDoc_1296_);
v___x_1314_ = lean_unsigned_to_nat(1u);
v___x_1315_ = l_Lean_Fmt_TaggedDoc_withOverflowFallbackPenalty(v_doc_1295_, v___x_1314_);
v___x_1316_ = lean_unsigned_to_nat(2u);
v___x_1317_ = lean_mk_empty_array_with_capacity(v___x_1316_);
v___x_1318_ = lean_array_push(v___x_1317_, v___x_1313_);
v___x_1319_ = lean_array_push(v___x_1318_, v___x_1315_);
v___x_1320_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_1319_);
return v___x_1320_;
}
else
{
lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1321_ = l_Lean_Fmt_TaggedDoc_unflattenable(v_stickyDoc_1296_);
lean_inc_ref(v_doc_1295_);
v___x_1322_ = l_Lean_Fmt_TaggedDoc_flattened(v_doc_1295_);
v___x_1323_ = lean_unsigned_to_nat(1u);
v___x_1324_ = l_Lean_Fmt_TaggedDoc_withOverflowFallbackPenalty(v_doc_1295_, v___x_1323_);
v___x_1325_ = lean_unsigned_to_nat(3u);
v___x_1326_ = lean_mk_empty_array_with_capacity(v___x_1325_);
v___x_1327_ = lean_array_push(v___x_1326_, v___x_1321_);
v___x_1328_ = lean_array_push(v___x_1327_, v___x_1322_);
v___x_1329_ = lean_array_push(v___x_1328_, v___x_1324_);
v___x_1330_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_1329_);
return v___x_1330_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withStickyAlt___boxed(lean_object* v_doc_1331_, lean_object* v_stickyDoc_1332_, lean_object* v_cfg_1333_){
_start:
{
lean_object* v_res_1334_; 
v_res_1334_ = l_Lean_Fmt_TaggedDoc_withStickyAlt(v_doc_1331_, v_stickyDoc_1332_, v_cfg_1333_);
lean_dec(v_cfg_1333_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeSep___lam__0(lean_object* v_s_1336_){
_start:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; 
v___x_1337_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instCoeSep___lam__0___closed__0));
v___x_1338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1338_, 0, v_s_1336_);
lean_ctor_set(v___x_1338_, 1, v___x_1337_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOptionComponent___lam__0(lean_object* v_doc_x3f_1341_){
_start:
{
lean_object* v___x_1342_; lean_object* v___x_1343_; 
v___x_1342_ = lean_box(0);
v___x_1343_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1342_);
lean_ctor_set(v___x_1343_, 1, v_doc_x3f_1341_);
lean_ctor_set(v___x_1343_, 2, v___x_1342_);
return v___x_1343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepBefore(lean_object* v_doc_x3f_1346_, lean_object* v_sepBefore_1347_){
_start:
{
lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1348_, 0, v_sepBefore_1347_);
v___x_1349_ = lean_box(0);
v___x_1350_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1348_);
lean_ctor_set(v___x_1350_, 1, v_doc_x3f_1346_);
lean_ctor_set(v___x_1350_, 2, v___x_1349_);
return v___x_1350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepAfter(lean_object* v_doc_x3f_1351_, lean_object* v_sepAfter_1352_){
_start:
{
lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; 
v___x_1353_ = lean_box(0);
v___x_1354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1354_, 0, v_sepAfter_1352_);
v___x_1355_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1355_, 0, v___x_1353_);
lean_ctor_set(v___x_1355_, 1, v_doc_x3f_1351_);
lean_ctor_set(v___x_1355_, 2, v___x_1354_);
return v___x_1355_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0_spec__0(lean_object* v_as_1356_, size_t v_i_1357_, size_t v_stop_1358_, lean_object* v_b_1359_){
_start:
{
uint8_t v___x_1360_; 
v___x_1360_ = lean_usize_dec_eq(v_i_1357_, v_stop_1358_);
if (v___x_1360_ == 0)
{
lean_object* v___x_1361_; lean_object* v_sepBefore_x3f_1362_; lean_object* v_doc_x3f_1363_; lean_object* v_sepAfter_x3f_1364_; lean_object* v___y_1366_; 
v___x_1361_ = lean_array_uget_borrowed(v_as_1356_, v_i_1357_);
v_sepBefore_x3f_1362_ = lean_ctor_get(v___x_1361_, 0);
v_doc_x3f_1363_ = lean_ctor_get(v___x_1361_, 1);
v_sepAfter_x3f_1364_ = lean_ctor_get(v___x_1361_, 2);
if (lean_obj_tag(v_doc_x3f_1363_) == 0)
{
v___y_1366_ = v_b_1359_;
goto v___jp_1365_;
}
else
{
lean_object* v_val_1370_; uint8_t v___x_1371_; 
v_val_1370_ = lean_ctor_get(v_doc_x3f_1363_, 0);
v___x_1371_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_val_1370_);
if (v___x_1371_ == 0)
{
lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; 
lean_inc(v_sepAfter_x3f_1364_);
lean_inc(v_val_1370_);
v___x_1372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1372_, 0, v_val_1370_);
lean_ctor_set(v___x_1372_, 1, v_sepAfter_x3f_1364_);
lean_inc(v_sepBefore_x3f_1362_);
v___x_1373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1373_, 0, v_sepBefore_x3f_1362_);
lean_ctor_set(v___x_1373_, 1, v___x_1372_);
v___x_1374_ = lean_array_push(v_b_1359_, v___x_1373_);
v___y_1366_ = v___x_1374_;
goto v___jp_1365_;
}
else
{
v___y_1366_ = v_b_1359_;
goto v___jp_1365_;
}
}
v___jp_1365_:
{
size_t v___x_1367_; size_t v___x_1368_; 
v___x_1367_ = ((size_t)1ULL);
v___x_1368_ = lean_usize_add(v_i_1357_, v___x_1367_);
v_i_1357_ = v___x_1368_;
v_b_1359_ = v___y_1366_;
goto _start;
}
}
else
{
return v_b_1359_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0_spec__0___boxed(lean_object* v_as_1375_, lean_object* v_i_1376_, lean_object* v_stop_1377_, lean_object* v_b_1378_){
_start:
{
size_t v_i_boxed_1379_; size_t v_stop_boxed_1380_; lean_object* v_res_1381_; 
v_i_boxed_1379_ = lean_unbox_usize(v_i_1376_);
lean_dec(v_i_1376_);
v_stop_boxed_1380_ = lean_unbox_usize(v_stop_1377_);
lean_dec(v_stop_1377_);
v_res_1381_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0_spec__0(v_as_1375_, v_i_boxed_1379_, v_stop_boxed_1380_, v_b_1378_);
lean_dec_ref(v_as_1375_);
return v_res_1381_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0(lean_object* v_as_1384_, lean_object* v_start_1385_, lean_object* v_stop_1386_){
_start:
{
lean_object* v___x_1387_; uint8_t v___x_1388_; 
v___x_1387_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0___closed__0));
v___x_1388_ = lean_nat_dec_lt(v_start_1385_, v_stop_1386_);
if (v___x_1388_ == 0)
{
return v___x_1387_;
}
else
{
lean_object* v___x_1389_; uint8_t v___x_1390_; 
v___x_1389_ = lean_array_get_size(v_as_1384_);
v___x_1390_ = lean_nat_dec_le(v_stop_1386_, v___x_1389_);
if (v___x_1390_ == 0)
{
uint8_t v___x_1391_; 
v___x_1391_ = lean_nat_dec_lt(v_start_1385_, v___x_1389_);
if (v___x_1391_ == 0)
{
return v___x_1387_;
}
else
{
size_t v___x_1392_; size_t v___x_1393_; lean_object* v___x_1394_; 
v___x_1392_ = lean_usize_of_nat(v_start_1385_);
v___x_1393_ = lean_usize_of_nat(v___x_1389_);
v___x_1394_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0_spec__0(v_as_1384_, v___x_1392_, v___x_1393_, v___x_1387_);
return v___x_1394_;
}
}
else
{
size_t v___x_1395_; size_t v___x_1396_; lean_object* v___x_1397_; 
v___x_1395_ = lean_usize_of_nat(v_start_1385_);
v___x_1396_ = lean_usize_of_nat(v_stop_1386_);
v___x_1397_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0_spec__0(v_as_1384_, v___x_1395_, v___x_1396_, v___x_1387_);
return v___x_1397_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0___boxed(lean_object* v_as_1398_, lean_object* v_start_1399_, lean_object* v_stop_1400_){
_start:
{
lean_object* v_res_1401_; 
v_res_1401_ = l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0(v_as_1398_, v_start_1399_, v_stop_1400_);
lean_dec(v_stop_1400_);
lean_dec(v_start_1399_);
lean_dec_ref(v_as_1398_);
return v_res_1401_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs(lean_object* v_cs_1402_){
_start:
{
lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1403_ = lean_unsigned_to_nat(0u);
v___x_1404_ = lean_array_get_size(v_cs_1402_);
v___x_1405_ = l_Array_filterMapM___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs_spec__0(v_cs_1402_, v___x_1403_, v___x_1404_);
return v___x_1405_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs___boxed(lean_object* v_cs_1406_){
_start:
{
lean_object* v_res_1407_; 
v_res_1407_ = l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs(v_cs_1406_);
lean_dec_ref(v_cs_1406_);
return v_res_1407_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__0(size_t v_sz_1408_, size_t v_i_1409_, lean_object* v_bs_1410_){
_start:
{
uint8_t v___x_1411_; 
v___x_1411_ = lean_usize_dec_lt(v_i_1409_, v_sz_1408_);
if (v___x_1411_ == 0)
{
return v_bs_1410_;
}
else
{
lean_object* v_v_1412_; lean_object* v_snd_1413_; lean_object* v_fst_1414_; lean_object* v_fst_1415_; lean_object* v___x_1417_; uint8_t v_isShared_1418_; uint8_t v_isSharedCheck_1428_; 
v_v_1412_ = lean_array_uget_borrowed(v_bs_1410_, v_i_1409_);
v_snd_1413_ = lean_ctor_get(v_v_1412_, 1);
lean_inc(v_snd_1413_);
v_fst_1414_ = lean_ctor_get(v_v_1412_, 0);
lean_inc(v_fst_1414_);
v_fst_1415_ = lean_ctor_get(v_snd_1413_, 0);
v_isSharedCheck_1428_ = !lean_is_exclusive(v_snd_1413_);
if (v_isSharedCheck_1428_ == 0)
{
lean_object* v_unused_1429_; 
v_unused_1429_ = lean_ctor_get(v_snd_1413_, 1);
lean_dec(v_unused_1429_);
v___x_1417_ = v_snd_1413_;
v_isShared_1418_ = v_isSharedCheck_1428_;
goto v_resetjp_1416_;
}
else
{
lean_inc(v_fst_1415_);
lean_dec(v_snd_1413_);
v___x_1417_ = lean_box(0);
v_isShared_1418_ = v_isSharedCheck_1428_;
goto v_resetjp_1416_;
}
v_resetjp_1416_:
{
lean_object* v___x_1419_; lean_object* v_bs_x27_1420_; lean_object* v___x_1422_; 
v___x_1419_ = lean_unsigned_to_nat(0u);
v_bs_x27_1420_ = lean_array_uset(v_bs_1410_, v_i_1409_, v___x_1419_);
if (v_isShared_1418_ == 0)
{
lean_ctor_set(v___x_1417_, 1, v_fst_1415_);
lean_ctor_set(v___x_1417_, 0, v_fst_1414_);
v___x_1422_ = v___x_1417_;
goto v_reusejp_1421_;
}
else
{
lean_object* v_reuseFailAlloc_1427_; 
v_reuseFailAlloc_1427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1427_, 0, v_fst_1414_);
lean_ctor_set(v_reuseFailAlloc_1427_, 1, v_fst_1415_);
v___x_1422_ = v_reuseFailAlloc_1427_;
goto v_reusejp_1421_;
}
v_reusejp_1421_:
{
size_t v___x_1423_; size_t v___x_1424_; lean_object* v___x_1425_; 
v___x_1423_ = ((size_t)1ULL);
v___x_1424_ = lean_usize_add(v_i_1409_, v___x_1423_);
v___x_1425_ = lean_array_uset(v_bs_x27_1420_, v_i_1409_, v___x_1422_);
v_i_1409_ = v___x_1424_;
v_bs_1410_ = v___x_1425_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__0___boxed(lean_object* v_sz_1430_, lean_object* v_i_1431_, lean_object* v_bs_1432_){
_start:
{
size_t v_sz_boxed_1433_; size_t v_i_boxed_1434_; lean_object* v_res_1435_; 
v_sz_boxed_1433_ = lean_unbox_usize(v_sz_1430_);
lean_dec(v_sz_1430_);
v_i_boxed_1434_ = lean_unbox_usize(v_i_1431_);
lean_dec(v_i_1431_);
v_res_1435_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__0(v_sz_boxed_1433_, v_i_boxed_1434_, v_bs_1432_);
return v_res_1435_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__0(void){
_start:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; 
v___x_1436_ = lean_box(0);
v___x_1437_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_1438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1438_, 0, v___x_1437_);
lean_ctor_set(v___x_1438_, 1, v___x_1436_);
return v___x_1438_;
}
}
static lean_object* _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1(void){
_start:
{
lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; 
v___x_1439_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__0, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__0_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__0);
v___x_1440_ = lean_box(0);
v___x_1441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1441_, 0, v___x_1440_);
lean_ctor_set(v___x_1441_, 1, v___x_1439_);
return v___x_1441_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize(size_t v_upperBound_1442_, size_t v_a_1443_, lean_object* v_b_1444_){
_start:
{
lean_object* v_a_1445_; uint8_t v___x_1446_; 
v_a_1445_ = lean_usize_to_nat(v_a_1443_);
v___x_1446_ = lean_usize_dec_lt(v_a_1443_, v_upperBound_1442_);
if (v___x_1446_ == 0)
{
lean_dec(v_a_1445_);
return v_b_1444_;
}
else
{
size_t v___x_1447_; size_t v___x_1448_; size_t v___x_1449_; uint8_t v___x_1450_; 
v___x_1447_ = ((size_t)1ULL);
v___x_1448_ = lean_usize_add(v_a_1443_, v___x_1447_);
v___x_1449_ = lean_array_size(v_b_1444_);
v___x_1450_ = lean_usize_dec_lt(v___x_1448_, v___x_1449_);
if (v___x_1450_ == 0)
{
lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v_snd_1453_; lean_object* v_snd_1454_; lean_object* v_a_1456_; 
v___x_1451_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1);
v___x_1452_ = lean_array_get_borrowed(v___x_1451_, v_b_1444_, v_a_1445_);
lean_dec(v_a_1445_);
v_snd_1453_ = lean_ctor_get(v___x_1452_, 1);
v_snd_1454_ = lean_ctor_get(v_snd_1453_, 1);
if (lean_obj_tag(v_snd_1454_) == 1)
{
if (v___x_1450_ == 0)
{
v_a_1456_ = v_b_1444_;
goto v___jp_1455_;
}
else
{
lean_object* v_v_1458_; lean_object* v_snd_1459_; lean_object* v___x_1461_; uint8_t v_isShared_1462_; uint8_t v_isSharedCheck_1469_; 
lean_inc_ref(v_snd_1454_);
v_v_1458_ = lean_array_uget(v_b_1444_, v___x_1448_);
v_snd_1459_ = lean_ctor_get(v_v_1458_, 1);
v_isSharedCheck_1469_ = !lean_is_exclusive(v_v_1458_);
if (v_isSharedCheck_1469_ == 0)
{
lean_object* v_unused_1470_; 
v_unused_1470_ = lean_ctor_get(v_v_1458_, 0);
lean_dec(v_unused_1470_);
v___x_1461_ = v_v_1458_;
v_isShared_1462_ = v_isSharedCheck_1469_;
goto v_resetjp_1460_;
}
else
{
lean_inc(v_snd_1459_);
lean_dec(v_v_1458_);
v___x_1461_ = lean_box(0);
v_isShared_1462_ = v_isSharedCheck_1469_;
goto v_resetjp_1460_;
}
v_resetjp_1460_:
{
lean_object* v___x_1463_; lean_object* v_xs_x27_1464_; lean_object* v___x_1466_; 
v___x_1463_ = lean_box(0);
v_xs_x27_1464_ = lean_array_uset(v_b_1444_, v___x_1448_, v___x_1463_);
if (v_isShared_1462_ == 0)
{
lean_ctor_set(v___x_1461_, 0, v_snd_1454_);
v___x_1466_ = v___x_1461_;
goto v_reusejp_1465_;
}
else
{
lean_object* v_reuseFailAlloc_1468_; 
v_reuseFailAlloc_1468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1468_, 0, v_snd_1454_);
lean_ctor_set(v_reuseFailAlloc_1468_, 1, v_snd_1459_);
v___x_1466_ = v_reuseFailAlloc_1468_;
goto v_reusejp_1465_;
}
v_reusejp_1465_:
{
lean_object* v___x_1467_; 
v___x_1467_ = lean_array_uset(v_xs_x27_1464_, v___x_1448_, v___x_1466_);
v_a_1456_ = v___x_1467_;
goto v___jp_1455_;
}
}
}
}
else
{
v_a_1456_ = v_b_1444_;
goto v___jp_1455_;
}
v___jp_1455_:
{
v_a_1443_ = v___x_1448_;
v_b_1444_ = v_a_1456_;
goto _start;
}
}
else
{
lean_object* v___x_1471_; lean_object* v_snd_1472_; lean_object* v_snd_1473_; lean_object* v_a_1475_; 
lean_dec(v_a_1445_);
v___x_1471_ = lean_array_uget_borrowed(v_b_1444_, v_a_1443_);
v_snd_1472_ = lean_ctor_get(v___x_1471_, 1);
v_snd_1473_ = lean_ctor_get(v_snd_1472_, 1);
if (lean_obj_tag(v_snd_1473_) == 1)
{
lean_object* v_v_1477_; lean_object* v_snd_1478_; lean_object* v___x_1480_; uint8_t v_isShared_1481_; uint8_t v_isSharedCheck_1488_; 
lean_inc_ref(v_snd_1473_);
v_v_1477_ = lean_array_uget(v_b_1444_, v___x_1448_);
v_snd_1478_ = lean_ctor_get(v_v_1477_, 1);
v_isSharedCheck_1488_ = !lean_is_exclusive(v_v_1477_);
if (v_isSharedCheck_1488_ == 0)
{
lean_object* v_unused_1489_; 
v_unused_1489_ = lean_ctor_get(v_v_1477_, 0);
lean_dec(v_unused_1489_);
v___x_1480_ = v_v_1477_;
v_isShared_1481_ = v_isSharedCheck_1488_;
goto v_resetjp_1479_;
}
else
{
lean_inc(v_snd_1478_);
lean_dec(v_v_1477_);
v___x_1480_ = lean_box(0);
v_isShared_1481_ = v_isSharedCheck_1488_;
goto v_resetjp_1479_;
}
v_resetjp_1479_:
{
lean_object* v___x_1482_; lean_object* v_xs_x27_1483_; lean_object* v___x_1485_; 
v___x_1482_ = lean_box(0);
v_xs_x27_1483_ = lean_array_uset(v_b_1444_, v___x_1448_, v___x_1482_);
if (v_isShared_1481_ == 0)
{
lean_ctor_set(v___x_1480_, 0, v_snd_1473_);
v___x_1485_ = v___x_1480_;
goto v_reusejp_1484_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_snd_1473_);
lean_ctor_set(v_reuseFailAlloc_1487_, 1, v_snd_1478_);
v___x_1485_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1484_;
}
v_reusejp_1484_:
{
lean_object* v___x_1486_; 
v___x_1486_ = lean_array_uset(v_xs_x27_1483_, v___x_1448_, v___x_1485_);
v_a_1475_ = v___x_1486_;
goto v___jp_1474_;
}
}
}
else
{
v_a_1475_ = v_b_1444_;
goto v___jp_1474_;
}
v___jp_1474_:
{
v_a_1443_ = v___x_1448_;
v_b_1444_ = v_a_1475_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg(lean_object* v_upperBound_1490_, lean_object* v_a_1491_, lean_object* v_b_1492_){
_start:
{
uint8_t v___x_1541_; 
v___x_1541_ = lean_is_scalar(v_upperBound_1490_);
if (v___x_1541_ == 0)
{
goto v___jp_1493_;
}
else
{
uint8_t v___x_1542_; 
v___x_1542_ = lean_is_scalar(v_a_1491_);
if (v___x_1542_ == 0)
{
goto v___jp_1493_;
}
else
{
size_t v___x_1543_; size_t v___x_1544_; lean_object* v___x_1545_; 
v___x_1543_ = lean_usize_of_nat(v_upperBound_1490_);
v___x_1544_ = lean_usize_of_nat(v_a_1491_);
lean_dec(v_a_1491_);
v___x_1545_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize(v___x_1543_, v___x_1544_, v_b_1492_);
return v___x_1545_;
}
}
v___jp_1493_:
{
uint8_t v___x_1494_; 
v___x_1494_ = lean_nat_dec_lt(v_a_1491_, v_upperBound_1490_);
if (v___x_1494_ == 0)
{
lean_dec(v_a_1491_);
return v_b_1492_;
}
else
{
lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; uint8_t v___x_1498_; 
v___x_1495_ = lean_unsigned_to_nat(1u);
v___x_1496_ = lean_nat_add(v_a_1491_, v___x_1495_);
v___x_1497_ = lean_array_get_size(v_b_1492_);
v___x_1498_ = lean_nat_dec_lt(v___x_1496_, v___x_1497_);
if (v___x_1498_ == 0)
{
lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v_snd_1501_; lean_object* v_snd_1502_; lean_object* v_a_1504_; 
v___x_1499_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1);
v___x_1500_ = lean_array_get_borrowed(v___x_1499_, v_b_1492_, v_a_1491_);
lean_dec(v_a_1491_);
v_snd_1501_ = lean_ctor_get(v___x_1500_, 1);
v_snd_1502_ = lean_ctor_get(v_snd_1501_, 1);
if (lean_obj_tag(v_snd_1502_) == 1)
{
if (v___x_1498_ == 0)
{
v_a_1504_ = v_b_1492_;
goto v___jp_1503_;
}
else
{
lean_object* v_v_1506_; lean_object* v_snd_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1517_; 
lean_inc_ref(v_snd_1502_);
v_v_1506_ = lean_array_fget(v_b_1492_, v___x_1496_);
v_snd_1507_ = lean_ctor_get(v_v_1506_, 1);
v_isSharedCheck_1517_ = !lean_is_exclusive(v_v_1506_);
if (v_isSharedCheck_1517_ == 0)
{
lean_object* v_unused_1518_; 
v_unused_1518_ = lean_ctor_get(v_v_1506_, 0);
lean_dec(v_unused_1518_);
v___x_1509_ = v_v_1506_;
v_isShared_1510_ = v_isSharedCheck_1517_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_snd_1507_);
lean_dec(v_v_1506_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1517_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1511_; lean_object* v_xs_x27_1512_; lean_object* v___x_1514_; 
v___x_1511_ = lean_box(0);
v_xs_x27_1512_ = lean_array_fset(v_b_1492_, v___x_1496_, v___x_1511_);
if (v_isShared_1510_ == 0)
{
lean_ctor_set(v___x_1509_, 0, v_snd_1502_);
v___x_1514_ = v___x_1509_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1516_; 
v_reuseFailAlloc_1516_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1516_, 0, v_snd_1502_);
lean_ctor_set(v_reuseFailAlloc_1516_, 1, v_snd_1507_);
v___x_1514_ = v_reuseFailAlloc_1516_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
lean_object* v___x_1515_; 
v___x_1515_ = lean_array_fset(v_xs_x27_1512_, v___x_1496_, v___x_1514_);
v_a_1504_ = v___x_1515_;
goto v___jp_1503_;
}
}
}
}
else
{
v_a_1504_ = v_b_1492_;
goto v___jp_1503_;
}
v___jp_1503_:
{
v_a_1491_ = v___x_1496_;
v_b_1492_ = v_a_1504_;
goto _start;
}
}
else
{
lean_object* v___x_1519_; lean_object* v_snd_1520_; lean_object* v_snd_1521_; lean_object* v_a_1523_; 
v___x_1519_ = lean_array_fget_borrowed(v_b_1492_, v_a_1491_);
v_snd_1520_ = lean_ctor_get(v___x_1519_, 1);
v_snd_1521_ = lean_ctor_get(v_snd_1520_, 1);
if (lean_obj_tag(v_snd_1521_) == 1)
{
size_t v___x_1525_; size_t v___x_1526_; size_t v___x_1527_; lean_object* v_v_1528_; lean_object* v_snd_1529_; lean_object* v___x_1531_; uint8_t v_isShared_1532_; uint8_t v_isSharedCheck_1539_; 
lean_inc_ref(v_snd_1521_);
v___x_1525_ = lean_usize_of_nat(v_a_1491_);
lean_dec(v_a_1491_);
v___x_1526_ = ((size_t)1ULL);
v___x_1527_ = lean_usize_add(v___x_1525_, v___x_1526_);
v_v_1528_ = lean_array_uget(v_b_1492_, v___x_1527_);
v_snd_1529_ = lean_ctor_get(v_v_1528_, 1);
v_isSharedCheck_1539_ = !lean_is_exclusive(v_v_1528_);
if (v_isSharedCheck_1539_ == 0)
{
lean_object* v_unused_1540_; 
v_unused_1540_ = lean_ctor_get(v_v_1528_, 0);
lean_dec(v_unused_1540_);
v___x_1531_ = v_v_1528_;
v_isShared_1532_ = v_isSharedCheck_1539_;
goto v_resetjp_1530_;
}
else
{
lean_inc(v_snd_1529_);
lean_dec(v_v_1528_);
v___x_1531_ = lean_box(0);
v_isShared_1532_ = v_isSharedCheck_1539_;
goto v_resetjp_1530_;
}
v_resetjp_1530_:
{
lean_object* v___x_1533_; lean_object* v_xs_x27_1534_; lean_object* v___x_1536_; 
v___x_1533_ = lean_box(0);
v_xs_x27_1534_ = lean_array_uset(v_b_1492_, v___x_1527_, v___x_1533_);
if (v_isShared_1532_ == 0)
{
lean_ctor_set(v___x_1531_, 0, v_snd_1521_);
v___x_1536_ = v___x_1531_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1538_; 
v_reuseFailAlloc_1538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1538_, 0, v_snd_1521_);
lean_ctor_set(v_reuseFailAlloc_1538_, 1, v_snd_1529_);
v___x_1536_ = v_reuseFailAlloc_1538_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
lean_object* v___x_1537_; 
v___x_1537_ = lean_array_uset(v_xs_x27_1534_, v___x_1527_, v___x_1536_);
v_a_1523_ = v___x_1537_;
goto v___jp_1522_;
}
}
}
else
{
lean_dec(v_a_1491_);
v_a_1523_ = v_b_1492_;
goto v___jp_1522_;
}
v___jp_1522_:
{
v_a_1491_ = v___x_1496_;
v_b_1492_ = v_a_1523_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___boxed(lean_object* v_upperBound_1546_, lean_object* v_a_1547_, lean_object* v_b_1548_){
_start:
{
size_t v_upperBound_2112__boxed_1549_; size_t v_a_boxed_1550_; lean_object* v_res_1551_; 
v_upperBound_2112__boxed_1549_ = lean_unbox_usize(v_upperBound_1546_);
lean_dec(v_upperBound_1546_);
v_a_boxed_1550_ = lean_unbox_usize(v_a_1547_);
lean_dec(v_a_1547_);
v_res_1551_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize(v_upperBound_2112__boxed_1549_, v_a_boxed_1550_, v_b_1548_);
return v_res_1551_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___boxed(lean_object* v_upperBound_1552_, lean_object* v_a_1553_, lean_object* v_b_1554_){
_start:
{
lean_object* v_res_1555_; 
v_res_1555_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg(v_upperBound_1552_, v_a_1553_, v_b_1554_);
lean_dec(v_upperBound_1552_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg___usize(size_t v_upperBound_1556_, size_t v_a_1557_, lean_object* v_b_1558_){
_start:
{
lean_object* v_a_1559_; uint8_t v___x_1560_; 
v_a_1559_ = lean_usize_to_nat(v_a_1557_);
v___x_1560_ = lean_usize_dec_lt(v_a_1557_, v_upperBound_1556_);
if (v___x_1560_ == 0)
{
lean_dec(v_a_1559_);
return v_b_1558_;
}
else
{
size_t v___x_1561_; size_t v___x_1562_; size_t v___x_1563_; uint8_t v___x_1564_; 
v___x_1561_ = ((size_t)1ULL);
v___x_1562_ = lean_usize_add(v_a_1557_, v___x_1561_);
v___x_1563_ = lean_array_size(v_b_1558_);
v___x_1564_ = lean_usize_dec_lt(v___x_1562_, v___x_1563_);
if (v___x_1564_ == 0)
{
lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v_snd_1568_; lean_object* v_snd_1569_; lean_object* v_a_1571_; 
v___x_1565_ = lean_box(0);
v___x_1566_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1);
v___x_1567_ = lean_array_get_borrowed(v___x_1566_, v_b_1558_, v_a_1559_);
v_snd_1568_ = lean_ctor_get(v___x_1567_, 1);
v_snd_1569_ = lean_ctor_get(v_snd_1568_, 1);
if (lean_obj_tag(v_snd_1569_) == 1)
{
lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v_fst_1576_; 
v___x_1573_ = lean_unsigned_to_nat(1u);
v___x_1574_ = lean_nat_add(v_a_1559_, v___x_1573_);
lean_dec(v_a_1559_);
v___x_1575_ = lean_array_get_borrowed(v___x_1566_, v_b_1558_, v___x_1574_);
lean_dec(v___x_1574_);
v_fst_1576_ = lean_ctor_get(v___x_1575_, 0);
if (lean_obj_tag(v_fst_1576_) == 1)
{
uint8_t v___x_1577_; 
v___x_1577_ = lean_usize_dec_lt(v_a_1557_, v___x_1563_);
if (v___x_1577_ == 0)
{
v_a_1571_ = v_b_1558_;
goto v___jp_1570_;
}
else
{
lean_object* v_v_1578_; lean_object* v_snd_1579_; lean_object* v_fst_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1599_; 
v_v_1578_ = lean_array_uget(v_b_1558_, v_a_1557_);
v_snd_1579_ = lean_ctor_get(v_v_1578_, 1);
v_fst_1580_ = lean_ctor_get(v_v_1578_, 0);
v_isSharedCheck_1599_ = !lean_is_exclusive(v_v_1578_);
if (v_isSharedCheck_1599_ == 0)
{
v___x_1582_ = v_v_1578_;
v_isShared_1583_ = v_isSharedCheck_1599_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_snd_1579_);
lean_inc(v_fst_1580_);
lean_dec(v_v_1578_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1599_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v_fst_1584_; lean_object* v___x_1586_; uint8_t v_isShared_1587_; uint8_t v_isSharedCheck_1597_; 
v_fst_1584_ = lean_ctor_get(v_snd_1579_, 0);
v_isSharedCheck_1597_ = !lean_is_exclusive(v_snd_1579_);
if (v_isSharedCheck_1597_ == 0)
{
lean_object* v_unused_1598_; 
v_unused_1598_ = lean_ctor_get(v_snd_1579_, 1);
lean_dec(v_unused_1598_);
v___x_1586_ = v_snd_1579_;
v_isShared_1587_ = v_isSharedCheck_1597_;
goto v_resetjp_1585_;
}
else
{
lean_inc(v_fst_1584_);
lean_dec(v_snd_1579_);
v___x_1586_ = lean_box(0);
v_isShared_1587_ = v_isSharedCheck_1597_;
goto v_resetjp_1585_;
}
v_resetjp_1585_:
{
lean_object* v___x_1588_; lean_object* v_xs_x27_1589_; lean_object* v___x_1591_; 
v___x_1588_ = lean_box(0);
v_xs_x27_1589_ = lean_array_uset(v_b_1558_, v_a_1557_, v___x_1588_);
if (v_isShared_1587_ == 0)
{
lean_ctor_set(v___x_1586_, 1, v___x_1565_);
v___x_1591_ = v___x_1586_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1596_; 
v_reuseFailAlloc_1596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v_fst_1584_);
lean_ctor_set(v_reuseFailAlloc_1596_, 1, v___x_1565_);
v___x_1591_ = v_reuseFailAlloc_1596_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
lean_object* v___x_1593_; 
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 1, v___x_1591_);
v___x_1593_ = v___x_1582_;
goto v_reusejp_1592_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v_fst_1580_);
lean_ctor_set(v_reuseFailAlloc_1595_, 1, v___x_1591_);
v___x_1593_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1592_;
}
v_reusejp_1592_:
{
lean_object* v___x_1594_; 
v___x_1594_ = lean_array_uset(v_xs_x27_1589_, v_a_1557_, v___x_1593_);
v_a_1571_ = v___x_1594_;
goto v___jp_1570_;
}
}
}
}
}
}
else
{
v_a_1571_ = v_b_1558_;
goto v___jp_1570_;
}
}
else
{
lean_dec(v_a_1559_);
v_a_1571_ = v_b_1558_;
goto v___jp_1570_;
}
v___jp_1570_:
{
v_a_1557_ = v___x_1562_;
v_b_1558_ = v_a_1571_;
goto _start;
}
}
else
{
lean_object* v___x_1600_; lean_object* v_snd_1601_; lean_object* v_snd_1602_; lean_object* v_a_1604_; 
lean_dec(v_a_1559_);
v___x_1600_ = lean_array_uget_borrowed(v_b_1558_, v_a_1557_);
v_snd_1601_ = lean_ctor_get(v___x_1600_, 1);
v_snd_1602_ = lean_ctor_get(v_snd_1601_, 1);
if (lean_obj_tag(v_snd_1602_) == 1)
{
lean_object* v___x_1606_; lean_object* v_fst_1607_; lean_object* v___x_1609_; uint8_t v_isShared_1610_; uint8_t v_isSharedCheck_1629_; 
v___x_1606_ = lean_array_uget(v_b_1558_, v___x_1562_);
v_fst_1607_ = lean_ctor_get(v___x_1606_, 0);
v_isSharedCheck_1629_ = !lean_is_exclusive(v___x_1606_);
if (v_isSharedCheck_1629_ == 0)
{
lean_object* v_unused_1630_; 
v_unused_1630_ = lean_ctor_get(v___x_1606_, 1);
lean_dec(v_unused_1630_);
v___x_1609_ = v___x_1606_;
v_isShared_1610_ = v_isSharedCheck_1629_;
goto v_resetjp_1608_;
}
else
{
lean_inc(v_fst_1607_);
lean_dec(v___x_1606_);
v___x_1609_ = lean_box(0);
v_isShared_1610_ = v_isSharedCheck_1629_;
goto v_resetjp_1608_;
}
v_resetjp_1608_:
{
if (lean_obj_tag(v_fst_1607_) == 1)
{
lean_object* v_snd_1611_; lean_object* v_fst_1612_; lean_object* v_fst_1613_; lean_object* v___x_1615_; uint8_t v_isShared_1616_; uint8_t v_isSharedCheck_1627_; 
lean_dec_ref_known(v_fst_1607_, 1);
v_snd_1611_ = lean_ctor_get(v___x_1600_, 1);
lean_inc(v_snd_1611_);
v_fst_1612_ = lean_ctor_get(v___x_1600_, 0);
lean_inc(v_fst_1612_);
v_fst_1613_ = lean_ctor_get(v_snd_1611_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v_snd_1611_);
if (v_isSharedCheck_1627_ == 0)
{
lean_object* v_unused_1628_; 
v_unused_1628_ = lean_ctor_get(v_snd_1611_, 1);
lean_dec(v_unused_1628_);
v___x_1615_ = v_snd_1611_;
v_isShared_1616_ = v_isSharedCheck_1627_;
goto v_resetjp_1614_;
}
else
{
lean_inc(v_fst_1613_);
lean_dec(v_snd_1611_);
v___x_1615_ = lean_box(0);
v_isShared_1616_ = v_isSharedCheck_1627_;
goto v_resetjp_1614_;
}
v_resetjp_1614_:
{
lean_object* v___x_1617_; lean_object* v_xs_x27_1618_; lean_object* v___x_1619_; lean_object* v___x_1621_; 
v___x_1617_ = lean_box(0);
v_xs_x27_1618_ = lean_array_uset(v_b_1558_, v_a_1557_, v___x_1617_);
v___x_1619_ = lean_box(0);
if (v_isShared_1616_ == 0)
{
lean_ctor_set(v___x_1615_, 1, v___x_1619_);
v___x_1621_ = v___x_1615_;
goto v_reusejp_1620_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v_fst_1613_);
lean_ctor_set(v_reuseFailAlloc_1626_, 1, v___x_1619_);
v___x_1621_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1620_;
}
v_reusejp_1620_:
{
lean_object* v___x_1623_; 
if (v_isShared_1610_ == 0)
{
lean_ctor_set(v___x_1609_, 1, v___x_1621_);
lean_ctor_set(v___x_1609_, 0, v_fst_1612_);
v___x_1623_ = v___x_1609_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1625_; 
v_reuseFailAlloc_1625_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1625_, 0, v_fst_1612_);
lean_ctor_set(v_reuseFailAlloc_1625_, 1, v___x_1621_);
v___x_1623_ = v_reuseFailAlloc_1625_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
lean_object* v___x_1624_; 
v___x_1624_ = lean_array_uset(v_xs_x27_1618_, v_a_1557_, v___x_1623_);
v_a_1604_ = v___x_1624_;
goto v___jp_1603_;
}
}
}
}
else
{
lean_del_object(v___x_1609_);
lean_dec(v_fst_1607_);
v_a_1604_ = v_b_1558_;
goto v___jp_1603_;
}
}
}
else
{
v_a_1604_ = v_b_1558_;
goto v___jp_1603_;
}
v___jp_1603_:
{
v_a_1557_ = v___x_1562_;
v_b_1558_ = v_a_1604_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg(lean_object* v_upperBound_1631_, lean_object* v_a_1632_, lean_object* v_b_1633_){
_start:
{
uint8_t v___x_1707_; 
v___x_1707_ = lean_is_scalar(v_upperBound_1631_);
if (v___x_1707_ == 0)
{
goto v___jp_1634_;
}
else
{
uint8_t v___x_1708_; 
v___x_1708_ = lean_is_scalar(v_a_1632_);
if (v___x_1708_ == 0)
{
goto v___jp_1634_;
}
else
{
size_t v___x_1709_; size_t v___x_1710_; lean_object* v___x_1711_; 
v___x_1709_ = lean_usize_of_nat(v_upperBound_1631_);
v___x_1710_ = lean_usize_of_nat(v_a_1632_);
lean_dec(v_a_1632_);
v___x_1711_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg___usize(v___x_1709_, v___x_1710_, v_b_1633_);
return v___x_1711_;
}
}
v___jp_1634_:
{
uint8_t v___x_1635_; 
v___x_1635_ = lean_nat_dec_lt(v_a_1632_, v_upperBound_1631_);
if (v___x_1635_ == 0)
{
lean_dec(v_a_1632_);
return v_b_1633_;
}
else
{
lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; uint8_t v___x_1639_; 
v___x_1636_ = lean_unsigned_to_nat(1u);
v___x_1637_ = lean_nat_add(v_a_1632_, v___x_1636_);
v___x_1638_ = lean_array_get_size(v_b_1633_);
v___x_1639_ = lean_nat_dec_lt(v___x_1637_, v___x_1638_);
if (v___x_1639_ == 0)
{
lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v_snd_1643_; lean_object* v_snd_1644_; lean_object* v_a_1646_; 
v___x_1640_ = lean_box(0);
v___x_1641_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1);
v___x_1642_ = lean_array_get_borrowed(v___x_1641_, v_b_1633_, v_a_1632_);
v_snd_1643_ = lean_ctor_get(v___x_1642_, 1);
v_snd_1644_ = lean_ctor_get(v_snd_1643_, 1);
if (lean_obj_tag(v_snd_1644_) == 1)
{
lean_object* v___x_1648_; lean_object* v_fst_1649_; 
v___x_1648_ = lean_array_get_borrowed(v___x_1641_, v_b_1633_, v___x_1637_);
v_fst_1649_ = lean_ctor_get(v___x_1648_, 0);
if (lean_obj_tag(v_fst_1649_) == 1)
{
uint8_t v___x_1650_; 
v___x_1650_ = lean_nat_dec_lt(v_a_1632_, v___x_1638_);
if (v___x_1650_ == 0)
{
lean_dec(v_a_1632_);
v_a_1646_ = v_b_1633_;
goto v___jp_1645_;
}
else
{
lean_object* v_v_1651_; lean_object* v_snd_1652_; lean_object* v_fst_1653_; lean_object* v___x_1655_; uint8_t v_isShared_1656_; uint8_t v_isSharedCheck_1672_; 
v_v_1651_ = lean_array_fget(v_b_1633_, v_a_1632_);
v_snd_1652_ = lean_ctor_get(v_v_1651_, 1);
v_fst_1653_ = lean_ctor_get(v_v_1651_, 0);
v_isSharedCheck_1672_ = !lean_is_exclusive(v_v_1651_);
if (v_isSharedCheck_1672_ == 0)
{
v___x_1655_ = v_v_1651_;
v_isShared_1656_ = v_isSharedCheck_1672_;
goto v_resetjp_1654_;
}
else
{
lean_inc(v_snd_1652_);
lean_inc(v_fst_1653_);
lean_dec(v_v_1651_);
v___x_1655_ = lean_box(0);
v_isShared_1656_ = v_isSharedCheck_1672_;
goto v_resetjp_1654_;
}
v_resetjp_1654_:
{
lean_object* v_fst_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1670_; 
v_fst_1657_ = lean_ctor_get(v_snd_1652_, 0);
v_isSharedCheck_1670_ = !lean_is_exclusive(v_snd_1652_);
if (v_isSharedCheck_1670_ == 0)
{
lean_object* v_unused_1671_; 
v_unused_1671_ = lean_ctor_get(v_snd_1652_, 1);
lean_dec(v_unused_1671_);
v___x_1659_ = v_snd_1652_;
v_isShared_1660_ = v_isSharedCheck_1670_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_fst_1657_);
lean_dec(v_snd_1652_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1670_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1661_; lean_object* v_xs_x27_1662_; lean_object* v___x_1664_; 
v___x_1661_ = lean_box(0);
v_xs_x27_1662_ = lean_array_fset(v_b_1633_, v_a_1632_, v___x_1661_);
if (v_isShared_1660_ == 0)
{
lean_ctor_set(v___x_1659_, 1, v___x_1640_);
v___x_1664_ = v___x_1659_;
goto v_reusejp_1663_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v_fst_1657_);
lean_ctor_set(v_reuseFailAlloc_1669_, 1, v___x_1640_);
v___x_1664_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1663_;
}
v_reusejp_1663_:
{
lean_object* v___x_1666_; 
if (v_isShared_1656_ == 0)
{
lean_ctor_set(v___x_1655_, 1, v___x_1664_);
v___x_1666_ = v___x_1655_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v_fst_1653_);
lean_ctor_set(v_reuseFailAlloc_1668_, 1, v___x_1664_);
v___x_1666_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
lean_object* v___x_1667_; 
v___x_1667_ = lean_array_fset(v_xs_x27_1662_, v_a_1632_, v___x_1666_);
lean_dec(v_a_1632_);
v_a_1646_ = v___x_1667_;
goto v___jp_1645_;
}
}
}
}
}
}
else
{
lean_dec(v_a_1632_);
v_a_1646_ = v_b_1633_;
goto v___jp_1645_;
}
}
else
{
lean_dec(v_a_1632_);
v_a_1646_ = v_b_1633_;
goto v___jp_1645_;
}
v___jp_1645_:
{
v_a_1632_ = v___x_1637_;
v_b_1633_ = v_a_1646_;
goto _start;
}
}
else
{
lean_object* v___x_1673_; lean_object* v_snd_1674_; lean_object* v_snd_1675_; lean_object* v_a_1677_; 
v___x_1673_ = lean_array_fget_borrowed(v_b_1633_, v_a_1632_);
v_snd_1674_ = lean_ctor_get(v___x_1673_, 1);
v_snd_1675_ = lean_ctor_get(v_snd_1674_, 1);
if (lean_obj_tag(v_snd_1675_) == 1)
{
size_t v___x_1679_; size_t v___x_1680_; size_t v___x_1681_; lean_object* v___x_1682_; lean_object* v_fst_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1705_; 
v___x_1679_ = lean_usize_of_nat(v_a_1632_);
v___x_1680_ = ((size_t)1ULL);
v___x_1681_ = lean_usize_add(v___x_1679_, v___x_1680_);
v___x_1682_ = lean_array_uget(v_b_1633_, v___x_1681_);
v_fst_1683_ = lean_ctor_get(v___x_1682_, 0);
v_isSharedCheck_1705_ = !lean_is_exclusive(v___x_1682_);
if (v_isSharedCheck_1705_ == 0)
{
lean_object* v_unused_1706_; 
v_unused_1706_ = lean_ctor_get(v___x_1682_, 1);
lean_dec(v_unused_1706_);
v___x_1685_ = v___x_1682_;
v_isShared_1686_ = v_isSharedCheck_1705_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_fst_1683_);
lean_dec(v___x_1682_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1705_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
if (lean_obj_tag(v_fst_1683_) == 1)
{
lean_object* v_snd_1687_; lean_object* v_fst_1688_; lean_object* v_fst_1689_; lean_object* v___x_1691_; uint8_t v_isShared_1692_; uint8_t v_isSharedCheck_1703_; 
lean_dec_ref_known(v_fst_1683_, 1);
v_snd_1687_ = lean_ctor_get(v___x_1673_, 1);
lean_inc(v_snd_1687_);
v_fst_1688_ = lean_ctor_get(v___x_1673_, 0);
lean_inc(v_fst_1688_);
v_fst_1689_ = lean_ctor_get(v_snd_1687_, 0);
v_isSharedCheck_1703_ = !lean_is_exclusive(v_snd_1687_);
if (v_isSharedCheck_1703_ == 0)
{
lean_object* v_unused_1704_; 
v_unused_1704_ = lean_ctor_get(v_snd_1687_, 1);
lean_dec(v_unused_1704_);
v___x_1691_ = v_snd_1687_;
v_isShared_1692_ = v_isSharedCheck_1703_;
goto v_resetjp_1690_;
}
else
{
lean_inc(v_fst_1689_);
lean_dec(v_snd_1687_);
v___x_1691_ = lean_box(0);
v_isShared_1692_ = v_isSharedCheck_1703_;
goto v_resetjp_1690_;
}
v_resetjp_1690_:
{
lean_object* v___x_1693_; lean_object* v_xs_x27_1694_; lean_object* v___x_1695_; lean_object* v___x_1697_; 
v___x_1693_ = lean_box(0);
v_xs_x27_1694_ = lean_array_fset(v_b_1633_, v_a_1632_, v___x_1693_);
v___x_1695_ = lean_box(0);
if (v_isShared_1692_ == 0)
{
lean_ctor_set(v___x_1691_, 1, v___x_1695_);
v___x_1697_ = v___x_1691_;
goto v_reusejp_1696_;
}
else
{
lean_object* v_reuseFailAlloc_1702_; 
v_reuseFailAlloc_1702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1702_, 0, v_fst_1689_);
lean_ctor_set(v_reuseFailAlloc_1702_, 1, v___x_1695_);
v___x_1697_ = v_reuseFailAlloc_1702_;
goto v_reusejp_1696_;
}
v_reusejp_1696_:
{
lean_object* v___x_1699_; 
if (v_isShared_1686_ == 0)
{
lean_ctor_set(v___x_1685_, 1, v___x_1697_);
lean_ctor_set(v___x_1685_, 0, v_fst_1688_);
v___x_1699_ = v___x_1685_;
goto v_reusejp_1698_;
}
else
{
lean_object* v_reuseFailAlloc_1701_; 
v_reuseFailAlloc_1701_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1701_, 0, v_fst_1688_);
lean_ctor_set(v_reuseFailAlloc_1701_, 1, v___x_1697_);
v___x_1699_ = v_reuseFailAlloc_1701_;
goto v_reusejp_1698_;
}
v_reusejp_1698_:
{
lean_object* v___x_1700_; 
v___x_1700_ = lean_array_fset(v_xs_x27_1694_, v_a_1632_, v___x_1699_);
lean_dec(v_a_1632_);
v_a_1677_ = v___x_1700_;
goto v___jp_1676_;
}
}
}
}
else
{
lean_del_object(v___x_1685_);
lean_dec(v_fst_1683_);
lean_dec(v_a_1632_);
v_a_1677_ = v_b_1633_;
goto v___jp_1676_;
}
}
}
else
{
lean_dec(v_a_1632_);
v_a_1677_ = v_b_1633_;
goto v___jp_1676_;
}
v___jp_1676_:
{
v_a_1632_ = v___x_1637_;
v_b_1633_ = v_a_1677_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg___usize___boxed(lean_object* v_upperBound_1712_, lean_object* v_a_1713_, lean_object* v_b_1714_){
_start:
{
size_t v_upperBound_2408__boxed_1715_; size_t v_a_boxed_1716_; lean_object* v_res_1717_; 
v_upperBound_2408__boxed_1715_ = lean_unbox_usize(v_upperBound_1712_);
lean_dec(v_upperBound_1712_);
v_a_boxed_1716_ = lean_unbox_usize(v_a_1713_);
lean_dec(v_a_1713_);
v_res_1717_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg___usize(v_upperBound_2408__boxed_1715_, v_a_boxed_1716_, v_b_1714_);
return v_res_1717_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg___boxed(lean_object* v_upperBound_1718_, lean_object* v_a_1719_, lean_object* v_b_1720_){
_start:
{
lean_object* v_res_1721_; 
v_res_1721_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg(v_upperBound_1718_, v_a_1719_, v_b_1720_);
lean_dec(v_upperBound_1718_);
return v_res_1721_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___redArg(lean_object* v_upperBound_1722_, lean_object* v_a_1723_, lean_object* v_b_1724_){
_start:
{
uint8_t v___x_1725_; 
v___x_1725_ = lean_nat_dec_lt(v_a_1723_, v_upperBound_1722_);
if (v___x_1725_ == 0)
{
return v_b_1724_;
}
else
{
lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; uint8_t v___x_1729_; 
v___x_1726_ = lean_unsigned_to_nat(1u);
v___x_1727_ = lean_nat_add(v_a_1723_, v___x_1726_);
v___x_1728_ = lean_array_get_size(v_b_1724_);
v___x_1729_ = lean_nat_dec_lt(v___x_1727_, v___x_1728_);
if (v___x_1729_ == 0)
{
lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v_snd_1733_; lean_object* v_snd_1734_; lean_object* v_a_1736_; 
v___x_1730_ = lean_box(0);
v___x_1731_ = lean_obj_once(&l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1, &l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1_once, _init_l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg___usize___closed__1);
v___x_1732_ = lean_array_get_borrowed(v___x_1731_, v_b_1724_, v_a_1723_);
v_snd_1733_ = lean_ctor_get(v___x_1732_, 1);
v_snd_1734_ = lean_ctor_get(v_snd_1733_, 1);
if (lean_obj_tag(v_snd_1734_) == 1)
{
lean_object* v___x_1738_; lean_object* v_fst_1739_; 
v___x_1738_ = lean_array_get_borrowed(v___x_1731_, v_b_1724_, v___x_1727_);
v_fst_1739_ = lean_ctor_get(v___x_1738_, 0);
if (lean_obj_tag(v_fst_1739_) == 1)
{
uint8_t v___x_1740_; 
v___x_1740_ = lean_nat_dec_lt(v_a_1723_, v___x_1728_);
if (v___x_1740_ == 0)
{
v_a_1736_ = v_b_1724_;
goto v___jp_1735_;
}
else
{
lean_object* v_v_1741_; lean_object* v_snd_1742_; lean_object* v_fst_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1762_; 
v_v_1741_ = lean_array_fget(v_b_1724_, v_a_1723_);
v_snd_1742_ = lean_ctor_get(v_v_1741_, 1);
v_fst_1743_ = lean_ctor_get(v_v_1741_, 0);
v_isSharedCheck_1762_ = !lean_is_exclusive(v_v_1741_);
if (v_isSharedCheck_1762_ == 0)
{
v___x_1745_ = v_v_1741_;
v_isShared_1746_ = v_isSharedCheck_1762_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_snd_1742_);
lean_inc(v_fst_1743_);
lean_dec(v_v_1741_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1762_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v_fst_1747_; lean_object* v___x_1749_; uint8_t v_isShared_1750_; uint8_t v_isSharedCheck_1760_; 
v_fst_1747_ = lean_ctor_get(v_snd_1742_, 0);
v_isSharedCheck_1760_ = !lean_is_exclusive(v_snd_1742_);
if (v_isSharedCheck_1760_ == 0)
{
lean_object* v_unused_1761_; 
v_unused_1761_ = lean_ctor_get(v_snd_1742_, 1);
lean_dec(v_unused_1761_);
v___x_1749_ = v_snd_1742_;
v_isShared_1750_ = v_isSharedCheck_1760_;
goto v_resetjp_1748_;
}
else
{
lean_inc(v_fst_1747_);
lean_dec(v_snd_1742_);
v___x_1749_ = lean_box(0);
v_isShared_1750_ = v_isSharedCheck_1760_;
goto v_resetjp_1748_;
}
v_resetjp_1748_:
{
lean_object* v___x_1751_; lean_object* v_xs_x27_1752_; lean_object* v___x_1754_; 
v___x_1751_ = lean_box(0);
v_xs_x27_1752_ = lean_array_fset(v_b_1724_, v_a_1723_, v___x_1751_);
if (v_isShared_1750_ == 0)
{
lean_ctor_set(v___x_1749_, 1, v___x_1730_);
v___x_1754_ = v___x_1749_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1759_; 
v_reuseFailAlloc_1759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1759_, 0, v_fst_1747_);
lean_ctor_set(v_reuseFailAlloc_1759_, 1, v___x_1730_);
v___x_1754_ = v_reuseFailAlloc_1759_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
lean_object* v___x_1756_; 
if (v_isShared_1746_ == 0)
{
lean_ctor_set(v___x_1745_, 1, v___x_1754_);
v___x_1756_ = v___x_1745_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1758_; 
v_reuseFailAlloc_1758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1758_, 0, v_fst_1743_);
lean_ctor_set(v_reuseFailAlloc_1758_, 1, v___x_1754_);
v___x_1756_ = v_reuseFailAlloc_1758_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
lean_object* v___x_1757_; 
v___x_1757_ = lean_array_fset(v_xs_x27_1752_, v_a_1723_, v___x_1756_);
v_a_1736_ = v___x_1757_;
goto v___jp_1735_;
}
}
}
}
}
}
else
{
v_a_1736_ = v_b_1724_;
goto v___jp_1735_;
}
}
else
{
v_a_1736_ = v_b_1724_;
goto v___jp_1735_;
}
v___jp_1735_:
{
lean_object* v___x_1737_; 
v___x_1737_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg(v_upperBound_1722_, v___x_1727_, v_a_1736_);
return v___x_1737_;
}
}
else
{
lean_object* v___x_1763_; lean_object* v_snd_1764_; lean_object* v_snd_1765_; lean_object* v_a_1767_; 
v___x_1763_ = lean_array_fget_borrowed(v_b_1724_, v_a_1723_);
v_snd_1764_ = lean_ctor_get(v___x_1763_, 1);
v_snd_1765_ = lean_ctor_get(v_snd_1764_, 1);
if (lean_obj_tag(v_snd_1765_) == 1)
{
size_t v___x_1769_; size_t v___x_1770_; size_t v___x_1771_; lean_object* v___x_1772_; lean_object* v_fst_1773_; lean_object* v___x_1775_; uint8_t v_isShared_1776_; uint8_t v_isSharedCheck_1795_; 
v___x_1769_ = lean_usize_of_nat(v_a_1723_);
v___x_1770_ = ((size_t)1ULL);
v___x_1771_ = lean_usize_add(v___x_1769_, v___x_1770_);
v___x_1772_ = lean_array_uget(v_b_1724_, v___x_1771_);
v_fst_1773_ = lean_ctor_get(v___x_1772_, 0);
v_isSharedCheck_1795_ = !lean_is_exclusive(v___x_1772_);
if (v_isSharedCheck_1795_ == 0)
{
lean_object* v_unused_1796_; 
v_unused_1796_ = lean_ctor_get(v___x_1772_, 1);
lean_dec(v_unused_1796_);
v___x_1775_ = v___x_1772_;
v_isShared_1776_ = v_isSharedCheck_1795_;
goto v_resetjp_1774_;
}
else
{
lean_inc(v_fst_1773_);
lean_dec(v___x_1772_);
v___x_1775_ = lean_box(0);
v_isShared_1776_ = v_isSharedCheck_1795_;
goto v_resetjp_1774_;
}
v_resetjp_1774_:
{
if (lean_obj_tag(v_fst_1773_) == 1)
{
lean_object* v_snd_1777_; lean_object* v_fst_1778_; lean_object* v_fst_1779_; lean_object* v___x_1781_; uint8_t v_isShared_1782_; uint8_t v_isSharedCheck_1793_; 
lean_dec_ref_known(v_fst_1773_, 1);
v_snd_1777_ = lean_ctor_get(v___x_1763_, 1);
lean_inc(v_snd_1777_);
v_fst_1778_ = lean_ctor_get(v___x_1763_, 0);
lean_inc(v_fst_1778_);
v_fst_1779_ = lean_ctor_get(v_snd_1777_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v_snd_1777_);
if (v_isSharedCheck_1793_ == 0)
{
lean_object* v_unused_1794_; 
v_unused_1794_ = lean_ctor_get(v_snd_1777_, 1);
lean_dec(v_unused_1794_);
v___x_1781_ = v_snd_1777_;
v_isShared_1782_ = v_isSharedCheck_1793_;
goto v_resetjp_1780_;
}
else
{
lean_inc(v_fst_1779_);
lean_dec(v_snd_1777_);
v___x_1781_ = lean_box(0);
v_isShared_1782_ = v_isSharedCheck_1793_;
goto v_resetjp_1780_;
}
v_resetjp_1780_:
{
lean_object* v___x_1783_; lean_object* v_xs_x27_1784_; lean_object* v___x_1785_; lean_object* v___x_1787_; 
v___x_1783_ = lean_box(0);
v_xs_x27_1784_ = lean_array_fset(v_b_1724_, v_a_1723_, v___x_1783_);
v___x_1785_ = lean_box(0);
if (v_isShared_1782_ == 0)
{
lean_ctor_set(v___x_1781_, 1, v___x_1785_);
v___x_1787_ = v___x_1781_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_fst_1779_);
lean_ctor_set(v_reuseFailAlloc_1792_, 1, v___x_1785_);
v___x_1787_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
lean_object* v___x_1789_; 
if (v_isShared_1776_ == 0)
{
lean_ctor_set(v___x_1775_, 1, v___x_1787_);
lean_ctor_set(v___x_1775_, 0, v_fst_1778_);
v___x_1789_ = v___x_1775_;
goto v_reusejp_1788_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v_fst_1778_);
lean_ctor_set(v_reuseFailAlloc_1791_, 1, v___x_1787_);
v___x_1789_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1788_;
}
v_reusejp_1788_:
{
lean_object* v___x_1790_; 
v___x_1790_ = lean_array_fset(v_xs_x27_1784_, v_a_1723_, v___x_1789_);
v_a_1767_ = v___x_1790_;
goto v___jp_1766_;
}
}
}
}
else
{
lean_del_object(v___x_1775_);
lean_dec(v_fst_1773_);
v_a_1767_ = v_b_1724_;
goto v___jp_1766_;
}
}
}
else
{
v_a_1767_ = v_b_1724_;
goto v___jp_1766_;
}
v___jp_1766_:
{
lean_object* v___x_1768_; 
v___x_1768_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg(v_upperBound_1722_, v___x_1727_, v_a_1767_);
return v___x_1768_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___redArg___boxed(lean_object* v_upperBound_1797_, lean_object* v_a_1798_, lean_object* v_b_1799_){
_start:
{
lean_object* v_res_1800_; 
v_res_1800_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___redArg(v_upperBound_1797_, v_a_1798_, v_b_1799_);
lean_dec(v_a_1798_);
lean_dec(v_upperBound_1797_);
return v_res_1800_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps(lean_object* v_entries_1801_){
_start:
{
lean_object* v___x_1802_; lean_object* v___y_1804_; lean_object* v___y_1805_; lean_object* v___y_1816_; lean_object* v___x_1844_; uint8_t v___x_1845_; 
v___x_1802_ = lean_unsigned_to_nat(0u);
v___x_1844_ = lean_array_get_size(v_entries_1801_);
v___x_1845_ = lean_nat_dec_lt(v___x_1802_, v___x_1844_);
if (v___x_1845_ == 0)
{
v___y_1816_ = v_entries_1801_;
goto v___jp_1815_;
}
else
{
lean_object* v_v_1846_; lean_object* v_snd_1847_; lean_object* v___x_1849_; uint8_t v_isShared_1850_; uint8_t v_isSharedCheck_1858_; 
v_v_1846_ = lean_array_fget(v_entries_1801_, v___x_1802_);
v_snd_1847_ = lean_ctor_get(v_v_1846_, 1);
v_isSharedCheck_1858_ = !lean_is_exclusive(v_v_1846_);
if (v_isSharedCheck_1858_ == 0)
{
lean_object* v_unused_1859_; 
v_unused_1859_ = lean_ctor_get(v_v_1846_, 0);
lean_dec(v_unused_1859_);
v___x_1849_ = v_v_1846_;
v_isShared_1850_ = v_isSharedCheck_1858_;
goto v_resetjp_1848_;
}
else
{
lean_inc(v_snd_1847_);
lean_dec(v_v_1846_);
v___x_1849_ = lean_box(0);
v_isShared_1850_ = v_isSharedCheck_1858_;
goto v_resetjp_1848_;
}
v_resetjp_1848_:
{
lean_object* v___x_1851_; lean_object* v_xs_x27_1852_; lean_object* v___x_1853_; lean_object* v___x_1855_; 
v___x_1851_ = lean_box(0);
v_xs_x27_1852_ = lean_array_fset(v_entries_1801_, v___x_1802_, v___x_1851_);
v___x_1853_ = lean_box(0);
if (v_isShared_1850_ == 0)
{
lean_ctor_set(v___x_1849_, 0, v___x_1853_);
v___x_1855_ = v___x_1849_;
goto v_reusejp_1854_;
}
else
{
lean_object* v_reuseFailAlloc_1857_; 
v_reuseFailAlloc_1857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1857_, 0, v___x_1853_);
lean_ctor_set(v_reuseFailAlloc_1857_, 1, v_snd_1847_);
v___x_1855_ = v_reuseFailAlloc_1857_;
goto v_reusejp_1854_;
}
v_reusejp_1854_:
{
lean_object* v___x_1856_; 
v___x_1856_ = lean_array_fset(v_xs_x27_1852_, v___x_1802_, v___x_1855_);
v___y_1816_ = v___x_1856_;
goto v___jp_1815_;
}
}
}
v___jp_1803_:
{
lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; size_t v_sz_1812_; size_t v___x_1813_; lean_object* v___x_1814_; 
v___x_1806_ = lean_array_get_size(v___y_1805_);
v___x_1807_ = lean_nat_sub(v___x_1806_, v___y_1804_);
v___x_1808_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___redArg(v___x_1807_, v___x_1802_, v___y_1805_);
lean_dec(v___x_1807_);
v___x_1809_ = lean_array_get_size(v___x_1808_);
v___x_1810_ = lean_nat_sub(v___x_1809_, v___y_1804_);
v___x_1811_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg(v___x_1810_, v___x_1802_, v___x_1808_);
lean_dec(v___x_1810_);
v_sz_1812_ = lean_array_size(v___x_1811_);
v___x_1813_ = ((size_t)0ULL);
v___x_1814_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__0(v_sz_1812_, v___x_1813_, v___x_1811_);
return v___x_1814_;
}
v___jp_1815_:
{
lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; uint8_t v___x_1820_; 
v___x_1817_ = lean_array_get_size(v___y_1816_);
v___x_1818_ = lean_unsigned_to_nat(1u);
v___x_1819_ = lean_nat_sub(v___x_1817_, v___x_1818_);
v___x_1820_ = lean_nat_dec_lt(v___x_1819_, v___x_1817_);
if (v___x_1820_ == 0)
{
lean_dec(v___x_1819_);
v___y_1804_ = v___x_1818_;
v___y_1805_ = v___y_1816_;
goto v___jp_1803_;
}
else
{
lean_object* v_v_1821_; lean_object* v_snd_1822_; lean_object* v_fst_1823_; lean_object* v___x_1825_; uint8_t v_isShared_1826_; uint8_t v_isSharedCheck_1843_; 
v_v_1821_ = lean_array_fget(v___y_1816_, v___x_1819_);
v_snd_1822_ = lean_ctor_get(v_v_1821_, 1);
v_fst_1823_ = lean_ctor_get(v_v_1821_, 0);
v_isSharedCheck_1843_ = !lean_is_exclusive(v_v_1821_);
if (v_isSharedCheck_1843_ == 0)
{
v___x_1825_ = v_v_1821_;
v_isShared_1826_ = v_isSharedCheck_1843_;
goto v_resetjp_1824_;
}
else
{
lean_inc(v_snd_1822_);
lean_inc(v_fst_1823_);
lean_dec(v_v_1821_);
v___x_1825_ = lean_box(0);
v_isShared_1826_ = v_isSharedCheck_1843_;
goto v_resetjp_1824_;
}
v_resetjp_1824_:
{
lean_object* v_fst_1827_; lean_object* v___x_1829_; uint8_t v_isShared_1830_; uint8_t v_isSharedCheck_1841_; 
v_fst_1827_ = lean_ctor_get(v_snd_1822_, 0);
v_isSharedCheck_1841_ = !lean_is_exclusive(v_snd_1822_);
if (v_isSharedCheck_1841_ == 0)
{
lean_object* v_unused_1842_; 
v_unused_1842_ = lean_ctor_get(v_snd_1822_, 1);
lean_dec(v_unused_1842_);
v___x_1829_ = v_snd_1822_;
v_isShared_1830_ = v_isSharedCheck_1841_;
goto v_resetjp_1828_;
}
else
{
lean_inc(v_fst_1827_);
lean_dec(v_snd_1822_);
v___x_1829_ = lean_box(0);
v_isShared_1830_ = v_isSharedCheck_1841_;
goto v_resetjp_1828_;
}
v_resetjp_1828_:
{
lean_object* v___x_1831_; lean_object* v_xs_x27_1832_; lean_object* v___x_1833_; lean_object* v___x_1835_; 
v___x_1831_ = lean_box(0);
v_xs_x27_1832_ = lean_array_fset(v___y_1816_, v___x_1819_, v___x_1831_);
v___x_1833_ = lean_box(0);
if (v_isShared_1830_ == 0)
{
lean_ctor_set(v___x_1829_, 1, v___x_1833_);
v___x_1835_ = v___x_1829_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1840_; 
v_reuseFailAlloc_1840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1840_, 0, v_fst_1827_);
lean_ctor_set(v_reuseFailAlloc_1840_, 1, v___x_1833_);
v___x_1835_ = v_reuseFailAlloc_1840_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
lean_object* v___x_1837_; 
if (v_isShared_1826_ == 0)
{
lean_ctor_set(v___x_1825_, 1, v___x_1835_);
v___x_1837_ = v___x_1825_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1839_; 
v_reuseFailAlloc_1839_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1839_, 0, v_fst_1823_);
lean_ctor_set(v_reuseFailAlloc_1839_, 1, v___x_1835_);
v___x_1837_ = v_reuseFailAlloc_1839_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
lean_object* v___x_1838_; 
v___x_1838_ = lean_array_fset(v_xs_x27_1832_, v___x_1819_, v___x_1837_);
lean_dec(v___x_1819_);
v___y_1804_ = v___x_1818_;
v___y_1805_ = v___x_1838_;
goto v___jp_1803_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1(lean_object* v_upperBound_1860_, lean_object* v_inst_1861_, lean_object* v_R_1862_, lean_object* v_a_1863_, lean_object* v_b_1864_, lean_object* v_c_1865_){
_start:
{
lean_object* v___x_1866_; 
v___x_1866_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___redArg(v_upperBound_1860_, v_a_1863_, v_b_1864_);
return v___x_1866_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1___boxed(lean_object* v_upperBound_1867_, lean_object* v_inst_1868_, lean_object* v_R_1869_, lean_object* v_a_1870_, lean_object* v_b_1871_, lean_object* v_c_1872_){
_start:
{
lean_object* v_res_1873_; 
v_res_1873_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__1(v_upperBound_1867_, v_inst_1868_, v_R_1869_, v_a_1870_, v_b_1871_, v_c_1872_);
lean_dec(v_upperBound_1867_);
return v_res_1873_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2(lean_object* v_upperBound_1874_, lean_object* v_inst_1875_, lean_object* v_R_1876_, lean_object* v_a_1877_, lean_object* v_b_1878_, lean_object* v_c_1879_){
_start:
{
lean_object* v___x_1880_; 
v___x_1880_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___redArg(v_upperBound_1874_, v_a_1877_, v_b_1878_);
return v___x_1880_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2___boxed(lean_object* v_upperBound_1881_, lean_object* v_inst_1882_, lean_object* v_R_1883_, lean_object* v_a_1884_, lean_object* v_b_1885_, lean_object* v_c_1886_){
_start:
{
lean_object* v_res_1887_; 
v_res_1887_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2(v_upperBound_1881_, v_inst_1882_, v_R_1883_, v_a_1884_, v_b_1885_, v_c_1886_);
lean_dec(v_a_1884_);
lean_dec(v_upperBound_1881_);
return v_res_1887_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2(lean_object* v_upperBound_1888_, lean_object* v_inst_1889_, lean_object* v_R_1890_, lean_object* v_a_1891_, lean_object* v_b_1892_, lean_object* v_c_1893_){
_start:
{
lean_object* v___x_1894_; 
v___x_1894_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___redArg(v_upperBound_1888_, v_a_1891_, v_b_1892_);
return v___x_1894_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2___boxed(lean_object* v_upperBound_1895_, lean_object* v_inst_1896_, lean_object* v_R_1897_, lean_object* v_a_1898_, lean_object* v_b_1899_, lean_object* v_c_1900_){
_start:
{
lean_object* v_res_1901_; 
v_res_1901_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps_spec__2_spec__2(v_upperBound_1895_, v_inst_1896_, v_R_1897_, v_a_1898_, v_b_1899_, v_c_1900_);
lean_dec(v_upperBound_1895_);
return v_res_1901_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_TaggedDoc_combine_spec__0(lean_object* v_as_1902_, size_t v_sz_1903_, size_t v_i_1904_, lean_object* v_b_1905_){
_start:
{
uint8_t v___x_1906_; 
v___x_1906_ = lean_usize_dec_lt(v_i_1904_, v_sz_1903_);
if (v___x_1906_ == 0)
{
return v_b_1905_;
}
else
{
lean_object* v_a_1907_; lean_object* v_fst_1908_; lean_object* v_snd_1909_; lean_object* v_a_1911_; 
v_a_1907_ = lean_array_uget_borrowed(v_as_1902_, v_i_1904_);
v_fst_1908_ = lean_ctor_get(v_a_1907_, 0);
v_snd_1909_ = lean_ctor_get(v_a_1907_, 1);
if (lean_obj_tag(v_fst_1908_) == 1)
{
lean_object* v_val_1915_; lean_object* v_s_1916_; lean_object* v_wrap_1917_; lean_object* v___y_1919_; lean_object* v___y_1922_; uint8_t v___x_1933_; 
v_val_1915_ = lean_ctor_get(v_fst_1908_, 0);
v_s_1916_ = lean_ctor_get(v_val_1915_, 0);
v_wrap_1917_ = lean_ctor_get(v_val_1915_, 1);
v___x_1933_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_s_1916_);
if (v___x_1933_ == 0)
{
uint8_t v___x_1934_; 
v___x_1934_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_snd_1909_);
if (v___x_1934_ == 0)
{
lean_object* v_doc_1935_; lean_object* v_doc_1936_; uint8_t v___x_1937_; 
v_doc_1935_ = lean_ctor_get(v_s_1916_, 0);
v_doc_1936_ = lean_ctor_get(v_snd_1909_, 0);
v___x_1937_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1935_);
if (v___x_1937_ == 0)
{
uint8_t v___x_1938_; 
v___x_1938_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1936_);
if (v___x_1938_ == 0)
{
lean_object* v___x_1939_; lean_object* v___x_1940_; 
lean_inc(v_doc_1936_);
lean_inc(v_doc_1935_);
v___x_1939_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_1935_, v_doc_1936_);
v___x_1940_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_1939_);
v___y_1922_ = v___x_1940_;
goto v___jp_1921_;
}
else
{
lean_object* v___x_1941_; 
lean_inc(v_doc_1935_);
v___x_1941_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1935_);
v___y_1922_ = v___x_1941_;
goto v___jp_1921_;
}
}
else
{
lean_object* v___x_1942_; 
lean_inc(v_doc_1936_);
v___x_1942_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1936_);
v___y_1922_ = v___x_1942_;
goto v___jp_1921_;
}
}
else
{
lean_inc_ref(v_s_1916_);
v___y_1922_ = v_s_1916_;
goto v___jp_1921_;
}
}
else
{
lean_inc(v_snd_1909_);
v___y_1922_ = v_snd_1909_;
goto v___jp_1921_;
}
v___jp_1918_:
{
lean_object* v___x_1920_; 
lean_inc_ref(v_wrap_1917_);
v___x_1920_ = lean_apply_1(v_wrap_1917_, v___y_1919_);
v_a_1911_ = v___x_1920_;
goto v___jp_1910_;
}
v___jp_1921_:
{
uint8_t v___x_1923_; 
v___x_1923_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___y_1922_);
if (v___x_1923_ == 0)
{
uint8_t v___x_1924_; 
v___x_1924_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_b_1905_);
if (v___x_1924_ == 0)
{
lean_object* v_doc_1925_; lean_object* v_doc_1926_; uint8_t v___x_1927_; 
v_doc_1925_ = lean_ctor_get(v___y_1922_, 0);
lean_inc(v_doc_1925_);
lean_dec_ref(v___y_1922_);
v_doc_1926_ = lean_ctor_get(v_b_1905_, 0);
lean_inc(v_doc_1926_);
lean_dec_ref(v_b_1905_);
v___x_1927_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1925_);
if (v___x_1927_ == 0)
{
uint8_t v___x_1928_; 
v___x_1928_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1926_);
if (v___x_1928_ == 0)
{
lean_object* v___x_1929_; lean_object* v___x_1930_; 
v___x_1929_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_1925_, v_doc_1926_);
v___x_1930_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_1929_);
v___y_1919_ = v___x_1930_;
goto v___jp_1918_;
}
else
{
lean_object* v___x_1931_; 
lean_dec(v_doc_1926_);
v___x_1931_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1925_);
v___y_1919_ = v___x_1931_;
goto v___jp_1918_;
}
}
else
{
lean_object* v___x_1932_; 
lean_dec(v_doc_1925_);
v___x_1932_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1926_);
v___y_1919_ = v___x_1932_;
goto v___jp_1918_;
}
}
else
{
lean_dec_ref(v_b_1905_);
v___y_1919_ = v___y_1922_;
goto v___jp_1918_;
}
}
else
{
lean_dec_ref(v___y_1922_);
v___y_1919_ = v_b_1905_;
goto v___jp_1918_;
}
}
}
else
{
uint8_t v___x_1943_; 
v___x_1943_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_snd_1909_);
if (v___x_1943_ == 0)
{
uint8_t v___x_1944_; 
v___x_1944_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_b_1905_);
if (v___x_1944_ == 0)
{
lean_object* v_doc_1945_; lean_object* v_doc_1946_; uint8_t v___x_1947_; 
v_doc_1945_ = lean_ctor_get(v_snd_1909_, 0);
v_doc_1946_ = lean_ctor_get(v_b_1905_, 0);
lean_inc(v_doc_1946_);
lean_dec_ref(v_b_1905_);
v___x_1947_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1945_);
if (v___x_1947_ == 0)
{
uint8_t v___x_1948_; 
v___x_1948_ = l_Lean_Fmt_Doc_isAlwaysEmpty___redArg(v_doc_1946_);
if (v___x_1948_ == 0)
{
lean_object* v___x_1949_; lean_object* v___x_1950_; 
lean_inc(v_doc_1945_);
v___x_1949_ = l_Lean_Fmt_Doc_append___override___redArg(v_doc_1945_, v_doc_1946_);
v___x_1950_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_1949_);
v_a_1911_ = v___x_1950_;
goto v___jp_1910_;
}
else
{
lean_object* v___x_1951_; 
lean_dec(v_doc_1946_);
lean_inc(v_doc_1945_);
v___x_1951_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1945_);
v_a_1911_ = v___x_1951_;
goto v___jp_1910_;
}
}
else
{
lean_object* v___x_1952_; 
v___x_1952_ = l_Lean_Fmt_TaggedDoc_untagged(v_doc_1946_);
v_a_1911_ = v___x_1952_;
goto v___jp_1910_;
}
}
else
{
lean_dec_ref(v_b_1905_);
lean_inc(v_snd_1909_);
v_a_1911_ = v_snd_1909_;
goto v___jp_1910_;
}
}
else
{
v_a_1911_ = v_b_1905_;
goto v___jp_1910_;
}
}
v___jp_1910_:
{
size_t v___x_1912_; size_t v___x_1913_; 
v___x_1912_ = ((size_t)1ULL);
v___x_1913_ = lean_usize_add(v_i_1904_, v___x_1912_);
v_i_1904_ = v___x_1913_;
v_b_1905_ = v_a_1911_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_TaggedDoc_combine_spec__0___boxed(lean_object* v_as_1953_, lean_object* v_sz_1954_, lean_object* v_i_1955_, lean_object* v_b_1956_){
_start:
{
size_t v_sz_boxed_1957_; size_t v_i_boxed_1958_; lean_object* v_res_1959_; 
v_sz_boxed_1957_ = lean_unbox_usize(v_sz_1954_);
lean_dec(v_sz_1954_);
v_i_boxed_1958_ = lean_unbox_usize(v_i_1955_);
lean_dec(v_i_1955_);
v_res_1959_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_TaggedDoc_combine_spec__0(v_as_1953_, v_sz_boxed_1957_, v_i_boxed_1958_, v_b_1956_);
lean_dec_ref(v_as_1953_);
return v_res_1959_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_combine(lean_object* v_cs_1960_){
_start:
{
lean_object* v_entries_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; uint8_t v___x_1964_; 
v_entries_1961_ = l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_filterEmptyDocs(v_cs_1960_);
v___x_1962_ = lean_array_get_size(v_entries_1961_);
v___x_1963_ = lean_unsigned_to_nat(0u);
v___x_1964_ = lean_nat_dec_eq(v___x_1962_, v___x_1963_);
if (v___x_1964_ == 0)
{
lean_object* v___x_1965_; uint8_t v___x_1966_; 
v___x_1965_ = lean_unsigned_to_nat(1u);
v___x_1966_ = lean_nat_dec_eq(v___x_1962_, v___x_1965_);
if (v___x_1966_ == 0)
{
lean_object* v_entries_1967_; lean_object* v_combined_1968_; lean_object* v___x_1969_; size_t v_sz_1970_; size_t v___x_1971_; lean_object* v___x_1972_; 
v_entries_1967_ = l___private_Lean_Fmt_FmtM_Primitives_0__Lean_Fmt_TaggedDoc_combine_normalizeSeps(v_entries_1961_);
v_combined_1968_ = l_Lean_Fmt_TaggedDoc_empty;
v___x_1969_ = l_Array_reverse___redArg(v_entries_1967_);
v_sz_1970_ = lean_array_size(v___x_1969_);
v___x_1971_ = ((size_t)0ULL);
v___x_1972_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_TaggedDoc_combine_spec__0(v___x_1969_, v_sz_1970_, v___x_1971_, v_combined_1968_);
lean_dec_ref(v___x_1969_);
return v___x_1972_;
}
else
{
lean_object* v___x_1973_; lean_object* v_snd_1974_; lean_object* v_fst_1975_; 
v___x_1973_ = lean_array_fget(v_entries_1961_, v___x_1963_);
lean_dec_ref(v_entries_1961_);
v_snd_1974_ = lean_ctor_get(v___x_1973_, 1);
lean_inc(v_snd_1974_);
lean_dec(v___x_1973_);
v_fst_1975_ = lean_ctor_get(v_snd_1974_, 0);
lean_inc(v_fst_1975_);
lean_dec(v_snd_1974_);
return v_fst_1975_;
}
}
else
{
lean_object* v___x_1976_; 
lean_dec_ref(v_entries_1961_);
v___x_1976_ = l_Lean_Fmt_TaggedDoc_empty;
return v___x_1976_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_combine___boxed(lean_object* v_cs_1977_){
_start:
{
lean_object* v_res_1978_; 
v_res_1978_ = l_Lean_Fmt_TaggedDoc_combine(v_cs_1977_);
lean_dec_ref(v_cs_1977_);
return v_res_1978_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_stickyCombine(lean_object* v_lhs_1979_, lean_object* v_sep_1980_, lean_object* v_rhs_1981_, uint8_t v_allowFlattening_1982_){
_start:
{
lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v_nonStickyDoc_1992_; lean_object* v___x_1993_; 
v___x_1983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1983_, 0, v_lhs_1979_);
lean_inc_ref(v_sep_1980_);
lean_inc_ref(v___x_1983_);
v___x_1984_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_1983_, v_sep_1980_);
v___x_1985_ = lean_box(0);
lean_inc_ref(v_rhs_1981_);
v___x_1986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1986_, 0, v_rhs_1981_);
v___x_1987_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1987_, 0, v___x_1985_);
lean_ctor_set(v___x_1987_, 1, v___x_1986_);
lean_ctor_set(v___x_1987_, 2, v___x_1985_);
v___x_1988_ = lean_unsigned_to_nat(2u);
v___x_1989_ = lean_mk_empty_array_with_capacity(v___x_1988_);
lean_inc_ref(v___x_1989_);
v___x_1990_ = lean_array_push(v___x_1989_, v___x_1984_);
v___x_1991_ = lean_array_push(v___x_1990_, v___x_1987_);
v_nonStickyDoc_1992_ = l_Lean_Fmt_TaggedDoc_combine(v___x_1991_);
lean_dec_ref(v___x_1991_);
v___x_1993_ = l_Lean_Fmt_TaggedDoc_getSticky_x3f(v_rhs_1981_);
if (lean_obj_tag(v___x_1993_) == 1)
{
lean_object* v_val_1994_; lean_object* v___x_1996_; uint8_t v_isShared_1997_; uint8_t v_isSharedCheck_2019_; 
v_val_1994_ = lean_ctor_get(v___x_1993_, 0);
v_isSharedCheck_2019_ = !lean_is_exclusive(v___x_1993_);
if (v_isSharedCheck_2019_ == 0)
{
v___x_1996_ = v___x_1993_;
v_isShared_1997_ = v_isSharedCheck_2019_;
goto v_resetjp_1995_;
}
else
{
lean_inc(v_val_1994_);
lean_dec(v___x_1993_);
v___x_1996_ = lean_box(0);
v_isShared_1997_ = v_isSharedCheck_2019_;
goto v_resetjp_1995_;
}
v_resetjp_1995_:
{
lean_object* v_wrap_1998_; lean_object* v___x_2000_; uint8_t v_isShared_2001_; uint8_t v_isSharedCheck_2017_; 
v_wrap_1998_ = lean_ctor_get(v_sep_1980_, 1);
v_isSharedCheck_2017_ = !lean_is_exclusive(v_sep_1980_);
if (v_isSharedCheck_2017_ == 0)
{
lean_object* v_unused_2018_; 
v_unused_2018_ = lean_ctor_get(v_sep_1980_, 0);
lean_dec(v_unused_2018_);
v___x_2000_ = v_sep_1980_;
v_isShared_2001_ = v_isSharedCheck_2017_;
goto v_resetjp_1999_;
}
else
{
lean_inc(v_wrap_1998_);
lean_dec(v_sep_1980_);
v___x_2000_ = lean_box(0);
v_isShared_2001_ = v_isSharedCheck_2017_;
goto v_resetjp_1999_;
}
v_resetjp_1999_:
{
lean_object* v_stickyVariant_2002_; lean_object* v___x_2003_; lean_object* v_stickySep_2005_; 
v_stickyVariant_2002_ = lean_ctor_get(v_val_1994_, 0);
v___x_2003_ = l_Lean_Fmt_TaggedDoc_space;
if (v_isShared_2001_ == 0)
{
lean_ctor_set(v___x_2000_, 0, v___x_2003_);
v_stickySep_2005_ = v___x_2000_;
goto v_reusejp_2004_;
}
else
{
lean_object* v_reuseFailAlloc_2016_; 
v_reuseFailAlloc_2016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2016_, 0, v___x_2003_);
lean_ctor_set(v_reuseFailAlloc_2016_, 1, v_wrap_1998_);
v_stickySep_2005_ = v_reuseFailAlloc_2016_;
goto v_reusejp_2004_;
}
v_reusejp_2004_:
{
lean_object* v___x_2006_; lean_object* v___x_2008_; 
v___x_2006_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_1983_, v_stickySep_2005_);
lean_inc_ref(v_stickyVariant_2002_);
if (v_isShared_1997_ == 0)
{
lean_ctor_set(v___x_1996_, 0, v_stickyVariant_2002_);
v___x_2008_ = v___x_1996_;
goto v_reusejp_2007_;
}
else
{
lean_object* v_reuseFailAlloc_2015_; 
v_reuseFailAlloc_2015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2015_, 0, v_stickyVariant_2002_);
v___x_2008_ = v_reuseFailAlloc_2015_;
goto v_reusejp_2007_;
}
v_reusejp_2007_:
{
lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v_stickyDoc_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; 
v___x_2009_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2009_, 0, v___x_1985_);
lean_ctor_set(v___x_2009_, 1, v___x_2008_);
lean_ctor_set(v___x_2009_, 2, v___x_1985_);
v___x_2010_ = lean_array_push(v___x_1989_, v___x_2006_);
v___x_2011_ = lean_array_push(v___x_2010_, v___x_2009_);
v_stickyDoc_2012_ = l_Lean_Fmt_TaggedDoc_combine(v___x_2011_);
lean_dec_ref(v___x_2011_);
v___x_2013_ = l_Lean_Fmt_TaggedDoc_withStickyAlt_Config_ofSticky(v_val_1994_, v_allowFlattening_1982_);
lean_dec(v_val_1994_);
v___x_2014_ = l_Lean_Fmt_TaggedDoc_withStickyAlt(v_nonStickyDoc_1992_, v_stickyDoc_2012_, v___x_2013_);
lean_dec(v___x_2013_);
return v___x_2014_;
}
}
}
}
}
else
{
lean_dec(v___x_1993_);
lean_dec_ref(v___x_1989_);
lean_dec_ref_known(v___x_1983_, 1);
lean_dec_ref(v_sep_1980_);
return v_nonStickyDoc_1992_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_stickyCombine___boxed(lean_object* v_lhs_2020_, lean_object* v_sep_2021_, lean_object* v_rhs_2022_, lean_object* v_allowFlattening_2023_){
_start:
{
uint8_t v_allowFlattening_boxed_2024_; lean_object* v_res_2025_; 
v_allowFlattening_boxed_2024_ = lean_unbox(v_allowFlattening_2023_);
v_res_2025_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_lhs_2020_, v_sep_2021_, v_rhs_2022_, v_allowFlattening_boxed_2024_);
return v_res_2025_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_withPosition(lean_object* v_body_2026_){
_start:
{
lean_object* v___x_2027_; 
v___x_2027_ = l_Lean_Fmt_TaggedDoc_aligned(v_body_2026_);
return v___x_2027_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___redArg(lean_object* v_f_2028_, size_t v_sz_2029_, size_t v_i_2030_, lean_object* v_bs_2031_){
_start:
{
uint8_t v___x_2032_; 
v___x_2032_ = lean_usize_dec_lt(v_i_2030_, v_sz_2029_);
if (v___x_2032_ == 0)
{
lean_dec_ref(v_f_2028_);
return v_bs_2031_;
}
else
{
lean_object* v_v_2033_; lean_object* v___x_2034_; lean_object* v_bs_x27_2035_; lean_object* v___y_2037_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; uint8_t v___x_2045_; 
v_v_2033_ = lean_array_uget(v_bs_2031_, v_i_2030_);
v___x_2034_ = lean_unsigned_to_nat(0u);
v_bs_x27_2035_ = lean_array_uset(v_bs_2031_, v_i_2030_, v___x_2034_);
v___x_2042_ = lean_usize_to_nat(v_i_2030_);
v___x_2043_ = lean_unsigned_to_nat(2u);
v___x_2044_ = lean_nat_mod(v___x_2042_, v___x_2043_);
lean_dec(v___x_2042_);
v___x_2045_ = lean_nat_dec_eq(v___x_2044_, v___x_2034_);
lean_dec(v___x_2044_);
if (v___x_2045_ == 0)
{
v___y_2037_ = v_v_2033_;
goto v___jp_2036_;
}
else
{
lean_object* v___x_2046_; 
lean_inc_ref(v_f_2028_);
v___x_2046_ = lean_apply_1(v_f_2028_, v_v_2033_);
v___y_2037_ = v___x_2046_;
goto v___jp_2036_;
}
v___jp_2036_:
{
size_t v___x_2038_; size_t v___x_2039_; lean_object* v___x_2040_; 
v___x_2038_ = ((size_t)1ULL);
v___x_2039_ = lean_usize_add(v_i_2030_, v___x_2038_);
v___x_2040_ = lean_array_uset(v_bs_x27_2035_, v_i_2030_, v___y_2037_);
v_i_2030_ = v___x_2039_;
v_bs_2031_ = v___x_2040_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___redArg___boxed(lean_object* v_f_2047_, lean_object* v_sz_2048_, lean_object* v_i_2049_, lean_object* v_bs_2050_){
_start:
{
size_t v_sz_boxed_2051_; size_t v_i_boxed_2052_; lean_object* v_res_2053_; 
v_sz_boxed_2051_ = lean_unbox_usize(v_sz_2048_);
lean_dec(v_sz_2048_);
v_i_boxed_2052_ = lean_unbox_usize(v_i_2049_);
lean_dec(v_i_2049_);
v_res_2053_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___redArg(v_f_2047_, v_sz_boxed_2051_, v_i_boxed_2052_, v_bs_2050_);
return v_res_2053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_mapElems___redArg(lean_object* v_a_2054_, lean_object* v_f_2055_){
_start:
{
size_t v_sz_2056_; size_t v___x_2057_; lean_object* v___x_2058_; 
v_sz_2056_ = lean_array_size(v_a_2054_);
v___x_2057_ = ((size_t)0ULL);
v___x_2058_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___redArg(v_f_2055_, v_sz_2056_, v___x_2057_, v_a_2054_);
return v___x_2058_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_mapElems(lean_object* v_sep_2059_, lean_object* v_a_2060_, lean_object* v_f_2061_){
_start:
{
lean_object* v___x_2062_; 
v___x_2062_ = l_Lean_Fmt_TaggedDoc_SepArray_mapElems___redArg(v_a_2060_, v_f_2061_);
return v___x_2062_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_mapElems___boxed(lean_object* v_sep_2063_, lean_object* v_a_2064_, lean_object* v_f_2065_){
_start:
{
lean_object* v_res_2066_; 
v_res_2066_ = l_Lean_Fmt_TaggedDoc_SepArray_mapElems(v_sep_2063_, v_a_2064_, v_f_2065_);
lean_dec_ref(v_sep_2063_);
return v_res_2066_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0(lean_object* v_f_2067_, lean_object* v_as_2068_, size_t v_sz_2069_, size_t v_i_2070_, lean_object* v_bs_2071_){
_start:
{
lean_object* v___x_2072_; 
v___x_2072_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___redArg(v_f_2067_, v_sz_2069_, v_i_2070_, v_bs_2071_);
return v___x_2072_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0___boxed(lean_object* v_f_2073_, lean_object* v_as_2074_, lean_object* v_sz_2075_, lean_object* v_i_2076_, lean_object* v_bs_2077_){
_start:
{
size_t v_sz_boxed_2078_; size_t v_i_boxed_2079_; lean_object* v_res_2080_; 
v_sz_boxed_2078_ = lean_unbox_usize(v_sz_2075_);
lean_dec(v_sz_2075_);
v_i_boxed_2079_ = lean_unbox_usize(v_i_2076_);
lean_dec(v_i_2076_);
v_res_2080_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_Fmt_TaggedDoc_SepArray_mapElems_spec__0(v_f_2073_, v_as_2074_, v_sz_boxed_2078_, v_i_boxed_2079_, v_bs_2077_);
lean_dec_ref(v_as_2074_);
return v_res_2080_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_pushElem(lean_object* v_sep_2081_, lean_object* v_a_2082_, lean_object* v_elem_2083_){
_start:
{
lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; uint8_t v___x_2088_; 
v___x_2084_ = lean_array_get_size(v_a_2082_);
v___x_2085_ = lean_unsigned_to_nat(2u);
v___x_2086_ = lean_nat_mod(v___x_2084_, v___x_2085_);
v___x_2087_ = lean_unsigned_to_nat(0u);
v___x_2088_ = lean_nat_dec_eq(v___x_2086_, v___x_2087_);
lean_dec(v___x_2086_);
if (v___x_2088_ == 0)
{
lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; 
v___x_2089_ = l_Lean_Fmt_Doc_text___override___redArg(v_sep_2081_);
v___x_2090_ = l_Lean_Fmt_TaggedDoc_untagged(v___x_2089_);
v___x_2091_ = lean_mk_empty_array_with_capacity(v___x_2085_);
v___x_2092_ = lean_array_push(v___x_2091_, v___x_2090_);
v___x_2093_ = lean_array_push(v___x_2092_, v_elem_2083_);
v___x_2094_ = l_Array_append___redArg(v_a_2082_, v___x_2093_);
lean_dec_ref(v___x_2093_);
return v___x_2094_;
}
else
{
lean_object* v___x_2095_; 
lean_dec_ref(v_sep_2081_);
v___x_2095_ = lean_array_push(v_a_2082_, v_elem_2083_);
return v___x_2095_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems___redArg(lean_object* v_a_2096_){
_start:
{
lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; 
v___x_2097_ = lean_array_get_size(v_a_2096_);
v___x_2098_ = lean_unsigned_to_nat(1u);
v___x_2099_ = lean_nat_add(v___x_2097_, v___x_2098_);
v___x_2100_ = lean_nat_shiftr(v___x_2099_, v___x_2098_);
lean_dec(v___x_2099_);
return v___x_2100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems___redArg___boxed(lean_object* v_a_2101_){
_start:
{
lean_object* v_res_2102_; 
v_res_2102_ = l_Lean_Fmt_TaggedDoc_SepArray_numElems___redArg(v_a_2101_);
lean_dec_ref(v_a_2101_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems(lean_object* v_sep_2103_, lean_object* v_a_2104_){
_start:
{
lean_object* v___x_2105_; 
v___x_2105_ = l_Lean_Fmt_TaggedDoc_SepArray_numElems___redArg(v_a_2104_);
return v___x_2105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_SepArray_numElems___boxed(lean_object* v_sep_2106_, lean_object* v_a_2107_){
_start:
{
lean_object* v_res_2108_; 
v_res_2108_ = l_Lean_Fmt_TaggedDoc_SepArray_numElems(v_sep_2106_, v_a_2107_);
lean_dec_ref(v_a_2107_);
lean_dec_ref(v_sep_2106_);
return v_res_2108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___lam__0(lean_object* v_docs_2109_){
_start:
{
lean_inc_ref(v_docs_2109_);
return v_docs_2109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___lam__0___boxed(lean_object* v_docs_2110_){
_start:
{
lean_object* v_res_2111_; 
v_res_2111_ = l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___lam__0(v_docs_2110_);
lean_dec_ref(v_docs_2110_);
return v_res_2111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg(){
_start:
{
lean_object* v___f_2114_; 
v___f_2114_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___closed__0));
return v___f_2114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___boxed(lean_object* v___dummy_2115_){
_start:
{
lean_object* v_res_2116_; 
v_res_2116_ = l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg();
return v_res_2116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray(lean_object* v_sep_2117_){
_start:
{
lean_object* v___f_2118_; 
v___f_2118_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___closed__0));
return v___f_2118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___boxed(lean_object* v_sep_2119_){
_start:
{
lean_object* v_res_2120_; 
v_res_2120_ = l_Lean_Fmt_TaggedDoc_instCoeArraySepArray(v_sep_2119_);
lean_dec_ref(v_sep_2119_);
return v_res_2120_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray___redArg(){
_start:
{
lean_object* v___f_2122_; 
v___f_2122_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___closed__0));
return v___f_2122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray___redArg___boxed(lean_object* v___dummy_2123_){
_start:
{
lean_object* v_res_2124_; 
v_res_2124_ = l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray___redArg();
return v_res_2124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray(lean_object* v_sep_2125_){
_start:
{
lean_object* v___f_2126_; 
v___f_2126_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instCoeArraySepArray___redArg___closed__0));
return v___f_2126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray___boxed(lean_object* v_sep_2127_){
_start:
{
lean_object* v_res_2128_; 
v_res_2128_ = l_Lean_Fmt_TaggedDoc_instCoeOutSepArrayArray(v_sep_2127_);
lean_dec_ref(v_sep_2127_);
return v_res_2128_;
}
}
static uint8_t _init_l_Lean_Fmt_TaggedDoc_instInhabitedSelfDelimited_default(void){
_start:
{
uint8_t v___x_2129_; 
v___x_2129_ = 0;
return v___x_2129_;
}
}
static uint8_t _init_l_Lean_Fmt_TaggedDoc_instInhabitedSelfDelimited(void){
_start:
{
uint8_t v___x_2130_; 
v___x_2130_ = 0;
return v___x_2130_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_mkSelfDelimited___lam__0(uint8_t v_v_2139_, lean_object* v_x_2140_){
_start:
{
return v_v_2139_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited___lam__0___boxed(lean_object* v_v_2141_, lean_object* v_x_2142_){
_start:
{
uint8_t v_v_boxed_2143_; uint8_t v_res_2144_; lean_object* v_r_2145_; 
v_v_boxed_2143_ = lean_unbox(v_v_2141_);
v_res_2144_ = l_Lean_Fmt_TaggedDoc_mkSelfDelimited___lam__0(v_v_boxed_2143_, v_x_2142_);
lean_dec_ref(v_x_2142_);
v_r_2145_ = lean_box(v_res_2144_);
return v_r_2145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited(lean_object* v_doc_2147_, uint8_t v_isBracketed_2148_){
_start:
{
lean_object* v___f_2149_; uint8_t v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; 
v___f_2149_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_mkSelfDelimited___closed__0));
v___x_2150_ = 0;
v___x_2151_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14_));
v___x_2152_ = lean_box(v___x_2150_);
v___x_2153_ = lean_box(v_isBracketed_2148_);
v___x_2154_ = l_Lean_Fmt_TaggedDoc_addMetaData___redArg(v___x_2152_, v___x_2151_, v_doc_2147_, v___x_2153_, v___f_2149_);
return v___x_2154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited___boxed(lean_object* v_doc_2155_, lean_object* v_isBracketed_2156_){
_start:
{
uint8_t v_isBracketed_boxed_2157_; lean_object* v_res_2158_; 
v_isBracketed_boxed_2157_ = lean_unbox(v_isBracketed_2156_);
v_res_2158_ = l_Lean_Fmt_TaggedDoc_mkSelfDelimited(v_doc_2155_, v_isBracketed_boxed_2157_);
return v_res_2158_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isSelfDelimited(lean_object* v_doc_2159_){
_start:
{
lean_object* v___x_2160_; lean_object* v___x_2161_; 
v___x_2160_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14_));
v___x_2161_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(v___x_2160_, v_doc_2159_);
if (lean_obj_tag(v___x_2161_) == 0)
{
uint8_t v___x_2162_; 
v___x_2162_ = 0;
return v___x_2162_;
}
else
{
uint8_t v___x_2163_; 
lean_dec_ref_known(v___x_2161_, 1);
v___x_2163_ = 1;
return v___x_2163_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isSelfDelimited___boxed(lean_object* v_doc_2164_){
_start:
{
uint8_t v_res_2165_; lean_object* v_r_2166_; 
v_res_2165_ = l_Lean_Fmt_TaggedDoc_isSelfDelimited(v_doc_2164_);
v_r_2166_ = lean_box(v_res_2165_);
return v_r_2166_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isBracketed(lean_object* v_doc_2167_){
_start:
{
lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2168_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_697857363____hygCtx___hyg_14_));
v___x_2169_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(v___x_2168_, v_doc_2167_);
if (lean_obj_tag(v___x_2169_) == 0)
{
uint8_t v___x_2170_; 
v___x_2170_ = 0;
return v___x_2170_;
}
else
{
lean_object* v_val_2171_; uint8_t v___x_2172_; 
v_val_2171_ = lean_ctor_get(v___x_2169_, 0);
lean_inc(v_val_2171_);
lean_dec_ref_known(v___x_2169_, 1);
v___x_2172_ = lean_unbox(v_val_2171_);
lean_dec(v_val_2171_);
return v___x_2172_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isBracketed___boxed(lean_object* v_doc_2173_){
_start:
{
uint8_t v_res_2174_; lean_object* v_r_2175_; 
v_res_2174_ = l_Lean_Fmt_TaggedDoc_isBracketed(v_doc_2173_);
v_r_2175_ = lean_box(v_res_2174_);
return v_r_2175_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback_default(void){
_start:
{
lean_object* v___x_2176_; 
v___x_2176_ = lean_box(0);
return v___x_2176_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback(void){
_start:
{
lean_object* v___x_2177_; 
v___x_2177_ = lean_box(0);
return v___x_2177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkRawFallback___lam__0(lean_object* v_v_2186_, lean_object* v_x_2187_){
_start:
{
return v_v_2186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkRawFallback___lam__0___boxed(lean_object* v_v_2188_, lean_object* v_x_2189_){
_start:
{
lean_object* v_res_2190_; 
v_res_2190_ = l_Lean_Fmt_TaggedDoc_mkRawFallback___lam__0(v_v_2188_, v_x_2189_);
lean_dec_ref(v_x_2189_);
return v_res_2190_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_mkRawFallback(lean_object* v_doc_2192_){
_start:
{
lean_object* v___f_2193_; lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; 
v___f_2193_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_mkRawFallback___closed__0));
v___x_2194_ = lean_box(0);
v___x_2195_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13_));
v___x_2196_ = l_Lean_Fmt_TaggedDoc_addMetaData___redArg(v___x_2194_, v___x_2195_, v_doc_2192_, v___x_2194_, v___f_2193_);
return v___x_2196_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_isRawFallback(lean_object* v_doc_2197_){
_start:
{
lean_object* v___x_2198_; lean_object* v___x_2199_; 
v___x_2198_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2727796885____hygCtx___hyg_13_));
v___x_2199_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(v___x_2198_, v_doc_2197_);
if (lean_obj_tag(v___x_2199_) == 0)
{
uint8_t v___x_2200_; 
v___x_2200_ = 0;
return v___x_2200_;
}
else
{
uint8_t v___x_2201_; 
lean_dec_ref_known(v___x_2199_, 1);
v___x_2201_ = 1;
return v___x_2201_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_isRawFallback___boxed(lean_object* v_doc_2202_){
_start:
{
uint8_t v_res_2203_; lean_object* v_r_2204_; 
v_res_2203_ = l_Lean_Fmt_TaggedDoc_isRawFallback(v_doc_2202_);
v_r_2204_ = lean_box(v_res_2203_);
return v_r_2204_;
}
}
static uint8_t _init_l_Lean_Fmt_TaggedDoc_instInhabitedPseudoAligned_default(void){
_start:
{
uint8_t v___x_2205_; 
v___x_2205_ = 0;
return v___x_2205_;
}
}
static uint8_t _init_l_Lean_Fmt_TaggedDoc_instInhabitedPseudoAligned(void){
_start:
{
uint8_t v___x_2206_; 
v___x_2206_ = 0;
return v___x_2206_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_pseudoAligned(lean_object* v_doc_2215_, uint8_t v_mustBeRespected_2216_){
_start:
{
lean_object* v___f_2217_; uint8_t v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; 
v___f_2217_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_mkSelfDelimited___closed__0));
v___x_2218_ = 0;
v___x_2219_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14_));
v___x_2220_ = lean_box(v___x_2218_);
v___x_2221_ = lean_box(v_mustBeRespected_2216_);
v___x_2222_ = l_Lean_Fmt_TaggedDoc_addMetaData___redArg(v___x_2220_, v___x_2219_, v_doc_2215_, v___x_2221_, v___f_2217_);
return v___x_2222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_pseudoAligned___boxed(lean_object* v_doc_2223_, lean_object* v_mustBeRespected_2224_){
_start:
{
uint8_t v_mustBeRespected_boxed_2225_; lean_object* v_res_2226_; 
v_mustBeRespected_boxed_2225_ = lean_unbox(v_mustBeRespected_2224_);
v_res_2226_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v_doc_2223_, v_mustBeRespected_boxed_2225_);
return v_res_2226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getPseudoAligned_x3f(lean_object* v_doc_2227_){
_start:
{
lean_object* v___x_2228_; lean_object* v___x_2229_; 
v___x_2228_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2686743071____hygCtx___hyg_14_));
v___x_2229_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(v___x_2228_, v_doc_2227_);
return v___x_2229_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_TaggedDoc_needsAppBrackets(lean_object* v_doc_2230_){
_start:
{
uint8_t v___x_2231_; 
lean_inc_ref(v_doc_2230_);
v___x_2231_ = l_Lean_Fmt_TaggedDoc_isRawFallback(v_doc_2230_);
if (v___x_2231_ == 0)
{
uint8_t v___x_2232_; 
v___x_2232_ = l_Lean_Fmt_TaggedDoc_isCompoundAtomic(v_doc_2230_);
if (v___x_2232_ == 0)
{
uint8_t v___x_2233_; 
v___x_2233_ = l_Lean_Fmt_TaggedDoc_isSelfDelimited(v_doc_2230_);
if (v___x_2233_ == 0)
{
uint8_t v___x_2234_; 
v___x_2234_ = 1;
return v___x_2234_;
}
else
{
return v___x_2231_;
}
}
else
{
lean_dec_ref(v_doc_2230_);
return v___x_2231_;
}
}
else
{
lean_dec_ref(v_doc_2230_);
return v___x_2231_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_needsAppBrackets___boxed(lean_object* v_doc_2235_){
_start:
{
uint8_t v_res_2236_; lean_object* v_r_2237_; 
v_res_2236_ = l_Lean_Fmt_TaggedDoc_needsAppBrackets(v_doc_2235_);
v_r_2237_ = lean_box(v_res_2236_);
return v_r_2237_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented_default(void){
_start:
{
lean_object* v___x_2238_; 
v___x_2238_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
return v___x_2238_;
}
}
static lean_object* _init_l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented(void){
_start:
{
lean_object* v___x_2239_; 
v___x_2239_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
return v___x_2239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_pseudoDedented(lean_object* v_indentedVariant_2249_, lean_object* v_dedentedVariant_2250_){
_start:
{
lean_object* v___f_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; 
v___f_2251_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_pseudoDedented___closed__0));
v___x_2252_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_2253_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14_));
v___x_2254_ = l_Lean_Fmt_TaggedDoc_addMetaData___redArg(v___x_2252_, v___x_2253_, v_indentedVariant_2249_, v_dedentedVariant_2250_, v___f_2251_);
return v___x_2254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_TaggedDoc_getPseudoDedented_x3f(lean_object* v_doc_2255_){
_start:
{
lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2256_ = ((lean_object*)(l_Lean_Fmt_TaggedDoc_instImpl_00___x40_Lean_Fmt_FmtM_Primitives_2951978202____hygCtx___hyg_14_));
v___x_2257_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(v___x_2256_, v_doc_2255_);
return v___x_2257_;
}
}
lean_object* runtime_initialize_Lean_Fmt_FmtM_Attribute(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_FmtM_Primitives(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Fmt_FmtM_Attribute(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_multiLineRawTagId = _init_l_Lean_Fmt_multiLineRawTagId();
lean_mark_persistent(l_Lean_Fmt_multiLineRawTagId);
l_Lean_Fmt_firstSyntaxTagId = _init_l_Lean_Fmt_firstSyntaxTagId();
lean_mark_persistent(l_Lean_Fmt_firstSyntaxTagId);
l_Lean_Fmt_TaggedDoc_failure = _init_l_Lean_Fmt_TaggedDoc_failure();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_failure);
l_Lean_Fmt_TaggedDoc_nl = _init_l_Lean_Fmt_TaggedDoc_nl();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_nl);
l_Lean_Fmt_TaggedDoc_break = _init_l_Lean_Fmt_TaggedDoc_break();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_break);
l_Lean_Fmt_TaggedDoc_hardNl = _init_l_Lean_Fmt_TaggedDoc_hardNl();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_hardNl);
l_Lean_Fmt_TaggedDoc_empty = _init_l_Lean_Fmt_TaggedDoc_empty();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_empty);
l_Lean_Fmt_TaggedDoc_space = _init_l_Lean_Fmt_TaggedDoc_space();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_space);
l_Lean_Fmt_TaggedDoc_softSpace = _init_l_Lean_Fmt_TaggedDoc_softSpace();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_softSpace);
l_Lean_Fmt_TaggedDoc_instInhabitedStickynessKind_default = _init_l_Lean_Fmt_TaggedDoc_instInhabitedStickynessKind_default();
l_Lean_Fmt_TaggedDoc_instInhabitedStickynessKind = _init_l_Lean_Fmt_TaggedDoc_instInhabitedStickynessKind();
l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default = _init_l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_instInhabitedSticky_default);
l_Lean_Fmt_TaggedDoc_instInhabitedSticky = _init_l_Lean_Fmt_TaggedDoc_instInhabitedSticky();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_instInhabitedSticky);
l_Lean_Fmt_TaggedDoc_instInhabitedSelfDelimited_default = _init_l_Lean_Fmt_TaggedDoc_instInhabitedSelfDelimited_default();
l_Lean_Fmt_TaggedDoc_instInhabitedSelfDelimited = _init_l_Lean_Fmt_TaggedDoc_instInhabitedSelfDelimited();
l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback_default = _init_l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback_default();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback_default);
l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback = _init_l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_instInhabitedRawFallback);
l_Lean_Fmt_TaggedDoc_instInhabitedPseudoAligned_default = _init_l_Lean_Fmt_TaggedDoc_instInhabitedPseudoAligned_default();
l_Lean_Fmt_TaggedDoc_instInhabitedPseudoAligned = _init_l_Lean_Fmt_TaggedDoc_instInhabitedPseudoAligned();
l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented_default = _init_l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented_default();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented_default);
l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented = _init_l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented();
lean_mark_persistent(l_Lean_Fmt_TaggedDoc_instInhabitedPseudoDedented);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_FmtM_Primitives(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Fmt_FmtM_Attribute(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_FmtM_Primitives(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Fmt_FmtM_Attribute(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_FmtM_Primitives(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_FmtM_Primitives(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_FmtM_Primitives(builtin);
}
#ifdef __cplusplus
}
#endif
