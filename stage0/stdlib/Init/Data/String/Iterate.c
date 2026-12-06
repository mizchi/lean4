// Lean compiler output
// Module: Init.Data.String.Iterate
// Imports: public import Init.Data.String.Basic public import Init.Data.String.FindPos public import Init.Data.Iterators.Combinators.FilterMap public import Init.Data.Iterators.Consumers.Loop import Init.Omega import Init.Data.Iterators.Consumers.Collect import Init.Data.String.Lemmas.FindPos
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator_default___redArg();
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator_default___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator_default(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator___redArg();
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_positionsFrom___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_positionsFrom___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_positionsFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_positionsFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_positions___redArg();
LEAN_EXPORT lean_object* l_String_Slice_positions___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_positions(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_positions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation___redArg();
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_chars___redArg();
LEAN_EXPORT lean_object* l_String_Slice_chars___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_chars(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_chars___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_length(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_length___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator_default___redArg();
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator_default___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator_default(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator___redArg();
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revPositionsFrom___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revPositionsFrom___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revPositionsFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revPositionsFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revPositions(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revPositions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation___redArg();
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revChars(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revChars___boxed(lean_object*);
static const lean_string_object l_String_Slice_instInhabitedByteIterator_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_String_Slice_instInhabitedByteIterator_default___closed__0 = (const lean_object*)&l_String_Slice_instInhabitedByteIterator_default___closed__0_value;
static const lean_ctor_object l_String_Slice_instInhabitedByteIterator_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_instInhabitedByteIterator_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_instInhabitedByteIterator_default___closed__1 = (const lean_object*)&l_String_Slice_instInhabitedByteIterator_default___closed__1_value;
static const lean_ctor_object l_String_Slice_instInhabitedByteIterator_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_instInhabitedByteIterator_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_instInhabitedByteIterator_default___closed__2 = (const lean_object*)&l_String_Slice_instInhabitedByteIterator_default___closed__2_value;
LEAN_EXPORT const lean_object* l_String_Slice_instInhabitedByteIterator_default = (const lean_object*)&l_String_Slice_instInhabitedByteIterator_default___closed__2_value;
LEAN_EXPORT const lean_object* l_String_Slice_instInhabitedByteIterator = (const lean_object*)&l_String_Slice_instInhabitedByteIterator_default___closed__2_value;
LEAN_EXPORT lean_object* l_String_Slice_bytes(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorUInt8OfPure___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorUInt8OfPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorUInt8OfPure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation___redArg();
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_revBytes(lean_object*);
static const lean_ctor_object l_String_Slice_instInhabitedRevByteIterator___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_String_Slice_instInhabitedByteIterator_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_instInhabitedRevByteIterator___closed__0 = (const lean_object*)&l_String_Slice_instInhabitedRevByteIterator___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instInhabitedRevByteIterator = (const lean_object*)&l_String_Slice_instInhabitedRevByteIterator___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorUInt8OfPure___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorUInt8OfPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorUInt8OfPure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation___redArg();
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_foldl___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_foldl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_foldr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_foldr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Internal_ofToSliceWithProof___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Internal_ofToSliceWithProof___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Internal_ofToSliceWithProof(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Internal_ofToSliceWithProof___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_positionsFrom___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_positionsFrom___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_positionsFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_positionsFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_positions___redArg();
LEAN_EXPORT lean_object* l_String_positions___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_positions(lean_object*);
LEAN_EXPORT lean_object* l_String_positions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_chars___redArg();
LEAN_EXPORT lean_object* l_String_chars___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_chars(lean_object*);
LEAN_EXPORT lean_object* l_String_chars___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_revPositionsFrom___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_revPositionsFrom___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_revPositionsFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_revPositionsFrom___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_revPositions(lean_object*);
LEAN_EXPORT lean_object* l_String_revPositions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_revChars(lean_object*);
LEAN_EXPORT lean_object* l_String_byteIterator(lean_object*);
LEAN_EXPORT lean_object* l_String_revBytes(lean_object*);
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_foldl___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_foldl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_string_foldl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_foldr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_foldr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator_default___redArg(){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator_default___redArg___boxed(lean_object* v___dummy_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_String_Slice_instInhabitedPosIterator_default___redArg();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator_default(lean_object* v_s_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_unsigned_to_nat(0u);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator_default___boxed(lean_object* v_s_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_String_Slice_instInhabitedPosIterator_default(v_s_7_);
lean_dec_ref(v_s_7_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator___redArg(){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = lean_unsigned_to_nat(0u);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator___redArg___boxed(lean_object* v___dummy_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_String_Slice_instInhabitedPosIterator___redArg();
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator(lean_object* v_a_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = lean_unsigned_to_nat(0u);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedPosIterator___boxed(lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l_String_Slice_instInhabitedPosIterator(v_a_15_);
lean_dec_ref(v_a_15_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_positionsFrom___redArg(lean_object* v_p_17_){
_start:
{
lean_inc(v_p_17_);
return v_p_17_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_positionsFrom___redArg___boxed(lean_object* v_p_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = l_String_Slice_positionsFrom___redArg(v_p_18_);
lean_dec(v_p_18_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_positionsFrom(lean_object* v_s_20_, lean_object* v_p_21_){
_start:
{
lean_inc(v_p_21_);
return v_p_21_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_positionsFrom___boxed(lean_object* v_s_22_, lean_object* v_p_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_String_Slice_positionsFrom(v_s_22_, v_p_23_);
lean_dec(v_p_23_);
lean_dec_ref(v_s_22_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_positions___redArg(){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = lean_unsigned_to_nat(0u);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_positions___redArg___boxed(lean_object* v___dummy_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l_String_Slice_positions___redArg();
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_positions(lean_object* v_s_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = lean_unsigned_to_nat(0u);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_positions___boxed(lean_object* v_s_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_String_Slice_positions(v_s_31_);
lean_dec_ref(v_s_31_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0(lean_object* v_s_33_, lean_object* v_inst_34_, lean_object* v_x_35_){
_start:
{
lean_object* v_str_36_; lean_object* v_startInclusive_37_; lean_object* v_endExclusive_38_; lean_object* v___x_39_; uint8_t v_decide_40_; 
v_str_36_ = lean_ctor_get(v_s_33_, 0);
v_startInclusive_37_ = lean_ctor_get(v_s_33_, 1);
v_endExclusive_38_ = lean_ctor_get(v_s_33_, 2);
v___x_39_ = lean_nat_sub(v_endExclusive_38_, v_startInclusive_37_);
v_decide_40_ = lean_nat_dec_eq(v_x_35_, v___x_39_);
lean_dec(v___x_39_);
if (v_decide_40_ == 0)
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; 
v___x_41_ = lean_nat_add(v_startInclusive_37_, v_x_35_);
v___x_42_ = lean_string_utf8_next_fast(v_str_36_, v___x_41_);
lean_dec(v___x_41_);
v___x_43_ = lean_nat_sub(v___x_42_, v_startInclusive_37_);
v___x_44_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_43_);
lean_ctor_set(v___x_44_, 1, v_x_35_);
v___x_45_ = lean_apply_2(v_inst_34_, lean_box(0), v___x_44_);
return v___x_45_;
}
else
{
lean_object* v___x_46_; lean_object* v___x_47_; 
lean_dec(v_x_35_);
v___x_46_ = lean_box(2);
v___x_47_ = lean_apply_2(v_inst_34_, lean_box(0), v___x_46_);
return v___x_47_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0___boxed(lean_object* v_s_48_, lean_object* v_inst_49_, lean_object* v_x_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0(v_s_48_, v_inst_49_, v_x_50_);
lean_dec_ref(v_s_48_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg(lean_object* v_s_52_, lean_object* v_inst_53_){
_start:
{
lean_object* v___f_54_; 
v___f_54_ = lean_alloc_closure((void*)(l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_54_, 0, v_s_52_);
lean_closure_set(v___f_54_, 1, v_inst_53_);
return v___f_54_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure(lean_object* v_m_55_, lean_object* v_s_56_, lean_object* v_inst_57_){
_start:
{
lean_object* v___f_58_; 
v___f_58_ = lean_alloc_closure((void*)(l_String_Slice_PosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_58_, 0, v_s_56_);
lean_closure_set(v___f_58_, 1, v_inst_57_);
return v___f_58_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation___redArg(){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = lean_box(0);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation___redArg___boxed(lean_object* v___dummy_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation___redArg();
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation(lean_object* v_m_63_, lean_object* v_s_64_, lean_object* v_inst_65_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = lean_box(0);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation___boxed(lean_object* v_m_67_, lean_object* v_s_68_, lean_object* v_inst_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l___private_Init_Data_String_Iterate_0__String_Slice_PosIterator_finitenessRelation(v_m_67_, v_s_68_, v_inst_69_);
lean_dec(v_inst_69_);
lean_dec_ref(v_s_68_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__0(lean_object* v_toPure_71_, lean_object* v_recur_72_, lean_object* v_it_73_, lean_object* v_____do__lift_74_){
_start:
{
if (lean_obj_tag(v_____do__lift_74_) == 0)
{
lean_object* v_a_75_; lean_object* v___x_76_; 
lean_dec(v_it_73_);
lean_dec(v_recur_72_);
v_a_75_ = lean_ctor_get(v_____do__lift_74_, 0);
lean_inc(v_a_75_);
lean_dec_ref_known(v_____do__lift_74_, 1);
v___x_76_ = lean_apply_2(v_toPure_71_, lean_box(0), v_a_75_);
return v___x_76_;
}
else
{
lean_object* v_a_77_; lean_object* v___x_78_; 
lean_dec(v_toPure_71_);
v_a_77_ = lean_ctor_get(v_____do__lift_74_, 0);
lean_inc(v_a_77_);
lean_dec_ref_known(v_____do__lift_74_, 1);
v___x_78_ = lean_apply_4(v_recur_72_, v_it_73_, v_a_77_, lean_box(0), lean_box(0));
return v___x_78_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__1(lean_object* v_toPure_79_, lean_object* v_recur_80_, lean_object* v___y_81_, lean_object* v_acc_82_, lean_object* v_toBind_83_, lean_object* v_s_84_){
_start:
{
switch(lean_obj_tag(v_s_84_))
{
case 0:
{
lean_object* v_it_85_; lean_object* v_out_86_; lean_object* v___f_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v_it_85_ = lean_ctor_get(v_s_84_, 0);
lean_inc(v_it_85_);
v_out_86_ = lean_ctor_get(v_s_84_, 1);
lean_inc(v_out_86_);
lean_dec_ref_known(v_s_84_, 2);
v___f_87_ = lean_alloc_closure((void*)(l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__0), 4, 3);
lean_closure_set(v___f_87_, 0, v_toPure_79_);
lean_closure_set(v___f_87_, 1, v_recur_80_);
lean_closure_set(v___f_87_, 2, v_it_85_);
v___x_88_ = lean_apply_3(v___y_81_, v_out_86_, lean_box(0), v_acc_82_);
v___x_89_ = lean_apply_4(v_toBind_83_, lean_box(0), lean_box(0), v___x_88_, v___f_87_);
return v___x_89_;
}
case 1:
{
lean_object* v_it_90_; lean_object* v___x_91_; 
lean_dec(v_toBind_83_);
lean_dec(v___y_81_);
lean_dec(v_toPure_79_);
v_it_90_ = lean_ctor_get(v_s_84_, 0);
lean_inc(v_it_90_);
lean_dec_ref_known(v_s_84_, 1);
v___x_91_ = lean_apply_4(v_recur_80_, v_it_90_, v_acc_82_, lean_box(0), lean_box(0));
return v___x_91_;
}
default: 
{
lean_object* v___x_92_; 
lean_dec(v_toBind_83_);
lean_dec(v___y_81_);
lean_dec(v_recur_80_);
v___x_92_ = lean_apply_2(v_toPure_79_, lean_box(0), v_acc_82_);
return v___x_92_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2(lean_object* v_s_93_, lean_object* v_toPure_94_, lean_object* v___y_95_, lean_object* v_toBind_96_, lean_object* v_toPure_97_, lean_object* v_lift_98_, lean_object* v_it_99_, lean_object* v_acc_100_, lean_object* v_hP_101_, lean_object* v_recur_102_){
_start:
{
lean_object* v_str_103_; lean_object* v_startInclusive_104_; lean_object* v_endExclusive_105_; lean_object* v___f_106_; lean_object* v___x_107_; uint8_t v_decide_108_; 
v_str_103_ = lean_ctor_get(v_s_93_, 0);
v_startInclusive_104_ = lean_ctor_get(v_s_93_, 1);
v_endExclusive_105_ = lean_ctor_get(v_s_93_, 2);
v___f_106_ = lean_alloc_closure((void*)(l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__1), 6, 5);
lean_closure_set(v___f_106_, 0, v_toPure_94_);
lean_closure_set(v___f_106_, 1, v_recur_102_);
lean_closure_set(v___f_106_, 2, v___y_95_);
lean_closure_set(v___f_106_, 3, v_acc_100_);
lean_closure_set(v___f_106_, 4, v_toBind_96_);
v___x_107_ = lean_nat_sub(v_endExclusive_105_, v_startInclusive_104_);
v_decide_108_ = lean_nat_dec_eq(v_it_99_, v___x_107_);
lean_dec(v___x_107_);
if (v_decide_108_ == 0)
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_109_ = lean_nat_add(v_startInclusive_104_, v_it_99_);
v___x_110_ = lean_string_utf8_next_fast(v_str_103_, v___x_109_);
lean_dec(v___x_109_);
v___x_111_ = lean_nat_sub(v___x_110_, v_startInclusive_104_);
v___x_112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_112_, 0, v___x_111_);
lean_ctor_set(v___x_112_, 1, v_it_99_);
v___x_113_ = lean_apply_2(v_toPure_97_, lean_box(0), v___x_112_);
v___x_114_ = lean_apply_4(v_lift_98_, lean_box(0), lean_box(0), v___f_106_, v___x_113_);
return v___x_114_;
}
else
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
lean_dec(v_it_99_);
v___x_115_ = lean_box(2);
v___x_116_ = lean_apply_2(v_toPure_97_, lean_box(0), v___x_115_);
v___x_117_ = lean_apply_4(v_lift_98_, lean_box(0), lean_box(0), v___f_106_, v___x_116_);
return v___x_117_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2___boxed(lean_object* v_s_118_, lean_object* v_toPure_119_, lean_object* v___y_120_, lean_object* v_toBind_121_, lean_object* v_toPure_122_, lean_object* v_lift_123_, lean_object* v_it_124_, lean_object* v_acc_125_, lean_object* v_hP_126_, lean_object* v_recur_127_){
_start:
{
lean_object* v_res_128_; 
v_res_128_ = l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2(v_s_118_, v_toPure_119_, v___y_120_, v_toBind_121_, v_toPure_122_, v_lift_123_, v_it_124_, v_acc_125_, v_hP_126_, v_recur_127_);
lean_dec_ref(v_s_118_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__3(lean_object* v_inst_129_, lean_object* v_s_130_, lean_object* v_toPure_131_, lean_object* v_lift_132_, lean_object* v_00_u03b3_133_, lean_object* v_Pl_134_, lean_object* v_it_135_, lean_object* v_init_136_, lean_object* v___y_137_){
_start:
{
lean_object* v_toApplicative_138_; lean_object* v_toBind_139_; lean_object* v_toPure_140_; lean_object* v___f_141_; lean_object* v___x_142_; 
v_toApplicative_138_ = lean_ctor_get(v_inst_129_, 0);
lean_inc_ref(v_toApplicative_138_);
v_toBind_139_ = lean_ctor_get(v_inst_129_, 1);
lean_inc(v_toBind_139_);
lean_dec_ref(v_inst_129_);
v_toPure_140_ = lean_ctor_get(v_toApplicative_138_, 1);
lean_inc(v_toPure_140_);
lean_dec_ref(v_toApplicative_138_);
v___f_141_ = lean_alloc_closure((void*)(l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2___boxed), 10, 6);
lean_closure_set(v___f_141_, 0, v_s_130_);
lean_closure_set(v___f_141_, 1, v_toPure_140_);
lean_closure_set(v___f_141_, 2, v___y_137_);
lean_closure_set(v___f_141_, 3, v_toBind_139_);
lean_closure_set(v___f_141_, 4, v_toPure_131_);
lean_closure_set(v___f_141_, 5, v_lift_132_);
v___x_142_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_141_, v_it_135_, v_init_136_, lean_box(0));
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg(lean_object* v_s_143_, lean_object* v_inst_144_, lean_object* v_inst_145_){
_start:
{
lean_object* v_toApplicative_146_; lean_object* v_toPure_147_; lean_object* v___f_148_; 
v_toApplicative_146_ = lean_ctor_get(v_inst_144_, 0);
lean_inc_ref(v_toApplicative_146_);
lean_dec_ref(v_inst_144_);
v_toPure_147_ = lean_ctor_get(v_toApplicative_146_, 1);
lean_inc(v_toPure_147_);
lean_dec_ref(v_toApplicative_146_);
v___f_148_ = lean_alloc_closure((void*)(l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__3), 9, 3);
lean_closure_set(v___f_148_, 0, v_inst_145_);
lean_closure_set(v___f_148_, 1, v_s_143_);
lean_closure_set(v___f_148_, 2, v_toPure_147_);
return v___f_148_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad(lean_object* v_m_149_, lean_object* v_n_150_, lean_object* v_s_151_, lean_object* v_inst_152_, lean_object* v_inst_153_){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg(v_s_151_, v_inst_152_, v_inst_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_chars___redArg(){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = lean_unsigned_to_nat(0u);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_chars___redArg___boxed(lean_object* v___dummy_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l_String_Slice_chars___redArg();
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_chars(lean_object* v_s_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = lean_unsigned_to_nat(0u);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_chars___boxed(lean_object* v_s_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_String_Slice_chars(v_s_161_);
lean_dec_ref(v_s_161_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___redArg(lean_object* v_str_163_, lean_object* v_startInclusive_164_, lean_object* v_endExclusive_165_, lean_object* v_a_166_, lean_object* v_b_167_){
_start:
{
lean_object* v___x_168_; uint8_t v_decide_169_; 
v___x_168_ = lean_nat_sub(v_endExclusive_165_, v_startInclusive_164_);
v_decide_169_ = lean_nat_dec_eq(v_a_166_, v___x_168_);
lean_dec(v___x_168_);
if (v_decide_169_ == 0)
{
lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_170_ = lean_nat_add(v_startInclusive_164_, v_a_166_);
lean_dec(v_a_166_);
v___x_171_ = lean_string_utf8_next_fast(v_str_163_, v___x_170_);
lean_dec(v___x_170_);
v___x_172_ = lean_nat_sub(v___x_171_, v_startInclusive_164_);
v___x_173_ = lean_unsigned_to_nat(1u);
v___x_174_ = lean_nat_add(v_b_167_, v___x_173_);
lean_dec(v_b_167_);
v_a_166_ = v___x_172_;
v_b_167_ = v___x_174_;
goto _start;
}
else
{
lean_dec(v_a_166_);
return v_b_167_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___redArg___boxed(lean_object* v_str_176_, lean_object* v_startInclusive_177_, lean_object* v_endExclusive_178_, lean_object* v_a_179_, lean_object* v_b_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___redArg(v_str_176_, v_startInclusive_177_, v_endExclusive_178_, v_a_179_, v_b_180_);
lean_dec(v_endExclusive_178_);
lean_dec(v_startInclusive_177_);
lean_dec_ref(v_str_176_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_length(lean_object* v_s_182_){
_start:
{
lean_object* v___f_183_; lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___f_183_ = lean_ctor_get(v_s_182_, 0);
v___f_184_ = lean_ctor_get(v_s_182_, 1);
v___f_185_ = lean_ctor_get(v_s_182_, 2);
v___x_186_ = lean_unsigned_to_nat(0u);
v___x_187_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___redArg(v___f_183_, v___f_184_, v___f_185_, v___x_186_, v___x_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_length___boxed(lean_object* v_s_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_String_Slice_length(v_s_188_);
lean_dec_ref(v_s_188_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat(lean_object* v_str_190_, lean_object* v_startInclusive_191_, lean_object* v_endExclusive_192_, lean_object* v_inst_193_, lean_object* v_R_194_, lean_object* v_a_195_, lean_object* v_b_196_, lean_object* v_c_197_){
_start:
{
lean_object* v___x_198_; 
v___x_198_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___redArg(v_str_190_, v_startInclusive_191_, v_endExclusive_192_, v_a_195_, v_b_196_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___boxed(lean_object* v_str_199_, lean_object* v_startInclusive_200_, lean_object* v_endExclusive_201_, lean_object* v_inst_202_, lean_object* v_R_203_, lean_object* v_a_204_, lean_object* v_b_205_, lean_object* v_c_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat(v_str_199_, v_startInclusive_200_, v_endExclusive_201_, v_inst_202_, v_R_203_, v_a_204_, v_b_205_, v_c_206_);
lean_dec(v_endExclusive_201_);
lean_dec(v_startInclusive_200_);
lean_dec_ref(v_str_199_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0(lean_object* v_s_208_, lean_object* v_inst_209_, lean_object* v_R_210_, lean_object* v_a_211_, lean_object* v_b_212_, lean_object* v_c_213_){
_start:
{
lean_object* v___f_214_; lean_object* v___f_215_; lean_object* v___f_216_; lean_object* v___x_217_; 
v___f_214_ = lean_ctor_get(v_s_208_, 0);
v___f_215_ = lean_ctor_get(v_s_208_, 1);
v___f_216_ = lean_ctor_get(v_s_208_, 2);
v___x_217_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___flat___redArg(v___f_214_, v___f_215_, v___f_216_, v_a_211_, v_b_212_);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0___boxed(lean_object* v_s_218_, lean_object* v_inst_219_, lean_object* v_R_220_, lean_object* v_a_221_, lean_object* v_b_222_, lean_object* v_c_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_length_spec__0(v_s_218_, v_inst_219_, v_R_220_, v_a_221_, v_b_222_, v_c_223_);
lean_dec_ref(v_s_218_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator_default___redArg(){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = lean_unsigned_to_nat(0u);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator_default___redArg___boxed(lean_object* v___dummy_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_String_Slice_instInhabitedRevPosIterator_default___redArg();
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator_default(lean_object* v_s_229_){
_start:
{
lean_object* v___x_230_; 
v___x_230_ = lean_unsigned_to_nat(0u);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator_default___boxed(lean_object* v_s_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_String_Slice_instInhabitedRevPosIterator_default(v_s_231_);
lean_dec_ref(v_s_231_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator___redArg(){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = lean_unsigned_to_nat(0u);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator___redArg___boxed(lean_object* v___dummy_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_String_Slice_instInhabitedRevPosIterator___redArg();
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator(lean_object* v_a_237_){
_start:
{
lean_object* v___x_238_; 
v___x_238_ = lean_unsigned_to_nat(0u);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instInhabitedRevPosIterator___boxed(lean_object* v_a_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_String_Slice_instInhabitedRevPosIterator(v_a_239_);
lean_dec_ref(v_a_239_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revPositionsFrom___redArg(lean_object* v_p_241_){
_start:
{
lean_inc(v_p_241_);
return v_p_241_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revPositionsFrom___redArg___boxed(lean_object* v_p_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_String_Slice_revPositionsFrom___redArg(v_p_242_);
lean_dec(v_p_242_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revPositionsFrom(lean_object* v_s_244_, lean_object* v_p_245_){
_start:
{
lean_inc(v_p_245_);
return v_p_245_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revPositionsFrom___boxed(lean_object* v_s_246_, lean_object* v_p_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = l_String_Slice_revPositionsFrom(v_s_246_, v_p_247_);
lean_dec(v_p_247_);
lean_dec_ref(v_s_246_);
return v_res_248_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revPositions(lean_object* v_s_249_){
_start:
{
lean_object* v_startInclusive_250_; lean_object* v_endExclusive_251_; lean_object* v___x_252_; 
v_startInclusive_250_ = lean_ctor_get(v_s_249_, 1);
v_endExclusive_251_ = lean_ctor_get(v_s_249_, 2);
v___x_252_ = lean_nat_sub(v_endExclusive_251_, v_startInclusive_250_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revPositions___boxed(lean_object* v_s_253_){
_start:
{
lean_object* v_res_254_; 
v_res_254_ = l_String_Slice_revPositions(v_s_253_);
lean_dec_ref(v_s_253_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0(lean_object* v_s_255_, lean_object* v_inst_256_, lean_object* v_x_257_){
_start:
{
lean_object* v___x_258_; uint8_t v_decide_259_; 
v___x_258_ = lean_unsigned_to_nat(0u);
v_decide_259_ = lean_nat_dec_eq(v_x_257_, v___x_258_);
if (v_decide_259_ == 0)
{
lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v_prevPos_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_260_ = lean_unsigned_to_nat(1u);
v___x_261_ = lean_nat_sub(v_x_257_, v___x_260_);
v_prevPos_262_ = l_String_Slice_posLE(v_s_255_, v___x_261_);
lean_inc(v_prevPos_262_);
v___x_263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_263_, 0, v_prevPos_262_);
lean_ctor_set(v___x_263_, 1, v_prevPos_262_);
v___x_264_ = lean_apply_2(v_inst_256_, lean_box(0), v___x_263_);
return v___x_264_;
}
else
{
lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_265_ = lean_box(2);
v___x_266_ = lean_apply_2(v_inst_256_, lean_box(0), v___x_265_);
return v___x_266_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0___boxed(lean_object* v_s_267_, lean_object* v_inst_268_, lean_object* v_x_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0(v_s_267_, v_inst_268_, v_x_269_);
lean_dec(v_x_269_);
lean_dec_ref(v_s_267_);
return v_res_270_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg(lean_object* v_s_271_, lean_object* v_inst_272_){
_start:
{
lean_object* v___f_273_; 
v___f_273_ = lean_alloc_closure((void*)(l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_273_, 0, v_s_271_);
lean_closure_set(v___f_273_, 1, v_inst_272_);
return v___f_273_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure(lean_object* v_m_274_, lean_object* v_s_275_, lean_object* v_inst_276_){
_start:
{
lean_object* v___f_277_; 
v___f_277_ = lean_alloc_closure((void*)(l_String_Slice_RevPosIterator_instIteratorSubtypePosNeEndPosOfPure___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_277_, 0, v_s_275_);
lean_closure_set(v___f_277_, 1, v_inst_276_);
return v___f_277_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation___redArg(){
_start:
{
lean_object* v___x_279_; 
v___x_279_ = lean_box(0);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation___redArg___boxed(lean_object* v___dummy_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation___redArg();
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation(lean_object* v_m_282_, lean_object* v_s_283_, lean_object* v_inst_284_){
_start:
{
lean_object* v___x_285_; 
v___x_285_ = lean_box(0);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation___boxed(lean_object* v_m_286_, lean_object* v_s_287_, lean_object* v_inst_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l___private_Init_Data_String_Iterate_0__String_Slice_RevPosIterator_finitenessRelation(v_m_286_, v_s_287_, v_inst_288_);
lean_dec(v_inst_288_);
lean_dec_ref(v_s_287_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2(lean_object* v_toPure_290_, lean_object* v___y_291_, lean_object* v_toBind_292_, lean_object* v_s_293_, lean_object* v_toPure_294_, lean_object* v_lift_295_, lean_object* v_it_296_, lean_object* v_acc_297_, lean_object* v_hP_298_, lean_object* v_recur_299_){
_start:
{
lean_object* v___f_300_; lean_object* v___x_301_; uint8_t v_decide_302_; 
v___f_300_ = lean_alloc_closure((void*)(l_String_Slice_PosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__1), 6, 5);
lean_closure_set(v___f_300_, 0, v_toPure_290_);
lean_closure_set(v___f_300_, 1, v_recur_299_);
lean_closure_set(v___f_300_, 2, v___y_291_);
lean_closure_set(v___f_300_, 3, v_acc_297_);
lean_closure_set(v___f_300_, 4, v_toBind_292_);
v___x_301_ = lean_unsigned_to_nat(0u);
v_decide_302_ = lean_nat_dec_eq(v_it_296_, v___x_301_);
if (v_decide_302_ == 0)
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v_prevPos_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_303_ = lean_unsigned_to_nat(1u);
v___x_304_ = lean_nat_sub(v_it_296_, v___x_303_);
v_prevPos_305_ = l_String_Slice_posLE(v_s_293_, v___x_304_);
lean_inc(v_prevPos_305_);
v___x_306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_306_, 0, v_prevPos_305_);
lean_ctor_set(v___x_306_, 1, v_prevPos_305_);
v___x_307_ = lean_apply_2(v_toPure_294_, lean_box(0), v___x_306_);
v___x_308_ = lean_apply_4(v_lift_295_, lean_box(0), lean_box(0), v___f_300_, v___x_307_);
return v___x_308_;
}
else
{
lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_309_ = lean_box(2);
v___x_310_ = lean_apply_2(v_toPure_294_, lean_box(0), v___x_309_);
v___x_311_ = lean_apply_4(v_lift_295_, lean_box(0), lean_box(0), v___f_300_, v___x_310_);
return v___x_311_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2___boxed(lean_object* v_toPure_312_, lean_object* v___y_313_, lean_object* v_toBind_314_, lean_object* v_s_315_, lean_object* v_toPure_316_, lean_object* v_lift_317_, lean_object* v_it_318_, lean_object* v_acc_319_, lean_object* v_hP_320_, lean_object* v_recur_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2(v_toPure_312_, v___y_313_, v_toBind_314_, v_s_315_, v_toPure_316_, v_lift_317_, v_it_318_, v_acc_319_, v_hP_320_, v_recur_321_);
lean_dec(v_it_318_);
lean_dec_ref(v_s_315_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__0(lean_object* v_inst_323_, lean_object* v_s_324_, lean_object* v_toPure_325_, lean_object* v_lift_326_, lean_object* v_00_u03b3_327_, lean_object* v_Pl_328_, lean_object* v_it_329_, lean_object* v_init_330_, lean_object* v___y_331_){
_start:
{
lean_object* v_toApplicative_332_; lean_object* v_toBind_333_; lean_object* v_toPure_334_; lean_object* v___f_335_; lean_object* v___x_336_; 
v_toApplicative_332_ = lean_ctor_get(v_inst_323_, 0);
lean_inc_ref(v_toApplicative_332_);
v_toBind_333_ = lean_ctor_get(v_inst_323_, 1);
lean_inc(v_toBind_333_);
lean_dec_ref(v_inst_323_);
v_toPure_334_ = lean_ctor_get(v_toApplicative_332_, 1);
lean_inc(v_toPure_334_);
lean_dec_ref(v_toApplicative_332_);
v___f_335_ = lean_alloc_closure((void*)(l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__2___boxed), 10, 6);
lean_closure_set(v___f_335_, 0, v_toPure_334_);
lean_closure_set(v___f_335_, 1, v___y_331_);
lean_closure_set(v___f_335_, 2, v_toBind_333_);
lean_closure_set(v___f_335_, 3, v_s_324_);
lean_closure_set(v___f_335_, 4, v_toPure_325_);
lean_closure_set(v___f_335_, 5, v_lift_326_);
v___x_336_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_335_, v_it_329_, v_init_330_, lean_box(0));
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg(lean_object* v_s_337_, lean_object* v_inst_338_, lean_object* v_inst_339_){
_start:
{
lean_object* v_toApplicative_340_; lean_object* v_toPure_341_; lean_object* v___f_342_; 
v_toApplicative_340_ = lean_ctor_get(v_inst_338_, 0);
lean_inc_ref(v_toApplicative_340_);
lean_dec_ref(v_inst_338_);
v_toPure_341_ = lean_ctor_get(v_toApplicative_340_, 1);
lean_inc(v_toPure_341_);
lean_dec_ref(v_toApplicative_340_);
v___f_342_ = lean_alloc_closure((void*)(l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg___lam__0), 9, 3);
lean_closure_set(v___f_342_, 0, v_inst_339_);
lean_closure_set(v___f_342_, 1, v_s_337_);
lean_closure_set(v___f_342_, 2, v_toPure_341_);
return v___f_342_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad(lean_object* v_m_343_, lean_object* v_n_344_, lean_object* v_s_345_, lean_object* v_inst_346_, lean_object* v_inst_347_){
_start:
{
lean_object* v___x_348_; 
v___x_348_ = l_String_Slice_RevPosIterator_instIteratorLoopSubtypePosNeEndPosOfMonad___redArg(v_s_345_, v_inst_346_, v_inst_347_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revChars(lean_object* v_s_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = l_String_Slice_revPositions(v_s_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revChars___boxed(lean_object* v_s_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_String_Slice_revChars(v_s_351_);
lean_dec_ref(v_s_351_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_bytes(lean_object* v_s_362_){
_start:
{
lean_object* v___x_363_; lean_object* v___x_364_; 
v___x_363_ = lean_unsigned_to_nat(0u);
v___x_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_364_, 0, v_s_362_);
lean_ctor_set(v___x_364_, 1, v___x_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorUInt8OfPure___redArg___lam__0(lean_object* v_inst_365_, lean_object* v_x_366_){
_start:
{
lean_object* v_s_367_; lean_object* v_offset_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_389_; 
v_s_367_ = lean_ctor_get(v_x_366_, 0);
v_offset_368_ = lean_ctor_get(v_x_366_, 1);
v_isSharedCheck_389_ = !lean_is_exclusive(v_x_366_);
if (v_isSharedCheck_389_ == 0)
{
v___x_370_ = v_x_366_;
v_isShared_371_ = v_isSharedCheck_389_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_offset_368_);
lean_inc(v_s_367_);
lean_dec(v_x_366_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_389_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v_str_372_; lean_object* v_startInclusive_373_; lean_object* v_endExclusive_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; 
v_str_372_ = lean_ctor_get(v_s_367_, 0);
lean_inc_ref(v_str_372_);
v_startInclusive_373_ = lean_ctor_get(v_s_367_, 1);
lean_inc(v_startInclusive_373_);
v_endExclusive_374_ = lean_ctor_get(v_s_367_, 2);
v___x_375_ = lean_nat_sub(v_endExclusive_374_, v_startInclusive_373_);
v___x_376_ = lean_unsigned_to_nat(1u);
v___x_377_ = lean_nat_add(v_offset_368_, v___x_376_);
v___x_378_ = lean_nat_dec_le(v___x_377_, v___x_375_);
lean_dec(v___x_375_);
if (v___x_378_ == 0)
{
lean_object* v___x_379_; lean_object* v___x_380_; 
lean_dec(v___x_377_);
lean_dec(v_startInclusive_373_);
lean_dec_ref(v_str_372_);
lean_del_object(v___x_370_);
lean_dec(v_offset_368_);
lean_dec_ref(v_s_367_);
v___x_379_ = lean_box(2);
v___x_380_ = lean_apply_2(v_inst_365_, lean_box(0), v___x_379_);
return v___x_380_;
}
else
{
lean_object* v___x_382_; 
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 1, v___x_377_);
v___x_382_ = v___x_370_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v_s_367_);
lean_ctor_set(v_reuseFailAlloc_388_, 1, v___x_377_);
v___x_382_ = v_reuseFailAlloc_388_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
lean_object* v___x_383_; uint8_t v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v___x_383_ = lean_nat_add(v_startInclusive_373_, v_offset_368_);
lean_dec(v_offset_368_);
lean_dec(v_startInclusive_373_);
v___x_384_ = lean_string_get_byte_fast(v_str_372_, v___x_383_);
lean_dec_ref(v_str_372_);
v___x_385_ = lean_box(v___x_384_);
v___x_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_386_, 0, v___x_382_);
lean_ctor_set(v___x_386_, 1, v___x_385_);
v___x_387_ = lean_apply_2(v_inst_365_, lean_box(0), v___x_386_);
return v___x_387_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorUInt8OfPure___redArg(lean_object* v_inst_390_){
_start:
{
lean_object* v___f_391_; 
v___f_391_ = lean_alloc_closure((void*)(l_String_Slice_ByteIterator_instIteratorUInt8OfPure___redArg___lam__0), 2, 1);
lean_closure_set(v___f_391_, 0, v_inst_390_);
return v___f_391_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorUInt8OfPure(lean_object* v_m_392_, lean_object* v_inst_393_){
_start:
{
lean_object* v___f_394_; 
v___f_394_ = lean_alloc_closure((void*)(l_String_Slice_ByteIterator_instIteratorUInt8OfPure___redArg___lam__0), 2, 1);
lean_closure_set(v___f_394_, 0, v_inst_393_);
return v___f_394_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation___redArg(){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = lean_box(0);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation___redArg___boxed(lean_object* v___dummy_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation___redArg();
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation(lean_object* v_m_399_, lean_object* v_inst_400_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = lean_box(0);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation___boxed(lean_object* v_m_402_, lean_object* v_inst_403_){
_start:
{
lean_object* v_res_404_; 
v_res_404_ = l___private_Init_Data_String_Iterate_0__String_Slice_ByteIterator_finitenessRelation(v_m_402_, v_inst_403_);
lean_dec(v_inst_403_);
return v_res_404_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__0(lean_object* v_toPure_405_, lean_object* v_recur_406_, lean_object* v_it_407_, lean_object* v_____do__lift_408_){
_start:
{
if (lean_obj_tag(v_____do__lift_408_) == 0)
{
lean_object* v_a_409_; lean_object* v___x_410_; 
lean_dec_ref(v_it_407_);
lean_dec(v_recur_406_);
v_a_409_ = lean_ctor_get(v_____do__lift_408_, 0);
lean_inc(v_a_409_);
lean_dec_ref_known(v_____do__lift_408_, 1);
v___x_410_ = lean_apply_2(v_toPure_405_, lean_box(0), v_a_409_);
return v___x_410_;
}
else
{
lean_object* v_a_411_; lean_object* v___x_412_; 
lean_dec(v_toPure_405_);
v_a_411_ = lean_ctor_get(v_____do__lift_408_, 0);
lean_inc(v_a_411_);
lean_dec_ref_known(v_____do__lift_408_, 1);
v___x_412_ = lean_apply_4(v_recur_406_, v_it_407_, v_a_411_, lean_box(0), lean_box(0));
return v___x_412_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__1(lean_object* v_toPure_413_, lean_object* v_recur_414_, lean_object* v___y_415_, lean_object* v_acc_416_, lean_object* v_toBind_417_, lean_object* v_s_418_){
_start:
{
switch(lean_obj_tag(v_s_418_))
{
case 0:
{
lean_object* v_it_419_; lean_object* v_out_420_; lean_object* v___f_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v_it_419_ = lean_ctor_get(v_s_418_, 0);
lean_inc(v_it_419_);
v_out_420_ = lean_ctor_get(v_s_418_, 1);
lean_inc(v_out_420_);
lean_dec_ref_known(v_s_418_, 2);
v___f_421_ = lean_alloc_closure((void*)(l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__0), 4, 3);
lean_closure_set(v___f_421_, 0, v_toPure_413_);
lean_closure_set(v___f_421_, 1, v_recur_414_);
lean_closure_set(v___f_421_, 2, v_it_419_);
v___x_422_ = lean_apply_3(v___y_415_, v_out_420_, lean_box(0), v_acc_416_);
v___x_423_ = lean_apply_4(v_toBind_417_, lean_box(0), lean_box(0), v___x_422_, v___f_421_);
return v___x_423_;
}
case 1:
{
lean_object* v_it_424_; lean_object* v___x_425_; 
lean_dec(v_toBind_417_);
lean_dec(v___y_415_);
lean_dec(v_toPure_413_);
v_it_424_ = lean_ctor_get(v_s_418_, 0);
lean_inc(v_it_424_);
lean_dec_ref_known(v_s_418_, 1);
v___x_425_ = lean_apply_4(v_recur_414_, v_it_424_, v_acc_416_, lean_box(0), lean_box(0));
return v___x_425_;
}
default: 
{
lean_object* v___x_426_; 
lean_dec(v_toBind_417_);
lean_dec(v___y_415_);
lean_dec(v_recur_414_);
v___x_426_ = lean_apply_2(v_toPure_413_, lean_box(0), v_acc_416_);
return v___x_426_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__2(lean_object* v_toPure_427_, lean_object* v___y_428_, lean_object* v_toBind_429_, lean_object* v_toPure_430_, lean_object* v_lift_431_, lean_object* v_it_432_, lean_object* v_acc_433_, lean_object* v_hP_434_, lean_object* v_recur_435_){
_start:
{
lean_object* v_s_436_; lean_object* v_offset_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_461_; 
v_s_436_ = lean_ctor_get(v_it_432_, 0);
v_offset_437_ = lean_ctor_get(v_it_432_, 1);
v_isSharedCheck_461_ = !lean_is_exclusive(v_it_432_);
if (v_isSharedCheck_461_ == 0)
{
v___x_439_ = v_it_432_;
v_isShared_440_ = v_isSharedCheck_461_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_offset_437_);
lean_inc(v_s_436_);
lean_dec(v_it_432_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_461_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v_str_441_; lean_object* v_startInclusive_442_; lean_object* v_endExclusive_443_; lean_object* v___f_444_; lean_object* v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; uint8_t v___x_448_; 
v_str_441_ = lean_ctor_get(v_s_436_, 0);
lean_inc_ref(v_str_441_);
v_startInclusive_442_ = lean_ctor_get(v_s_436_, 1);
lean_inc(v_startInclusive_442_);
v_endExclusive_443_ = lean_ctor_get(v_s_436_, 2);
v___f_444_ = lean_alloc_closure((void*)(l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__1), 6, 5);
lean_closure_set(v___f_444_, 0, v_toPure_427_);
lean_closure_set(v___f_444_, 1, v_recur_435_);
lean_closure_set(v___f_444_, 2, v___y_428_);
lean_closure_set(v___f_444_, 3, v_acc_433_);
lean_closure_set(v___f_444_, 4, v_toBind_429_);
v___x_445_ = lean_nat_sub(v_endExclusive_443_, v_startInclusive_442_);
v___x_446_ = lean_unsigned_to_nat(1u);
v___x_447_ = lean_nat_add(v_offset_437_, v___x_446_);
v___x_448_ = lean_nat_dec_le(v___x_447_, v___x_445_);
lean_dec(v___x_445_);
if (v___x_448_ == 0)
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
lean_dec(v___x_447_);
lean_dec(v_startInclusive_442_);
lean_dec_ref(v_str_441_);
lean_del_object(v___x_439_);
lean_dec(v_offset_437_);
lean_dec_ref(v_s_436_);
v___x_449_ = lean_box(2);
v___x_450_ = lean_apply_2(v_toPure_430_, lean_box(0), v___x_449_);
v___x_451_ = lean_apply_4(v_lift_431_, lean_box(0), lean_box(0), v___f_444_, v___x_450_);
return v___x_451_;
}
else
{
lean_object* v___x_453_; 
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 1, v___x_447_);
v___x_453_ = v___x_439_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v_s_436_);
lean_ctor_set(v_reuseFailAlloc_460_, 1, v___x_447_);
v___x_453_ = v_reuseFailAlloc_460_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
lean_object* v___x_454_; uint8_t v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; 
v___x_454_ = lean_nat_add(v_startInclusive_442_, v_offset_437_);
lean_dec(v_offset_437_);
lean_dec(v_startInclusive_442_);
v___x_455_ = lean_string_get_byte_fast(v_str_441_, v___x_454_);
lean_dec_ref(v_str_441_);
v___x_456_ = lean_box(v___x_455_);
v___x_457_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_457_, 0, v___x_453_);
lean_ctor_set(v___x_457_, 1, v___x_456_);
v___x_458_ = lean_apply_2(v_toPure_430_, lean_box(0), v___x_457_);
v___x_459_ = lean_apply_4(v_lift_431_, lean_box(0), lean_box(0), v___f_444_, v___x_458_);
return v___x_459_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__3(lean_object* v_inst_462_, lean_object* v_toPure_463_, lean_object* v_lift_464_, lean_object* v_00_u03b3_465_, lean_object* v_Pl_466_, lean_object* v_it_467_, lean_object* v_init_468_, lean_object* v___y_469_){
_start:
{
lean_object* v_toApplicative_470_; lean_object* v_toBind_471_; lean_object* v_toPure_472_; lean_object* v___f_473_; lean_object* v___x_474_; 
v_toApplicative_470_ = lean_ctor_get(v_inst_462_, 0);
lean_inc_ref(v_toApplicative_470_);
v_toBind_471_ = lean_ctor_get(v_inst_462_, 1);
lean_inc(v_toBind_471_);
lean_dec_ref(v_inst_462_);
v_toPure_472_ = lean_ctor_get(v_toApplicative_470_, 1);
lean_inc(v_toPure_472_);
lean_dec_ref(v_toApplicative_470_);
v___f_473_ = lean_alloc_closure((void*)(l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__2), 9, 5);
lean_closure_set(v___f_473_, 0, v_toPure_472_);
lean_closure_set(v___f_473_, 1, v___y_469_);
lean_closure_set(v___f_473_, 2, v_toBind_471_);
lean_closure_set(v___f_473_, 3, v_toPure_463_);
lean_closure_set(v___f_473_, 4, v_lift_464_);
v___x_474_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_473_, v_it_467_, v_init_468_, lean_box(0));
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg(lean_object* v_inst_475_, lean_object* v_inst_476_){
_start:
{
lean_object* v_toApplicative_477_; lean_object* v_toPure_478_; lean_object* v___f_479_; 
v_toApplicative_477_ = lean_ctor_get(v_inst_475_, 0);
lean_inc_ref(v_toApplicative_477_);
lean_dec_ref(v_inst_475_);
v_toPure_478_ = lean_ctor_get(v_toApplicative_477_, 1);
lean_inc(v_toPure_478_);
lean_dec_ref(v_toApplicative_477_);
v___f_479_ = lean_alloc_closure((void*)(l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__3), 8, 2);
lean_closure_set(v___f_479_, 0, v_inst_476_);
lean_closure_set(v___f_479_, 1, v_toPure_478_);
return v___f_479_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad(lean_object* v_m_480_, lean_object* v_n_481_, lean_object* v_inst_482_, lean_object* v_inst_483_){
_start:
{
lean_object* v___x_484_; 
v___x_484_ = l_String_Slice_ByteIterator_instIteratorLoopUInt8OfMonad___redArg(v_inst_482_, v_inst_483_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_revBytes(lean_object* v_s_485_){
_start:
{
lean_object* v_startInclusive_486_; lean_object* v_endExclusive_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v_startInclusive_486_ = lean_ctor_get(v_s_485_, 1);
v_endExclusive_487_ = lean_ctor_get(v_s_485_, 2);
v___x_488_ = lean_nat_sub(v_endExclusive_487_, v_startInclusive_486_);
v___x_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_489_, 0, v_s_485_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorUInt8OfPure___redArg___lam__0(lean_object* v_inst_494_, lean_object* v_x_495_){
_start:
{
lean_object* v_s_496_; lean_object* v_offset_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_517_; 
v_s_496_ = lean_ctor_get(v_x_495_, 0);
v_offset_497_ = lean_ctor_get(v_x_495_, 1);
v_isSharedCheck_517_ = !lean_is_exclusive(v_x_495_);
if (v_isSharedCheck_517_ == 0)
{
v___x_499_ = v_x_495_;
v_isShared_500_ = v_isSharedCheck_517_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_offset_497_);
lean_inc(v_s_496_);
lean_dec(v_x_495_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_517_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
lean_object* v___x_501_; uint8_t v_decide_502_; 
v___x_501_ = lean_unsigned_to_nat(0u);
v_decide_502_ = lean_nat_dec_eq(v_offset_497_, v___x_501_);
if (v_decide_502_ == 0)
{
lean_object* v_str_503_; lean_object* v_startInclusive_504_; lean_object* v___x_505_; lean_object* v_nextOffset_506_; lean_object* v___x_508_; 
v_str_503_ = lean_ctor_get(v_s_496_, 0);
lean_inc_ref(v_str_503_);
v_startInclusive_504_ = lean_ctor_get(v_s_496_, 1);
lean_inc(v_startInclusive_504_);
v___x_505_ = lean_unsigned_to_nat(1u);
v_nextOffset_506_ = lean_nat_sub(v_offset_497_, v___x_505_);
lean_dec(v_offset_497_);
lean_inc(v_nextOffset_506_);
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 1, v_nextOffset_506_);
v___x_508_ = v___x_499_;
goto v_reusejp_507_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v_s_496_);
lean_ctor_set(v_reuseFailAlloc_514_, 1, v_nextOffset_506_);
v___x_508_ = v_reuseFailAlloc_514_;
goto v_reusejp_507_;
}
v_reusejp_507_:
{
lean_object* v___x_509_; uint8_t v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; 
v___x_509_ = lean_nat_add(v_startInclusive_504_, v_nextOffset_506_);
lean_dec(v_nextOffset_506_);
lean_dec(v_startInclusive_504_);
v___x_510_ = lean_string_get_byte_fast(v_str_503_, v___x_509_);
lean_dec_ref(v_str_503_);
v___x_511_ = lean_box(v___x_510_);
v___x_512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_512_, 0, v___x_508_);
lean_ctor_set(v___x_512_, 1, v___x_511_);
v___x_513_ = lean_apply_2(v_inst_494_, lean_box(0), v___x_512_);
return v___x_513_;
}
}
else
{
lean_object* v___x_515_; lean_object* v___x_516_; 
lean_del_object(v___x_499_);
lean_dec(v_offset_497_);
lean_dec_ref(v_s_496_);
v___x_515_ = lean_box(2);
v___x_516_ = lean_apply_2(v_inst_494_, lean_box(0), v___x_515_);
return v___x_516_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorUInt8OfPure___redArg(lean_object* v_inst_518_){
_start:
{
lean_object* v___f_519_; 
v___f_519_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instIteratorUInt8OfPure___redArg___lam__0), 2, 1);
lean_closure_set(v___f_519_, 0, v_inst_518_);
return v___f_519_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorUInt8OfPure(lean_object* v_m_520_, lean_object* v_inst_521_){
_start:
{
lean_object* v___f_522_; 
v___f_522_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instIteratorUInt8OfPure___redArg___lam__0), 2, 1);
lean_closure_set(v___f_522_, 0, v_inst_521_);
return v___f_522_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation___redArg(){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = lean_box(0);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation___redArg___boxed(lean_object* v___dummy_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation___redArg();
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation(lean_object* v_m_527_, lean_object* v_inst_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = lean_box(0);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation___boxed(lean_object* v_m_530_, lean_object* v_inst_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l___private_Init_Data_String_Iterate_0__String_Slice_RevByteIterator_finitenessRelation(v_m_530_, v_inst_531_);
lean_dec(v_inst_531_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__0(lean_object* v_toPure_533_, lean_object* v_recur_534_, lean_object* v_it_535_, lean_object* v_____do__lift_536_){
_start:
{
if (lean_obj_tag(v_____do__lift_536_) == 0)
{
lean_object* v_a_537_; lean_object* v___x_538_; 
lean_dec_ref(v_it_535_);
lean_dec(v_recur_534_);
v_a_537_ = lean_ctor_get(v_____do__lift_536_, 0);
lean_inc(v_a_537_);
lean_dec_ref_known(v_____do__lift_536_, 1);
v___x_538_ = lean_apply_2(v_toPure_533_, lean_box(0), v_a_537_);
return v___x_538_;
}
else
{
lean_object* v_a_539_; lean_object* v___x_540_; 
lean_dec(v_toPure_533_);
v_a_539_ = lean_ctor_get(v_____do__lift_536_, 0);
lean_inc(v_a_539_);
lean_dec_ref_known(v_____do__lift_536_, 1);
v___x_540_ = lean_apply_4(v_recur_534_, v_it_535_, v_a_539_, lean_box(0), lean_box(0));
return v___x_540_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__1(lean_object* v_toPure_541_, lean_object* v_recur_542_, lean_object* v___y_543_, lean_object* v_acc_544_, lean_object* v_toBind_545_, lean_object* v_s_546_){
_start:
{
switch(lean_obj_tag(v_s_546_))
{
case 0:
{
lean_object* v_it_547_; lean_object* v_out_548_; lean_object* v___f_549_; lean_object* v___x_550_; lean_object* v___x_551_; 
v_it_547_ = lean_ctor_get(v_s_546_, 0);
lean_inc(v_it_547_);
v_out_548_ = lean_ctor_get(v_s_546_, 1);
lean_inc(v_out_548_);
lean_dec_ref_known(v_s_546_, 2);
v___f_549_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__0), 4, 3);
lean_closure_set(v___f_549_, 0, v_toPure_541_);
lean_closure_set(v___f_549_, 1, v_recur_542_);
lean_closure_set(v___f_549_, 2, v_it_547_);
v___x_550_ = lean_apply_3(v___y_543_, v_out_548_, lean_box(0), v_acc_544_);
v___x_551_ = lean_apply_4(v_toBind_545_, lean_box(0), lean_box(0), v___x_550_, v___f_549_);
return v___x_551_;
}
case 1:
{
lean_object* v_it_552_; lean_object* v___x_553_; 
lean_dec(v_toBind_545_);
lean_dec(v___y_543_);
lean_dec(v_toPure_541_);
v_it_552_ = lean_ctor_get(v_s_546_, 0);
lean_inc(v_it_552_);
lean_dec_ref_known(v_s_546_, 1);
v___x_553_ = lean_apply_4(v_recur_542_, v_it_552_, v_acc_544_, lean_box(0), lean_box(0));
return v___x_553_;
}
default: 
{
lean_object* v___x_554_; 
lean_dec(v_toBind_545_);
lean_dec(v___y_543_);
lean_dec(v_recur_542_);
v___x_554_ = lean_apply_2(v_toPure_541_, lean_box(0), v_acc_544_);
return v___x_554_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__2(lean_object* v_toPure_555_, lean_object* v___y_556_, lean_object* v_toBind_557_, lean_object* v_toPure_558_, lean_object* v_lift_559_, lean_object* v_it_560_, lean_object* v_acc_561_, lean_object* v_hP_562_, lean_object* v_recur_563_){
_start:
{
lean_object* v_s_564_; lean_object* v_offset_565_; lean_object* v___x_567_; uint8_t v_isShared_568_; uint8_t v_isSharedCheck_588_; 
v_s_564_ = lean_ctor_get(v_it_560_, 0);
v_offset_565_ = lean_ctor_get(v_it_560_, 1);
v_isSharedCheck_588_ = !lean_is_exclusive(v_it_560_);
if (v_isSharedCheck_588_ == 0)
{
v___x_567_ = v_it_560_;
v_isShared_568_ = v_isSharedCheck_588_;
goto v_resetjp_566_;
}
else
{
lean_inc(v_offset_565_);
lean_inc(v_s_564_);
lean_dec(v_it_560_);
v___x_567_ = lean_box(0);
v_isShared_568_ = v_isSharedCheck_588_;
goto v_resetjp_566_;
}
v_resetjp_566_:
{
lean_object* v___f_569_; lean_object* v___x_570_; uint8_t v_decide_571_; 
v___f_569_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__1), 6, 5);
lean_closure_set(v___f_569_, 0, v_toPure_555_);
lean_closure_set(v___f_569_, 1, v_recur_563_);
lean_closure_set(v___f_569_, 2, v___y_556_);
lean_closure_set(v___f_569_, 3, v_acc_561_);
lean_closure_set(v___f_569_, 4, v_toBind_557_);
v___x_570_ = lean_unsigned_to_nat(0u);
v_decide_571_ = lean_nat_dec_eq(v_offset_565_, v___x_570_);
if (v_decide_571_ == 0)
{
lean_object* v_str_572_; lean_object* v_startInclusive_573_; lean_object* v___x_574_; lean_object* v_nextOffset_575_; lean_object* v___x_577_; 
v_str_572_ = lean_ctor_get(v_s_564_, 0);
lean_inc_ref(v_str_572_);
v_startInclusive_573_ = lean_ctor_get(v_s_564_, 1);
lean_inc(v_startInclusive_573_);
v___x_574_ = lean_unsigned_to_nat(1u);
v_nextOffset_575_ = lean_nat_sub(v_offset_565_, v___x_574_);
lean_dec(v_offset_565_);
lean_inc(v_nextOffset_575_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 1, v_nextOffset_575_);
v___x_577_ = v___x_567_;
goto v_reusejp_576_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v_s_564_);
lean_ctor_set(v_reuseFailAlloc_584_, 1, v_nextOffset_575_);
v___x_577_ = v_reuseFailAlloc_584_;
goto v_reusejp_576_;
}
v_reusejp_576_:
{
lean_object* v___x_578_; uint8_t v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; 
v___x_578_ = lean_nat_add(v_startInclusive_573_, v_nextOffset_575_);
lean_dec(v_nextOffset_575_);
lean_dec(v_startInclusive_573_);
v___x_579_ = lean_string_get_byte_fast(v_str_572_, v___x_578_);
lean_dec_ref(v_str_572_);
v___x_580_ = lean_box(v___x_579_);
v___x_581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_581_, 0, v___x_577_);
lean_ctor_set(v___x_581_, 1, v___x_580_);
v___x_582_ = lean_apply_2(v_toPure_558_, lean_box(0), v___x_581_);
v___x_583_ = lean_apply_4(v_lift_559_, lean_box(0), lean_box(0), v___f_569_, v___x_582_);
return v___x_583_;
}
}
else
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; 
lean_del_object(v___x_567_);
lean_dec(v_offset_565_);
lean_dec_ref(v_s_564_);
v___x_585_ = lean_box(2);
v___x_586_ = lean_apply_2(v_toPure_558_, lean_box(0), v___x_585_);
v___x_587_ = lean_apply_4(v_lift_559_, lean_box(0), lean_box(0), v___f_569_, v___x_586_);
return v___x_587_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__3(lean_object* v_inst_589_, lean_object* v_toPure_590_, lean_object* v_lift_591_, lean_object* v_00_u03b3_592_, lean_object* v_Pl_593_, lean_object* v_it_594_, lean_object* v_init_595_, lean_object* v___y_596_){
_start:
{
lean_object* v_toApplicative_597_; lean_object* v_toBind_598_; lean_object* v_toPure_599_; lean_object* v___f_600_; lean_object* v___x_601_; 
v_toApplicative_597_ = lean_ctor_get(v_inst_589_, 0);
lean_inc_ref(v_toApplicative_597_);
v_toBind_598_ = lean_ctor_get(v_inst_589_, 1);
lean_inc(v_toBind_598_);
lean_dec_ref(v_inst_589_);
v_toPure_599_ = lean_ctor_get(v_toApplicative_597_, 1);
lean_inc(v_toPure_599_);
lean_dec_ref(v_toApplicative_597_);
v___f_600_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__2), 9, 5);
lean_closure_set(v___f_600_, 0, v_toPure_599_);
lean_closure_set(v___f_600_, 1, v___y_596_);
lean_closure_set(v___f_600_, 2, v_toBind_598_);
lean_closure_set(v___f_600_, 3, v_toPure_590_);
lean_closure_set(v___f_600_, 4, v_lift_591_);
v___x_601_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_600_, v_it_594_, v_init_595_, lean_box(0));
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg(lean_object* v_inst_602_, lean_object* v_inst_603_){
_start:
{
lean_object* v_toApplicative_604_; lean_object* v_toPure_605_; lean_object* v___f_606_; 
v_toApplicative_604_ = lean_ctor_get(v_inst_602_, 0);
lean_inc_ref(v_toApplicative_604_);
lean_dec_ref(v_inst_602_);
v_toPure_605_ = lean_ctor_get(v_toApplicative_604_, 1);
lean_inc(v_toPure_605_);
lean_dec_ref(v_toApplicative_604_);
v___f_606_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg___lam__3), 8, 2);
lean_closure_set(v___f_606_, 0, v_inst_603_);
lean_closure_set(v___f_606_, 1, v_toPure_605_);
return v___f_606_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad(lean_object* v_m_607_, lean_object* v_n_608_, lean_object* v_inst_609_, lean_object* v_inst_610_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l_String_Slice_RevByteIterator_instIteratorLoopUInt8OfMonad___redArg(v_inst_609_, v_inst_610_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__0(lean_object* v_toPure_612_, lean_object* v_____do__lift_613_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = lean_apply_2(v_toPure_612_, lean_box(0), v_____do__lift_613_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__1(lean_object* v_toPure_615_, lean_object* v_recur_616_, lean_object* v___x_617_, lean_object* v_____do__lift_618_){
_start:
{
if (lean_obj_tag(v_____do__lift_618_) == 0)
{
lean_object* v_a_619_; lean_object* v___x_620_; 
lean_dec(v___x_617_);
lean_dec(v_recur_616_);
v_a_619_ = lean_ctor_get(v_____do__lift_618_, 0);
lean_inc(v_a_619_);
lean_dec_ref_known(v_____do__lift_618_, 1);
v___x_620_ = lean_apply_2(v_toPure_615_, lean_box(0), v_a_619_);
return v___x_620_;
}
else
{
lean_object* v_a_621_; lean_object* v___x_622_; 
lean_dec(v_toPure_615_);
v_a_621_ = lean_ctor_get(v_____do__lift_618_, 0);
lean_inc(v_a_621_);
lean_dec_ref_known(v_____do__lift_618_, 1);
v___x_622_ = lean_apply_4(v_recur_616_, v___x_617_, v_a_621_, lean_box(0), lean_box(0));
return v___x_622_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__2(lean_object* v_s_623_, lean_object* v_toPure_624_, lean_object* v_f_625_, lean_object* v_toBind_626_, lean_object* v___f_627_, lean_object* v_it_628_, lean_object* v_acc_629_, lean_object* v_hP_630_, lean_object* v_recur_631_){
_start:
{
lean_object* v_str_632_; lean_object* v_startInclusive_633_; lean_object* v_endExclusive_634_; lean_object* v___x_635_; uint8_t v_decide_636_; 
v_str_632_ = lean_ctor_get(v_s_623_, 0);
v_startInclusive_633_ = lean_ctor_get(v_s_623_, 1);
v_endExclusive_634_ = lean_ctor_get(v_s_623_, 2);
v___x_635_ = lean_nat_sub(v_endExclusive_634_, v_startInclusive_633_);
v_decide_636_ = lean_nat_dec_eq(v_it_628_, v___x_635_);
lean_dec(v___x_635_);
if (v_decide_636_ == 0)
{
lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___f_640_; uint32_t v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; 
v___x_637_ = lean_nat_add(v_startInclusive_633_, v_it_628_);
v___x_638_ = lean_string_utf8_next_fast(v_str_632_, v___x_637_);
v___x_639_ = lean_nat_sub(v___x_638_, v_startInclusive_633_);
v___f_640_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__1), 4, 3);
lean_closure_set(v___f_640_, 0, v_toPure_624_);
lean_closure_set(v___f_640_, 1, v_recur_631_);
lean_closure_set(v___f_640_, 2, v___x_639_);
v___x_641_ = lean_string_utf8_get_fast(v_str_632_, v___x_637_);
lean_dec(v___x_637_);
v___x_642_ = lean_box_uint32(v___x_641_);
v___x_643_ = lean_apply_2(v_f_625_, v___x_642_, v_acc_629_);
lean_inc(v_toBind_626_);
v___x_644_ = lean_apply_4(v_toBind_626_, lean_box(0), lean_box(0), v___x_643_, v___f_627_);
v___x_645_ = lean_apply_4(v_toBind_626_, lean_box(0), lean_box(0), v___x_644_, v___f_640_);
return v___x_645_;
}
else
{
lean_object* v___x_646_; 
lean_dec(v_recur_631_);
lean_dec(v___f_627_);
lean_dec(v_toBind_626_);
lean_dec(v_f_625_);
v___x_646_ = lean_apply_2(v_toPure_624_, lean_box(0), v_acc_629_);
return v___x_646_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__2___boxed(lean_object* v_s_647_, lean_object* v_toPure_648_, lean_object* v_f_649_, lean_object* v_toBind_650_, lean_object* v___f_651_, lean_object* v_it_652_, lean_object* v_acc_653_, lean_object* v_hP_654_, lean_object* v_recur_655_){
_start:
{
lean_object* v_res_656_; 
v_res_656_ = l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__2(v_s_647_, v_toPure_648_, v_f_649_, v_toBind_650_, v___f_651_, v_it_652_, v_acc_653_, v_hP_654_, v_recur_655_);
lean_dec(v_it_652_);
lean_dec_ref(v_s_647_);
return v_res_656_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__3(lean_object* v_inst_657_, lean_object* v_00_u03b2_658_, lean_object* v_s_659_, lean_object* v_b_660_, lean_object* v_f_661_){
_start:
{
lean_object* v_toApplicative_662_; lean_object* v_toBind_663_; lean_object* v_toPure_664_; lean_object* v___x_665_; lean_object* v___f_666_; lean_object* v___f_667_; lean_object* v___x_668_; 
v_toApplicative_662_ = lean_ctor_get(v_inst_657_, 0);
lean_inc_ref(v_toApplicative_662_);
v_toBind_663_ = lean_ctor_get(v_inst_657_, 1);
lean_inc(v_toBind_663_);
lean_dec_ref(v_inst_657_);
v_toPure_664_ = lean_ctor_get(v_toApplicative_662_, 1);
lean_inc_n(v_toPure_664_, 2);
lean_dec_ref(v_toApplicative_662_);
v___x_665_ = lean_unsigned_to_nat(0u);
v___f_666_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__0), 2, 1);
lean_closure_set(v___f_666_, 0, v_toPure_664_);
v___f_667_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__2___boxed), 9, 5);
lean_closure_set(v___f_667_, 0, v_s_659_);
lean_closure_set(v___f_667_, 1, v_toPure_664_);
lean_closure_set(v___f_667_, 2, v_f_661_);
lean_closure_set(v___f_667_, 3, v_toBind_663_);
lean_closure_set(v___f_667_, 4, v___f_666_);
v___x_668_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_667_, v___x_665_, v_b_660_, lean_box(0));
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg(lean_object* v_inst_669_){
_start:
{
lean_object* v___f_670_; 
v___f_670_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_670_, 0, v_inst_669_);
return v___f_670_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_RevByteIterator_instForInCharOfMonad(lean_object* v_m_671_, lean_object* v_inst_672_){
_start:
{
lean_object* v___f_673_; 
v___f_673_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_673_, 0, v_inst_672_);
return v___f_673_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_foldl___redArg___lam__0(lean_object* v_s_674_, lean_object* v_f_675_, lean_object* v_it_676_, lean_object* v_acc_677_, lean_object* v_hP_678_, lean_object* v_recur_679_){
_start:
{
lean_object* v_str_680_; lean_object* v_startInclusive_681_; lean_object* v_endExclusive_682_; lean_object* v___x_683_; uint8_t v_decide_684_; 
v_str_680_ = lean_ctor_get(v_s_674_, 0);
v_startInclusive_681_ = lean_ctor_get(v_s_674_, 1);
v_endExclusive_682_ = lean_ctor_get(v_s_674_, 2);
v___x_683_ = lean_nat_sub(v_endExclusive_682_, v_startInclusive_681_);
v_decide_684_ = lean_nat_dec_eq(v_it_676_, v___x_683_);
lean_dec(v___x_683_);
if (v_decide_684_ == 0)
{
lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; uint32_t v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_685_ = lean_nat_add(v_startInclusive_681_, v_it_676_);
v___x_686_ = lean_string_utf8_next_fast(v_str_680_, v___x_685_);
v___x_687_ = lean_nat_sub(v___x_686_, v_startInclusive_681_);
v___x_688_ = lean_string_utf8_get_fast(v_str_680_, v___x_685_);
lean_dec(v___x_685_);
v___x_689_ = lean_box_uint32(v___x_688_);
v___x_690_ = lean_apply_2(v_f_675_, v_acc_677_, v___x_689_);
v___x_691_ = lean_apply_4(v_recur_679_, v___x_687_, v___x_690_, lean_box(0), lean_box(0));
return v___x_691_;
}
else
{
lean_dec(v_recur_679_);
lean_dec(v_f_675_);
return v_acc_677_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_foldl___redArg___lam__0___boxed(lean_object* v_s_692_, lean_object* v_f_693_, lean_object* v_it_694_, lean_object* v_acc_695_, lean_object* v_hP_696_, lean_object* v_recur_697_){
_start:
{
lean_object* v_res_698_; 
v_res_698_ = l_String_Slice_foldl___redArg___lam__0(v_s_692_, v_f_693_, v_it_694_, v_acc_695_, v_hP_696_, v_recur_697_);
lean_dec(v_it_694_);
lean_dec_ref(v_s_692_);
return v_res_698_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_foldl___redArg(lean_object* v_f_699_, lean_object* v_init_700_, lean_object* v_s_701_){
_start:
{
lean_object* v___f_702_; lean_object* v___x_703_; lean_object* v___x_704_; 
v___f_702_ = lean_alloc_closure((void*)(l_String_Slice_foldl___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_702_, 0, v_s_701_);
lean_closure_set(v___f_702_, 1, v_f_699_);
v___x_703_ = lean_unsigned_to_nat(0u);
v___x_704_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_702_, v___x_703_, v_init_700_, lean_box(0));
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_foldl(lean_object* v_00_u03b1_705_, lean_object* v_f_706_, lean_object* v_init_707_, lean_object* v_s_708_){
_start:
{
lean_object* v___f_709_; lean_object* v___x_710_; lean_object* v___x_711_; 
v___f_709_ = lean_alloc_closure((void*)(l_String_Slice_foldl___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_709_, 0, v_s_708_);
lean_closure_set(v___f_709_, 1, v_f_706_);
v___x_710_ = lean_unsigned_to_nat(0u);
v___x_711_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_709_, v___x_710_, v_init_707_, lean_box(0));
return v___x_711_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_foldr___redArg___lam__0(lean_object* v_s_712_, lean_object* v_f_713_, lean_object* v_it_714_, lean_object* v_acc_715_, lean_object* v_hP_716_, lean_object* v_recur_717_){
_start:
{
lean_object* v___x_718_; uint8_t v_decide_719_; 
v___x_718_ = lean_unsigned_to_nat(0u);
v_decide_719_ = lean_nat_dec_eq(v_it_714_, v___x_718_);
if (v_decide_719_ == 0)
{
lean_object* v_str_720_; lean_object* v_startInclusive_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v_prevPos_724_; lean_object* v___x_725_; uint32_t v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
v_str_720_ = lean_ctor_get(v_s_712_, 0);
v_startInclusive_721_ = lean_ctor_get(v_s_712_, 1);
v___x_722_ = lean_unsigned_to_nat(1u);
v___x_723_ = lean_nat_sub(v_it_714_, v___x_722_);
v_prevPos_724_ = l_String_Slice_posLE(v_s_712_, v___x_723_);
v___x_725_ = lean_nat_add(v_startInclusive_721_, v_prevPos_724_);
v___x_726_ = lean_string_utf8_get_fast(v_str_720_, v___x_725_);
lean_dec(v___x_725_);
v___x_727_ = lean_box_uint32(v___x_726_);
v___x_728_ = lean_apply_2(v_f_713_, v___x_727_, v_acc_715_);
v___x_729_ = lean_apply_4(v_recur_717_, v_prevPos_724_, v___x_728_, lean_box(0), lean_box(0));
return v___x_729_;
}
else
{
lean_dec(v_recur_717_);
lean_dec(v_f_713_);
return v_acc_715_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_foldr___redArg___lam__0___boxed(lean_object* v_s_730_, lean_object* v_f_731_, lean_object* v_it_732_, lean_object* v_acc_733_, lean_object* v_hP_734_, lean_object* v_recur_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_String_Slice_foldr___redArg___lam__0(v_s_730_, v_f_731_, v_it_732_, v_acc_733_, v_hP_734_, v_recur_735_);
lean_dec(v_it_732_);
lean_dec_ref(v_s_730_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_foldr___redArg(lean_object* v_f_737_, lean_object* v_init_738_, lean_object* v_s_739_){
_start:
{
lean_object* v___f_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
lean_inc_ref(v_s_739_);
v___f_740_ = lean_alloc_closure((void*)(l_String_Slice_foldr___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_740_, 0, v_s_739_);
lean_closure_set(v___f_740_, 1, v_f_737_);
v___x_741_ = l_String_Slice_revPositions(v_s_739_);
lean_dec_ref(v_s_739_);
v___x_742_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_740_, v___x_741_, v_init_738_, lean_box(0));
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_foldr(lean_object* v_00_u03b1_743_, lean_object* v_f_744_, lean_object* v_init_745_, lean_object* v_s_746_){
_start:
{
lean_object* v___f_747_; lean_object* v___x_748_; lean_object* v___x_749_; 
lean_inc_ref(v_s_746_);
v___f_747_ = lean_alloc_closure((void*)(l_String_Slice_foldr___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_747_, 0, v_s_746_);
lean_closure_set(v___f_747_, 1, v_f_744_);
v___x_748_ = l_String_Slice_revPositions(v_s_746_);
lean_dec_ref(v_s_746_);
v___x_749_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_747_, v___x_748_, v_init_745_, lean_box(0));
return v___x_749_;
}
}
LEAN_EXPORT lean_object* l_String_Internal_ofToSliceWithProof___redArg(lean_object* v_x_750_){
_start:
{
lean_inc(v_x_750_);
return v_x_750_;
}
}
LEAN_EXPORT lean_object* l_String_Internal_ofToSliceWithProof___redArg___boxed(lean_object* v_x_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l_String_Internal_ofToSliceWithProof___redArg(v_x_751_);
lean_dec(v_x_751_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l_String_Internal_ofToSliceWithProof(lean_object* v_s_753_, lean_object* v_x_754_){
_start:
{
lean_inc(v_x_754_);
return v_x_754_;
}
}
LEAN_EXPORT lean_object* l_String_Internal_ofToSliceWithProof___boxed(lean_object* v_s_755_, lean_object* v_x_756_){
_start:
{
lean_object* v_res_757_; 
v_res_757_ = l_String_Internal_ofToSliceWithProof(v_s_755_, v_x_756_);
lean_dec(v_x_756_);
lean_dec_ref(v_s_755_);
return v_res_757_;
}
}
LEAN_EXPORT lean_object* l_String_positionsFrom___redArg(lean_object* v_p_758_){
_start:
{
lean_inc(v_p_758_);
return v_p_758_;
}
}
LEAN_EXPORT lean_object* l_String_positionsFrom___redArg___boxed(lean_object* v_p_759_){
_start:
{
lean_object* v_res_760_; 
v_res_760_ = l_String_positionsFrom___redArg(v_p_759_);
lean_dec(v_p_759_);
return v_res_760_;
}
}
LEAN_EXPORT lean_object* l_String_positionsFrom(lean_object* v_s_761_, lean_object* v_p_762_){
_start:
{
lean_inc(v_p_762_);
return v_p_762_;
}
}
LEAN_EXPORT lean_object* l_String_positionsFrom___boxed(lean_object* v_s_763_, lean_object* v_p_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = l_String_positionsFrom(v_s_763_, v_p_764_);
lean_dec(v_p_764_);
lean_dec_ref(v_s_763_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_String_positions___redArg(){
_start:
{
lean_object* v___x_767_; 
v___x_767_ = lean_unsigned_to_nat(0u);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_String_positions___redArg___boxed(lean_object* v___dummy_768_){
_start:
{
lean_object* v_res_769_; 
v_res_769_ = l_String_positions___redArg();
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l_String_positions(lean_object* v_s_770_){
_start:
{
lean_object* v___x_771_; 
v___x_771_ = lean_unsigned_to_nat(0u);
return v___x_771_;
}
}
LEAN_EXPORT lean_object* l_String_positions___boxed(lean_object* v_s_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_String_positions(v_s_772_);
lean_dec_ref(v_s_772_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l_String_chars___redArg(){
_start:
{
lean_object* v___x_775_; 
v___x_775_ = lean_unsigned_to_nat(0u);
return v___x_775_;
}
}
LEAN_EXPORT lean_object* l_String_chars___redArg___boxed(lean_object* v___dummy_776_){
_start:
{
lean_object* v_res_777_; 
v_res_777_ = l_String_chars___redArg();
return v_res_777_;
}
}
LEAN_EXPORT lean_object* l_String_chars(lean_object* v_s_778_){
_start:
{
lean_object* v___x_779_; 
v___x_779_ = lean_unsigned_to_nat(0u);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l_String_chars___boxed(lean_object* v_s_780_){
_start:
{
lean_object* v_res_781_; 
v_res_781_ = l_String_chars(v_s_780_);
lean_dec_ref(v_s_780_);
return v_res_781_;
}
}
LEAN_EXPORT lean_object* l_String_revPositionsFrom___redArg(lean_object* v_p_782_){
_start:
{
lean_inc(v_p_782_);
return v_p_782_;
}
}
LEAN_EXPORT lean_object* l_String_revPositionsFrom___redArg___boxed(lean_object* v_p_783_){
_start:
{
lean_object* v_res_784_; 
v_res_784_ = l_String_revPositionsFrom___redArg(v_p_783_);
lean_dec(v_p_783_);
return v_res_784_;
}
}
LEAN_EXPORT lean_object* l_String_revPositionsFrom(lean_object* v_s_785_, lean_object* v_p_786_){
_start:
{
lean_inc(v_p_786_);
return v_p_786_;
}
}
LEAN_EXPORT lean_object* l_String_revPositionsFrom___boxed(lean_object* v_s_787_, lean_object* v_p_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l_String_revPositionsFrom(v_s_787_, v_p_788_);
lean_dec(v_p_788_);
lean_dec_ref(v_s_787_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l_String_revPositions(lean_object* v_s_790_){
_start:
{
lean_object* v___x_791_; 
v___x_791_ = lean_string_utf8_byte_size(v_s_790_);
return v___x_791_;
}
}
LEAN_EXPORT lean_object* l_String_revPositions___boxed(lean_object* v_s_792_){
_start:
{
lean_object* v_res_793_; 
v_res_793_ = l_String_revPositions(v_s_792_);
lean_dec_ref(v_s_792_);
return v_res_793_;
}
}
LEAN_EXPORT lean_object* l_String_revChars(lean_object* v_s_794_){
_start:
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v___x_795_ = lean_unsigned_to_nat(0u);
v___x_796_ = lean_string_utf8_byte_size(v_s_794_);
v___x_797_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_797_, 0, v_s_794_);
lean_ctor_set(v___x_797_, 1, v___x_795_);
lean_ctor_set(v___x_797_, 2, v___x_796_);
v___x_798_ = l_String_Slice_revPositions(v___x_797_);
lean_dec_ref_known(v___x_797_, 3);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_String_byteIterator(lean_object* v_s_799_){
_start:
{
lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_800_ = lean_unsigned_to_nat(0u);
v___x_801_ = lean_string_utf8_byte_size(v_s_799_);
v___x_802_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_802_, 0, v_s_799_);
lean_ctor_set(v___x_802_, 1, v___x_800_);
lean_ctor_set(v___x_802_, 2, v___x_801_);
v___x_803_ = l_String_Slice_bytes(v___x_802_);
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l_String_revBytes(lean_object* v_s_804_){
_start:
{
lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; 
v___x_805_ = lean_unsigned_to_nat(0u);
v___x_806_ = lean_string_utf8_byte_size(v_s_804_);
v___x_807_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_807_, 0, v_s_804_);
lean_ctor_set(v___x_807_, 1, v___x_805_);
lean_ctor_set(v___x_807_, 2, v___x_806_);
v___x_808_ = l_String_Slice_revBytes(v___x_807_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad___redArg___lam__2(lean_object* v___x_809_, lean_object* v_s_810_, lean_object* v_toPure_811_, lean_object* v_f_812_, lean_object* v_toBind_813_, lean_object* v___f_814_, lean_object* v_it_815_, lean_object* v_acc_816_, lean_object* v_hP_817_, lean_object* v_recur_818_){
_start:
{
uint8_t v_decide_819_; 
v_decide_819_ = lean_nat_dec_eq(v_it_815_, v___x_809_);
if (v_decide_819_ == 0)
{
lean_object* v___x_820_; lean_object* v___f_821_; uint32_t v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_820_ = lean_string_utf8_next_fast(v_s_810_, v_it_815_);
v___f_821_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__1), 4, 3);
lean_closure_set(v___f_821_, 0, v_toPure_811_);
lean_closure_set(v___f_821_, 1, v_recur_818_);
lean_closure_set(v___f_821_, 2, v___x_820_);
v___x_822_ = lean_string_utf8_get_fast(v_s_810_, v_it_815_);
v___x_823_ = lean_box_uint32(v___x_822_);
v___x_824_ = lean_apply_2(v_f_812_, v___x_823_, v_acc_816_);
lean_inc(v_toBind_813_);
v___x_825_ = lean_apply_4(v_toBind_813_, lean_box(0), lean_box(0), v___x_824_, v___f_814_);
v___x_826_ = lean_apply_4(v_toBind_813_, lean_box(0), lean_box(0), v___x_825_, v___f_821_);
return v___x_826_;
}
else
{
lean_object* v___x_827_; 
lean_dec(v_recur_818_);
lean_dec(v___f_814_);
lean_dec(v_toBind_813_);
lean_dec(v_f_812_);
v___x_827_ = lean_apply_2(v_toPure_811_, lean_box(0), v_acc_816_);
return v___x_827_;
}
}
}
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad___redArg___lam__2___boxed(lean_object* v___x_828_, lean_object* v_s_829_, lean_object* v_toPure_830_, lean_object* v_f_831_, lean_object* v_toBind_832_, lean_object* v___f_833_, lean_object* v_it_834_, lean_object* v_acc_835_, lean_object* v_hP_836_, lean_object* v_recur_837_){
_start:
{
lean_object* v_res_838_; 
v_res_838_ = l_String_instForInCharOfMonad___redArg___lam__2(v___x_828_, v_s_829_, v_toPure_830_, v_f_831_, v_toBind_832_, v___f_833_, v_it_834_, v_acc_835_, v_hP_836_, v_recur_837_);
lean_dec(v_it_834_);
lean_dec_ref(v_s_829_);
lean_dec(v___x_828_);
return v_res_838_;
}
}
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad___redArg___lam__0(lean_object* v_inst_839_, lean_object* v_00_u03b2_840_, lean_object* v_s_841_, lean_object* v_b_842_, lean_object* v_f_843_){
_start:
{
lean_object* v_toApplicative_844_; lean_object* v_toBind_845_; lean_object* v_toPure_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___f_849_; lean_object* v___f_850_; lean_object* v___x_851_; 
v_toApplicative_844_ = lean_ctor_get(v_inst_839_, 0);
lean_inc_ref(v_toApplicative_844_);
v_toBind_845_ = lean_ctor_get(v_inst_839_, 1);
lean_inc(v_toBind_845_);
lean_dec_ref(v_inst_839_);
v_toPure_846_ = lean_ctor_get(v_toApplicative_844_, 1);
lean_inc_n(v_toPure_846_, 2);
lean_dec_ref(v_toApplicative_844_);
v___x_847_ = lean_string_utf8_byte_size(v_s_841_);
v___x_848_ = lean_unsigned_to_nat(0u);
v___f_849_ = lean_alloc_closure((void*)(l_String_Slice_RevByteIterator_instForInCharOfMonad___redArg___lam__0), 2, 1);
lean_closure_set(v___f_849_, 0, v_toPure_846_);
v___f_850_ = lean_alloc_closure((void*)(l_String_instForInCharOfMonad___redArg___lam__2___boxed), 10, 6);
lean_closure_set(v___f_850_, 0, v___x_847_);
lean_closure_set(v___f_850_, 1, v_s_841_);
lean_closure_set(v___f_850_, 2, v_toPure_846_);
lean_closure_set(v___f_850_, 3, v_f_843_);
lean_closure_set(v___f_850_, 4, v_toBind_845_);
lean_closure_set(v___f_850_, 5, v___f_849_);
v___x_851_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_850_, v___x_848_, v_b_842_, lean_box(0));
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad___redArg(lean_object* v_inst_852_){
_start:
{
lean_object* v___f_853_; 
v___f_853_ = lean_alloc_closure((void*)(l_String_instForInCharOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_853_, 0, v_inst_852_);
return v___f_853_;
}
}
LEAN_EXPORT lean_object* l_String_instForInCharOfMonad(lean_object* v_m_854_, lean_object* v_inst_855_){
_start:
{
lean_object* v___f_856_; 
v___f_856_ = lean_alloc_closure((void*)(l_String_instForInCharOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_856_, 0, v_inst_855_);
return v___f_856_;
}
}
LEAN_EXPORT lean_object* l_String_foldl___redArg___lam__0(lean_object* v___x_857_, lean_object* v_s_858_, lean_object* v_f_859_, lean_object* v_it_860_, lean_object* v_acc_861_, lean_object* v_hP_862_, lean_object* v_recur_863_){
_start:
{
uint8_t v_decide_864_; 
v_decide_864_ = lean_nat_dec_eq(v_it_860_, v___x_857_);
if (v_decide_864_ == 0)
{
lean_object* v___x_865_; uint32_t v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; 
v___x_865_ = lean_string_utf8_next_fast(v_s_858_, v_it_860_);
v___x_866_ = lean_string_utf8_get_fast(v_s_858_, v_it_860_);
v___x_867_ = lean_box_uint32(v___x_866_);
v___x_868_ = lean_apply_2(v_f_859_, v_acc_861_, v___x_867_);
v___x_869_ = lean_apply_4(v_recur_863_, v___x_865_, v___x_868_, lean_box(0), lean_box(0));
return v___x_869_;
}
else
{
lean_dec(v_recur_863_);
lean_dec(v_f_859_);
return v_acc_861_;
}
}
}
LEAN_EXPORT lean_object* l_String_foldl___redArg___lam__0___boxed(lean_object* v___x_870_, lean_object* v_s_871_, lean_object* v_f_872_, lean_object* v_it_873_, lean_object* v_acc_874_, lean_object* v_hP_875_, lean_object* v_recur_876_){
_start:
{
lean_object* v_res_877_; 
v_res_877_ = l_String_foldl___redArg___lam__0(v___x_870_, v_s_871_, v_f_872_, v_it_873_, v_acc_874_, v_hP_875_, v_recur_876_);
lean_dec(v_it_873_);
lean_dec_ref(v_s_871_);
lean_dec(v___x_870_);
return v_res_877_;
}
}
LEAN_EXPORT lean_object* l_String_foldl___redArg(lean_object* v_f_878_, lean_object* v_init_879_, lean_object* v_s_880_){
_start:
{
lean_object* v___x_881_; lean_object* v___f_882_; lean_object* v___x_883_; lean_object* v___x_884_; 
v___x_881_ = lean_string_utf8_byte_size(v_s_880_);
v___f_882_ = lean_alloc_closure((void*)(l_String_foldl___redArg___lam__0___boxed), 7, 3);
lean_closure_set(v___f_882_, 0, v___x_881_);
lean_closure_set(v___f_882_, 1, v_s_880_);
lean_closure_set(v___f_882_, 2, v_f_878_);
v___x_883_ = lean_unsigned_to_nat(0u);
v___x_884_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_882_, v___x_883_, v_init_879_, lean_box(0));
return v___x_884_;
}
}
LEAN_EXPORT lean_object* l_String_foldl(lean_object* v_00_u03b1_885_, lean_object* v_f_886_, lean_object* v_init_887_, lean_object* v_s_888_){
_start:
{
lean_object* v___x_889_; lean_object* v___f_890_; lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_889_ = lean_string_utf8_byte_size(v_s_888_);
v___f_890_ = lean_alloc_closure((void*)(l_String_foldl___redArg___lam__0___boxed), 7, 3);
lean_closure_set(v___f_890_, 0, v___x_889_);
lean_closure_set(v___f_890_, 1, v_s_888_);
lean_closure_set(v___f_890_, 2, v_f_886_);
v___x_891_ = lean_unsigned_to_nat(0u);
v___x_892_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_890_, v___x_891_, v_init_887_, lean_box(0));
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___redArg(lean_object* v_f_893_, lean_object* v___x_894_, lean_object* v_s_895_, lean_object* v_a_896_, lean_object* v_b_897_){
_start:
{
uint8_t v_decide_898_; 
v_decide_898_ = lean_nat_dec_eq(v_a_896_, v___x_894_);
if (v_decide_898_ == 0)
{
uint32_t v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_899_ = lean_string_utf8_get_fast(v_s_895_, v_a_896_);
v___x_900_ = lean_string_utf8_next_fast(v_s_895_, v_a_896_);
lean_dec(v_a_896_);
v___x_901_ = lean_box_uint32(v___x_899_);
lean_inc_ref(v_f_893_);
v___x_902_ = lean_apply_2(v_f_893_, v_b_897_, v___x_901_);
v_a_896_ = v___x_900_;
v_b_897_ = v___x_902_;
goto _start;
}
else
{
lean_dec(v_a_896_);
lean_dec_ref(v_f_893_);
return v_b_897_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___redArg___boxed(lean_object* v_f_904_, lean_object* v___x_905_, lean_object* v_s_906_, lean_object* v_a_907_, lean_object* v_b_908_){
_start:
{
lean_object* v_res_909_; 
v_res_909_ = l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___redArg(v_f_904_, v___x_905_, v_s_906_, v_a_907_, v_b_908_);
lean_dec_ref(v_s_906_);
lean_dec(v___x_905_);
return v_res_909_;
}
}
LEAN_EXPORT lean_object* lean_string_foldl(lean_object* v_f_910_, lean_object* v_init_911_, lean_object* v_s_912_){
_start:
{
lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; 
v___x_913_ = lean_string_utf8_byte_size(v_s_912_);
v___x_914_ = lean_unsigned_to_nat(0u);
v___x_915_ = l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___redArg(v_f_910_, v___x_913_, v_s_912_, v___x_914_, v_init_911_);
lean_dec_ref(v_s_912_);
return v___x_915_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0(lean_object* v_f_916_, lean_object* v___x_917_, lean_object* v___x_918_, lean_object* v_s_919_, lean_object* v_inst_920_, lean_object* v_R_921_, lean_object* v_a_922_, lean_object* v_b_923_, lean_object* v_c_924_){
_start:
{
lean_object* v___x_925_; 
v___x_925_ = l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___redArg(v_f_916_, v___x_918_, v_s_919_, v_a_922_, v_b_923_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0___boxed(lean_object* v_f_926_, lean_object* v___x_927_, lean_object* v___x_928_, lean_object* v_s_929_, lean_object* v_inst_930_, lean_object* v_R_931_, lean_object* v_a_932_, lean_object* v_b_933_, lean_object* v_c_934_){
_start:
{
lean_object* v_res_935_; 
v_res_935_ = l_WellFounded_opaqueFix_u2083___at___00String_Internal_foldlImpl_spec__0(v_f_926_, v___x_927_, v___x_928_, v_s_929_, v_inst_930_, v_R_931_, v_a_932_, v_b_933_, v_c_934_);
lean_dec_ref(v_s_929_);
lean_dec(v___x_928_);
lean_dec_ref(v___x_927_);
return v_res_935_;
}
}
LEAN_EXPORT lean_object* l_String_foldr___redArg___lam__0(lean_object* v___x_936_, lean_object* v___x_937_, lean_object* v_s_938_, lean_object* v_f_939_, lean_object* v_it_940_, lean_object* v_acc_941_, lean_object* v_hP_942_, lean_object* v_recur_943_){
_start:
{
uint8_t v_decide_944_; 
v_decide_944_ = lean_nat_dec_eq(v_it_940_, v___x_936_);
if (v_decide_944_ == 0)
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v_prevPos_947_; uint32_t v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; 
v___x_945_ = lean_unsigned_to_nat(1u);
v___x_946_ = lean_nat_sub(v_it_940_, v___x_945_);
v_prevPos_947_ = l_String_Slice_posLE(v___x_937_, v___x_946_);
v___x_948_ = lean_string_utf8_get_fast(v_s_938_, v_prevPos_947_);
v___x_949_ = lean_box_uint32(v___x_948_);
v___x_950_ = lean_apply_2(v_f_939_, v___x_949_, v_acc_941_);
v___x_951_ = lean_apply_4(v_recur_943_, v_prevPos_947_, v___x_950_, lean_box(0), lean_box(0));
return v___x_951_;
}
else
{
lean_dec(v_recur_943_);
lean_dec(v_f_939_);
return v_acc_941_;
}
}
}
LEAN_EXPORT lean_object* l_String_foldr___redArg___lam__0___boxed(lean_object* v___x_952_, lean_object* v___x_953_, lean_object* v_s_954_, lean_object* v_f_955_, lean_object* v_it_956_, lean_object* v_acc_957_, lean_object* v_hP_958_, lean_object* v_recur_959_){
_start:
{
lean_object* v_res_960_; 
v_res_960_ = l_String_foldr___redArg___lam__0(v___x_952_, v___x_953_, v_s_954_, v_f_955_, v_it_956_, v_acc_957_, v_hP_958_, v_recur_959_);
lean_dec(v_it_956_);
lean_dec_ref(v_s_954_);
lean_dec_ref(v___x_953_);
lean_dec(v___x_952_);
return v_res_960_;
}
}
LEAN_EXPORT lean_object* l_String_foldr___redArg(lean_object* v_f_961_, lean_object* v_init_962_, lean_object* v_s_963_){
_start:
{
lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___f_967_; lean_object* v___x_968_; lean_object* v___x_969_; 
v___x_964_ = lean_unsigned_to_nat(0u);
v___x_965_ = lean_string_utf8_byte_size(v_s_963_);
lean_inc_ref(v_s_963_);
v___x_966_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_966_, 0, v_s_963_);
lean_ctor_set(v___x_966_, 1, v___x_964_);
lean_ctor_set(v___x_966_, 2, v___x_965_);
lean_inc_ref(v___x_966_);
v___f_967_ = lean_alloc_closure((void*)(l_String_foldr___redArg___lam__0___boxed), 8, 4);
lean_closure_set(v___f_967_, 0, v___x_964_);
lean_closure_set(v___f_967_, 1, v___x_966_);
lean_closure_set(v___f_967_, 2, v_s_963_);
lean_closure_set(v___f_967_, 3, v_f_961_);
v___x_968_ = l_String_Slice_revPositions(v___x_966_);
lean_dec_ref_known(v___x_966_, 3);
v___x_969_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_967_, v___x_968_, v_init_962_, lean_box(0));
return v___x_969_;
}
}
LEAN_EXPORT lean_object* l_String_foldr(lean_object* v_00_u03b1_970_, lean_object* v_f_971_, lean_object* v_init_972_, lean_object* v_s_973_){
_start:
{
lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___f_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_974_ = lean_unsigned_to_nat(0u);
v___x_975_ = lean_string_utf8_byte_size(v_s_973_);
lean_inc_ref(v_s_973_);
v___x_976_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_976_, 0, v_s_973_);
lean_ctor_set(v___x_976_, 1, v___x_974_);
lean_ctor_set(v___x_976_, 2, v___x_975_);
lean_inc_ref(v___x_976_);
v___f_977_ = lean_alloc_closure((void*)(l_String_foldr___redArg___lam__0___boxed), 8, 4);
lean_closure_set(v___f_977_, 0, v___x_974_);
lean_closure_set(v___f_977_, 1, v___x_976_);
lean_closure_set(v___f_977_, 2, v_s_973_);
lean_closure_set(v___f_977_, 3, v_f_971_);
v___x_978_ = l_String_Slice_revPositions(v___x_976_);
lean_dec_ref_known(v___x_976_, 3);
v___x_979_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_977_, v___x_978_, v_init_972_, lean_box(0));
return v___x_979_;
}
}
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_FindPos(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Combinators_FilterMap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Loop(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_FindPos(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Combinators_FilterMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_FindPos(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Combinators_FilterMap(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Loop(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_FindPos(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Combinators_FilterMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Iterate(builtin);
}
#ifdef __cplusplus
}
#endif
