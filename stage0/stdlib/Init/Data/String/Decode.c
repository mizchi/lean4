// Lean compiler output
// Module: Init.Data.String.Decode
// Imports: import Init.Data.Char.Lemmas public import Init.Data.ByteArray.Basic import Init.Data.ByteArray.Lemmas public import Init.Data.UInt.Basic import Init.Data.BitVec.Bootstrap import Init.Data.BitVec.Lemmas import Init.Data.Nat.Internal.Linear import Init.Data.Nat.MinMax import Init.Data.Option.Lemmas import Init.Data.UInt.Bitwise import Init.Data.UInt.Lemmas import Init.Omega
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
uint8_t lean_uint8_land(uint8_t, uint8_t);
uint32_t lean_uint8_to_uint32(uint8_t);
uint32_t lean_uint32_shift_left(uint32_t, uint32_t);
uint32_t lean_uint32_lor(uint32_t, uint32_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
uint32_t lean_uint32_shift_right(uint32_t, uint32_t);
uint8_t lean_uint32_to_uint8(uint32_t);
uint8_t lean_uint8_lor(uint8_t, uint8_t);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_String_utf8EncodeCharFast(uint32_t);
LEAN_EXPORT lean_object* l_String_utf8EncodeCharFast___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_parseFirstByte(uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_parseFirstByte___boxed(lean_object*);
LEAN_EXPORT uint8_t l_UInt8_isUTF8ContinuationByte(uint8_t);
LEAN_EXPORT lean_object* l_UInt8_isUTF8ContinuationByte___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2081___redArg(uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2081___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2081(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2081___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2081___redArg();
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2081___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2081(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2081___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar_x3f_assemble_u2082Unchecked(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2082Unchecked___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2082(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2082___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2082(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2082___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar_x3f_assemble_u2083Unchecked(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2083Unchecked___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2083(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2083___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2083(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2083___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar_x3f_assemble_u2084Unchecked(uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2084Unchecked___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2084(uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2084___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2084(uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2084___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Internal_utf8DecodeList(lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8At___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8At___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8At(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8At___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__10_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__10_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__6_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__6_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__8_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__8_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar___redArg___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar___redArg___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_UInt8_instDecidableIsUTF8FirstByte(uint8_t);
LEAN_EXPORT lean_object* l_UInt8_instDecidableIsUTF8FirstByte___boxed(lean_object*);
LEAN_EXPORT lean_object* l_UInt8_utf8ByteSize___redArg(uint8_t);
LEAN_EXPORT lean_object* l_UInt8_utf8ByteSize___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_UInt8_utf8ByteSize(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_UInt8_utf8ByteSize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize(uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_utf8EncodeCharFast(uint32_t v_c_1_){
_start:
{
uint32_t v___x_2_; uint8_t v___x_3_; 
v___x_2_ = 127;
v___x_3_ = lean_uint32_dec_le(v_c_1_, v___x_2_);
if (v___x_3_ == 0)
{
uint32_t v___x_4_; uint8_t v___x_5_; 
v___x_4_ = 2047;
v___x_5_ = lean_uint32_dec_le(v_c_1_, v___x_4_);
if (v___x_5_ == 0)
{
uint32_t v___x_6_; uint8_t v___x_7_; 
v___x_6_ = 65535;
v___x_7_ = lean_uint32_dec_le(v_c_1_, v___x_6_);
if (v___x_7_ == 0)
{
uint32_t v___x_8_; uint32_t v___x_9_; uint8_t v___x_10_; uint8_t v___x_11_; uint8_t v___x_12_; uint8_t v___x_13_; uint8_t v___x_14_; uint32_t v___x_15_; uint32_t v___x_16_; uint8_t v___x_17_; uint8_t v___x_18_; uint8_t v___x_19_; uint8_t v___x_20_; uint8_t v___x_21_; uint32_t v___x_22_; uint32_t v___x_23_; uint8_t v___x_24_; uint8_t v___x_25_; uint8_t v___x_26_; uint8_t v___x_27_; uint8_t v___x_28_; uint8_t v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_8_ = 18;
v___x_9_ = lean_uint32_shift_right(v_c_1_, v___x_8_);
v___x_10_ = lean_uint32_to_uint8(v___x_9_);
v___x_11_ = 7;
v___x_12_ = lean_uint8_land(v___x_10_, v___x_11_);
v___x_13_ = 240;
v___x_14_ = lean_uint8_lor(v___x_12_, v___x_13_);
v___x_15_ = 12;
v___x_16_ = lean_uint32_shift_right(v_c_1_, v___x_15_);
v___x_17_ = lean_uint32_to_uint8(v___x_16_);
v___x_18_ = 63;
v___x_19_ = lean_uint8_land(v___x_17_, v___x_18_);
v___x_20_ = 128;
v___x_21_ = lean_uint8_lor(v___x_19_, v___x_20_);
v___x_22_ = 6;
v___x_23_ = lean_uint32_shift_right(v_c_1_, v___x_22_);
v___x_24_ = lean_uint32_to_uint8(v___x_23_);
v___x_25_ = lean_uint8_land(v___x_24_, v___x_18_);
v___x_26_ = lean_uint8_lor(v___x_25_, v___x_20_);
v___x_27_ = lean_uint32_to_uint8(v_c_1_);
v___x_28_ = lean_uint8_land(v___x_27_, v___x_18_);
v___x_29_ = lean_uint8_lor(v___x_28_, v___x_20_);
v___x_30_ = lean_box(0);
v___x_31_ = lean_box(v___x_29_);
v___x_32_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_32_, 0, v___x_31_);
lean_ctor_set(v___x_32_, 1, v___x_30_);
v___x_33_ = lean_box(v___x_26_);
v___x_34_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_34_, 0, v___x_33_);
lean_ctor_set(v___x_34_, 1, v___x_32_);
v___x_35_ = lean_box(v___x_21_);
v___x_36_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_36_, 0, v___x_35_);
lean_ctor_set(v___x_36_, 1, v___x_34_);
v___x_37_ = lean_box(v___x_14_);
v___x_38_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_37_);
lean_ctor_set(v___x_38_, 1, v___x_36_);
return v___x_38_;
}
else
{
uint32_t v___x_39_; uint32_t v___x_40_; uint8_t v___x_41_; uint8_t v___x_42_; uint8_t v___x_43_; uint8_t v___x_44_; uint8_t v___x_45_; uint32_t v___x_46_; uint32_t v___x_47_; uint8_t v___x_48_; uint8_t v___x_49_; uint8_t v___x_50_; uint8_t v___x_51_; uint8_t v___x_52_; uint8_t v___x_53_; uint8_t v___x_54_; uint8_t v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_39_ = 12;
v___x_40_ = lean_uint32_shift_right(v_c_1_, v___x_39_);
v___x_41_ = lean_uint32_to_uint8(v___x_40_);
v___x_42_ = 15;
v___x_43_ = lean_uint8_land(v___x_41_, v___x_42_);
v___x_44_ = 224;
v___x_45_ = lean_uint8_lor(v___x_43_, v___x_44_);
v___x_46_ = 6;
v___x_47_ = lean_uint32_shift_right(v_c_1_, v___x_46_);
v___x_48_ = lean_uint32_to_uint8(v___x_47_);
v___x_49_ = 63;
v___x_50_ = lean_uint8_land(v___x_48_, v___x_49_);
v___x_51_ = 128;
v___x_52_ = lean_uint8_lor(v___x_50_, v___x_51_);
v___x_53_ = lean_uint32_to_uint8(v_c_1_);
v___x_54_ = lean_uint8_land(v___x_53_, v___x_49_);
v___x_55_ = lean_uint8_lor(v___x_54_, v___x_51_);
v___x_56_ = lean_box(0);
v___x_57_ = lean_box(v___x_55_);
v___x_58_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_58_, 0, v___x_57_);
lean_ctor_set(v___x_58_, 1, v___x_56_);
v___x_59_ = lean_box(v___x_52_);
v___x_60_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_59_);
lean_ctor_set(v___x_60_, 1, v___x_58_);
v___x_61_ = lean_box(v___x_45_);
v___x_62_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_62_, 0, v___x_61_);
lean_ctor_set(v___x_62_, 1, v___x_60_);
return v___x_62_;
}
}
else
{
uint32_t v___x_63_; uint32_t v___x_64_; uint8_t v___x_65_; uint8_t v___x_66_; uint8_t v___x_67_; uint8_t v___x_68_; uint8_t v___x_69_; uint8_t v___x_70_; uint8_t v___x_71_; uint8_t v___x_72_; uint8_t v___x_73_; uint8_t v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_63_ = 6;
v___x_64_ = lean_uint32_shift_right(v_c_1_, v___x_63_);
v___x_65_ = lean_uint32_to_uint8(v___x_64_);
v___x_66_ = 31;
v___x_67_ = lean_uint8_land(v___x_65_, v___x_66_);
v___x_68_ = 192;
v___x_69_ = lean_uint8_lor(v___x_67_, v___x_68_);
v___x_70_ = lean_uint32_to_uint8(v_c_1_);
v___x_71_ = 63;
v___x_72_ = lean_uint8_land(v___x_70_, v___x_71_);
v___x_73_ = 128;
v___x_74_ = lean_uint8_lor(v___x_72_, v___x_73_);
v___x_75_ = lean_box(0);
v___x_76_ = lean_box(v___x_74_);
v___x_77_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_77_, 0, v___x_76_);
lean_ctor_set(v___x_77_, 1, v___x_75_);
v___x_78_ = lean_box(v___x_69_);
v___x_79_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
lean_ctor_set(v___x_79_, 1, v___x_77_);
return v___x_79_;
}
}
else
{
uint8_t v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_80_ = lean_uint32_to_uint8(v_c_1_);
v___x_81_ = lean_box(0);
v___x_82_ = lean_box(v___x_80_);
v___x_83_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_82_);
lean_ctor_set(v___x_83_, 1, v___x_81_);
return v___x_83_;
}
}
}
LEAN_EXPORT lean_object* l_String_utf8EncodeCharFast___boxed(lean_object* v_c_84_){
_start:
{
uint32_t v_c_boxed_85_; lean_object* v_res_86_; 
v_c_boxed_85_ = lean_unbox_uint32(v_c_84_);
lean_dec(v_c_84_);
v_res_86_ = l_String_utf8EncodeCharFast(v_c_boxed_85_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorIdx___impl(uint8_t v_x_87_){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_box(v_x_87_);
v___x_89_ = lean_obj_tag_nat(v___x_88_);
lean_dec(v___x_88_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorIdx___impl___boxed(lean_object* v_x_90_){
_start:
{
uint8_t v_x_4__boxed_91_; lean_object* v_res_92_; 
v_x_4__boxed_91_ = lean_unbox(v_x_90_);
v_res_92_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorIdx___impl(v_x_4__boxed_91_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim___redArg(lean_object* v_k_93_){
_start:
{
lean_inc(v_k_93_);
return v_k_93_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim___redArg___boxed(lean_object* v_k_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim___redArg(v_k_94_);
lean_dec(v_k_94_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim(lean_object* v_motive_96_, lean_object* v_ctorIdx_97_, uint8_t v_t_98_, lean_object* v_h_99_, lean_object* v_k_100_){
_start:
{
lean_inc(v_k_100_);
return v_k_100_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim___boxed(lean_object* v_motive_101_, lean_object* v_ctorIdx_102_, lean_object* v_t_103_, lean_object* v_h_104_, lean_object* v_k_105_){
_start:
{
uint8_t v_t_boxed_106_; lean_object* v_res_107_; 
v_t_boxed_106_ = lean_unbox(v_t_103_);
v_res_107_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_ctorElim(v_motive_101_, v_ctorIdx_102_, v_t_boxed_106_, v_h_104_, v_k_105_);
lean_dec(v_k_105_);
lean_dec(v_ctorIdx_102_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim___redArg(lean_object* v_invalid_108_){
_start:
{
lean_inc(v_invalid_108_);
return v_invalid_108_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim___redArg___boxed(lean_object* v_invalid_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim___redArg(v_invalid_109_);
lean_dec(v_invalid_109_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim(lean_object* v_motive_111_, uint8_t v_t_112_, lean_object* v_h_113_, lean_object* v_invalid_114_){
_start:
{
lean_inc(v_invalid_114_);
return v_invalid_114_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim___boxed(lean_object* v_motive_115_, lean_object* v_t_116_, lean_object* v_h_117_, lean_object* v_invalid_118_){
_start:
{
uint8_t v_t_boxed_119_; lean_object* v_res_120_; 
v_t_boxed_119_ = lean_unbox(v_t_116_);
v_res_120_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_invalid_elim(v_motive_115_, v_t_boxed_119_, v_h_117_, v_invalid_118_);
lean_dec(v_invalid_118_);
return v_res_120_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim___redArg(lean_object* v_done_121_){
_start:
{
lean_inc(v_done_121_);
return v_done_121_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim___redArg___boxed(lean_object* v_done_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim___redArg(v_done_122_);
lean_dec(v_done_122_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim(lean_object* v_motive_124_, uint8_t v_t_125_, lean_object* v_h_126_, lean_object* v_done_127_){
_start:
{
lean_inc(v_done_127_);
return v_done_127_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim___boxed(lean_object* v_motive_128_, lean_object* v_t_129_, lean_object* v_h_130_, lean_object* v_done_131_){
_start:
{
uint8_t v_t_boxed_132_; lean_object* v_res_133_; 
v_t_boxed_132_ = lean_unbox(v_t_129_);
v_res_133_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_done_elim(v_motive_128_, v_t_boxed_132_, v_h_130_, v_done_131_);
lean_dec(v_done_131_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim___redArg(lean_object* v_oneMore_134_){
_start:
{
lean_inc(v_oneMore_134_);
return v_oneMore_134_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim___redArg___boxed(lean_object* v_oneMore_135_){
_start:
{
lean_object* v_res_136_; 
v_res_136_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim___redArg(v_oneMore_135_);
lean_dec(v_oneMore_135_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim(lean_object* v_motive_137_, uint8_t v_t_138_, lean_object* v_h_139_, lean_object* v_oneMore_140_){
_start:
{
lean_inc(v_oneMore_140_);
return v_oneMore_140_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim___boxed(lean_object* v_motive_141_, lean_object* v_t_142_, lean_object* v_h_143_, lean_object* v_oneMore_144_){
_start:
{
uint8_t v_t_boxed_145_; lean_object* v_res_146_; 
v_t_boxed_145_ = lean_unbox(v_t_142_);
v_res_146_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_oneMore_elim(v_motive_141_, v_t_boxed_145_, v_h_143_, v_oneMore_144_);
lean_dec(v_oneMore_144_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim___redArg(lean_object* v_twoMore_147_){
_start:
{
lean_inc(v_twoMore_147_);
return v_twoMore_147_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim___redArg___boxed(lean_object* v_twoMore_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim___redArg(v_twoMore_148_);
lean_dec(v_twoMore_148_);
return v_res_149_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim(lean_object* v_motive_150_, uint8_t v_t_151_, lean_object* v_h_152_, lean_object* v_twoMore_153_){
_start:
{
lean_inc(v_twoMore_153_);
return v_twoMore_153_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim___boxed(lean_object* v_motive_154_, lean_object* v_t_155_, lean_object* v_h_156_, lean_object* v_twoMore_157_){
_start:
{
uint8_t v_t_boxed_158_; lean_object* v_res_159_; 
v_t_boxed_158_ = lean_unbox(v_t_155_);
v_res_159_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_twoMore_elim(v_motive_154_, v_t_boxed_158_, v_h_156_, v_twoMore_157_);
lean_dec(v_twoMore_157_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim___redArg(lean_object* v_threeMore_160_){
_start:
{
lean_inc(v_threeMore_160_);
return v_threeMore_160_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim___redArg___boxed(lean_object* v_threeMore_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim___redArg(v_threeMore_161_);
lean_dec(v_threeMore_161_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim(lean_object* v_motive_163_, uint8_t v_t_164_, lean_object* v_h_165_, lean_object* v_threeMore_166_){
_start:
{
lean_inc(v_threeMore_166_);
return v_threeMore_166_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim___boxed(lean_object* v_motive_167_, lean_object* v_t_168_, lean_object* v_h_169_, lean_object* v_threeMore_170_){
_start:
{
uint8_t v_t_boxed_171_; lean_object* v_res_172_; 
v_t_boxed_171_ = lean_unbox(v_t_168_);
v_res_172_ = l_ByteArray_utf8DecodeChar_x3f_FirstByte_threeMore_elim(v_motive_167_, v_t_boxed_171_, v_h_169_, v_threeMore_170_);
lean_dec(v_threeMore_170_);
return v_res_172_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_parseFirstByte(uint8_t v_b_173_){
_start:
{
uint8_t v___x_174_; uint8_t v___x_175_; uint8_t v___x_176_; uint8_t v___x_177_; 
v___x_174_ = 128;
v___x_175_ = lean_uint8_land(v_b_173_, v___x_174_);
v___x_176_ = 0;
v___x_177_ = lean_uint8_dec_eq(v___x_175_, v___x_176_);
if (v___x_177_ == 0)
{
uint8_t v___x_178_; uint8_t v___x_179_; uint8_t v___x_180_; uint8_t v___x_181_; 
v___x_178_ = 224;
v___x_179_ = lean_uint8_land(v_b_173_, v___x_178_);
v___x_180_ = 192;
v___x_181_ = lean_uint8_dec_eq(v___x_179_, v___x_180_);
if (v___x_181_ == 0)
{
uint8_t v___x_182_; uint8_t v___x_183_; uint8_t v___x_184_; 
v___x_182_ = 240;
v___x_183_ = lean_uint8_land(v_b_173_, v___x_182_);
v___x_184_ = lean_uint8_dec_eq(v___x_183_, v___x_178_);
if (v___x_184_ == 0)
{
uint8_t v___x_185_; uint8_t v___x_186_; uint8_t v___x_187_; 
v___x_185_ = 248;
v___x_186_ = lean_uint8_land(v_b_173_, v___x_185_);
v___x_187_ = lean_uint8_dec_eq(v___x_186_, v___x_182_);
if (v___x_187_ == 0)
{
uint8_t v___x_188_; 
v___x_188_ = 0;
return v___x_188_;
}
else
{
uint8_t v___x_189_; 
v___x_189_ = 4;
return v___x_189_;
}
}
else
{
uint8_t v___x_190_; 
v___x_190_ = 3;
return v___x_190_;
}
}
else
{
uint8_t v___x_191_; 
v___x_191_ = 2;
return v___x_191_;
}
}
else
{
uint8_t v___x_192_; 
v___x_192_ = 1;
return v___x_192_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_parseFirstByte___boxed(lean_object* v_b_193_){
_start:
{
uint8_t v_b_boxed_194_; uint8_t v_res_195_; lean_object* v_r_196_; 
v_b_boxed_194_ = lean_unbox(v_b_193_);
v_res_195_ = l_ByteArray_utf8DecodeChar_x3f_parseFirstByte(v_b_boxed_194_);
v_r_196_ = lean_box(v_res_195_);
return v_r_196_;
}
}
LEAN_EXPORT uint8_t l_UInt8_isUTF8ContinuationByte(uint8_t v_b_197_){
_start:
{
uint8_t v___x_198_; uint8_t v___x_199_; uint8_t v___x_200_; uint8_t v___x_201_; 
v___x_198_ = 192;
v___x_199_ = lean_uint8_land(v_b_197_, v___x_198_);
v___x_200_ = 128;
v___x_201_ = lean_uint8_dec_eq(v___x_199_, v___x_200_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_UInt8_isUTF8ContinuationByte___boxed(lean_object* v_b_202_){
_start:
{
uint8_t v_b_boxed_203_; uint8_t v_res_204_; lean_object* v_r_205_; 
v_b_boxed_203_ = lean_unbox(v_b_202_);
v_res_204_ = l_UInt8_isUTF8ContinuationByte(v_b_boxed_203_);
v_r_205_ = lean_box(v_res_204_);
return v_r_205_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2081___redArg(uint8_t v_w_206_){
_start:
{
uint32_t v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_207_ = lean_uint8_to_uint32(v_w_206_);
v___x_208_ = lean_box_uint32(v___x_207_);
v___x_209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2081___redArg___boxed(lean_object* v_w_210_){
_start:
{
uint8_t v_w_boxed_211_; lean_object* v_res_212_; 
v_w_boxed_211_ = lean_unbox(v_w_210_);
v_res_212_ = l_ByteArray_utf8DecodeChar_x3f_assemble_u2081___redArg(v_w_boxed_211_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2081(uint8_t v_w_213_, lean_object* v_h_214_){
_start:
{
uint32_t v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_215_ = lean_uint8_to_uint32(v_w_213_);
v___x_216_ = lean_box_uint32(v___x_215_);
v___x_217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_217_, 0, v___x_216_);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2081___boxed(lean_object* v_w_218_, lean_object* v_h_219_){
_start:
{
uint8_t v_w_boxed_220_; lean_object* v_res_221_; 
v_w_boxed_220_ = lean_unbox(v_w_218_);
v_res_221_ = l_ByteArray_utf8DecodeChar_x3f_assemble_u2081(v_w_boxed_220_, v_h_219_);
return v_res_221_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2081___redArg(){
_start:
{
uint8_t v___x_223_; 
v___x_223_ = 1;
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2081___redArg___boxed(lean_object* v___dummy_224_){
_start:
{
uint8_t v_res_225_; lean_object* v_r_226_; 
v_res_225_ = l_ByteArray_utf8DecodeChar_x3f_verify_u2081___redArg();
v_r_226_ = lean_box(v_res_225_);
return v_r_226_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2081(uint8_t v_w_227_, uint8_t v___w_228_, lean_object* v___h_229_){
_start:
{
uint8_t v___x_230_; 
v___x_230_ = 1;
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2081___boxed(lean_object* v_w_231_, lean_object* v___w_232_, lean_object* v___h_233_){
_start:
{
uint8_t v_w_boxed_234_; uint8_t v___w_boxed_235_; uint8_t v_res_236_; lean_object* v_r_237_; 
v_w_boxed_234_ = lean_unbox(v_w_231_);
v___w_boxed_235_ = lean_unbox(v___w_232_);
v_res_236_ = l_ByteArray_utf8DecodeChar_x3f_verify_u2081(v_w_boxed_234_, v___w_boxed_235_, v___h_233_);
v_r_237_ = lean_box(v_res_236_);
return v_r_237_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar_x3f_assemble_u2082Unchecked(uint8_t v_w_238_, uint8_t v_x_239_){
_start:
{
uint8_t v___x_240_; uint8_t v_b_u2080_241_; uint8_t v___x_242_; uint8_t v_b_u2081_243_; uint32_t v___x_244_; uint32_t v___x_245_; uint32_t v___x_246_; uint32_t v___x_247_; uint32_t v___x_248_; 
v___x_240_ = 31;
v_b_u2080_241_ = lean_uint8_land(v_w_238_, v___x_240_);
v___x_242_ = 63;
v_b_u2081_243_ = lean_uint8_land(v_x_239_, v___x_242_);
v___x_244_ = lean_uint8_to_uint32(v_b_u2080_241_);
v___x_245_ = 6;
v___x_246_ = lean_uint32_shift_left(v___x_244_, v___x_245_);
v___x_247_ = lean_uint8_to_uint32(v_b_u2081_243_);
v___x_248_ = lean_uint32_lor(v___x_246_, v___x_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2082Unchecked___boxed(lean_object* v_w_249_, lean_object* v_x_250_){
_start:
{
uint8_t v_w_boxed_251_; uint8_t v_x_boxed_252_; uint32_t v_res_253_; lean_object* v_r_254_; 
v_w_boxed_251_ = lean_unbox(v_w_249_);
v_x_boxed_252_ = lean_unbox(v_x_250_);
v_res_253_ = l_ByteArray_utf8DecodeChar_x3f_assemble_u2082Unchecked(v_w_boxed_251_, v_x_boxed_252_);
v_r_254_ = lean_box_uint32(v_res_253_);
return v_r_254_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2082(uint8_t v_w_255_, uint8_t v_x_256_){
_start:
{
uint8_t v___x_257_; uint8_t v___x_258_; uint8_t v___x_259_; uint8_t v___x_260_; 
v___x_257_ = 192;
v___x_258_ = lean_uint8_land(v_x_256_, v___x_257_);
v___x_259_ = 128;
v___x_260_ = lean_uint8_dec_eq(v___x_258_, v___x_259_);
if (v___x_260_ == 0)
{
lean_object* v___x_261_; 
v___x_261_ = lean_box(0);
return v___x_261_;
}
else
{
uint8_t v___x_262_; uint8_t v_b_u2080_263_; uint8_t v___x_264_; uint8_t v_b_u2081_265_; uint32_t v___x_266_; uint32_t v___x_267_; uint32_t v___x_268_; uint32_t v___x_269_; uint32_t v_r_270_; uint32_t v___x_271_; uint8_t v___x_272_; 
v___x_262_ = 31;
v_b_u2080_263_ = lean_uint8_land(v_w_255_, v___x_262_);
v___x_264_ = 63;
v_b_u2081_265_ = lean_uint8_land(v_x_256_, v___x_264_);
v___x_266_ = lean_uint8_to_uint32(v_b_u2080_263_);
v___x_267_ = 6;
v___x_268_ = lean_uint32_shift_left(v___x_266_, v___x_267_);
v___x_269_ = lean_uint8_to_uint32(v_b_u2081_265_);
v_r_270_ = lean_uint32_lor(v___x_268_, v___x_269_);
v___x_271_ = 128;
v___x_272_ = lean_uint32_dec_lt(v_r_270_, v___x_271_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_273_ = lean_box_uint32(v_r_270_);
v___x_274_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_274_, 0, v___x_273_);
return v___x_274_;
}
else
{
lean_object* v___x_275_; 
v___x_275_ = lean_box(0);
return v___x_275_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2082___boxed(lean_object* v_w_276_, lean_object* v_x_277_){
_start:
{
uint8_t v_w_boxed_278_; uint8_t v_x_boxed_279_; lean_object* v_res_280_; 
v_w_boxed_278_ = lean_unbox(v_w_276_);
v_x_boxed_279_ = lean_unbox(v_x_277_);
v_res_280_ = l_ByteArray_utf8DecodeChar_x3f_assemble_u2082(v_w_boxed_278_, v_x_boxed_279_);
return v_res_280_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2082(uint8_t v_w_281_, uint8_t v_x_282_){
_start:
{
uint8_t v___x_283_; uint8_t v___x_284_; uint8_t v___x_285_; uint8_t v___x_286_; 
v___x_283_ = 192;
v___x_284_ = lean_uint8_land(v_x_282_, v___x_283_);
v___x_285_ = 128;
v___x_286_ = lean_uint8_dec_eq(v___x_284_, v___x_285_);
if (v___x_286_ == 0)
{
return v___x_286_;
}
else
{
uint8_t v___x_287_; uint8_t v_b_u2080_288_; uint8_t v___x_289_; uint8_t v_b_u2081_290_; uint32_t v___x_291_; uint32_t v___x_292_; uint32_t v___x_293_; uint32_t v___x_294_; uint32_t v_r_295_; uint32_t v___x_296_; uint8_t v___x_297_; 
v___x_287_ = 31;
v_b_u2080_288_ = lean_uint8_land(v_w_281_, v___x_287_);
v___x_289_ = 63;
v_b_u2081_290_ = lean_uint8_land(v_x_282_, v___x_289_);
v___x_291_ = lean_uint8_to_uint32(v_b_u2080_288_);
v___x_292_ = 6;
v___x_293_ = lean_uint32_shift_left(v___x_291_, v___x_292_);
v___x_294_ = lean_uint8_to_uint32(v_b_u2081_290_);
v_r_295_ = lean_uint32_lor(v___x_293_, v___x_294_);
v___x_296_ = 128;
v___x_297_ = lean_uint32_dec_le(v___x_296_, v_r_295_);
return v___x_297_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2082___boxed(lean_object* v_w_298_, lean_object* v_x_299_){
_start:
{
uint8_t v_w_boxed_300_; uint8_t v_x_boxed_301_; uint8_t v_res_302_; lean_object* v_r_303_; 
v_w_boxed_300_ = lean_unbox(v_w_298_);
v_x_boxed_301_ = lean_unbox(v_x_299_);
v_res_302_ = l_ByteArray_utf8DecodeChar_x3f_verify_u2082(v_w_boxed_300_, v_x_boxed_301_);
v_r_303_ = lean_box(v_res_302_);
return v_r_303_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar_x3f_assemble_u2083Unchecked(uint8_t v_w_304_, uint8_t v_x_305_, uint8_t v_y_306_){
_start:
{
uint8_t v___x_307_; uint8_t v_b_u2080_308_; uint8_t v___x_309_; uint8_t v_b_u2081_310_; uint8_t v_b_u2082_311_; uint32_t v___x_312_; uint32_t v___x_313_; uint32_t v___x_314_; uint32_t v___x_315_; uint32_t v___x_316_; uint32_t v___x_317_; uint32_t v___x_318_; uint32_t v___x_319_; uint32_t v___x_320_; 
v___x_307_ = 15;
v_b_u2080_308_ = lean_uint8_land(v_w_304_, v___x_307_);
v___x_309_ = 63;
v_b_u2081_310_ = lean_uint8_land(v_x_305_, v___x_309_);
v_b_u2082_311_ = lean_uint8_land(v_y_306_, v___x_309_);
v___x_312_ = lean_uint8_to_uint32(v_b_u2080_308_);
v___x_313_ = 12;
v___x_314_ = lean_uint32_shift_left(v___x_312_, v___x_313_);
v___x_315_ = lean_uint8_to_uint32(v_b_u2081_310_);
v___x_316_ = 6;
v___x_317_ = lean_uint32_shift_left(v___x_315_, v___x_316_);
v___x_318_ = lean_uint32_lor(v___x_314_, v___x_317_);
v___x_319_ = lean_uint8_to_uint32(v_b_u2082_311_);
v___x_320_ = lean_uint32_lor(v___x_318_, v___x_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2083Unchecked___boxed(lean_object* v_w_321_, lean_object* v_x_322_, lean_object* v_y_323_){
_start:
{
uint8_t v_w_boxed_324_; uint8_t v_x_boxed_325_; uint8_t v_y_boxed_326_; uint32_t v_res_327_; lean_object* v_r_328_; 
v_w_boxed_324_ = lean_unbox(v_w_321_);
v_x_boxed_325_ = lean_unbox(v_x_322_);
v_y_boxed_326_ = lean_unbox(v_y_323_);
v_res_327_ = l_ByteArray_utf8DecodeChar_x3f_assemble_u2083Unchecked(v_w_boxed_324_, v_x_boxed_325_, v_y_boxed_326_);
v_r_328_ = lean_box_uint32(v_res_327_);
return v_r_328_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2083(uint8_t v_w_329_, uint8_t v_x_330_, uint8_t v_y_331_){
_start:
{
uint8_t v___x_332_; uint8_t v___x_333_; uint8_t v___x_334_; uint8_t v___x_335_; 
v___x_332_ = 192;
v___x_333_ = lean_uint8_land(v_x_330_, v___x_332_);
v___x_334_ = 128;
v___x_335_ = lean_uint8_dec_eq(v___x_333_, v___x_334_);
if (v___x_335_ == 0)
{
lean_object* v___x_336_; 
v___x_336_ = lean_box(0);
return v___x_336_;
}
else
{
uint8_t v___x_337_; uint8_t v___x_338_; 
v___x_337_ = lean_uint8_land(v_y_331_, v___x_332_);
v___x_338_ = lean_uint8_dec_eq(v___x_337_, v___x_334_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; 
v___x_339_ = lean_box(0);
return v___x_339_;
}
else
{
uint8_t v___x_340_; uint8_t v_b_u2080_341_; uint8_t v___x_342_; uint8_t v_b_u2081_343_; uint8_t v_b_u2082_344_; uint32_t v___x_345_; uint32_t v___x_346_; uint32_t v___x_347_; uint32_t v___x_348_; uint32_t v___x_349_; uint32_t v___x_350_; uint32_t v___x_351_; uint32_t v___x_352_; uint32_t v_r_353_; uint32_t v___x_354_; uint8_t v___x_355_; 
v___x_340_ = 15;
v_b_u2080_341_ = lean_uint8_land(v_w_329_, v___x_340_);
v___x_342_ = 63;
v_b_u2081_343_ = lean_uint8_land(v_x_330_, v___x_342_);
v_b_u2082_344_ = lean_uint8_land(v_y_331_, v___x_342_);
v___x_345_ = lean_uint8_to_uint32(v_b_u2080_341_);
v___x_346_ = 12;
v___x_347_ = lean_uint32_shift_left(v___x_345_, v___x_346_);
v___x_348_ = lean_uint8_to_uint32(v_b_u2081_343_);
v___x_349_ = 6;
v___x_350_ = lean_uint32_shift_left(v___x_348_, v___x_349_);
v___x_351_ = lean_uint32_lor(v___x_347_, v___x_350_);
v___x_352_ = lean_uint8_to_uint32(v_b_u2082_344_);
v_r_353_ = lean_uint32_lor(v___x_351_, v___x_352_);
v___x_354_ = 2048;
v___x_355_ = lean_uint32_dec_lt(v_r_353_, v___x_354_);
if (v___x_355_ == 0)
{
uint32_t v___x_356_; uint8_t v___x_357_; 
v___x_356_ = 55296;
v___x_357_ = lean_uint32_dec_le(v___x_356_, v_r_353_);
if (v___x_357_ == 0)
{
lean_object* v___x_358_; lean_object* v___x_359_; 
v___x_358_ = lean_box_uint32(v_r_353_);
v___x_359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_359_, 0, v___x_358_);
return v___x_359_;
}
else
{
uint32_t v___x_360_; uint8_t v___x_361_; 
v___x_360_ = 57343;
v___x_361_ = lean_uint32_dec_le(v_r_353_, v___x_360_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; lean_object* v___x_363_; 
v___x_362_ = lean_box_uint32(v_r_353_);
v___x_363_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_363_, 0, v___x_362_);
return v___x_363_;
}
else
{
lean_object* v___x_364_; 
v___x_364_ = lean_box(0);
return v___x_364_;
}
}
}
else
{
lean_object* v___x_365_; 
v___x_365_ = lean_box(0);
return v___x_365_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2083___boxed(lean_object* v_w_366_, lean_object* v_x_367_, lean_object* v_y_368_){
_start:
{
uint8_t v_w_boxed_369_; uint8_t v_x_boxed_370_; uint8_t v_y_boxed_371_; lean_object* v_res_372_; 
v_w_boxed_369_ = lean_unbox(v_w_366_);
v_x_boxed_370_ = lean_unbox(v_x_367_);
v_y_boxed_371_ = lean_unbox(v_y_368_);
v_res_372_ = l_ByteArray_utf8DecodeChar_x3f_assemble_u2083(v_w_boxed_369_, v_x_boxed_370_, v_y_boxed_371_);
return v_res_372_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2083(uint8_t v_w_373_, uint8_t v_x_374_, uint8_t v_y_375_){
_start:
{
uint8_t v___x_376_; uint8_t v___x_377_; uint8_t v___x_378_; uint8_t v___x_379_; 
v___x_376_ = 192;
v___x_377_ = lean_uint8_land(v_x_374_, v___x_376_);
v___x_378_ = 128;
v___x_379_ = lean_uint8_dec_eq(v___x_377_, v___x_378_);
if (v___x_379_ == 0)
{
return v___x_379_;
}
else
{
uint8_t v___x_380_; uint8_t v___x_381_; uint8_t v___x_382_; 
v___x_380_ = 0;
v___x_381_ = lean_uint8_land(v_y_375_, v___x_376_);
v___x_382_ = lean_uint8_dec_eq(v___x_381_, v___x_378_);
if (v___x_382_ == 0)
{
return v___x_380_;
}
else
{
uint8_t v___x_383_; uint8_t v_b_u2080_384_; uint8_t v___x_385_; uint8_t v_b_u2081_386_; uint8_t v_b_u2082_387_; uint32_t v___x_388_; uint32_t v___x_389_; uint32_t v___x_390_; uint32_t v___x_391_; uint32_t v___x_392_; uint32_t v___x_393_; uint32_t v___x_394_; uint32_t v___x_395_; uint32_t v_r_396_; uint32_t v___x_397_; uint8_t v___x_398_; 
v___x_383_ = 15;
v_b_u2080_384_ = lean_uint8_land(v_w_373_, v___x_383_);
v___x_385_ = 63;
v_b_u2081_386_ = lean_uint8_land(v_x_374_, v___x_385_);
v_b_u2082_387_ = lean_uint8_land(v_y_375_, v___x_385_);
v___x_388_ = lean_uint8_to_uint32(v_b_u2080_384_);
v___x_389_ = 12;
v___x_390_ = lean_uint32_shift_left(v___x_388_, v___x_389_);
v___x_391_ = lean_uint8_to_uint32(v_b_u2081_386_);
v___x_392_ = 6;
v___x_393_ = lean_uint32_shift_left(v___x_391_, v___x_392_);
v___x_394_ = lean_uint32_lor(v___x_390_, v___x_393_);
v___x_395_ = lean_uint8_to_uint32(v_b_u2082_387_);
v_r_396_ = lean_uint32_lor(v___x_394_, v___x_395_);
v___x_397_ = 2048;
v___x_398_ = lean_uint32_dec_le(v___x_397_, v_r_396_);
if (v___x_398_ == 0)
{
return v___x_380_;
}
else
{
uint32_t v___x_399_; uint8_t v___x_400_; 
v___x_399_ = 55296;
v___x_400_ = lean_uint32_dec_lt(v_r_396_, v___x_399_);
if (v___x_400_ == 0)
{
uint32_t v___x_401_; uint8_t v___x_402_; 
v___x_401_ = 57343;
v___x_402_ = lean_uint32_dec_lt(v___x_401_, v_r_396_);
return v___x_402_;
}
else
{
return v___x_400_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2083___boxed(lean_object* v_w_403_, lean_object* v_x_404_, lean_object* v_y_405_){
_start:
{
uint8_t v_w_boxed_406_; uint8_t v_x_boxed_407_; uint8_t v_y_boxed_408_; uint8_t v_res_409_; lean_object* v_r_410_; 
v_w_boxed_406_ = lean_unbox(v_w_403_);
v_x_boxed_407_ = lean_unbox(v_x_404_);
v_y_boxed_408_ = lean_unbox(v_y_405_);
v_res_409_ = l_ByteArray_utf8DecodeChar_x3f_verify_u2083(v_w_boxed_406_, v_x_boxed_407_, v_y_boxed_408_);
v_r_410_ = lean_box(v_res_409_);
return v_r_410_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar_x3f_assemble_u2084Unchecked(uint8_t v_w_411_, uint8_t v_x_412_, uint8_t v_y_413_, uint8_t v_z_414_){
_start:
{
uint8_t v___x_415_; uint8_t v_b_u2080_416_; uint8_t v___x_417_; uint8_t v_b_u2081_418_; uint8_t v_b_u2082_419_; uint8_t v_b_u2083_420_; uint32_t v___x_421_; uint32_t v___x_422_; uint32_t v___x_423_; uint32_t v___x_424_; uint32_t v___x_425_; uint32_t v___x_426_; uint32_t v___x_427_; uint32_t v___x_428_; uint32_t v___x_429_; uint32_t v___x_430_; uint32_t v___x_431_; uint32_t v___x_432_; uint32_t v___x_433_; 
v___x_415_ = 7;
v_b_u2080_416_ = lean_uint8_land(v_w_411_, v___x_415_);
v___x_417_ = 63;
v_b_u2081_418_ = lean_uint8_land(v_x_412_, v___x_417_);
v_b_u2082_419_ = lean_uint8_land(v_y_413_, v___x_417_);
v_b_u2083_420_ = lean_uint8_land(v_z_414_, v___x_417_);
v___x_421_ = lean_uint8_to_uint32(v_b_u2080_416_);
v___x_422_ = 18;
v___x_423_ = lean_uint32_shift_left(v___x_421_, v___x_422_);
v___x_424_ = lean_uint8_to_uint32(v_b_u2081_418_);
v___x_425_ = 12;
v___x_426_ = lean_uint32_shift_left(v___x_424_, v___x_425_);
v___x_427_ = lean_uint32_lor(v___x_423_, v___x_426_);
v___x_428_ = lean_uint8_to_uint32(v_b_u2082_419_);
v___x_429_ = 6;
v___x_430_ = lean_uint32_shift_left(v___x_428_, v___x_429_);
v___x_431_ = lean_uint32_lor(v___x_427_, v___x_430_);
v___x_432_ = lean_uint8_to_uint32(v_b_u2083_420_);
v___x_433_ = lean_uint32_lor(v___x_431_, v___x_432_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2084Unchecked___boxed(lean_object* v_w_434_, lean_object* v_x_435_, lean_object* v_y_436_, lean_object* v_z_437_){
_start:
{
uint8_t v_w_boxed_438_; uint8_t v_x_boxed_439_; uint8_t v_y_boxed_440_; uint8_t v_z_boxed_441_; uint32_t v_res_442_; lean_object* v_r_443_; 
v_w_boxed_438_ = lean_unbox(v_w_434_);
v_x_boxed_439_ = lean_unbox(v_x_435_);
v_y_boxed_440_ = lean_unbox(v_y_436_);
v_z_boxed_441_ = lean_unbox(v_z_437_);
v_res_442_ = l_ByteArray_utf8DecodeChar_x3f_assemble_u2084Unchecked(v_w_boxed_438_, v_x_boxed_439_, v_y_boxed_440_, v_z_boxed_441_);
v_r_443_ = lean_box_uint32(v_res_442_);
return v_r_443_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2084(uint8_t v_w_444_, uint8_t v_x_445_, uint8_t v_y_446_, uint8_t v_z_447_){
_start:
{
uint8_t v___x_448_; uint8_t v___x_449_; uint8_t v___x_450_; uint8_t v___x_451_; 
v___x_448_ = 192;
v___x_449_ = lean_uint8_land(v_x_445_, v___x_448_);
v___x_450_ = 128;
v___x_451_ = lean_uint8_dec_eq(v___x_449_, v___x_450_);
if (v___x_451_ == 0)
{
lean_object* v___x_452_; 
v___x_452_ = lean_box(0);
return v___x_452_;
}
else
{
uint8_t v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_uint8_land(v_y_446_, v___x_448_);
v___x_454_ = lean_uint8_dec_eq(v___x_453_, v___x_450_);
if (v___x_454_ == 0)
{
lean_object* v___x_455_; 
v___x_455_ = lean_box(0);
return v___x_455_;
}
else
{
uint8_t v___x_456_; uint8_t v___x_457_; 
v___x_456_ = lean_uint8_land(v_z_447_, v___x_448_);
v___x_457_ = lean_uint8_dec_eq(v___x_456_, v___x_450_);
if (v___x_457_ == 0)
{
lean_object* v___x_458_; 
v___x_458_ = lean_box(0);
return v___x_458_;
}
else
{
uint8_t v___x_459_; uint8_t v_b_u2080_460_; uint8_t v___x_461_; uint8_t v_b_u2081_462_; uint8_t v_b_u2082_463_; uint8_t v_b_u2083_464_; uint32_t v___x_465_; uint32_t v___x_466_; uint32_t v___x_467_; uint32_t v___x_468_; uint32_t v___x_469_; uint32_t v___x_470_; uint32_t v___x_471_; uint32_t v___x_472_; uint32_t v___x_473_; uint32_t v___x_474_; uint32_t v___x_475_; uint32_t v___x_476_; uint32_t v_r_477_; uint32_t v___x_478_; uint8_t v___x_479_; 
v___x_459_ = 7;
v_b_u2080_460_ = lean_uint8_land(v_w_444_, v___x_459_);
v___x_461_ = 63;
v_b_u2081_462_ = lean_uint8_land(v_x_445_, v___x_461_);
v_b_u2082_463_ = lean_uint8_land(v_y_446_, v___x_461_);
v_b_u2083_464_ = lean_uint8_land(v_z_447_, v___x_461_);
v___x_465_ = lean_uint8_to_uint32(v_b_u2080_460_);
v___x_466_ = 18;
v___x_467_ = lean_uint32_shift_left(v___x_465_, v___x_466_);
v___x_468_ = lean_uint8_to_uint32(v_b_u2081_462_);
v___x_469_ = 12;
v___x_470_ = lean_uint32_shift_left(v___x_468_, v___x_469_);
v___x_471_ = lean_uint32_lor(v___x_467_, v___x_470_);
v___x_472_ = lean_uint8_to_uint32(v_b_u2082_463_);
v___x_473_ = 6;
v___x_474_ = lean_uint32_shift_left(v___x_472_, v___x_473_);
v___x_475_ = lean_uint32_lor(v___x_471_, v___x_474_);
v___x_476_ = lean_uint8_to_uint32(v_b_u2083_464_);
v_r_477_ = lean_uint32_lor(v___x_475_, v___x_476_);
v___x_478_ = 65536;
v___x_479_ = lean_uint32_dec_lt(v_r_477_, v___x_478_);
if (v___x_479_ == 0)
{
uint32_t v___x_480_; uint8_t v___x_481_; 
v___x_480_ = 1114111;
v___x_481_ = lean_uint32_dec_lt(v___x_480_, v_r_477_);
if (v___x_481_ == 0)
{
lean_object* v___x_482_; lean_object* v___x_483_; 
v___x_482_ = lean_box_uint32(v_r_477_);
v___x_483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_483_, 0, v___x_482_);
return v___x_483_;
}
else
{
lean_object* v___x_484_; 
v___x_484_ = lean_box(0);
return v___x_484_;
}
}
else
{
lean_object* v___x_485_; 
v___x_485_ = lean_box(0);
return v___x_485_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_assemble_u2084___boxed(lean_object* v_w_486_, lean_object* v_x_487_, lean_object* v_y_488_, lean_object* v_z_489_){
_start:
{
uint8_t v_w_boxed_490_; uint8_t v_x_boxed_491_; uint8_t v_y_boxed_492_; uint8_t v_z_boxed_493_; lean_object* v_res_494_; 
v_w_boxed_490_ = lean_unbox(v_w_486_);
v_x_boxed_491_ = lean_unbox(v_x_487_);
v_y_boxed_492_ = lean_unbox(v_y_488_);
v_z_boxed_493_ = lean_unbox(v_z_489_);
v_res_494_ = l_ByteArray_utf8DecodeChar_x3f_assemble_u2084(v_w_boxed_490_, v_x_boxed_491_, v_y_boxed_492_, v_z_boxed_493_);
return v_res_494_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_utf8DecodeChar_x3f_verify_u2084(uint8_t v_w_495_, uint8_t v_x_496_, uint8_t v_y_497_, uint8_t v_z_498_){
_start:
{
uint8_t v___x_499_; uint8_t v___x_500_; uint8_t v___x_501_; uint8_t v___x_502_; 
v___x_499_ = 192;
v___x_500_ = lean_uint8_land(v_x_496_, v___x_499_);
v___x_501_ = 128;
v___x_502_ = lean_uint8_dec_eq(v___x_500_, v___x_501_);
if (v___x_502_ == 0)
{
return v___x_502_;
}
else
{
uint8_t v___x_503_; uint8_t v___x_504_; uint8_t v___x_505_; 
v___x_503_ = 0;
v___x_504_ = lean_uint8_land(v_y_497_, v___x_499_);
v___x_505_ = lean_uint8_dec_eq(v___x_504_, v___x_501_);
if (v___x_505_ == 0)
{
return v___x_503_;
}
else
{
uint8_t v___x_506_; uint8_t v___x_507_; 
v___x_506_ = lean_uint8_land(v_z_498_, v___x_499_);
v___x_507_ = lean_uint8_dec_eq(v___x_506_, v___x_501_);
if (v___x_507_ == 0)
{
return v___x_503_;
}
else
{
uint8_t v___x_508_; uint8_t v_b_u2080_509_; uint8_t v___x_510_; uint8_t v_b_u2081_511_; uint8_t v_b_u2082_512_; uint8_t v_b_u2083_513_; uint32_t v___x_514_; uint32_t v___x_515_; uint32_t v___x_516_; uint32_t v___x_517_; uint32_t v___x_518_; uint32_t v___x_519_; uint32_t v___x_520_; uint32_t v___x_521_; uint32_t v___x_522_; uint32_t v___x_523_; uint32_t v___x_524_; uint32_t v___x_525_; uint32_t v_r_526_; uint32_t v___x_527_; uint8_t v___x_528_; 
v___x_508_ = 7;
v_b_u2080_509_ = lean_uint8_land(v_w_495_, v___x_508_);
v___x_510_ = 63;
v_b_u2081_511_ = lean_uint8_land(v_x_496_, v___x_510_);
v_b_u2082_512_ = lean_uint8_land(v_y_497_, v___x_510_);
v_b_u2083_513_ = lean_uint8_land(v_z_498_, v___x_510_);
v___x_514_ = lean_uint8_to_uint32(v_b_u2080_509_);
v___x_515_ = 18;
v___x_516_ = lean_uint32_shift_left(v___x_514_, v___x_515_);
v___x_517_ = lean_uint8_to_uint32(v_b_u2081_511_);
v___x_518_ = 12;
v___x_519_ = lean_uint32_shift_left(v___x_517_, v___x_518_);
v___x_520_ = lean_uint32_lor(v___x_516_, v___x_519_);
v___x_521_ = lean_uint8_to_uint32(v_b_u2082_512_);
v___x_522_ = 6;
v___x_523_ = lean_uint32_shift_left(v___x_521_, v___x_522_);
v___x_524_ = lean_uint32_lor(v___x_520_, v___x_523_);
v___x_525_ = lean_uint8_to_uint32(v_b_u2083_513_);
v_r_526_ = lean_uint32_lor(v___x_524_, v___x_525_);
v___x_527_ = 65536;
v___x_528_ = lean_uint32_dec_le(v___x_527_, v_r_526_);
if (v___x_528_ == 0)
{
return v___x_503_;
}
else
{
uint32_t v___x_529_; uint8_t v___x_530_; 
v___x_529_ = 1114111;
v___x_530_ = lean_uint32_dec_le(v_r_526_, v___x_529_);
return v___x_530_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f_verify_u2084___boxed(lean_object* v_w_531_, lean_object* v_x_532_, lean_object* v_y_533_, lean_object* v_z_534_){
_start:
{
uint8_t v_w_boxed_535_; uint8_t v_x_boxed_536_; uint8_t v_y_boxed_537_; uint8_t v_z_boxed_538_; uint8_t v_res_539_; lean_object* v_r_540_; 
v_w_boxed_535_ = lean_unbox(v_w_531_);
v_x_boxed_536_ = lean_unbox(v_x_532_);
v_y_boxed_537_ = lean_unbox(v_y_533_);
v_z_boxed_538_ = lean_unbox(v_z_534_);
v_res_539_ = l_ByteArray_utf8DecodeChar_x3f_verify_u2084(v_w_boxed_535_, v_x_boxed_536_, v_y_boxed_537_, v_z_boxed_538_);
v_r_540_ = lean_box(v_res_539_);
return v_r_540_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f___cold(lean_object* v_bytes_541_, lean_object* v_i_542_){
_start:
{
lean_object* v___x_543_; uint8_t v___x_544_; 
v___x_543_ = lean_byte_array_size(v_bytes_541_);
v___x_544_ = lean_nat_dec_lt(v_i_542_, v___x_543_);
if (v___x_544_ == 0)
{
lean_object* v___x_545_; 
v___x_545_ = lean_box(0);
return v___x_545_;
}
else
{
uint8_t v___x_546_; uint8_t v___x_547_; uint8_t v___x_548_; uint8_t v___x_549_; uint8_t v___x_550_; 
v___x_546_ = lean_byte_array_fget(v_bytes_541_, v_i_542_);
v___x_547_ = 128;
v___x_548_ = lean_uint8_land(v___x_546_, v___x_547_);
v___x_549_ = 0;
v___x_550_ = lean_uint8_dec_eq(v___x_548_, v___x_549_);
if (v___x_550_ == 0)
{
uint8_t v___x_551_; uint8_t v___x_552_; uint8_t v___x_553_; uint8_t v___x_554_; 
v___x_551_ = 224;
v___x_552_ = lean_uint8_land(v___x_546_, v___x_551_);
v___x_553_ = 192;
v___x_554_ = lean_uint8_dec_eq(v___x_552_, v___x_553_);
if (v___x_554_ == 0)
{
uint8_t v___x_555_; uint8_t v___x_556_; uint8_t v___x_557_; 
v___x_555_ = 240;
v___x_556_ = lean_uint8_land(v___x_546_, v___x_555_);
v___x_557_ = lean_uint8_dec_eq(v___x_556_, v___x_551_);
if (v___x_557_ == 0)
{
uint8_t v___x_558_; uint8_t v___x_559_; uint8_t v___x_560_; 
v___x_558_ = 248;
v___x_559_ = lean_uint8_land(v___x_546_, v___x_558_);
v___x_560_ = lean_uint8_dec_eq(v___x_559_, v___x_555_);
if (v___x_560_ == 0)
{
lean_object* v___x_561_; 
v___x_561_ = lean_box(0);
return v___x_561_;
}
else
{
lean_object* v___x_562_; lean_object* v___x_563_; uint8_t v___x_564_; 
v___x_562_ = lean_unsigned_to_nat(3u);
v___x_563_ = lean_nat_add(v_i_542_, v___x_562_);
v___x_564_ = lean_nat_dec_lt(v___x_563_, v___x_543_);
if (v___x_564_ == 0)
{
lean_object* v___x_565_; 
lean_dec(v___x_563_);
v___x_565_ = lean_box(0);
return v___x_565_;
}
else
{
size_t v___x_566_; size_t v___x_567_; size_t v___x_568_; uint8_t v___x_569_; uint8_t v___x_570_; uint8_t v___x_571_; 
v___x_566_ = lean_usize_of_nat(v_i_542_);
v___x_567_ = ((size_t)1ULL);
v___x_568_ = lean_usize_add(v___x_566_, v___x_567_);
v___x_569_ = lean_byte_array_uget(v_bytes_541_, v___x_568_);
v___x_570_ = lean_uint8_land(v___x_569_, v___x_553_);
v___x_571_ = lean_uint8_dec_eq(v___x_570_, v___x_547_);
if (v___x_571_ == 0)
{
lean_object* v___x_572_; 
lean_dec(v___x_563_);
v___x_572_ = lean_box(0);
return v___x_572_;
}
else
{
size_t v___x_573_; size_t v___x_574_; uint8_t v___x_575_; uint8_t v___x_576_; uint8_t v___x_577_; 
v___x_573_ = ((size_t)2ULL);
v___x_574_ = lean_usize_add(v___x_566_, v___x_573_);
v___x_575_ = lean_byte_array_uget(v_bytes_541_, v___x_574_);
v___x_576_ = lean_uint8_land(v___x_575_, v___x_553_);
v___x_577_ = lean_uint8_dec_eq(v___x_576_, v___x_547_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; 
lean_dec(v___x_563_);
v___x_578_ = lean_box(0);
return v___x_578_;
}
else
{
uint8_t v___x_579_; uint8_t v___x_580_; uint8_t v___x_581_; 
v___x_579_ = lean_byte_array_fget(v_bytes_541_, v___x_563_);
lean_dec(v___x_563_);
v___x_580_ = lean_uint8_land(v___x_579_, v___x_553_);
v___x_581_ = lean_uint8_dec_eq(v___x_580_, v___x_547_);
if (v___x_581_ == 0)
{
lean_object* v___x_582_; 
v___x_582_ = lean_box(0);
return v___x_582_;
}
else
{
uint8_t v___x_583_; uint8_t v_b_u2080_584_; uint8_t v___x_585_; uint8_t v_b_u2081_586_; uint8_t v_b_u2082_587_; uint8_t v_b_u2083_588_; uint32_t v___x_589_; uint32_t v___x_590_; uint32_t v___x_591_; uint32_t v___x_592_; uint32_t v___x_593_; uint32_t v___x_594_; uint32_t v___x_595_; uint32_t v___x_596_; uint32_t v___x_597_; uint32_t v___x_598_; uint32_t v___x_599_; uint32_t v___x_600_; uint32_t v_r_601_; uint32_t v___x_602_; uint8_t v___x_603_; 
v___x_583_ = 7;
v_b_u2080_584_ = lean_uint8_land(v___x_546_, v___x_583_);
v___x_585_ = 63;
v_b_u2081_586_ = lean_uint8_land(v___x_569_, v___x_585_);
v_b_u2082_587_ = lean_uint8_land(v___x_575_, v___x_585_);
v_b_u2083_588_ = lean_uint8_land(v___x_579_, v___x_585_);
v___x_589_ = lean_uint8_to_uint32(v_b_u2080_584_);
v___x_590_ = 18;
v___x_591_ = lean_uint32_shift_left(v___x_589_, v___x_590_);
v___x_592_ = lean_uint8_to_uint32(v_b_u2081_586_);
v___x_593_ = 12;
v___x_594_ = lean_uint32_shift_left(v___x_592_, v___x_593_);
v___x_595_ = lean_uint32_lor(v___x_591_, v___x_594_);
v___x_596_ = lean_uint8_to_uint32(v_b_u2082_587_);
v___x_597_ = 6;
v___x_598_ = lean_uint32_shift_left(v___x_596_, v___x_597_);
v___x_599_ = lean_uint32_lor(v___x_595_, v___x_598_);
v___x_600_ = lean_uint8_to_uint32(v_b_u2083_588_);
v_r_601_ = lean_uint32_lor(v___x_599_, v___x_600_);
v___x_602_ = 65536;
v___x_603_ = lean_uint32_dec_lt(v_r_601_, v___x_602_);
if (v___x_603_ == 0)
{
uint32_t v___x_604_; uint8_t v___x_605_; 
v___x_604_ = 1114111;
v___x_605_ = lean_uint32_dec_lt(v___x_604_, v_r_601_);
if (v___x_605_ == 0)
{
lean_object* v___x_606_; lean_object* v___x_607_; 
v___x_606_ = lean_box_uint32(v_r_601_);
v___x_607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_607_, 0, v___x_606_);
return v___x_607_;
}
else
{
lean_object* v___x_608_; 
v___x_608_ = lean_box(0);
return v___x_608_;
}
}
else
{
lean_object* v___x_609_; 
v___x_609_ = lean_box(0);
return v___x_609_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_610_; lean_object* v___x_611_; uint8_t v___x_612_; 
v___x_610_ = lean_unsigned_to_nat(2u);
v___x_611_ = lean_nat_add(v_i_542_, v___x_610_);
v___x_612_ = lean_nat_dec_lt(v___x_611_, v___x_543_);
if (v___x_612_ == 0)
{
lean_object* v___x_613_; 
lean_dec(v___x_611_);
v___x_613_ = lean_box(0);
return v___x_613_;
}
else
{
size_t v___x_614_; size_t v___x_615_; size_t v___x_616_; uint8_t v___x_617_; uint8_t v___x_618_; uint8_t v___x_619_; 
v___x_614_ = lean_usize_of_nat(v_i_542_);
v___x_615_ = ((size_t)1ULL);
v___x_616_ = lean_usize_add(v___x_614_, v___x_615_);
v___x_617_ = lean_byte_array_uget(v_bytes_541_, v___x_616_);
v___x_618_ = lean_uint8_land(v___x_617_, v___x_553_);
v___x_619_ = lean_uint8_dec_eq(v___x_618_, v___x_547_);
if (v___x_619_ == 0)
{
lean_object* v___x_620_; 
lean_dec(v___x_611_);
v___x_620_ = lean_box(0);
return v___x_620_;
}
else
{
uint8_t v___x_621_; uint8_t v___x_622_; uint8_t v___x_623_; 
v___x_621_ = lean_byte_array_fget(v_bytes_541_, v___x_611_);
lean_dec(v___x_611_);
v___x_622_ = lean_uint8_land(v___x_621_, v___x_553_);
v___x_623_ = lean_uint8_dec_eq(v___x_622_, v___x_547_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; 
v___x_624_ = lean_box(0);
return v___x_624_;
}
else
{
uint8_t v___x_625_; uint8_t v_b_u2080_626_; uint8_t v___x_627_; uint8_t v_b_u2081_628_; uint8_t v_b_u2082_629_; uint32_t v___x_630_; uint32_t v___x_631_; uint32_t v___x_632_; uint32_t v___x_633_; uint32_t v___x_634_; uint32_t v___x_635_; uint32_t v___x_636_; uint32_t v___x_637_; uint32_t v_r_638_; uint32_t v___x_639_; uint8_t v___x_640_; 
v___x_625_ = 15;
v_b_u2080_626_ = lean_uint8_land(v___x_546_, v___x_625_);
v___x_627_ = 63;
v_b_u2081_628_ = lean_uint8_land(v___x_617_, v___x_627_);
v_b_u2082_629_ = lean_uint8_land(v___x_621_, v___x_627_);
v___x_630_ = lean_uint8_to_uint32(v_b_u2080_626_);
v___x_631_ = 12;
v___x_632_ = lean_uint32_shift_left(v___x_630_, v___x_631_);
v___x_633_ = lean_uint8_to_uint32(v_b_u2081_628_);
v___x_634_ = 6;
v___x_635_ = lean_uint32_shift_left(v___x_633_, v___x_634_);
v___x_636_ = lean_uint32_lor(v___x_632_, v___x_635_);
v___x_637_ = lean_uint8_to_uint32(v_b_u2082_629_);
v_r_638_ = lean_uint32_lor(v___x_636_, v___x_637_);
v___x_639_ = 2048;
v___x_640_ = lean_uint32_dec_lt(v_r_638_, v___x_639_);
if (v___x_640_ == 0)
{
uint32_t v___x_641_; uint8_t v___x_642_; 
v___x_641_ = 55296;
v___x_642_ = lean_uint32_dec_le(v___x_641_, v_r_638_);
if (v___x_642_ == 0)
{
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = lean_box_uint32(v_r_638_);
v___x_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_644_, 0, v___x_643_);
return v___x_644_;
}
else
{
uint32_t v___x_645_; uint8_t v___x_646_; 
v___x_645_ = 57343;
v___x_646_ = lean_uint32_dec_le(v_r_638_, v___x_645_);
if (v___x_646_ == 0)
{
lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_647_ = lean_box_uint32(v_r_638_);
v___x_648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_648_, 0, v___x_647_);
return v___x_648_;
}
else
{
lean_object* v___x_649_; 
v___x_649_ = lean_box(0);
return v___x_649_;
}
}
}
else
{
lean_object* v___x_650_; 
v___x_650_ = lean_box(0);
return v___x_650_;
}
}
}
}
}
}
else
{
lean_object* v___x_651_; lean_object* v___x_652_; uint8_t v___x_653_; 
v___x_651_ = lean_unsigned_to_nat(1u);
v___x_652_ = lean_nat_add(v_i_542_, v___x_651_);
v___x_653_ = lean_nat_dec_lt(v___x_652_, v___x_543_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; 
lean_dec(v___x_652_);
v___x_654_ = lean_box(0);
return v___x_654_;
}
else
{
uint8_t v___x_655_; uint8_t v___x_656_; uint8_t v___x_657_; 
v___x_655_ = lean_byte_array_fget(v_bytes_541_, v___x_652_);
lean_dec(v___x_652_);
v___x_656_ = lean_uint8_land(v___x_655_, v___x_553_);
v___x_657_ = lean_uint8_dec_eq(v___x_656_, v___x_547_);
if (v___x_657_ == 0)
{
lean_object* v___x_658_; 
v___x_658_ = lean_box(0);
return v___x_658_;
}
else
{
uint8_t v___x_659_; uint8_t v_b_u2080_660_; uint8_t v___x_661_; uint8_t v_b_u2081_662_; uint32_t v___x_663_; uint32_t v___x_664_; uint32_t v___x_665_; uint32_t v___x_666_; uint32_t v_r_667_; uint32_t v___x_668_; uint8_t v___x_669_; 
v___x_659_ = 31;
v_b_u2080_660_ = lean_uint8_land(v___x_546_, v___x_659_);
v___x_661_ = 63;
v_b_u2081_662_ = lean_uint8_land(v___x_655_, v___x_661_);
v___x_663_ = lean_uint8_to_uint32(v_b_u2080_660_);
v___x_664_ = 6;
v___x_665_ = lean_uint32_shift_left(v___x_663_, v___x_664_);
v___x_666_ = lean_uint8_to_uint32(v_b_u2081_662_);
v_r_667_ = lean_uint32_lor(v___x_665_, v___x_666_);
v___x_668_ = 128;
v___x_669_ = lean_uint32_dec_lt(v_r_667_, v___x_668_);
if (v___x_669_ == 0)
{
lean_object* v___x_670_; lean_object* v___x_671_; 
v___x_670_ = lean_box_uint32(v_r_667_);
v___x_671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_671_, 0, v___x_670_);
return v___x_671_;
}
else
{
lean_object* v___x_672_; 
v___x_672_ = lean_box(0);
return v___x_672_;
}
}
}
}
}
else
{
uint32_t v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_673_ = lean_uint8_to_uint32(v___x_546_);
v___x_674_ = lean_box_uint32(v___x_673_);
v___x_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_675_, 0, v___x_674_);
return v___x_675_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f___cold___boxed(lean_object* v_bytes_676_, lean_object* v_i_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_ByteArray_utf8DecodeChar_x3f___cold(v_bytes_676_, v_i_677_);
lean_dec(v_i_677_);
lean_dec_ref(v_bytes_676_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f(lean_object* v_bytes_679_, lean_object* v_i_680_){
_start:
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; uint8_t v___x_684_; 
v___x_681_ = lean_unsigned_to_nat(3u);
v___x_682_ = lean_nat_add(v_i_680_, v___x_681_);
v___x_683_ = lean_byte_array_size(v_bytes_679_);
v___x_684_ = lean_nat_dec_lt(v___x_682_, v___x_683_);
lean_dec(v___x_682_);
if (v___x_684_ == 0)
{
lean_object* v___x_685_; 
v___x_685_ = l_ByteArray_utf8DecodeChar_x3f___cold(v_bytes_679_, v_i_680_);
return v___x_685_;
}
else
{
uint8_t v___x_686_; uint8_t v___x_687_; uint8_t v___x_688_; uint8_t v___x_689_; uint8_t v___x_690_; 
v___x_686_ = lean_byte_array_fget(v_bytes_679_, v_i_680_);
v___x_687_ = 128;
v___x_688_ = lean_uint8_land(v___x_686_, v___x_687_);
v___x_689_ = 0;
v___x_690_ = lean_uint8_dec_eq(v___x_688_, v___x_689_);
if (v___x_690_ == 0)
{
uint8_t v___x_691_; uint8_t v___x_692_; uint8_t v___x_693_; uint8_t v___x_694_; 
v___x_691_ = 224;
v___x_692_ = lean_uint8_land(v___x_686_, v___x_691_);
v___x_693_ = 192;
v___x_694_ = lean_uint8_dec_eq(v___x_692_, v___x_693_);
if (v___x_694_ == 0)
{
uint8_t v___x_695_; uint8_t v___x_696_; uint8_t v___x_697_; 
v___x_695_ = 240;
v___x_696_ = lean_uint8_land(v___x_686_, v___x_695_);
v___x_697_ = lean_uint8_dec_eq(v___x_696_, v___x_691_);
if (v___x_697_ == 0)
{
uint8_t v___x_698_; uint8_t v___x_699_; uint8_t v___x_700_; 
v___x_698_ = 248;
v___x_699_ = lean_uint8_land(v___x_686_, v___x_698_);
v___x_700_ = lean_uint8_dec_eq(v___x_699_, v___x_695_);
if (v___x_700_ == 0)
{
lean_object* v___x_701_; 
v___x_701_ = lean_box(0);
return v___x_701_;
}
else
{
size_t v___x_702_; size_t v___x_703_; size_t v___x_704_; uint8_t v___x_705_; uint8_t v___x_706_; uint8_t v___x_707_; 
v___x_702_ = lean_usize_of_nat(v_i_680_);
v___x_703_ = ((size_t)1ULL);
v___x_704_ = lean_usize_add(v___x_702_, v___x_703_);
v___x_705_ = lean_byte_array_uget(v_bytes_679_, v___x_704_);
v___x_706_ = lean_uint8_land(v___x_705_, v___x_693_);
v___x_707_ = lean_uint8_dec_eq(v___x_706_, v___x_687_);
if (v___x_707_ == 0)
{
lean_object* v___x_708_; 
v___x_708_ = lean_box(0);
return v___x_708_;
}
else
{
size_t v___x_709_; size_t v___x_710_; uint8_t v___x_711_; uint8_t v___x_712_; uint8_t v___x_713_; 
v___x_709_ = ((size_t)2ULL);
v___x_710_ = lean_usize_add(v___x_702_, v___x_709_);
v___x_711_ = lean_byte_array_uget(v_bytes_679_, v___x_710_);
v___x_712_ = lean_uint8_land(v___x_711_, v___x_693_);
v___x_713_ = lean_uint8_dec_eq(v___x_712_, v___x_687_);
if (v___x_713_ == 0)
{
lean_object* v___x_714_; 
v___x_714_ = lean_box(0);
return v___x_714_;
}
else
{
size_t v___x_715_; size_t v___x_716_; uint8_t v___x_717_; uint8_t v___x_718_; uint8_t v___x_719_; 
v___x_715_ = ((size_t)3ULL);
v___x_716_ = lean_usize_add(v___x_702_, v___x_715_);
v___x_717_ = lean_byte_array_uget(v_bytes_679_, v___x_716_);
v___x_718_ = lean_uint8_land(v___x_717_, v___x_693_);
v___x_719_ = lean_uint8_dec_eq(v___x_718_, v___x_687_);
if (v___x_719_ == 0)
{
lean_object* v___x_720_; 
v___x_720_ = lean_box(0);
return v___x_720_;
}
else
{
uint8_t v___x_721_; uint8_t v_b_u2080_722_; uint8_t v___x_723_; uint8_t v_b_u2081_724_; uint8_t v_b_u2082_725_; uint8_t v_b_u2083_726_; uint32_t v___x_727_; uint32_t v___x_728_; uint32_t v___x_729_; uint32_t v___x_730_; uint32_t v___x_731_; uint32_t v___x_732_; uint32_t v___x_733_; uint32_t v___x_734_; uint32_t v___x_735_; uint32_t v___x_736_; uint32_t v___x_737_; uint32_t v___x_738_; uint32_t v_r_739_; uint32_t v___x_740_; uint8_t v___x_741_; 
v___x_721_ = 7;
v_b_u2080_722_ = lean_uint8_land(v___x_686_, v___x_721_);
v___x_723_ = 63;
v_b_u2081_724_ = lean_uint8_land(v___x_705_, v___x_723_);
v_b_u2082_725_ = lean_uint8_land(v___x_711_, v___x_723_);
v_b_u2083_726_ = lean_uint8_land(v___x_717_, v___x_723_);
v___x_727_ = lean_uint8_to_uint32(v_b_u2080_722_);
v___x_728_ = 18;
v___x_729_ = lean_uint32_shift_left(v___x_727_, v___x_728_);
v___x_730_ = lean_uint8_to_uint32(v_b_u2081_724_);
v___x_731_ = 12;
v___x_732_ = lean_uint32_shift_left(v___x_730_, v___x_731_);
v___x_733_ = lean_uint32_lor(v___x_729_, v___x_732_);
v___x_734_ = lean_uint8_to_uint32(v_b_u2082_725_);
v___x_735_ = 6;
v___x_736_ = lean_uint32_shift_left(v___x_734_, v___x_735_);
v___x_737_ = lean_uint32_lor(v___x_733_, v___x_736_);
v___x_738_ = lean_uint8_to_uint32(v_b_u2083_726_);
v_r_739_ = lean_uint32_lor(v___x_737_, v___x_738_);
v___x_740_ = 65536;
v___x_741_ = lean_uint32_dec_lt(v_r_739_, v___x_740_);
if (v___x_741_ == 0)
{
uint32_t v___x_742_; uint8_t v___x_743_; 
v___x_742_ = 1114111;
v___x_743_ = lean_uint32_dec_lt(v___x_742_, v_r_739_);
if (v___x_743_ == 0)
{
lean_object* v___x_744_; lean_object* v___x_745_; 
v___x_744_ = lean_box_uint32(v_r_739_);
v___x_745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_745_, 0, v___x_744_);
return v___x_745_;
}
else
{
lean_object* v___x_746_; 
v___x_746_ = lean_box(0);
return v___x_746_;
}
}
else
{
lean_object* v___x_747_; 
v___x_747_ = lean_box(0);
return v___x_747_;
}
}
}
}
}
}
else
{
size_t v___x_748_; size_t v___x_749_; size_t v___x_750_; uint8_t v___x_751_; uint8_t v___x_752_; uint8_t v___x_753_; 
v___x_748_ = lean_usize_of_nat(v_i_680_);
v___x_749_ = ((size_t)1ULL);
v___x_750_ = lean_usize_add(v___x_748_, v___x_749_);
v___x_751_ = lean_byte_array_uget(v_bytes_679_, v___x_750_);
v___x_752_ = lean_uint8_land(v___x_751_, v___x_693_);
v___x_753_ = lean_uint8_dec_eq(v___x_752_, v___x_687_);
if (v___x_753_ == 0)
{
lean_object* v___x_754_; 
v___x_754_ = lean_box(0);
return v___x_754_;
}
else
{
size_t v___x_755_; size_t v___x_756_; uint8_t v___x_757_; uint8_t v___x_758_; uint8_t v___x_759_; 
v___x_755_ = ((size_t)2ULL);
v___x_756_ = lean_usize_add(v___x_748_, v___x_755_);
v___x_757_ = lean_byte_array_uget(v_bytes_679_, v___x_756_);
v___x_758_ = lean_uint8_land(v___x_757_, v___x_693_);
v___x_759_ = lean_uint8_dec_eq(v___x_758_, v___x_687_);
if (v___x_759_ == 0)
{
lean_object* v___x_760_; 
v___x_760_ = lean_box(0);
return v___x_760_;
}
else
{
uint8_t v___x_761_; uint8_t v_b_u2080_762_; uint8_t v___x_763_; uint8_t v_b_u2081_764_; uint8_t v_b_u2082_765_; uint32_t v___x_766_; uint32_t v___x_767_; uint32_t v___x_768_; uint32_t v___x_769_; uint32_t v___x_770_; uint32_t v___x_771_; uint32_t v___x_772_; uint32_t v___x_773_; uint32_t v_r_774_; uint32_t v___x_775_; uint8_t v___x_776_; 
v___x_761_ = 15;
v_b_u2080_762_ = lean_uint8_land(v___x_686_, v___x_761_);
v___x_763_ = 63;
v_b_u2081_764_ = lean_uint8_land(v___x_751_, v___x_763_);
v_b_u2082_765_ = lean_uint8_land(v___x_757_, v___x_763_);
v___x_766_ = lean_uint8_to_uint32(v_b_u2080_762_);
v___x_767_ = 12;
v___x_768_ = lean_uint32_shift_left(v___x_766_, v___x_767_);
v___x_769_ = lean_uint8_to_uint32(v_b_u2081_764_);
v___x_770_ = 6;
v___x_771_ = lean_uint32_shift_left(v___x_769_, v___x_770_);
v___x_772_ = lean_uint32_lor(v___x_768_, v___x_771_);
v___x_773_ = lean_uint8_to_uint32(v_b_u2082_765_);
v_r_774_ = lean_uint32_lor(v___x_772_, v___x_773_);
v___x_775_ = 2048;
v___x_776_ = lean_uint32_dec_lt(v_r_774_, v___x_775_);
if (v___x_776_ == 0)
{
uint32_t v___x_777_; uint8_t v___x_778_; 
v___x_777_ = 55296;
v___x_778_ = lean_uint32_dec_le(v___x_777_, v_r_774_);
if (v___x_778_ == 0)
{
lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_779_ = lean_box_uint32(v_r_774_);
v___x_780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_780_, 0, v___x_779_);
return v___x_780_;
}
else
{
uint32_t v___x_781_; uint8_t v___x_782_; 
v___x_781_ = 57343;
v___x_782_ = lean_uint32_dec_le(v_r_774_, v___x_781_);
if (v___x_782_ == 0)
{
lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_783_ = lean_box_uint32(v_r_774_);
v___x_784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_784_, 0, v___x_783_);
return v___x_784_;
}
else
{
lean_object* v___x_785_; 
v___x_785_ = lean_box(0);
return v___x_785_;
}
}
}
else
{
lean_object* v___x_786_; 
v___x_786_ = lean_box(0);
return v___x_786_;
}
}
}
}
}
else
{
size_t v___x_787_; size_t v___x_788_; size_t v___x_789_; uint8_t v___x_790_; uint8_t v___x_791_; uint8_t v___x_792_; 
v___x_787_ = lean_usize_of_nat(v_i_680_);
v___x_788_ = ((size_t)1ULL);
v___x_789_ = lean_usize_add(v___x_787_, v___x_788_);
v___x_790_ = lean_byte_array_uget(v_bytes_679_, v___x_789_);
v___x_791_ = lean_uint8_land(v___x_790_, v___x_693_);
v___x_792_ = lean_uint8_dec_eq(v___x_791_, v___x_687_);
if (v___x_792_ == 0)
{
lean_object* v___x_793_; 
v___x_793_ = lean_box(0);
return v___x_793_;
}
else
{
uint8_t v___x_794_; uint8_t v_b_u2080_795_; uint8_t v___x_796_; uint8_t v_b_u2081_797_; uint32_t v___x_798_; uint32_t v___x_799_; uint32_t v___x_800_; uint32_t v___x_801_; uint32_t v_r_802_; uint32_t v___x_803_; uint8_t v___x_804_; 
v___x_794_ = 31;
v_b_u2080_795_ = lean_uint8_land(v___x_686_, v___x_794_);
v___x_796_ = 63;
v_b_u2081_797_ = lean_uint8_land(v___x_790_, v___x_796_);
v___x_798_ = lean_uint8_to_uint32(v_b_u2080_795_);
v___x_799_ = 6;
v___x_800_ = lean_uint32_shift_left(v___x_798_, v___x_799_);
v___x_801_ = lean_uint8_to_uint32(v_b_u2081_797_);
v_r_802_ = lean_uint32_lor(v___x_800_, v___x_801_);
v___x_803_ = 128;
v___x_804_ = lean_uint32_dec_lt(v_r_802_, v___x_803_);
if (v___x_804_ == 0)
{
lean_object* v___x_805_; lean_object* v___x_806_; 
v___x_805_ = lean_box_uint32(v_r_802_);
v___x_806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_806_, 0, v___x_805_);
return v___x_806_;
}
else
{
lean_object* v___x_807_; 
v___x_807_ = lean_box(0);
return v___x_807_;
}
}
}
}
else
{
uint32_t v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_808_ = lean_uint8_to_uint32(v___x_686_);
v___x_809_ = lean_box_uint32(v___x_808_);
v___x_810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_810_, 0, v___x_809_);
return v___x_810_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar_x3f___boxed(lean_object* v_bytes_811_, lean_object* v_i_812_){
_start:
{
lean_object* v_res_813_; 
v_res_813_ = l_ByteArray_utf8DecodeChar_x3f(v_bytes_811_, v_i_812_);
lean_dec(v_i_812_);
lean_dec_ref(v_bytes_811_);
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l_String_Internal_utf8DecodeList(lean_object* v_x_814_){
_start:
{
if (lean_obj_tag(v_x_814_) == 0)
{
lean_object* v___x_815_; 
v___x_815_ = lean_box(0);
return v___x_815_;
}
else
{
lean_object* v_head_816_; lean_object* v_tail_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_985_; 
v_head_816_ = lean_ctor_get(v_x_814_, 0);
v_tail_817_ = lean_ctor_get(v_x_814_, 1);
v_isSharedCheck_985_ = !lean_is_exclusive(v_x_814_);
if (v_isSharedCheck_985_ == 0)
{
v___x_819_ = v_x_814_;
v_isShared_820_ = v_isSharedCheck_985_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_tail_817_);
lean_inc(v_head_816_);
lean_dec(v_x_814_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_985_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
uint8_t v___x_821_; uint8_t v___x_822_; uint8_t v___x_823_; uint8_t v___x_824_; uint8_t v___x_825_; 
v___x_821_ = 128;
v___x_822_ = lean_unbox(v_head_816_);
v___x_823_ = lean_uint8_land(v___x_822_, v___x_821_);
v___x_824_ = 0;
v___x_825_ = lean_uint8_dec_eq(v___x_823_, v___x_824_);
if (v___x_825_ == 0)
{
uint8_t v___x_826_; uint8_t v___x_827_; uint8_t v___x_828_; uint8_t v___x_829_; uint8_t v___x_830_; 
lean_del_object(v___x_819_);
v___x_826_ = 224;
v___x_827_ = lean_unbox(v_head_816_);
v___x_828_ = lean_uint8_land(v___x_827_, v___x_826_);
v___x_829_ = 192;
v___x_830_ = lean_uint8_dec_eq(v___x_828_, v___x_829_);
if (v___x_830_ == 0)
{
uint8_t v___x_831_; uint8_t v___x_832_; uint8_t v___x_833_; uint8_t v___x_834_; 
v___x_831_ = 240;
v___x_832_ = lean_unbox(v_head_816_);
v___x_833_ = lean_uint8_land(v___x_832_, v___x_831_);
v___x_834_ = lean_uint8_dec_eq(v___x_833_, v___x_826_);
if (v___x_834_ == 0)
{
uint8_t v___x_835_; uint8_t v___x_836_; uint8_t v___x_837_; uint8_t v___x_838_; 
v___x_835_ = 248;
v___x_836_ = lean_unbox(v_head_816_);
v___x_837_ = lean_uint8_land(v___x_836_, v___x_835_);
v___x_838_ = lean_uint8_dec_eq(v___x_837_, v___x_831_);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; 
lean_dec(v_tail_817_);
lean_dec(v_head_816_);
v___x_839_ = lean_box(0);
return v___x_839_;
}
else
{
if (lean_obj_tag(v_tail_817_) == 1)
{
lean_object* v_tail_840_; 
v_tail_840_ = lean_ctor_get(v_tail_817_, 1);
lean_inc(v_tail_840_);
if (lean_obj_tag(v_tail_840_) == 1)
{
lean_object* v_tail_841_; 
v_tail_841_ = lean_ctor_get(v_tail_840_, 1);
lean_inc(v_tail_841_);
if (lean_obj_tag(v_tail_841_) == 1)
{
lean_object* v_head_842_; lean_object* v_head_843_; lean_object* v_head_844_; lean_object* v_tail_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_895_; 
v_head_842_ = lean_ctor_get(v_tail_817_, 0);
lean_inc(v_head_842_);
lean_dec_ref_known(v_tail_817_, 2);
v_head_843_ = lean_ctor_get(v_tail_840_, 0);
lean_inc(v_head_843_);
lean_dec_ref_known(v_tail_840_, 2);
v_head_844_ = lean_ctor_get(v_tail_841_, 0);
v_tail_845_ = lean_ctor_get(v_tail_841_, 1);
v_isSharedCheck_895_ = !lean_is_exclusive(v_tail_841_);
if (v_isSharedCheck_895_ == 0)
{
v___x_847_ = v_tail_841_;
v_isShared_848_ = v_isSharedCheck_895_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_tail_845_);
lean_inc(v_head_844_);
lean_dec(v_tail_841_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_895_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
uint8_t v___x_849_; uint8_t v___x_850_; uint8_t v___x_851_; 
v___x_849_ = lean_unbox(v_head_842_);
v___x_850_ = lean_uint8_land(v___x_849_, v___x_829_);
v___x_851_ = lean_uint8_dec_eq(v___x_850_, v___x_821_);
if (v___x_851_ == 0)
{
lean_object* v___x_852_; 
lean_del_object(v___x_847_);
lean_dec(v_tail_845_);
lean_dec(v_head_844_);
lean_dec(v_head_843_);
lean_dec(v_head_842_);
lean_dec(v_head_816_);
v___x_852_ = lean_box(0);
return v___x_852_;
}
else
{
uint8_t v___x_853_; uint8_t v___x_854_; uint8_t v___x_855_; 
v___x_853_ = lean_unbox(v_head_843_);
v___x_854_ = lean_uint8_land(v___x_853_, v___x_829_);
v___x_855_ = lean_uint8_dec_eq(v___x_854_, v___x_821_);
if (v___x_855_ == 0)
{
lean_object* v___x_856_; 
lean_del_object(v___x_847_);
lean_dec(v_tail_845_);
lean_dec(v_head_844_);
lean_dec(v_head_843_);
lean_dec(v_head_842_);
lean_dec(v_head_816_);
v___x_856_ = lean_box(0);
return v___x_856_;
}
else
{
uint8_t v___x_857_; uint8_t v___x_858_; uint8_t v___x_859_; 
v___x_857_ = lean_unbox(v_head_844_);
v___x_858_ = lean_uint8_land(v___x_857_, v___x_829_);
v___x_859_ = lean_uint8_dec_eq(v___x_858_, v___x_821_);
if (v___x_859_ == 0)
{
lean_object* v___x_860_; 
lean_del_object(v___x_847_);
lean_dec(v_tail_845_);
lean_dec(v_head_844_);
lean_dec(v_head_843_);
lean_dec(v_head_842_);
lean_dec(v_head_816_);
v___x_860_ = lean_box(0);
return v___x_860_;
}
else
{
uint8_t v___x_861_; uint8_t v___x_862_; uint8_t v_b_u2080_863_; uint8_t v___x_864_; uint8_t v___x_865_; uint8_t v_b_u2081_866_; uint8_t v___x_867_; uint8_t v_b_u2082_868_; uint8_t v___x_869_; uint8_t v_b_u2083_870_; uint32_t v___x_871_; uint32_t v___x_872_; uint32_t v___x_873_; uint32_t v___x_874_; uint32_t v___x_875_; uint32_t v___x_876_; uint32_t v___x_877_; uint32_t v___x_878_; uint32_t v___x_879_; uint32_t v___x_880_; uint32_t v___x_881_; uint32_t v___x_882_; uint32_t v_r_883_; uint32_t v___x_884_; uint8_t v___x_885_; 
v___x_861_ = 7;
v___x_862_ = lean_unbox(v_head_816_);
lean_dec(v_head_816_);
v_b_u2080_863_ = lean_uint8_land(v___x_862_, v___x_861_);
v___x_864_ = 63;
v___x_865_ = lean_unbox(v_head_842_);
lean_dec(v_head_842_);
v_b_u2081_866_ = lean_uint8_land(v___x_865_, v___x_864_);
v___x_867_ = lean_unbox(v_head_843_);
lean_dec(v_head_843_);
v_b_u2082_868_ = lean_uint8_land(v___x_867_, v___x_864_);
v___x_869_ = lean_unbox(v_head_844_);
lean_dec(v_head_844_);
v_b_u2083_870_ = lean_uint8_land(v___x_869_, v___x_864_);
v___x_871_ = lean_uint8_to_uint32(v_b_u2080_863_);
v___x_872_ = 18;
v___x_873_ = lean_uint32_shift_left(v___x_871_, v___x_872_);
v___x_874_ = lean_uint8_to_uint32(v_b_u2081_866_);
v___x_875_ = 12;
v___x_876_ = lean_uint32_shift_left(v___x_874_, v___x_875_);
v___x_877_ = lean_uint32_lor(v___x_873_, v___x_876_);
v___x_878_ = lean_uint8_to_uint32(v_b_u2082_868_);
v___x_879_ = 6;
v___x_880_ = lean_uint32_shift_left(v___x_878_, v___x_879_);
v___x_881_ = lean_uint32_lor(v___x_877_, v___x_880_);
v___x_882_ = lean_uint8_to_uint32(v_b_u2083_870_);
v_r_883_ = lean_uint32_lor(v___x_881_, v___x_882_);
v___x_884_ = 65536;
v___x_885_ = lean_uint32_dec_lt(v_r_883_, v___x_884_);
if (v___x_885_ == 0)
{
uint32_t v___x_886_; uint8_t v___x_887_; 
v___x_886_ = 1114111;
v___x_887_ = lean_uint32_dec_lt(v___x_886_, v_r_883_);
if (v___x_887_ == 0)
{
lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_891_; 
v___x_888_ = l_String_Internal_utf8DecodeList(v_tail_845_);
v___x_889_ = lean_box_uint32(v_r_883_);
if (v_isShared_848_ == 0)
{
lean_ctor_set(v___x_847_, 1, v___x_888_);
lean_ctor_set(v___x_847_, 0, v___x_889_);
v___x_891_ = v___x_847_;
goto v_reusejp_890_;
}
else
{
lean_object* v_reuseFailAlloc_892_; 
v_reuseFailAlloc_892_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_892_, 0, v___x_889_);
lean_ctor_set(v_reuseFailAlloc_892_, 1, v___x_888_);
v___x_891_ = v_reuseFailAlloc_892_;
goto v_reusejp_890_;
}
v_reusejp_890_:
{
return v___x_891_;
}
}
else
{
lean_object* v___x_893_; 
lean_del_object(v___x_847_);
lean_dec(v_tail_845_);
v___x_893_ = lean_box(0);
return v___x_893_;
}
}
else
{
lean_object* v___x_894_; 
lean_del_object(v___x_847_);
lean_dec(v_tail_845_);
v___x_894_ = lean_box(0);
return v___x_894_;
}
}
}
}
}
}
else
{
lean_object* v___x_896_; 
lean_dec_ref_known(v_tail_840_, 2);
lean_dec(v_tail_841_);
lean_dec_ref_known(v_tail_817_, 2);
lean_dec(v_head_816_);
v___x_896_ = lean_box(0);
return v___x_896_;
}
}
else
{
lean_object* v___x_897_; 
lean_dec_ref_known(v_tail_817_, 2);
lean_dec(v_tail_840_);
lean_dec(v_head_816_);
v___x_897_ = lean_box(0);
return v___x_897_;
}
}
else
{
lean_object* v___x_898_; 
lean_dec(v_tail_817_);
lean_dec(v_head_816_);
v___x_898_ = lean_box(0);
return v___x_898_;
}
}
}
else
{
if (lean_obj_tag(v_tail_817_) == 1)
{
lean_object* v_tail_899_; 
v_tail_899_ = lean_ctor_get(v_tail_817_, 1);
lean_inc(v_tail_899_);
if (lean_obj_tag(v_tail_899_) == 1)
{
lean_object* v_head_900_; lean_object* v_head_901_; lean_object* v_tail_902_; lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_945_; 
v_head_900_ = lean_ctor_get(v_tail_817_, 0);
lean_inc(v_head_900_);
lean_dec_ref_known(v_tail_817_, 2);
v_head_901_ = lean_ctor_get(v_tail_899_, 0);
v_tail_902_ = lean_ctor_get(v_tail_899_, 1);
v_isSharedCheck_945_ = !lean_is_exclusive(v_tail_899_);
if (v_isSharedCheck_945_ == 0)
{
v___x_904_ = v_tail_899_;
v_isShared_905_ = v_isSharedCheck_945_;
goto v_resetjp_903_;
}
else
{
lean_inc(v_tail_902_);
lean_inc(v_head_901_);
lean_dec(v_tail_899_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_945_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
uint8_t v___x_906_; uint8_t v___x_907_; uint8_t v___x_908_; 
v___x_906_ = lean_unbox(v_head_900_);
v___x_907_ = lean_uint8_land(v___x_906_, v___x_829_);
v___x_908_ = lean_uint8_dec_eq(v___x_907_, v___x_821_);
if (v___x_908_ == 0)
{
lean_object* v___x_909_; 
lean_del_object(v___x_904_);
lean_dec(v_tail_902_);
lean_dec(v_head_901_);
lean_dec(v_head_900_);
lean_dec(v_head_816_);
v___x_909_ = lean_box(0);
return v___x_909_;
}
else
{
uint8_t v___x_910_; uint8_t v___x_911_; uint8_t v___x_912_; 
v___x_910_ = lean_unbox(v_head_901_);
v___x_911_ = lean_uint8_land(v___x_910_, v___x_829_);
v___x_912_ = lean_uint8_dec_eq(v___x_911_, v___x_821_);
if (v___x_912_ == 0)
{
lean_object* v___x_913_; 
lean_del_object(v___x_904_);
lean_dec(v_tail_902_);
lean_dec(v_head_901_);
lean_dec(v_head_900_);
lean_dec(v_head_816_);
v___x_913_ = lean_box(0);
return v___x_913_;
}
else
{
uint8_t v___x_914_; uint8_t v___x_915_; uint8_t v_b_u2080_916_; uint8_t v___x_917_; uint8_t v___x_918_; uint8_t v_b_u2081_919_; uint8_t v___x_920_; uint8_t v_b_u2082_921_; uint32_t v___x_922_; uint32_t v___x_923_; uint32_t v___x_924_; uint32_t v___x_925_; uint32_t v___x_926_; uint32_t v___x_927_; uint32_t v___x_928_; uint32_t v___x_929_; uint32_t v_r_930_; uint32_t v___x_931_; uint8_t v___x_932_; 
v___x_914_ = 15;
v___x_915_ = lean_unbox(v_head_816_);
lean_dec(v_head_816_);
v_b_u2080_916_ = lean_uint8_land(v___x_915_, v___x_914_);
v___x_917_ = 63;
v___x_918_ = lean_unbox(v_head_900_);
lean_dec(v_head_900_);
v_b_u2081_919_ = lean_uint8_land(v___x_918_, v___x_917_);
v___x_920_ = lean_unbox(v_head_901_);
lean_dec(v_head_901_);
v_b_u2082_921_ = lean_uint8_land(v___x_920_, v___x_917_);
v___x_922_ = lean_uint8_to_uint32(v_b_u2080_916_);
v___x_923_ = 12;
v___x_924_ = lean_uint32_shift_left(v___x_922_, v___x_923_);
v___x_925_ = lean_uint8_to_uint32(v_b_u2081_919_);
v___x_926_ = 6;
v___x_927_ = lean_uint32_shift_left(v___x_925_, v___x_926_);
v___x_928_ = lean_uint32_lor(v___x_924_, v___x_927_);
v___x_929_ = lean_uint8_to_uint32(v_b_u2082_921_);
v_r_930_ = lean_uint32_lor(v___x_928_, v___x_929_);
v___x_931_ = 2048;
v___x_932_ = lean_uint32_dec_lt(v_r_930_, v___x_931_);
if (v___x_932_ == 0)
{
uint32_t v___x_939_; uint8_t v___x_940_; 
v___x_939_ = 55296;
v___x_940_ = lean_uint32_dec_le(v___x_939_, v_r_930_);
if (v___x_940_ == 0)
{
goto v___jp_933_;
}
else
{
uint32_t v___x_941_; uint8_t v___x_942_; 
v___x_941_ = 57343;
v___x_942_ = lean_uint32_dec_le(v_r_930_, v___x_941_);
if (v___x_942_ == 0)
{
goto v___jp_933_;
}
else
{
lean_object* v___x_943_; 
lean_del_object(v___x_904_);
lean_dec(v_tail_902_);
v___x_943_ = lean_box(0);
return v___x_943_;
}
}
v___jp_933_:
{
lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_937_; 
v___x_934_ = l_String_Internal_utf8DecodeList(v_tail_902_);
v___x_935_ = lean_box_uint32(v_r_930_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 1, v___x_934_);
lean_ctor_set(v___x_904_, 0, v___x_935_);
v___x_937_ = v___x_904_;
goto v_reusejp_936_;
}
else
{
lean_object* v_reuseFailAlloc_938_; 
v_reuseFailAlloc_938_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_938_, 0, v___x_935_);
lean_ctor_set(v_reuseFailAlloc_938_, 1, v___x_934_);
v___x_937_ = v_reuseFailAlloc_938_;
goto v_reusejp_936_;
}
v_reusejp_936_:
{
return v___x_937_;
}
}
}
else
{
lean_object* v___x_944_; 
lean_del_object(v___x_904_);
lean_dec(v_tail_902_);
v___x_944_ = lean_box(0);
return v___x_944_;
}
}
}
}
}
else
{
lean_object* v___x_946_; 
lean_dec(v_tail_899_);
lean_dec_ref_known(v_tail_817_, 2);
lean_dec(v_head_816_);
v___x_946_ = lean_box(0);
return v___x_946_;
}
}
else
{
lean_object* v___x_947_; 
lean_dec(v_tail_817_);
lean_dec(v_head_816_);
v___x_947_ = lean_box(0);
return v___x_947_;
}
}
}
else
{
if (lean_obj_tag(v_tail_817_) == 1)
{
lean_object* v_head_948_; lean_object* v_tail_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_976_; 
v_head_948_ = lean_ctor_get(v_tail_817_, 0);
v_tail_949_ = lean_ctor_get(v_tail_817_, 1);
v_isSharedCheck_976_ = !lean_is_exclusive(v_tail_817_);
if (v_isSharedCheck_976_ == 0)
{
v___x_951_ = v_tail_817_;
v_isShared_952_ = v_isSharedCheck_976_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_tail_949_);
lean_inc(v_head_948_);
lean_dec(v_tail_817_);
v___x_951_ = lean_box(0);
v_isShared_952_ = v_isSharedCheck_976_;
goto v_resetjp_950_;
}
v_resetjp_950_:
{
uint8_t v___x_953_; uint8_t v___x_954_; uint8_t v___x_955_; 
v___x_953_ = lean_unbox(v_head_948_);
v___x_954_ = lean_uint8_land(v___x_953_, v___x_829_);
v___x_955_ = lean_uint8_dec_eq(v___x_954_, v___x_821_);
if (v___x_955_ == 0)
{
lean_object* v___x_956_; 
lean_del_object(v___x_951_);
lean_dec(v_tail_949_);
lean_dec(v_head_948_);
lean_dec(v_head_816_);
v___x_956_ = lean_box(0);
return v___x_956_;
}
else
{
uint8_t v___x_957_; uint8_t v___x_958_; uint8_t v_b_u2080_959_; uint8_t v___x_960_; uint8_t v___x_961_; uint8_t v_b_u2081_962_; uint32_t v___x_963_; uint32_t v___x_964_; uint32_t v___x_965_; uint32_t v___x_966_; uint32_t v_r_967_; uint32_t v___x_968_; uint8_t v___x_969_; 
v___x_957_ = 31;
v___x_958_ = lean_unbox(v_head_816_);
lean_dec(v_head_816_);
v_b_u2080_959_ = lean_uint8_land(v___x_958_, v___x_957_);
v___x_960_ = 63;
v___x_961_ = lean_unbox(v_head_948_);
lean_dec(v_head_948_);
v_b_u2081_962_ = lean_uint8_land(v___x_961_, v___x_960_);
v___x_963_ = lean_uint8_to_uint32(v_b_u2080_959_);
v___x_964_ = 6;
v___x_965_ = lean_uint32_shift_left(v___x_963_, v___x_964_);
v___x_966_ = lean_uint8_to_uint32(v_b_u2081_962_);
v_r_967_ = lean_uint32_lor(v___x_965_, v___x_966_);
v___x_968_ = 128;
v___x_969_ = lean_uint32_dec_lt(v_r_967_, v___x_968_);
if (v___x_969_ == 0)
{
lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_973_; 
v___x_970_ = l_String_Internal_utf8DecodeList(v_tail_949_);
v___x_971_ = lean_box_uint32(v_r_967_);
if (v_isShared_952_ == 0)
{
lean_ctor_set(v___x_951_, 1, v___x_970_);
lean_ctor_set(v___x_951_, 0, v___x_971_);
v___x_973_ = v___x_951_;
goto v_reusejp_972_;
}
else
{
lean_object* v_reuseFailAlloc_974_; 
v_reuseFailAlloc_974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_974_, 0, v___x_971_);
lean_ctor_set(v_reuseFailAlloc_974_, 1, v___x_970_);
v___x_973_ = v_reuseFailAlloc_974_;
goto v_reusejp_972_;
}
v_reusejp_972_:
{
return v___x_973_;
}
}
else
{
lean_object* v___x_975_; 
lean_del_object(v___x_951_);
lean_dec(v_tail_949_);
v___x_975_ = lean_box(0);
return v___x_975_;
}
}
}
}
else
{
lean_object* v___x_977_; 
lean_dec(v_tail_817_);
lean_dec(v_head_816_);
v___x_977_ = lean_box(0);
return v___x_977_;
}
}
}
else
{
uint8_t v___x_978_; uint32_t v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_983_; 
v___x_978_ = lean_unbox(v_head_816_);
lean_dec(v_head_816_);
v___x_979_ = lean_uint8_to_uint32(v___x_978_);
v___x_980_ = l_String_Internal_utf8DecodeList(v_tail_817_);
v___x_981_ = lean_box_uint32(v___x_979_);
if (v_isShared_820_ == 0)
{
lean_ctor_set(v___x_819_, 1, v___x_980_);
lean_ctor_set(v___x_819_, 0, v___x_981_);
v___x_983_ = v___x_819_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v___x_981_);
lean_ctor_set(v_reuseFailAlloc_984_, 1, v___x_980_);
v___x_983_ = v_reuseFailAlloc_984_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
return v___x_983_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8At___cold(lean_object* v_bytes_986_, lean_object* v_i_987_){
_start:
{
lean_object* v___x_988_; uint8_t v___x_989_; 
v___x_988_ = lean_byte_array_size(v_bytes_986_);
v___x_989_ = lean_nat_dec_lt(v_i_987_, v___x_988_);
if (v___x_989_ == 0)
{
return v___x_989_;
}
else
{
uint8_t v___x_990_; uint8_t v___x_991_; uint8_t v___x_992_; uint8_t v___x_993_; uint8_t v___x_994_; 
v___x_990_ = lean_byte_array_fget(v_bytes_986_, v_i_987_);
v___x_991_ = 128;
v___x_992_ = lean_uint8_land(v___x_990_, v___x_991_);
v___x_993_ = 0;
v___x_994_ = lean_uint8_dec_eq(v___x_992_, v___x_993_);
if (v___x_994_ == 0)
{
uint8_t v___x_995_; uint8_t v___x_996_; uint8_t v___x_997_; uint8_t v___x_998_; 
v___x_995_ = 224;
v___x_996_ = lean_uint8_land(v___x_990_, v___x_995_);
v___x_997_ = 192;
v___x_998_ = lean_uint8_dec_eq(v___x_996_, v___x_997_);
if (v___x_998_ == 0)
{
uint8_t v___x_999_; uint8_t v___x_1000_; uint8_t v___x_1001_; 
v___x_999_ = 240;
v___x_1000_ = lean_uint8_land(v___x_990_, v___x_999_);
v___x_1001_ = lean_uint8_dec_eq(v___x_1000_, v___x_995_);
if (v___x_1001_ == 0)
{
uint8_t v___x_1002_; uint8_t v___x_1003_; uint8_t v___x_1004_; 
v___x_1002_ = 248;
v___x_1003_ = lean_uint8_land(v___x_990_, v___x_1002_);
v___x_1004_ = lean_uint8_dec_eq(v___x_1003_, v___x_999_);
if (v___x_1004_ == 0)
{
return v___x_1004_;
}
else
{
lean_object* v___x_1005_; lean_object* v___x_1006_; uint8_t v___x_1007_; 
v___x_1005_ = lean_unsigned_to_nat(3u);
v___x_1006_ = lean_nat_add(v_i_987_, v___x_1005_);
v___x_1007_ = lean_nat_dec_lt(v___x_1006_, v___x_988_);
if (v___x_1007_ == 0)
{
lean_dec(v___x_1006_);
return v___x_1007_;
}
else
{
size_t v___x_1008_; size_t v___x_1009_; size_t v___x_1010_; uint8_t v___x_1011_; uint8_t v___x_1012_; uint8_t v___x_1013_; 
v___x_1008_ = lean_usize_of_nat(v_i_987_);
v___x_1009_ = ((size_t)1ULL);
v___x_1010_ = lean_usize_add(v___x_1008_, v___x_1009_);
v___x_1011_ = lean_byte_array_uget(v_bytes_986_, v___x_1010_);
v___x_1012_ = lean_uint8_land(v___x_1011_, v___x_997_);
v___x_1013_ = lean_uint8_dec_eq(v___x_1012_, v___x_991_);
if (v___x_1013_ == 0)
{
lean_dec(v___x_1006_);
return v___x_1013_;
}
else
{
size_t v___x_1014_; size_t v___x_1015_; uint8_t v___x_1016_; uint8_t v___x_1017_; uint8_t v___x_1018_; 
v___x_1014_ = ((size_t)2ULL);
v___x_1015_ = lean_usize_add(v___x_1008_, v___x_1014_);
v___x_1016_ = lean_byte_array_uget(v_bytes_986_, v___x_1015_);
v___x_1017_ = lean_uint8_land(v___x_1016_, v___x_997_);
v___x_1018_ = lean_uint8_dec_eq(v___x_1017_, v___x_991_);
if (v___x_1018_ == 0)
{
lean_dec(v___x_1006_);
return v___x_1001_;
}
else
{
uint8_t v___x_1019_; uint8_t v___x_1020_; uint8_t v___x_1021_; 
v___x_1019_ = lean_byte_array_fget(v_bytes_986_, v___x_1006_);
lean_dec(v___x_1006_);
v___x_1020_ = lean_uint8_land(v___x_1019_, v___x_997_);
v___x_1021_ = lean_uint8_dec_eq(v___x_1020_, v___x_991_);
if (v___x_1021_ == 0)
{
return v___x_1001_;
}
else
{
uint8_t v___x_1022_; uint8_t v_b_u2080_1023_; uint8_t v___x_1024_; uint8_t v_b_u2081_1025_; uint8_t v_b_u2082_1026_; uint8_t v_b_u2083_1027_; uint32_t v___x_1028_; uint32_t v___x_1029_; uint32_t v___x_1030_; uint32_t v___x_1031_; uint32_t v___x_1032_; uint32_t v___x_1033_; uint32_t v___x_1034_; uint32_t v___x_1035_; uint32_t v___x_1036_; uint32_t v___x_1037_; uint32_t v___x_1038_; uint32_t v___x_1039_; uint32_t v_r_1040_; uint32_t v___x_1041_; uint8_t v___x_1042_; 
v___x_1022_ = 7;
v_b_u2080_1023_ = lean_uint8_land(v___x_990_, v___x_1022_);
v___x_1024_ = 63;
v_b_u2081_1025_ = lean_uint8_land(v___x_1011_, v___x_1024_);
v_b_u2082_1026_ = lean_uint8_land(v___x_1016_, v___x_1024_);
v_b_u2083_1027_ = lean_uint8_land(v___x_1019_, v___x_1024_);
v___x_1028_ = lean_uint8_to_uint32(v_b_u2080_1023_);
v___x_1029_ = 18;
v___x_1030_ = lean_uint32_shift_left(v___x_1028_, v___x_1029_);
v___x_1031_ = lean_uint8_to_uint32(v_b_u2081_1025_);
v___x_1032_ = 12;
v___x_1033_ = lean_uint32_shift_left(v___x_1031_, v___x_1032_);
v___x_1034_ = lean_uint32_lor(v___x_1030_, v___x_1033_);
v___x_1035_ = lean_uint8_to_uint32(v_b_u2082_1026_);
v___x_1036_ = 6;
v___x_1037_ = lean_uint32_shift_left(v___x_1035_, v___x_1036_);
v___x_1038_ = lean_uint32_lor(v___x_1034_, v___x_1037_);
v___x_1039_ = lean_uint8_to_uint32(v_b_u2083_1027_);
v_r_1040_ = lean_uint32_lor(v___x_1038_, v___x_1039_);
v___x_1041_ = 65536;
v___x_1042_ = lean_uint32_dec_le(v___x_1041_, v_r_1040_);
if (v___x_1042_ == 0)
{
return v___x_1001_;
}
else
{
uint32_t v___x_1043_; uint8_t v___x_1044_; 
v___x_1043_ = 1114111;
v___x_1044_ = lean_uint32_dec_le(v_r_1040_, v___x_1043_);
return v___x_1044_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1045_; lean_object* v___x_1046_; uint8_t v___x_1047_; 
v___x_1045_ = lean_unsigned_to_nat(2u);
v___x_1046_ = lean_nat_add(v_i_987_, v___x_1045_);
v___x_1047_ = lean_nat_dec_lt(v___x_1046_, v___x_988_);
if (v___x_1047_ == 0)
{
lean_dec(v___x_1046_);
return v___x_1047_;
}
else
{
size_t v___x_1048_; size_t v___x_1049_; size_t v___x_1050_; uint8_t v___x_1051_; uint8_t v___x_1052_; uint8_t v___x_1053_; 
v___x_1048_ = lean_usize_of_nat(v_i_987_);
v___x_1049_ = ((size_t)1ULL);
v___x_1050_ = lean_usize_add(v___x_1048_, v___x_1049_);
v___x_1051_ = lean_byte_array_uget(v_bytes_986_, v___x_1050_);
v___x_1052_ = lean_uint8_land(v___x_1051_, v___x_997_);
v___x_1053_ = lean_uint8_dec_eq(v___x_1052_, v___x_991_);
if (v___x_1053_ == 0)
{
lean_dec(v___x_1046_);
return v___x_1053_;
}
else
{
uint8_t v___x_1054_; uint8_t v___x_1055_; uint8_t v___x_1056_; 
v___x_1054_ = lean_byte_array_fget(v_bytes_986_, v___x_1046_);
lean_dec(v___x_1046_);
v___x_1055_ = lean_uint8_land(v___x_1054_, v___x_997_);
v___x_1056_ = lean_uint8_dec_eq(v___x_1055_, v___x_991_);
if (v___x_1056_ == 0)
{
return v___x_998_;
}
else
{
uint8_t v___x_1057_; uint8_t v_b_u2080_1058_; uint8_t v___x_1059_; uint8_t v_b_u2081_1060_; uint8_t v_b_u2082_1061_; uint32_t v___x_1062_; uint32_t v___x_1063_; uint32_t v___x_1064_; uint32_t v___x_1065_; uint32_t v___x_1066_; uint32_t v___x_1067_; uint32_t v___x_1068_; uint32_t v___x_1069_; uint32_t v_r_1070_; uint32_t v___x_1071_; uint8_t v___x_1072_; 
v___x_1057_ = 15;
v_b_u2080_1058_ = lean_uint8_land(v___x_990_, v___x_1057_);
v___x_1059_ = 63;
v_b_u2081_1060_ = lean_uint8_land(v___x_1051_, v___x_1059_);
v_b_u2082_1061_ = lean_uint8_land(v___x_1054_, v___x_1059_);
v___x_1062_ = lean_uint8_to_uint32(v_b_u2080_1058_);
v___x_1063_ = 12;
v___x_1064_ = lean_uint32_shift_left(v___x_1062_, v___x_1063_);
v___x_1065_ = lean_uint8_to_uint32(v_b_u2081_1060_);
v___x_1066_ = 6;
v___x_1067_ = lean_uint32_shift_left(v___x_1065_, v___x_1066_);
v___x_1068_ = lean_uint32_lor(v___x_1064_, v___x_1067_);
v___x_1069_ = lean_uint8_to_uint32(v_b_u2082_1061_);
v_r_1070_ = lean_uint32_lor(v___x_1068_, v___x_1069_);
v___x_1071_ = 2048;
v___x_1072_ = lean_uint32_dec_le(v___x_1071_, v_r_1070_);
if (v___x_1072_ == 0)
{
return v___x_998_;
}
else
{
uint32_t v___x_1073_; uint8_t v___x_1074_; 
v___x_1073_ = 55296;
v___x_1074_ = lean_uint32_dec_lt(v_r_1070_, v___x_1073_);
if (v___x_1074_ == 0)
{
uint32_t v___x_1075_; uint8_t v___x_1076_; 
v___x_1075_ = 57343;
v___x_1076_ = lean_uint32_dec_lt(v___x_1075_, v_r_1070_);
return v___x_1076_;
}
else
{
return v___x_1074_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1077_; lean_object* v___x_1078_; uint8_t v___x_1079_; 
v___x_1077_ = lean_unsigned_to_nat(1u);
v___x_1078_ = lean_nat_add(v_i_987_, v___x_1077_);
v___x_1079_ = lean_nat_dec_lt(v___x_1078_, v___x_988_);
if (v___x_1079_ == 0)
{
lean_dec(v___x_1078_);
return v___x_1079_;
}
else
{
uint8_t v___x_1080_; uint8_t v___x_1081_; uint8_t v___x_1082_; 
v___x_1080_ = lean_byte_array_fget(v_bytes_986_, v___x_1078_);
lean_dec(v___x_1078_);
v___x_1081_ = lean_uint8_land(v___x_1080_, v___x_997_);
v___x_1082_ = lean_uint8_dec_eq(v___x_1081_, v___x_991_);
if (v___x_1082_ == 0)
{
return v___x_1082_;
}
else
{
uint8_t v___x_1083_; uint8_t v_b_u2080_1084_; uint8_t v___x_1085_; uint8_t v_b_u2081_1086_; uint32_t v___x_1087_; uint32_t v___x_1088_; uint32_t v___x_1089_; uint32_t v___x_1090_; uint32_t v_r_1091_; uint32_t v___x_1092_; uint8_t v___x_1093_; 
v___x_1083_ = 31;
v_b_u2080_1084_ = lean_uint8_land(v___x_990_, v___x_1083_);
v___x_1085_ = 63;
v_b_u2081_1086_ = lean_uint8_land(v___x_1080_, v___x_1085_);
v___x_1087_ = lean_uint8_to_uint32(v_b_u2080_1084_);
v___x_1088_ = 6;
v___x_1089_ = lean_uint32_shift_left(v___x_1087_, v___x_1088_);
v___x_1090_ = lean_uint8_to_uint32(v_b_u2081_1086_);
v_r_1091_ = lean_uint32_lor(v___x_1089_, v___x_1090_);
v___x_1092_ = 128;
v___x_1093_ = lean_uint32_dec_le(v___x_1092_, v_r_1091_);
return v___x_1093_;
}
}
}
}
else
{
return v___x_989_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8At___cold___boxed(lean_object* v_bytes_1094_, lean_object* v_i_1095_){
_start:
{
uint8_t v_res_1096_; lean_object* v_r_1097_; 
v_res_1096_ = l_ByteArray_validateUTF8At___cold(v_bytes_1094_, v_i_1095_);
lean_dec(v_i_1095_);
lean_dec_ref(v_bytes_1094_);
v_r_1097_ = lean_box(v_res_1096_);
return v_r_1097_;
}
}
LEAN_EXPORT uint8_t l_ByteArray_validateUTF8At(lean_object* v_bytes_1098_, lean_object* v_i_1099_){
_start:
{
lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; uint8_t v___x_1103_; 
v___x_1100_ = lean_unsigned_to_nat(3u);
v___x_1101_ = lean_nat_add(v_i_1099_, v___x_1100_);
v___x_1102_ = lean_byte_array_size(v_bytes_1098_);
v___x_1103_ = lean_nat_dec_lt(v___x_1101_, v___x_1102_);
lean_dec(v___x_1101_);
if (v___x_1103_ == 0)
{
uint8_t v___x_1104_; 
v___x_1104_ = l_ByteArray_validateUTF8At___cold(v_bytes_1098_, v_i_1099_);
return v___x_1104_;
}
else
{
uint8_t v___x_1105_; uint8_t v___x_1106_; uint8_t v___x_1107_; uint8_t v___x_1108_; uint8_t v___x_1109_; 
v___x_1105_ = lean_byte_array_fget(v_bytes_1098_, v_i_1099_);
v___x_1106_ = 128;
v___x_1107_ = lean_uint8_land(v___x_1105_, v___x_1106_);
v___x_1108_ = 0;
v___x_1109_ = lean_uint8_dec_eq(v___x_1107_, v___x_1108_);
if (v___x_1109_ == 0)
{
uint8_t v___x_1110_; uint8_t v___x_1111_; uint8_t v___x_1112_; uint8_t v___x_1113_; 
v___x_1110_ = 224;
v___x_1111_ = lean_uint8_land(v___x_1105_, v___x_1110_);
v___x_1112_ = 192;
v___x_1113_ = lean_uint8_dec_eq(v___x_1111_, v___x_1112_);
if (v___x_1113_ == 0)
{
uint8_t v___x_1114_; uint8_t v___x_1115_; uint8_t v___x_1116_; 
v___x_1114_ = 240;
v___x_1115_ = lean_uint8_land(v___x_1105_, v___x_1114_);
v___x_1116_ = lean_uint8_dec_eq(v___x_1115_, v___x_1110_);
if (v___x_1116_ == 0)
{
uint8_t v___x_1117_; uint8_t v___x_1118_; uint8_t v___x_1119_; 
v___x_1117_ = 248;
v___x_1118_ = lean_uint8_land(v___x_1105_, v___x_1117_);
v___x_1119_ = lean_uint8_dec_eq(v___x_1118_, v___x_1114_);
if (v___x_1119_ == 0)
{
return v___x_1119_;
}
else
{
size_t v___x_1120_; size_t v___x_1121_; size_t v___x_1122_; uint8_t v___x_1123_; uint8_t v___x_1124_; uint8_t v___x_1125_; 
v___x_1120_ = lean_usize_of_nat(v_i_1099_);
v___x_1121_ = ((size_t)1ULL);
v___x_1122_ = lean_usize_add(v___x_1120_, v___x_1121_);
v___x_1123_ = lean_byte_array_uget(v_bytes_1098_, v___x_1122_);
v___x_1124_ = lean_uint8_land(v___x_1123_, v___x_1112_);
v___x_1125_ = lean_uint8_dec_eq(v___x_1124_, v___x_1106_);
if (v___x_1125_ == 0)
{
return v___x_1125_;
}
else
{
size_t v___x_1126_; size_t v___x_1127_; uint8_t v___x_1128_; uint8_t v___x_1129_; uint8_t v___x_1130_; 
v___x_1126_ = ((size_t)2ULL);
v___x_1127_ = lean_usize_add(v___x_1120_, v___x_1126_);
v___x_1128_ = lean_byte_array_uget(v_bytes_1098_, v___x_1127_);
v___x_1129_ = lean_uint8_land(v___x_1128_, v___x_1112_);
v___x_1130_ = lean_uint8_dec_eq(v___x_1129_, v___x_1106_);
if (v___x_1130_ == 0)
{
return v___x_1116_;
}
else
{
size_t v___x_1131_; size_t v___x_1132_; uint8_t v___x_1133_; uint8_t v___x_1134_; uint8_t v___x_1135_; 
v___x_1131_ = ((size_t)3ULL);
v___x_1132_ = lean_usize_add(v___x_1120_, v___x_1131_);
v___x_1133_ = lean_byte_array_uget(v_bytes_1098_, v___x_1132_);
v___x_1134_ = lean_uint8_land(v___x_1133_, v___x_1112_);
v___x_1135_ = lean_uint8_dec_eq(v___x_1134_, v___x_1106_);
if (v___x_1135_ == 0)
{
return v___x_1116_;
}
else
{
uint8_t v___x_1136_; uint8_t v_b_u2080_1137_; uint8_t v___x_1138_; uint8_t v_b_u2081_1139_; uint8_t v_b_u2082_1140_; uint8_t v_b_u2083_1141_; uint32_t v___x_1142_; uint32_t v___x_1143_; uint32_t v___x_1144_; uint32_t v___x_1145_; uint32_t v___x_1146_; uint32_t v___x_1147_; uint32_t v___x_1148_; uint32_t v___x_1149_; uint32_t v___x_1150_; uint32_t v___x_1151_; uint32_t v___x_1152_; uint32_t v___x_1153_; uint32_t v_r_1154_; uint32_t v___x_1155_; uint8_t v___x_1156_; 
v___x_1136_ = 7;
v_b_u2080_1137_ = lean_uint8_land(v___x_1105_, v___x_1136_);
v___x_1138_ = 63;
v_b_u2081_1139_ = lean_uint8_land(v___x_1123_, v___x_1138_);
v_b_u2082_1140_ = lean_uint8_land(v___x_1128_, v___x_1138_);
v_b_u2083_1141_ = lean_uint8_land(v___x_1133_, v___x_1138_);
v___x_1142_ = lean_uint8_to_uint32(v_b_u2080_1137_);
v___x_1143_ = 18;
v___x_1144_ = lean_uint32_shift_left(v___x_1142_, v___x_1143_);
v___x_1145_ = lean_uint8_to_uint32(v_b_u2081_1139_);
v___x_1146_ = 12;
v___x_1147_ = lean_uint32_shift_left(v___x_1145_, v___x_1146_);
v___x_1148_ = lean_uint32_lor(v___x_1144_, v___x_1147_);
v___x_1149_ = lean_uint8_to_uint32(v_b_u2082_1140_);
v___x_1150_ = 6;
v___x_1151_ = lean_uint32_shift_left(v___x_1149_, v___x_1150_);
v___x_1152_ = lean_uint32_lor(v___x_1148_, v___x_1151_);
v___x_1153_ = lean_uint8_to_uint32(v_b_u2083_1141_);
v_r_1154_ = lean_uint32_lor(v___x_1152_, v___x_1153_);
v___x_1155_ = 65536;
v___x_1156_ = lean_uint32_dec_le(v___x_1155_, v_r_1154_);
if (v___x_1156_ == 0)
{
return v___x_1116_;
}
else
{
uint32_t v___x_1157_; uint8_t v___x_1158_; 
v___x_1157_ = 1114111;
v___x_1158_ = lean_uint32_dec_le(v_r_1154_, v___x_1157_);
return v___x_1158_;
}
}
}
}
}
}
else
{
size_t v___x_1159_; size_t v___x_1160_; size_t v___x_1161_; uint8_t v___x_1162_; uint8_t v___x_1163_; uint8_t v___x_1164_; 
v___x_1159_ = lean_usize_of_nat(v_i_1099_);
v___x_1160_ = ((size_t)1ULL);
v___x_1161_ = lean_usize_add(v___x_1159_, v___x_1160_);
v___x_1162_ = lean_byte_array_uget(v_bytes_1098_, v___x_1161_);
v___x_1163_ = lean_uint8_land(v___x_1162_, v___x_1112_);
v___x_1164_ = lean_uint8_dec_eq(v___x_1163_, v___x_1106_);
if (v___x_1164_ == 0)
{
return v___x_1164_;
}
else
{
size_t v___x_1165_; size_t v___x_1166_; uint8_t v___x_1167_; uint8_t v___x_1168_; uint8_t v___x_1169_; 
v___x_1165_ = ((size_t)2ULL);
v___x_1166_ = lean_usize_add(v___x_1159_, v___x_1165_);
v___x_1167_ = lean_byte_array_uget(v_bytes_1098_, v___x_1166_);
v___x_1168_ = lean_uint8_land(v___x_1167_, v___x_1112_);
v___x_1169_ = lean_uint8_dec_eq(v___x_1168_, v___x_1106_);
if (v___x_1169_ == 0)
{
return v___x_1113_;
}
else
{
uint8_t v___x_1170_; uint8_t v_b_u2080_1171_; uint8_t v___x_1172_; uint8_t v_b_u2081_1173_; uint8_t v_b_u2082_1174_; uint32_t v___x_1175_; uint32_t v___x_1176_; uint32_t v___x_1177_; uint32_t v___x_1178_; uint32_t v___x_1179_; uint32_t v___x_1180_; uint32_t v___x_1181_; uint32_t v___x_1182_; uint32_t v_r_1183_; uint32_t v___x_1184_; uint8_t v___x_1185_; 
v___x_1170_ = 15;
v_b_u2080_1171_ = lean_uint8_land(v___x_1105_, v___x_1170_);
v___x_1172_ = 63;
v_b_u2081_1173_ = lean_uint8_land(v___x_1162_, v___x_1172_);
v_b_u2082_1174_ = lean_uint8_land(v___x_1167_, v___x_1172_);
v___x_1175_ = lean_uint8_to_uint32(v_b_u2080_1171_);
v___x_1176_ = 12;
v___x_1177_ = lean_uint32_shift_left(v___x_1175_, v___x_1176_);
v___x_1178_ = lean_uint8_to_uint32(v_b_u2081_1173_);
v___x_1179_ = 6;
v___x_1180_ = lean_uint32_shift_left(v___x_1178_, v___x_1179_);
v___x_1181_ = lean_uint32_lor(v___x_1177_, v___x_1180_);
v___x_1182_ = lean_uint8_to_uint32(v_b_u2082_1174_);
v_r_1183_ = lean_uint32_lor(v___x_1181_, v___x_1182_);
v___x_1184_ = 2048;
v___x_1185_ = lean_uint32_dec_le(v___x_1184_, v_r_1183_);
if (v___x_1185_ == 0)
{
return v___x_1113_;
}
else
{
uint32_t v___x_1186_; uint8_t v___x_1187_; 
v___x_1186_ = 55296;
v___x_1187_ = lean_uint32_dec_lt(v_r_1183_, v___x_1186_);
if (v___x_1187_ == 0)
{
uint32_t v___x_1188_; uint8_t v___x_1189_; 
v___x_1188_ = 57343;
v___x_1189_ = lean_uint32_dec_lt(v___x_1188_, v_r_1183_);
return v___x_1189_;
}
else
{
return v___x_1187_;
}
}
}
}
}
}
else
{
size_t v___x_1190_; size_t v___x_1191_; size_t v___x_1192_; uint8_t v___x_1193_; uint8_t v___x_1194_; uint8_t v___x_1195_; 
v___x_1190_ = lean_usize_of_nat(v_i_1099_);
v___x_1191_ = ((size_t)1ULL);
v___x_1192_ = lean_usize_add(v___x_1190_, v___x_1191_);
v___x_1193_ = lean_byte_array_uget(v_bytes_1098_, v___x_1192_);
v___x_1194_ = lean_uint8_land(v___x_1193_, v___x_1112_);
v___x_1195_ = lean_uint8_dec_eq(v___x_1194_, v___x_1106_);
if (v___x_1195_ == 0)
{
return v___x_1195_;
}
else
{
uint8_t v___x_1196_; uint8_t v_b_u2080_1197_; uint8_t v___x_1198_; uint8_t v_b_u2081_1199_; uint32_t v___x_1200_; uint32_t v___x_1201_; uint32_t v___x_1202_; uint32_t v___x_1203_; uint32_t v_r_1204_; uint32_t v___x_1205_; uint8_t v___x_1206_; 
v___x_1196_ = 31;
v_b_u2080_1197_ = lean_uint8_land(v___x_1105_, v___x_1196_);
v___x_1198_ = 63;
v_b_u2081_1199_ = lean_uint8_land(v___x_1193_, v___x_1198_);
v___x_1200_ = lean_uint8_to_uint32(v_b_u2080_1197_);
v___x_1201_ = 6;
v___x_1202_ = lean_uint32_shift_left(v___x_1200_, v___x_1201_);
v___x_1203_ = lean_uint8_to_uint32(v_b_u2081_1199_);
v_r_1204_ = lean_uint32_lor(v___x_1202_, v___x_1203_);
v___x_1205_ = 128;
v___x_1206_ = lean_uint32_dec_le(v___x_1205_, v_r_1204_);
return v___x_1206_;
}
}
}
else
{
return v___x_1103_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_validateUTF8At___boxed(lean_object* v_bytes_1207_, lean_object* v_i_1208_){
_start:
{
uint8_t v_res_1209_; lean_object* v_r_1210_; 
v_res_1209_ = l_ByteArray_validateUTF8At(v_bytes_1207_, v_i_1208_);
lean_dec(v_i_1208_);
lean_dec_ref(v_bytes_1207_);
v_r_1210_ = lean_box(v_res_1209_);
return v_r_1210_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg(uint8_t v_x_1211_, lean_object* v_h__1_1212_, lean_object* v_h__2_1213_, lean_object* v_h__3_1214_, lean_object* v_h__4_1215_, lean_object* v_h__5_1216_){
_start:
{
switch(v_x_1211_)
{
case 0:
{
lean_object* v___x_1217_; 
lean_dec(v_h__5_1216_);
lean_dec(v_h__4_1215_);
lean_dec(v_h__3_1214_);
lean_dec(v_h__2_1213_);
v___x_1217_ = lean_apply_1(v_h__1_1212_, lean_box(0));
return v___x_1217_;
}
case 1:
{
lean_object* v___x_1218_; 
lean_dec(v_h__5_1216_);
lean_dec(v_h__4_1215_);
lean_dec(v_h__3_1214_);
lean_dec(v_h__1_1212_);
v___x_1218_ = lean_apply_1(v_h__2_1213_, lean_box(0));
return v___x_1218_;
}
case 2:
{
lean_object* v___x_1219_; 
lean_dec(v_h__5_1216_);
lean_dec(v_h__4_1215_);
lean_dec(v_h__2_1213_);
lean_dec(v_h__1_1212_);
v___x_1219_ = lean_apply_1(v_h__3_1214_, lean_box(0));
return v___x_1219_;
}
case 3:
{
lean_object* v___x_1220_; 
lean_dec(v_h__5_1216_);
lean_dec(v_h__3_1214_);
lean_dec(v_h__2_1213_);
lean_dec(v_h__1_1212_);
v___x_1220_ = lean_apply_1(v_h__4_1215_, lean_box(0));
return v___x_1220_;
}
default: 
{
lean_object* v___x_1221_; 
lean_dec(v_h__4_1215_);
lean_dec(v_h__3_1214_);
lean_dec(v_h__2_1213_);
lean_dec(v_h__1_1212_);
v___x_1221_ = lean_apply_1(v_h__5_1216_, lean_box(0));
return v___x_1221_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg___boxed(lean_object* v_x_1222_, lean_object* v_h__1_1223_, lean_object* v_h__2_1224_, lean_object* v_h__3_1225_, lean_object* v_h__4_1226_, lean_object* v_h__5_1227_){
_start:
{
uint8_t v_x_47__boxed_1228_; lean_object* v_res_1229_; 
v_x_47__boxed_1228_ = lean_unbox(v_x_1222_);
v_res_1229_ = l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___redArg(v_x_47__boxed_1228_, v_h__1_1223_, v_h__2_1224_, v_h__3_1225_, v_h__4_1226_, v_h__5_1227_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter(lean_object* v_motive_1230_, uint8_t v_x_1231_, lean_object* v_h__1_1232_, lean_object* v_h__2_1233_, lean_object* v_h__3_1234_, lean_object* v_h__4_1235_, lean_object* v_h__5_1236_){
_start:
{
switch(v_x_1231_)
{
case 0:
{
lean_object* v___x_1237_; 
lean_dec(v_h__5_1236_);
lean_dec(v_h__4_1235_);
lean_dec(v_h__3_1234_);
lean_dec(v_h__2_1233_);
v___x_1237_ = lean_apply_1(v_h__1_1232_, lean_box(0));
return v___x_1237_;
}
case 1:
{
lean_object* v___x_1238_; 
lean_dec(v_h__5_1236_);
lean_dec(v_h__4_1235_);
lean_dec(v_h__3_1234_);
lean_dec(v_h__1_1232_);
v___x_1238_ = lean_apply_1(v_h__2_1233_, lean_box(0));
return v___x_1238_;
}
case 2:
{
lean_object* v___x_1239_; 
lean_dec(v_h__5_1236_);
lean_dec(v_h__4_1235_);
lean_dec(v_h__2_1233_);
lean_dec(v_h__1_1232_);
v___x_1239_ = lean_apply_1(v_h__3_1234_, lean_box(0));
return v___x_1239_;
}
case 3:
{
lean_object* v___x_1240_; 
lean_dec(v_h__5_1236_);
lean_dec(v_h__3_1234_);
lean_dec(v_h__2_1233_);
lean_dec(v_h__1_1232_);
v___x_1240_ = lean_apply_1(v_h__4_1235_, lean_box(0));
return v___x_1240_;
}
default: 
{
lean_object* v___x_1241_; 
lean_dec(v_h__4_1235_);
lean_dec(v_h__3_1234_);
lean_dec(v_h__2_1233_);
lean_dec(v_h__1_1232_);
v___x_1241_ = lean_apply_1(v_h__5_1236_, lean_box(0));
return v___x_1241_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter___boxed(lean_object* v_motive_1242_, lean_object* v_x_1243_, lean_object* v_h__1_1244_, lean_object* v_h__2_1245_, lean_object* v_h__3_1246_, lean_object* v_h__4_1247_, lean_object* v_h__5_1248_){
_start:
{
uint8_t v_x_60__boxed_1249_; lean_object* v_res_1250_; 
v_x_60__boxed_1249_ = lean_unbox(v_x_1243_);
v_res_1250_ = l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_match__1_splitter(v_motive_1242_, v_x_60__boxed_1249_, v_h__1_1244_, v_h__2_1245_, v_h__3_1246_, v_h__4_1247_, v_h__5_1248_);
return v_res_1250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__10_splitter___redArg(lean_object* v_x_1251_, lean_object* v_h__1_1252_, lean_object* v_h__2_1253_){
_start:
{
if (lean_obj_tag(v_x_1251_) == 0)
{
lean_object* v___x_1254_; lean_object* v___x_1255_; 
lean_dec(v_h__2_1253_);
v___x_1254_ = lean_box(0);
v___x_1255_ = lean_apply_1(v_h__1_1252_, v___x_1254_);
return v___x_1255_;
}
else
{
lean_object* v_head_1256_; lean_object* v_tail_1257_; lean_object* v___x_1258_; 
lean_dec(v_h__1_1252_);
v_head_1256_ = lean_ctor_get(v_x_1251_, 0);
lean_inc(v_head_1256_);
v_tail_1257_ = lean_ctor_get(v_x_1251_, 1);
lean_inc(v_tail_1257_);
lean_dec_ref_known(v_x_1251_, 2);
v___x_1258_ = lean_apply_2(v_h__2_1253_, v_head_1256_, v_tail_1257_);
return v___x_1258_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__10_splitter(lean_object* v_motive_1259_, lean_object* v_x_1260_, lean_object* v_h__1_1261_, lean_object* v_h__2_1262_){
_start:
{
if (lean_obj_tag(v_x_1260_) == 0)
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
lean_dec(v_h__2_1262_);
v___x_1263_ = lean_box(0);
v___x_1264_ = lean_apply_1(v_h__1_1261_, v___x_1263_);
return v___x_1264_;
}
else
{
lean_object* v_head_1265_; lean_object* v_tail_1266_; lean_object* v___x_1267_; 
lean_dec(v_h__1_1261_);
v_head_1265_ = lean_ctor_get(v_x_1260_, 0);
lean_inc(v_head_1265_);
v_tail_1266_ = lean_ctor_get(v_x_1260_, 1);
lean_inc(v_tail_1266_);
lean_dec_ref_known(v_x_1260_, 2);
v___x_1267_ = lean_apply_2(v_h__2_1262_, v_head_1265_, v_tail_1266_);
return v___x_1267_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__1_splitter___redArg(lean_object* v_x_1268_, lean_object* v_h__1_1269_, lean_object* v_h__2_1270_){
_start:
{
if (lean_obj_tag(v_x_1268_) == 0)
{
lean_object* v___x_1271_; lean_object* v___x_1272_; 
lean_dec(v_h__1_1269_);
v___x_1271_ = lean_box(0);
v___x_1272_ = lean_apply_1(v_h__2_1270_, v___x_1271_);
return v___x_1272_;
}
else
{
lean_object* v_val_1273_; lean_object* v___x_1274_; 
lean_dec(v_h__2_1270_);
v_val_1273_ = lean_ctor_get(v_x_1268_, 0);
lean_inc(v_val_1273_);
lean_dec_ref_known(v_x_1268_, 1);
v___x_1274_ = lean_apply_1(v_h__1_1269_, v_val_1273_);
return v___x_1274_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__1_splitter(lean_object* v_motive_1275_, lean_object* v_x_1276_, lean_object* v_h__1_1277_, lean_object* v_h__2_1278_){
_start:
{
if (lean_obj_tag(v_x_1276_) == 0)
{
lean_object* v___x_1279_; lean_object* v___x_1280_; 
lean_dec(v_h__1_1277_);
v___x_1279_ = lean_box(0);
v___x_1280_ = lean_apply_1(v_h__2_1278_, v___x_1279_);
return v___x_1280_;
}
else
{
lean_object* v_val_1281_; lean_object* v___x_1282_; 
lean_dec(v_h__2_1278_);
v_val_1281_ = lean_ctor_get(v_x_1276_, 0);
lean_inc(v_val_1281_);
lean_dec_ref_known(v_x_1276_, 1);
v___x_1282_ = lean_apply_1(v_h__1_1277_, v_val_1281_);
return v___x_1282_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__3_splitter___redArg(lean_object* v_ws_1283_, lean_object* v_h__1_1284_, lean_object* v_h__2_1285_){
_start:
{
if (lean_obj_tag(v_ws_1283_) == 1)
{
lean_object* v_head_1286_; lean_object* v_tail_1287_; lean_object* v___x_1288_; 
lean_dec(v_h__2_1285_);
v_head_1286_ = lean_ctor_get(v_ws_1283_, 0);
lean_inc(v_head_1286_);
v_tail_1287_ = lean_ctor_get(v_ws_1283_, 1);
lean_inc(v_tail_1287_);
lean_dec_ref_known(v_ws_1283_, 2);
v___x_1288_ = lean_apply_2(v_h__1_1284_, v_head_1286_, v_tail_1287_);
return v___x_1288_;
}
else
{
lean_object* v___x_1289_; 
lean_dec(v_h__1_1284_);
v___x_1289_ = lean_apply_2(v_h__2_1285_, v_ws_1283_, lean_box(0));
return v___x_1289_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__3_splitter(lean_object* v_motive_1290_, lean_object* v_ws_1291_, lean_object* v_h__1_1292_, lean_object* v_h__2_1293_){
_start:
{
if (lean_obj_tag(v_ws_1291_) == 1)
{
lean_object* v_head_1294_; lean_object* v_tail_1295_; lean_object* v___x_1296_; 
lean_dec(v_h__2_1293_);
v_head_1294_ = lean_ctor_get(v_ws_1291_, 0);
lean_inc(v_head_1294_);
v_tail_1295_ = lean_ctor_get(v_ws_1291_, 1);
lean_inc(v_tail_1295_);
lean_dec_ref_known(v_ws_1291_, 2);
v___x_1296_ = lean_apply_2(v_h__1_1292_, v_head_1294_, v_tail_1295_);
return v___x_1296_;
}
else
{
lean_object* v___x_1297_; 
lean_dec(v_h__1_1292_);
v___x_1297_ = lean_apply_2(v_h__2_1293_, v_ws_1291_, lean_box(0));
return v___x_1297_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__6_splitter___redArg(lean_object* v_ws_1298_, lean_object* v_h__1_1299_, lean_object* v_h__2_1300_){
_start:
{
if (lean_obj_tag(v_ws_1298_) == 1)
{
lean_object* v_tail_1301_; 
v_tail_1301_ = lean_ctor_get(v_ws_1298_, 1);
if (lean_obj_tag(v_tail_1301_) == 1)
{
lean_object* v_head_1302_; lean_object* v_head_1303_; lean_object* v_tail_1304_; lean_object* v___x_1305_; 
lean_inc_ref(v_tail_1301_);
lean_dec(v_h__2_1300_);
v_head_1302_ = lean_ctor_get(v_ws_1298_, 0);
lean_inc(v_head_1302_);
lean_dec_ref_known(v_ws_1298_, 2);
v_head_1303_ = lean_ctor_get(v_tail_1301_, 0);
lean_inc(v_head_1303_);
v_tail_1304_ = lean_ctor_get(v_tail_1301_, 1);
lean_inc(v_tail_1304_);
lean_dec_ref_known(v_tail_1301_, 2);
v___x_1305_ = lean_apply_3(v_h__1_1299_, v_head_1302_, v_head_1303_, v_tail_1304_);
return v___x_1305_;
}
else
{
lean_object* v___x_1306_; 
lean_dec(v_h__1_1299_);
v___x_1306_ = lean_apply_2(v_h__2_1300_, v_ws_1298_, lean_box(0));
return v___x_1306_;
}
}
else
{
lean_object* v___x_1307_; 
lean_dec(v_h__1_1299_);
v___x_1307_ = lean_apply_2(v_h__2_1300_, v_ws_1298_, lean_box(0));
return v___x_1307_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__6_splitter(lean_object* v_motive_1308_, lean_object* v_ws_1309_, lean_object* v_h__1_1310_, lean_object* v_h__2_1311_){
_start:
{
if (lean_obj_tag(v_ws_1309_) == 1)
{
lean_object* v_tail_1312_; 
v_tail_1312_ = lean_ctor_get(v_ws_1309_, 1);
if (lean_obj_tag(v_tail_1312_) == 1)
{
lean_object* v_head_1313_; lean_object* v_head_1314_; lean_object* v_tail_1315_; lean_object* v___x_1316_; 
lean_inc_ref(v_tail_1312_);
lean_dec(v_h__2_1311_);
v_head_1313_ = lean_ctor_get(v_ws_1309_, 0);
lean_inc(v_head_1313_);
lean_dec_ref_known(v_ws_1309_, 2);
v_head_1314_ = lean_ctor_get(v_tail_1312_, 0);
lean_inc(v_head_1314_);
v_tail_1315_ = lean_ctor_get(v_tail_1312_, 1);
lean_inc(v_tail_1315_);
lean_dec_ref_known(v_tail_1312_, 2);
v___x_1316_ = lean_apply_3(v_h__1_1310_, v_head_1313_, v_head_1314_, v_tail_1315_);
return v___x_1316_;
}
else
{
lean_object* v___x_1317_; 
lean_dec(v_h__1_1310_);
v___x_1317_ = lean_apply_2(v_h__2_1311_, v_ws_1309_, lean_box(0));
return v___x_1317_;
}
}
else
{
lean_object* v___x_1318_; 
lean_dec(v_h__1_1310_);
v___x_1318_ = lean_apply_2(v_h__2_1311_, v_ws_1309_, lean_box(0));
return v___x_1318_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__8_splitter___redArg(lean_object* v_ws_1319_, lean_object* v_h__1_1320_, lean_object* v_h__2_1321_){
_start:
{
if (lean_obj_tag(v_ws_1319_) == 1)
{
lean_object* v_tail_1322_; 
v_tail_1322_ = lean_ctor_get(v_ws_1319_, 1);
if (lean_obj_tag(v_tail_1322_) == 1)
{
lean_object* v_tail_1323_; 
v_tail_1323_ = lean_ctor_get(v_tail_1322_, 1);
if (lean_obj_tag(v_tail_1323_) == 1)
{
lean_object* v_head_1324_; lean_object* v_head_1325_; lean_object* v_head_1326_; lean_object* v_tail_1327_; lean_object* v___x_1328_; 
lean_inc_ref(v_tail_1323_);
lean_inc_ref(v_tail_1322_);
lean_dec(v_h__2_1321_);
v_head_1324_ = lean_ctor_get(v_ws_1319_, 0);
lean_inc(v_head_1324_);
lean_dec_ref_known(v_ws_1319_, 2);
v_head_1325_ = lean_ctor_get(v_tail_1322_, 0);
lean_inc(v_head_1325_);
lean_dec_ref_known(v_tail_1322_, 2);
v_head_1326_ = lean_ctor_get(v_tail_1323_, 0);
lean_inc(v_head_1326_);
v_tail_1327_ = lean_ctor_get(v_tail_1323_, 1);
lean_inc(v_tail_1327_);
lean_dec_ref_known(v_tail_1323_, 2);
v___x_1328_ = lean_apply_4(v_h__1_1320_, v_head_1324_, v_head_1325_, v_head_1326_, v_tail_1327_);
return v___x_1328_;
}
else
{
lean_object* v___x_1329_; 
lean_dec(v_h__1_1320_);
v___x_1329_ = lean_apply_2(v_h__2_1321_, v_ws_1319_, lean_box(0));
return v___x_1329_;
}
}
else
{
lean_object* v___x_1330_; 
lean_dec(v_h__1_1320_);
v___x_1330_ = lean_apply_2(v_h__2_1321_, v_ws_1319_, lean_box(0));
return v___x_1330_;
}
}
else
{
lean_object* v___x_1331_; 
lean_dec(v_h__1_1320_);
v___x_1331_ = lean_apply_2(v_h__2_1321_, v_ws_1319_, lean_box(0));
return v___x_1331_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__String_Internal_utf8DecodeList_match__8_splitter(lean_object* v_motive_1332_, lean_object* v_ws_1333_, lean_object* v_h__1_1334_, lean_object* v_h__2_1335_){
_start:
{
if (lean_obj_tag(v_ws_1333_) == 1)
{
lean_object* v_tail_1336_; 
v_tail_1336_ = lean_ctor_get(v_ws_1333_, 1);
if (lean_obj_tag(v_tail_1336_) == 1)
{
lean_object* v_tail_1337_; 
v_tail_1337_ = lean_ctor_get(v_tail_1336_, 1);
if (lean_obj_tag(v_tail_1337_) == 1)
{
lean_object* v_head_1338_; lean_object* v_head_1339_; lean_object* v_head_1340_; lean_object* v_tail_1341_; lean_object* v___x_1342_; 
lean_inc_ref(v_tail_1337_);
lean_inc_ref(v_tail_1336_);
lean_dec(v_h__2_1335_);
v_head_1338_ = lean_ctor_get(v_ws_1333_, 0);
lean_inc(v_head_1338_);
lean_dec_ref_known(v_ws_1333_, 2);
v_head_1339_ = lean_ctor_get(v_tail_1336_, 0);
lean_inc(v_head_1339_);
lean_dec_ref_known(v_tail_1336_, 2);
v_head_1340_ = lean_ctor_get(v_tail_1337_, 0);
lean_inc(v_head_1340_);
v_tail_1341_ = lean_ctor_get(v_tail_1337_, 1);
lean_inc(v_tail_1341_);
lean_dec_ref_known(v_tail_1337_, 2);
v___x_1342_ = lean_apply_4(v_h__1_1334_, v_head_1338_, v_head_1339_, v_head_1340_, v_tail_1341_);
return v___x_1342_;
}
else
{
lean_object* v___x_1343_; 
lean_dec(v_h__1_1334_);
v___x_1343_ = lean_apply_2(v_h__2_1335_, v_ws_1333_, lean_box(0));
return v___x_1343_;
}
}
else
{
lean_object* v___x_1344_; 
lean_dec(v_h__1_1334_);
v___x_1344_ = lean_apply_2(v_h__2_1335_, v_ws_1333_, lean_box(0));
return v___x_1344_;
}
}
else
{
lean_object* v___x_1345_; 
lean_dec(v_h__1_1334_);
v___x_1345_ = lean_apply_2(v_h__2_1335_, v_ws_1333_, lean_box(0));
return v___x_1345_;
}
}
}
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar___redArg___cold(lean_object* v_bytes_1346_, lean_object* v_i_1347_){
_start:
{
lean_object* v___x_1348_; uint8_t v___x_1349_; uint8_t v___x_1350_; uint8_t v___x_1351_; uint8_t v___x_1352_; uint8_t v___x_1353_; uint8_t v___x_1354_; 
v___x_1348_ = lean_byte_array_size(v_bytes_1346_);
v___x_1349_ = lean_nat_dec_lt(v_i_1347_, v___x_1348_);
v___x_1350_ = lean_byte_array_fget(v_bytes_1346_, v_i_1347_);
v___x_1351_ = 128;
v___x_1352_ = lean_uint8_land(v___x_1350_, v___x_1351_);
v___x_1353_ = 0;
v___x_1354_ = lean_uint8_dec_eq(v___x_1352_, v___x_1353_);
if (v___x_1354_ == 0)
{
uint8_t v___x_1355_; uint8_t v___x_1356_; uint8_t v___x_1357_; uint8_t v___x_1358_; 
v___x_1355_ = 224;
v___x_1356_ = lean_uint8_land(v___x_1350_, v___x_1355_);
v___x_1357_ = 192;
v___x_1358_ = lean_uint8_dec_eq(v___x_1356_, v___x_1357_);
if (v___x_1358_ == 0)
{
uint8_t v___x_1359_; uint8_t v___x_1360_; uint8_t v___x_1361_; 
v___x_1359_ = 240;
v___x_1360_ = lean_uint8_land(v___x_1350_, v___x_1359_);
v___x_1361_ = lean_uint8_dec_eq(v___x_1360_, v___x_1355_);
if (v___x_1361_ == 0)
{
uint8_t v___x_1362_; uint8_t v___x_1363_; uint8_t v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; uint8_t v___x_1367_; size_t v___x_1368_; size_t v___x_1369_; size_t v___x_1370_; uint8_t v___x_1371_; uint8_t v___x_1372_; uint8_t v___x_1373_; size_t v___x_1374_; size_t v___x_1375_; uint8_t v___x_1376_; uint8_t v___x_1377_; uint8_t v___x_1378_; uint8_t v___x_1379_; uint8_t v___x_1380_; uint8_t v___x_1381_; uint8_t v___x_1382_; uint8_t v_b_u2080_1383_; uint8_t v___x_1384_; uint8_t v_b_u2081_1385_; uint8_t v_b_u2082_1386_; uint8_t v_b_u2083_1387_; uint32_t v___x_1388_; uint32_t v___x_1389_; uint32_t v___x_1390_; uint32_t v___x_1391_; uint32_t v___x_1392_; uint32_t v___x_1393_; uint32_t v___x_1394_; uint32_t v___x_1395_; uint32_t v___x_1396_; uint32_t v___x_1397_; uint32_t v___x_1398_; uint32_t v___x_1399_; uint32_t v_r_1400_; uint32_t v___x_1401_; uint8_t v___x_1402_; uint32_t v___x_1403_; uint8_t v___x_1404_; 
v___x_1362_ = 248;
v___x_1363_ = lean_uint8_land(v___x_1350_, v___x_1362_);
v___x_1364_ = lean_uint8_dec_eq(v___x_1363_, v___x_1359_);
v___x_1365_ = lean_unsigned_to_nat(3u);
v___x_1366_ = lean_nat_add(v_i_1347_, v___x_1365_);
v___x_1367_ = lean_nat_dec_lt(v___x_1366_, v___x_1348_);
v___x_1368_ = lean_usize_of_nat(v_i_1347_);
v___x_1369_ = ((size_t)1ULL);
v___x_1370_ = lean_usize_add(v___x_1368_, v___x_1369_);
v___x_1371_ = lean_byte_array_uget(v_bytes_1346_, v___x_1370_);
v___x_1372_ = lean_uint8_land(v___x_1371_, v___x_1357_);
v___x_1373_ = lean_uint8_dec_eq(v___x_1372_, v___x_1351_);
v___x_1374_ = ((size_t)2ULL);
v___x_1375_ = lean_usize_add(v___x_1368_, v___x_1374_);
v___x_1376_ = lean_byte_array_uget(v_bytes_1346_, v___x_1375_);
v___x_1377_ = lean_uint8_land(v___x_1376_, v___x_1357_);
v___x_1378_ = lean_uint8_dec_eq(v___x_1377_, v___x_1351_);
v___x_1379_ = lean_byte_array_fget(v_bytes_1346_, v___x_1366_);
lean_dec(v___x_1366_);
v___x_1380_ = lean_uint8_land(v___x_1379_, v___x_1357_);
v___x_1381_ = lean_uint8_dec_eq(v___x_1380_, v___x_1351_);
v___x_1382_ = 7;
v_b_u2080_1383_ = lean_uint8_land(v___x_1350_, v___x_1382_);
v___x_1384_ = 63;
v_b_u2081_1385_ = lean_uint8_land(v___x_1371_, v___x_1384_);
v_b_u2082_1386_ = lean_uint8_land(v___x_1376_, v___x_1384_);
v_b_u2083_1387_ = lean_uint8_land(v___x_1379_, v___x_1384_);
v___x_1388_ = lean_uint8_to_uint32(v_b_u2080_1383_);
v___x_1389_ = 18;
v___x_1390_ = lean_uint32_shift_left(v___x_1388_, v___x_1389_);
v___x_1391_ = lean_uint8_to_uint32(v_b_u2081_1385_);
v___x_1392_ = 12;
v___x_1393_ = lean_uint32_shift_left(v___x_1391_, v___x_1392_);
v___x_1394_ = lean_uint32_lor(v___x_1390_, v___x_1393_);
v___x_1395_ = lean_uint8_to_uint32(v_b_u2082_1386_);
v___x_1396_ = 6;
v___x_1397_ = lean_uint32_shift_left(v___x_1395_, v___x_1396_);
v___x_1398_ = lean_uint32_lor(v___x_1394_, v___x_1397_);
v___x_1399_ = lean_uint8_to_uint32(v_b_u2083_1387_);
v_r_1400_ = lean_uint32_lor(v___x_1398_, v___x_1399_);
v___x_1401_ = 65536;
v___x_1402_ = lean_uint32_dec_lt(v_r_1400_, v___x_1401_);
v___x_1403_ = 1114111;
v___x_1404_ = lean_uint32_dec_lt(v___x_1403_, v_r_1400_);
return v_r_1400_;
}
else
{
lean_object* v___x_1405_; lean_object* v___x_1406_; uint8_t v___x_1407_; size_t v___x_1408_; size_t v___x_1409_; size_t v___x_1410_; uint8_t v___x_1411_; uint8_t v___x_1412_; uint8_t v___x_1413_; uint8_t v___x_1414_; uint8_t v___x_1415_; uint8_t v___x_1416_; uint8_t v___x_1417_; uint8_t v_b_u2080_1418_; uint8_t v___x_1419_; uint8_t v_b_u2081_1420_; uint8_t v_b_u2082_1421_; uint32_t v___x_1422_; uint32_t v___x_1423_; uint32_t v___x_1424_; uint32_t v___x_1425_; uint32_t v___x_1426_; uint32_t v___x_1427_; uint32_t v___x_1428_; uint32_t v___x_1429_; uint32_t v_r_1430_; uint32_t v___x_1431_; uint8_t v___x_1432_; uint32_t v___x_1433_; uint8_t v___x_1434_; 
v___x_1405_ = lean_unsigned_to_nat(2u);
v___x_1406_ = lean_nat_add(v_i_1347_, v___x_1405_);
v___x_1407_ = lean_nat_dec_lt(v___x_1406_, v___x_1348_);
v___x_1408_ = lean_usize_of_nat(v_i_1347_);
v___x_1409_ = ((size_t)1ULL);
v___x_1410_ = lean_usize_add(v___x_1408_, v___x_1409_);
v___x_1411_ = lean_byte_array_uget(v_bytes_1346_, v___x_1410_);
v___x_1412_ = lean_uint8_land(v___x_1411_, v___x_1357_);
v___x_1413_ = lean_uint8_dec_eq(v___x_1412_, v___x_1351_);
v___x_1414_ = lean_byte_array_fget(v_bytes_1346_, v___x_1406_);
lean_dec(v___x_1406_);
v___x_1415_ = lean_uint8_land(v___x_1414_, v___x_1357_);
v___x_1416_ = lean_uint8_dec_eq(v___x_1415_, v___x_1351_);
v___x_1417_ = 15;
v_b_u2080_1418_ = lean_uint8_land(v___x_1350_, v___x_1417_);
v___x_1419_ = 63;
v_b_u2081_1420_ = lean_uint8_land(v___x_1411_, v___x_1419_);
v_b_u2082_1421_ = lean_uint8_land(v___x_1414_, v___x_1419_);
v___x_1422_ = lean_uint8_to_uint32(v_b_u2080_1418_);
v___x_1423_ = 12;
v___x_1424_ = lean_uint32_shift_left(v___x_1422_, v___x_1423_);
v___x_1425_ = lean_uint8_to_uint32(v_b_u2081_1420_);
v___x_1426_ = 6;
v___x_1427_ = lean_uint32_shift_left(v___x_1425_, v___x_1426_);
v___x_1428_ = lean_uint32_lor(v___x_1424_, v___x_1427_);
v___x_1429_ = lean_uint8_to_uint32(v_b_u2082_1421_);
v_r_1430_ = lean_uint32_lor(v___x_1428_, v___x_1429_);
v___x_1431_ = 2048;
v___x_1432_ = lean_uint32_dec_lt(v_r_1430_, v___x_1431_);
v___x_1433_ = 55296;
v___x_1434_ = lean_uint32_dec_le(v___x_1433_, v_r_1430_);
if (v___x_1434_ == 0)
{
return v_r_1430_;
}
else
{
uint32_t v___x_1435_; uint8_t v___x_1436_; 
v___x_1435_ = 57343;
v___x_1436_ = lean_uint32_dec_le(v_r_1430_, v___x_1435_);
return v_r_1430_;
}
}
}
else
{
lean_object* v___x_1437_; lean_object* v___x_1438_; uint8_t v___x_1439_; uint8_t v___x_1440_; uint8_t v___x_1441_; uint8_t v___x_1442_; uint8_t v___x_1443_; uint8_t v_b_u2080_1444_; uint8_t v___x_1445_; uint8_t v_b_u2081_1446_; uint32_t v___x_1447_; uint32_t v___x_1448_; uint32_t v___x_1449_; uint32_t v___x_1450_; uint32_t v_r_1451_; uint32_t v___x_1452_; uint8_t v___x_1453_; 
v___x_1437_ = lean_unsigned_to_nat(1u);
v___x_1438_ = lean_nat_add(v_i_1347_, v___x_1437_);
v___x_1439_ = lean_nat_dec_lt(v___x_1438_, v___x_1348_);
v___x_1440_ = lean_byte_array_fget(v_bytes_1346_, v___x_1438_);
lean_dec(v___x_1438_);
v___x_1441_ = lean_uint8_land(v___x_1440_, v___x_1357_);
v___x_1442_ = lean_uint8_dec_eq(v___x_1441_, v___x_1351_);
v___x_1443_ = 31;
v_b_u2080_1444_ = lean_uint8_land(v___x_1350_, v___x_1443_);
v___x_1445_ = 63;
v_b_u2081_1446_ = lean_uint8_land(v___x_1440_, v___x_1445_);
v___x_1447_ = lean_uint8_to_uint32(v_b_u2080_1444_);
v___x_1448_ = 6;
v___x_1449_ = lean_uint32_shift_left(v___x_1447_, v___x_1448_);
v___x_1450_ = lean_uint8_to_uint32(v_b_u2081_1446_);
v_r_1451_ = lean_uint32_lor(v___x_1449_, v___x_1450_);
v___x_1452_ = 128;
v___x_1453_ = lean_uint32_dec_lt(v_r_1451_, v___x_1452_);
return v_r_1451_;
}
}
else
{
uint32_t v___x_1454_; 
v___x_1454_ = lean_uint8_to_uint32(v___x_1350_);
return v___x_1454_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar___redArg___cold___boxed(lean_object* v_bytes_1455_, lean_object* v_i_1456_){
_start:
{
uint32_t v_res_1457_; lean_object* v_r_1458_; 
v_res_1457_ = l_ByteArray_utf8DecodeChar___redArg___cold(v_bytes_1455_, v_i_1456_);
lean_dec(v_i_1456_);
lean_dec_ref(v_bytes_1455_);
v_r_1458_ = lean_box_uint32(v_res_1457_);
return v_r_1458_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar___redArg(lean_object* v_bytes_1459_, lean_object* v_i_1460_){
_start:
{
lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; uint8_t v___x_1464_; 
v___x_1461_ = lean_unsigned_to_nat(3u);
v___x_1462_ = lean_nat_add(v_i_1460_, v___x_1461_);
v___x_1463_ = lean_byte_array_size(v_bytes_1459_);
v___x_1464_ = lean_nat_dec_lt(v___x_1462_, v___x_1463_);
lean_dec(v___x_1462_);
if (v___x_1464_ == 0)
{
uint32_t v___x_1465_; 
v___x_1465_ = l_ByteArray_utf8DecodeChar___redArg___cold(v_bytes_1459_, v_i_1460_);
return v___x_1465_;
}
else
{
uint8_t v___x_1466_; uint8_t v___x_1467_; uint8_t v___x_1468_; uint8_t v___x_1469_; uint8_t v___x_1470_; 
v___x_1466_ = lean_byte_array_fget(v_bytes_1459_, v_i_1460_);
v___x_1467_ = 128;
v___x_1468_ = lean_uint8_land(v___x_1466_, v___x_1467_);
v___x_1469_ = 0;
v___x_1470_ = lean_uint8_dec_eq(v___x_1468_, v___x_1469_);
if (v___x_1470_ == 0)
{
uint8_t v___x_1471_; uint8_t v___x_1472_; uint8_t v___x_1473_; uint8_t v___x_1474_; 
v___x_1471_ = 224;
v___x_1472_ = lean_uint8_land(v___x_1466_, v___x_1471_);
v___x_1473_ = 192;
v___x_1474_ = lean_uint8_dec_eq(v___x_1472_, v___x_1473_);
if (v___x_1474_ == 0)
{
uint8_t v___x_1475_; uint8_t v___x_1476_; uint8_t v___x_1477_; 
v___x_1475_ = 240;
v___x_1476_ = lean_uint8_land(v___x_1466_, v___x_1475_);
v___x_1477_ = lean_uint8_dec_eq(v___x_1476_, v___x_1471_);
if (v___x_1477_ == 0)
{
uint8_t v___x_1478_; uint8_t v___x_1479_; uint8_t v___x_1480_; size_t v___x_1481_; size_t v___x_1482_; size_t v___x_1483_; uint8_t v___x_1484_; uint8_t v___x_1485_; uint8_t v___x_1486_; size_t v___x_1487_; size_t v___x_1488_; uint8_t v___x_1489_; uint8_t v___x_1490_; uint8_t v___x_1491_; size_t v___x_1492_; size_t v___x_1493_; uint8_t v___x_1494_; uint8_t v___x_1495_; uint8_t v___x_1496_; uint8_t v___x_1497_; uint8_t v_b_u2080_1498_; uint8_t v___x_1499_; uint8_t v_b_u2081_1500_; uint8_t v_b_u2082_1501_; uint8_t v_b_u2083_1502_; uint32_t v___x_1503_; uint32_t v___x_1504_; uint32_t v___x_1505_; uint32_t v___x_1506_; uint32_t v___x_1507_; uint32_t v___x_1508_; uint32_t v___x_1509_; uint32_t v___x_1510_; uint32_t v___x_1511_; uint32_t v___x_1512_; uint32_t v___x_1513_; uint32_t v___x_1514_; uint32_t v_r_1515_; uint32_t v___x_1516_; uint8_t v___x_1517_; uint32_t v___x_1518_; uint8_t v___x_1519_; 
v___x_1478_ = 248;
v___x_1479_ = lean_uint8_land(v___x_1466_, v___x_1478_);
v___x_1480_ = lean_uint8_dec_eq(v___x_1479_, v___x_1475_);
v___x_1481_ = lean_usize_of_nat(v_i_1460_);
v___x_1482_ = ((size_t)1ULL);
v___x_1483_ = lean_usize_add(v___x_1481_, v___x_1482_);
v___x_1484_ = lean_byte_array_uget(v_bytes_1459_, v___x_1483_);
v___x_1485_ = lean_uint8_land(v___x_1484_, v___x_1473_);
v___x_1486_ = lean_uint8_dec_eq(v___x_1485_, v___x_1467_);
v___x_1487_ = ((size_t)2ULL);
v___x_1488_ = lean_usize_add(v___x_1481_, v___x_1487_);
v___x_1489_ = lean_byte_array_uget(v_bytes_1459_, v___x_1488_);
v___x_1490_ = lean_uint8_land(v___x_1489_, v___x_1473_);
v___x_1491_ = lean_uint8_dec_eq(v___x_1490_, v___x_1467_);
v___x_1492_ = ((size_t)3ULL);
v___x_1493_ = lean_usize_add(v___x_1481_, v___x_1492_);
v___x_1494_ = lean_byte_array_uget(v_bytes_1459_, v___x_1493_);
v___x_1495_ = lean_uint8_land(v___x_1494_, v___x_1473_);
v___x_1496_ = lean_uint8_dec_eq(v___x_1495_, v___x_1467_);
v___x_1497_ = 7;
v_b_u2080_1498_ = lean_uint8_land(v___x_1466_, v___x_1497_);
v___x_1499_ = 63;
v_b_u2081_1500_ = lean_uint8_land(v___x_1484_, v___x_1499_);
v_b_u2082_1501_ = lean_uint8_land(v___x_1489_, v___x_1499_);
v_b_u2083_1502_ = lean_uint8_land(v___x_1494_, v___x_1499_);
v___x_1503_ = lean_uint8_to_uint32(v_b_u2080_1498_);
v___x_1504_ = 18;
v___x_1505_ = lean_uint32_shift_left(v___x_1503_, v___x_1504_);
v___x_1506_ = lean_uint8_to_uint32(v_b_u2081_1500_);
v___x_1507_ = 12;
v___x_1508_ = lean_uint32_shift_left(v___x_1506_, v___x_1507_);
v___x_1509_ = lean_uint32_lor(v___x_1505_, v___x_1508_);
v___x_1510_ = lean_uint8_to_uint32(v_b_u2082_1501_);
v___x_1511_ = 6;
v___x_1512_ = lean_uint32_shift_left(v___x_1510_, v___x_1511_);
v___x_1513_ = lean_uint32_lor(v___x_1509_, v___x_1512_);
v___x_1514_ = lean_uint8_to_uint32(v_b_u2083_1502_);
v_r_1515_ = lean_uint32_lor(v___x_1513_, v___x_1514_);
v___x_1516_ = 65536;
v___x_1517_ = lean_uint32_dec_lt(v_r_1515_, v___x_1516_);
v___x_1518_ = 1114111;
v___x_1519_ = lean_uint32_dec_lt(v___x_1518_, v_r_1515_);
return v_r_1515_;
}
else
{
size_t v___x_1520_; size_t v___x_1521_; size_t v___x_1522_; uint8_t v___x_1523_; uint8_t v___x_1524_; uint8_t v___x_1525_; size_t v___x_1526_; size_t v___x_1527_; uint8_t v___x_1528_; uint8_t v___x_1529_; uint8_t v___x_1530_; uint8_t v___x_1531_; uint8_t v_b_u2080_1532_; uint8_t v___x_1533_; uint8_t v_b_u2081_1534_; uint8_t v_b_u2082_1535_; uint32_t v___x_1536_; uint32_t v___x_1537_; uint32_t v___x_1538_; uint32_t v___x_1539_; uint32_t v___x_1540_; uint32_t v___x_1541_; uint32_t v___x_1542_; uint32_t v___x_1543_; uint32_t v_r_1544_; uint32_t v___x_1545_; uint8_t v___x_1546_; uint32_t v___x_1547_; uint8_t v___x_1548_; 
v___x_1520_ = lean_usize_of_nat(v_i_1460_);
v___x_1521_ = ((size_t)1ULL);
v___x_1522_ = lean_usize_add(v___x_1520_, v___x_1521_);
v___x_1523_ = lean_byte_array_uget(v_bytes_1459_, v___x_1522_);
v___x_1524_ = lean_uint8_land(v___x_1523_, v___x_1473_);
v___x_1525_ = lean_uint8_dec_eq(v___x_1524_, v___x_1467_);
v___x_1526_ = ((size_t)2ULL);
v___x_1527_ = lean_usize_add(v___x_1520_, v___x_1526_);
v___x_1528_ = lean_byte_array_uget(v_bytes_1459_, v___x_1527_);
v___x_1529_ = lean_uint8_land(v___x_1528_, v___x_1473_);
v___x_1530_ = lean_uint8_dec_eq(v___x_1529_, v___x_1467_);
v___x_1531_ = 15;
v_b_u2080_1532_ = lean_uint8_land(v___x_1466_, v___x_1531_);
v___x_1533_ = 63;
v_b_u2081_1534_ = lean_uint8_land(v___x_1523_, v___x_1533_);
v_b_u2082_1535_ = lean_uint8_land(v___x_1528_, v___x_1533_);
v___x_1536_ = lean_uint8_to_uint32(v_b_u2080_1532_);
v___x_1537_ = 12;
v___x_1538_ = lean_uint32_shift_left(v___x_1536_, v___x_1537_);
v___x_1539_ = lean_uint8_to_uint32(v_b_u2081_1534_);
v___x_1540_ = 6;
v___x_1541_ = lean_uint32_shift_left(v___x_1539_, v___x_1540_);
v___x_1542_ = lean_uint32_lor(v___x_1538_, v___x_1541_);
v___x_1543_ = lean_uint8_to_uint32(v_b_u2082_1535_);
v_r_1544_ = lean_uint32_lor(v___x_1542_, v___x_1543_);
v___x_1545_ = 2048;
v___x_1546_ = lean_uint32_dec_lt(v_r_1544_, v___x_1545_);
v___x_1547_ = 55296;
v___x_1548_ = lean_uint32_dec_le(v___x_1547_, v_r_1544_);
if (v___x_1548_ == 0)
{
return v_r_1544_;
}
else
{
uint32_t v___x_1549_; uint8_t v___x_1550_; 
v___x_1549_ = 57343;
v___x_1550_ = lean_uint32_dec_le(v_r_1544_, v___x_1549_);
return v_r_1544_;
}
}
}
else
{
size_t v___x_1551_; size_t v___x_1552_; size_t v___x_1553_; uint8_t v___x_1554_; uint8_t v___x_1555_; uint8_t v___x_1556_; uint8_t v___x_1557_; uint8_t v_b_u2080_1558_; uint8_t v___x_1559_; uint8_t v_b_u2081_1560_; uint32_t v___x_1561_; uint32_t v___x_1562_; uint32_t v___x_1563_; uint32_t v___x_1564_; uint32_t v_r_1565_; uint32_t v___x_1566_; uint8_t v___x_1567_; 
v___x_1551_ = lean_usize_of_nat(v_i_1460_);
v___x_1552_ = ((size_t)1ULL);
v___x_1553_ = lean_usize_add(v___x_1551_, v___x_1552_);
v___x_1554_ = lean_byte_array_uget(v_bytes_1459_, v___x_1553_);
v___x_1555_ = lean_uint8_land(v___x_1554_, v___x_1473_);
v___x_1556_ = lean_uint8_dec_eq(v___x_1555_, v___x_1467_);
v___x_1557_ = 31;
v_b_u2080_1558_ = lean_uint8_land(v___x_1466_, v___x_1557_);
v___x_1559_ = 63;
v_b_u2081_1560_ = lean_uint8_land(v___x_1554_, v___x_1559_);
v___x_1561_ = lean_uint8_to_uint32(v_b_u2080_1558_);
v___x_1562_ = 6;
v___x_1563_ = lean_uint32_shift_left(v___x_1561_, v___x_1562_);
v___x_1564_ = lean_uint8_to_uint32(v_b_u2081_1560_);
v_r_1565_ = lean_uint32_lor(v___x_1563_, v___x_1564_);
v___x_1566_ = 128;
v___x_1567_ = lean_uint32_dec_lt(v_r_1565_, v___x_1566_);
return v_r_1565_;
}
}
else
{
uint32_t v___x_1568_; 
v___x_1568_ = lean_uint8_to_uint32(v___x_1466_);
return v___x_1568_;
}
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar___redArg___boxed(lean_object* v_bytes_1569_, lean_object* v_i_1570_){
_start:
{
uint32_t v_res_1571_; lean_object* v_r_1572_; 
v_res_1571_ = l_ByteArray_utf8DecodeChar___redArg(v_bytes_1569_, v_i_1570_);
lean_dec(v_i_1570_);
lean_dec_ref(v_bytes_1569_);
v_r_1572_ = lean_box_uint32(v_res_1571_);
return v_r_1572_;
}
}
LEAN_EXPORT uint32_t l_ByteArray_utf8DecodeChar(lean_object* v_bytes_1573_, lean_object* v_i_1574_, lean_object* v_h_1575_){
_start:
{
lean_object* v___x_1576_; uint8_t v___x_1577_; uint8_t v___x_1578_; uint8_t v___x_1579_; uint8_t v___x_1580_; uint8_t v___x_1581_; uint8_t v___x_1582_; 
v___x_1576_ = lean_byte_array_size(v_bytes_1573_);
v___x_1577_ = lean_nat_dec_lt(v_i_1574_, v___x_1576_);
v___x_1578_ = lean_byte_array_fget(v_bytes_1573_, v_i_1574_);
v___x_1579_ = 128;
v___x_1580_ = lean_uint8_land(v___x_1578_, v___x_1579_);
v___x_1581_ = 0;
v___x_1582_ = lean_uint8_dec_eq(v___x_1580_, v___x_1581_);
if (v___x_1582_ == 0)
{
uint8_t v___x_1583_; uint8_t v___x_1584_; uint8_t v___x_1585_; uint8_t v___x_1586_; 
v___x_1583_ = 224;
v___x_1584_ = lean_uint8_land(v___x_1578_, v___x_1583_);
v___x_1585_ = 192;
v___x_1586_ = lean_uint8_dec_eq(v___x_1584_, v___x_1585_);
if (v___x_1586_ == 0)
{
uint8_t v___x_1587_; uint8_t v___x_1588_; uint8_t v___x_1589_; 
v___x_1587_ = 240;
v___x_1588_ = lean_uint8_land(v___x_1578_, v___x_1587_);
v___x_1589_ = lean_uint8_dec_eq(v___x_1588_, v___x_1583_);
if (v___x_1589_ == 0)
{
uint8_t v___x_1590_; uint8_t v___x_1591_; uint8_t v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; uint8_t v___x_1595_; size_t v___x_1596_; size_t v___x_1597_; size_t v___x_1598_; uint8_t v___x_1599_; uint8_t v___x_1600_; uint8_t v___x_1601_; size_t v___x_1602_; size_t v___x_1603_; uint8_t v___x_1604_; uint8_t v___x_1605_; uint8_t v___x_1606_; uint8_t v___x_1607_; uint8_t v___x_1608_; uint8_t v___x_1609_; uint8_t v___x_1610_; uint8_t v_b_u2080_1611_; uint8_t v___x_1612_; uint8_t v_b_u2081_1613_; uint8_t v_b_u2082_1614_; uint8_t v_b_u2083_1615_; uint32_t v___x_1616_; uint32_t v___x_1617_; uint32_t v___x_1618_; uint32_t v___x_1619_; uint32_t v___x_1620_; uint32_t v___x_1621_; uint32_t v___x_1622_; uint32_t v___x_1623_; uint32_t v___x_1624_; uint32_t v___x_1625_; uint32_t v___x_1626_; uint32_t v___x_1627_; uint32_t v_r_1628_; uint32_t v___x_1629_; uint8_t v___x_1630_; uint32_t v___x_1631_; uint8_t v___x_1632_; 
v___x_1590_ = 248;
v___x_1591_ = lean_uint8_land(v___x_1578_, v___x_1590_);
v___x_1592_ = lean_uint8_dec_eq(v___x_1591_, v___x_1587_);
v___x_1593_ = lean_unsigned_to_nat(3u);
v___x_1594_ = lean_nat_add(v_i_1574_, v___x_1593_);
v___x_1595_ = lean_nat_dec_lt(v___x_1594_, v___x_1576_);
v___x_1596_ = lean_usize_of_nat(v_i_1574_);
v___x_1597_ = ((size_t)1ULL);
v___x_1598_ = lean_usize_add(v___x_1596_, v___x_1597_);
v___x_1599_ = lean_byte_array_uget(v_bytes_1573_, v___x_1598_);
v___x_1600_ = lean_uint8_land(v___x_1599_, v___x_1585_);
v___x_1601_ = lean_uint8_dec_eq(v___x_1600_, v___x_1579_);
v___x_1602_ = ((size_t)2ULL);
v___x_1603_ = lean_usize_add(v___x_1596_, v___x_1602_);
v___x_1604_ = lean_byte_array_uget(v_bytes_1573_, v___x_1603_);
v___x_1605_ = lean_uint8_land(v___x_1604_, v___x_1585_);
v___x_1606_ = lean_uint8_dec_eq(v___x_1605_, v___x_1579_);
v___x_1607_ = lean_byte_array_fget(v_bytes_1573_, v___x_1594_);
lean_dec(v___x_1594_);
v___x_1608_ = lean_uint8_land(v___x_1607_, v___x_1585_);
v___x_1609_ = lean_uint8_dec_eq(v___x_1608_, v___x_1579_);
v___x_1610_ = 7;
v_b_u2080_1611_ = lean_uint8_land(v___x_1578_, v___x_1610_);
v___x_1612_ = 63;
v_b_u2081_1613_ = lean_uint8_land(v___x_1599_, v___x_1612_);
v_b_u2082_1614_ = lean_uint8_land(v___x_1604_, v___x_1612_);
v_b_u2083_1615_ = lean_uint8_land(v___x_1607_, v___x_1612_);
v___x_1616_ = lean_uint8_to_uint32(v_b_u2080_1611_);
v___x_1617_ = 18;
v___x_1618_ = lean_uint32_shift_left(v___x_1616_, v___x_1617_);
v___x_1619_ = lean_uint8_to_uint32(v_b_u2081_1613_);
v___x_1620_ = 12;
v___x_1621_ = lean_uint32_shift_left(v___x_1619_, v___x_1620_);
v___x_1622_ = lean_uint32_lor(v___x_1618_, v___x_1621_);
v___x_1623_ = lean_uint8_to_uint32(v_b_u2082_1614_);
v___x_1624_ = 6;
v___x_1625_ = lean_uint32_shift_left(v___x_1623_, v___x_1624_);
v___x_1626_ = lean_uint32_lor(v___x_1622_, v___x_1625_);
v___x_1627_ = lean_uint8_to_uint32(v_b_u2083_1615_);
v_r_1628_ = lean_uint32_lor(v___x_1626_, v___x_1627_);
v___x_1629_ = 65536;
v___x_1630_ = lean_uint32_dec_lt(v_r_1628_, v___x_1629_);
v___x_1631_ = 1114111;
v___x_1632_ = lean_uint32_dec_lt(v___x_1631_, v_r_1628_);
return v_r_1628_;
}
else
{
lean_object* v___x_1633_; lean_object* v___x_1634_; uint8_t v___x_1635_; size_t v___x_1636_; size_t v___x_1637_; size_t v___x_1638_; uint8_t v___x_1639_; uint8_t v___x_1640_; uint8_t v___x_1641_; uint8_t v___x_1642_; uint8_t v___x_1643_; uint8_t v___x_1644_; uint8_t v___x_1645_; uint8_t v_b_u2080_1646_; uint8_t v___x_1647_; uint8_t v_b_u2081_1648_; uint8_t v_b_u2082_1649_; uint32_t v___x_1650_; uint32_t v___x_1651_; uint32_t v___x_1652_; uint32_t v___x_1653_; uint32_t v___x_1654_; uint32_t v___x_1655_; uint32_t v___x_1656_; uint32_t v___x_1657_; uint32_t v_r_1658_; uint32_t v___x_1659_; uint8_t v___x_1660_; uint32_t v___x_1661_; uint8_t v___x_1662_; 
v___x_1633_ = lean_unsigned_to_nat(2u);
v___x_1634_ = lean_nat_add(v_i_1574_, v___x_1633_);
v___x_1635_ = lean_nat_dec_lt(v___x_1634_, v___x_1576_);
v___x_1636_ = lean_usize_of_nat(v_i_1574_);
v___x_1637_ = ((size_t)1ULL);
v___x_1638_ = lean_usize_add(v___x_1636_, v___x_1637_);
v___x_1639_ = lean_byte_array_uget(v_bytes_1573_, v___x_1638_);
v___x_1640_ = lean_uint8_land(v___x_1639_, v___x_1585_);
v___x_1641_ = lean_uint8_dec_eq(v___x_1640_, v___x_1579_);
v___x_1642_ = lean_byte_array_fget(v_bytes_1573_, v___x_1634_);
lean_dec(v___x_1634_);
v___x_1643_ = lean_uint8_land(v___x_1642_, v___x_1585_);
v___x_1644_ = lean_uint8_dec_eq(v___x_1643_, v___x_1579_);
v___x_1645_ = 15;
v_b_u2080_1646_ = lean_uint8_land(v___x_1578_, v___x_1645_);
v___x_1647_ = 63;
v_b_u2081_1648_ = lean_uint8_land(v___x_1639_, v___x_1647_);
v_b_u2082_1649_ = lean_uint8_land(v___x_1642_, v___x_1647_);
v___x_1650_ = lean_uint8_to_uint32(v_b_u2080_1646_);
v___x_1651_ = 12;
v___x_1652_ = lean_uint32_shift_left(v___x_1650_, v___x_1651_);
v___x_1653_ = lean_uint8_to_uint32(v_b_u2081_1648_);
v___x_1654_ = 6;
v___x_1655_ = lean_uint32_shift_left(v___x_1653_, v___x_1654_);
v___x_1656_ = lean_uint32_lor(v___x_1652_, v___x_1655_);
v___x_1657_ = lean_uint8_to_uint32(v_b_u2082_1649_);
v_r_1658_ = lean_uint32_lor(v___x_1656_, v___x_1657_);
v___x_1659_ = 2048;
v___x_1660_ = lean_uint32_dec_lt(v_r_1658_, v___x_1659_);
v___x_1661_ = 55296;
v___x_1662_ = lean_uint32_dec_le(v___x_1661_, v_r_1658_);
if (v___x_1662_ == 0)
{
return v_r_1658_;
}
else
{
uint32_t v___x_1663_; uint8_t v___x_1664_; 
v___x_1663_ = 57343;
v___x_1664_ = lean_uint32_dec_le(v_r_1658_, v___x_1663_);
return v_r_1658_;
}
}
}
else
{
lean_object* v___x_1665_; lean_object* v___x_1666_; uint8_t v___x_1667_; uint8_t v___x_1668_; uint8_t v___x_1669_; uint8_t v___x_1670_; uint8_t v___x_1671_; uint8_t v_b_u2080_1672_; uint8_t v___x_1673_; uint8_t v_b_u2081_1674_; uint32_t v___x_1675_; uint32_t v___x_1676_; uint32_t v___x_1677_; uint32_t v___x_1678_; uint32_t v_r_1679_; uint32_t v___x_1680_; uint8_t v___x_1681_; 
v___x_1665_ = lean_unsigned_to_nat(1u);
v___x_1666_ = lean_nat_add(v_i_1574_, v___x_1665_);
v___x_1667_ = lean_nat_dec_lt(v___x_1666_, v___x_1576_);
v___x_1668_ = lean_byte_array_fget(v_bytes_1573_, v___x_1666_);
lean_dec(v___x_1666_);
v___x_1669_ = lean_uint8_land(v___x_1668_, v___x_1585_);
v___x_1670_ = lean_uint8_dec_eq(v___x_1669_, v___x_1579_);
v___x_1671_ = 31;
v_b_u2080_1672_ = lean_uint8_land(v___x_1578_, v___x_1671_);
v___x_1673_ = 63;
v_b_u2081_1674_ = lean_uint8_land(v___x_1668_, v___x_1673_);
v___x_1675_ = lean_uint8_to_uint32(v_b_u2080_1672_);
v___x_1676_ = 6;
v___x_1677_ = lean_uint32_shift_left(v___x_1675_, v___x_1676_);
v___x_1678_ = lean_uint8_to_uint32(v_b_u2081_1674_);
v_r_1679_ = lean_uint32_lor(v___x_1677_, v___x_1678_);
v___x_1680_ = 128;
v___x_1681_ = lean_uint32_dec_lt(v_r_1679_, v___x_1680_);
return v_r_1679_;
}
}
else
{
uint32_t v___x_1682_; 
v___x_1682_ = lean_uint8_to_uint32(v___x_1578_);
return v___x_1682_;
}
}
}
LEAN_EXPORT lean_object* l_ByteArray_utf8DecodeChar___boxed(lean_object* v_bytes_1683_, lean_object* v_i_1684_, lean_object* v_h_1685_){
_start:
{
uint32_t v_res_1686_; lean_object* v_r_1687_; 
v_res_1686_ = l_ByteArray_utf8DecodeChar(v_bytes_1683_, v_i_1684_, v_h_1685_);
lean_dec(v_i_1684_);
lean_dec_ref(v_bytes_1683_);
v_r_1687_ = lean_box_uint32(v_res_1686_);
return v_r_1687_;
}
}
LEAN_EXPORT uint8_t l_UInt8_instDecidableIsUTF8FirstByte(uint8_t v_c_1688_){
_start:
{
uint8_t v___x_1689_; uint8_t v___x_1690_; uint8_t v___x_1691_; uint8_t v___x_1692_; 
v___x_1689_ = 128;
v___x_1690_ = lean_uint8_land(v_c_1688_, v___x_1689_);
v___x_1691_ = 0;
v___x_1692_ = lean_uint8_dec_eq(v___x_1690_, v___x_1691_);
if (v___x_1692_ == 0)
{
uint8_t v___x_1693_; uint8_t v___x_1694_; uint8_t v___x_1695_; uint8_t v___x_1696_; 
v___x_1693_ = 224;
v___x_1694_ = lean_uint8_land(v_c_1688_, v___x_1693_);
v___x_1695_ = 192;
v___x_1696_ = lean_uint8_dec_eq(v___x_1694_, v___x_1695_);
if (v___x_1696_ == 0)
{
uint8_t v___x_1697_; uint8_t v___x_1698_; uint8_t v___x_1699_; 
v___x_1697_ = 240;
v___x_1698_ = lean_uint8_land(v_c_1688_, v___x_1697_);
v___x_1699_ = lean_uint8_dec_eq(v___x_1698_, v___x_1693_);
if (v___x_1699_ == 0)
{
uint8_t v___x_1700_; uint8_t v___x_1701_; uint8_t v___x_1702_; 
v___x_1700_ = 248;
v___x_1701_ = lean_uint8_land(v_c_1688_, v___x_1700_);
v___x_1702_ = lean_uint8_dec_eq(v___x_1701_, v___x_1697_);
return v___x_1702_;
}
else
{
return v___x_1699_;
}
}
else
{
return v___x_1696_;
}
}
else
{
return v___x_1692_;
}
}
}
LEAN_EXPORT lean_object* l_UInt8_instDecidableIsUTF8FirstByte___boxed(lean_object* v_c_1703_){
_start:
{
uint8_t v_c_boxed_1704_; uint8_t v_res_1705_; lean_object* v_r_1706_; 
v_c_boxed_1704_ = lean_unbox(v_c_1703_);
v_res_1705_ = l_UInt8_instDecidableIsUTF8FirstByte(v_c_boxed_1704_);
v_r_1706_ = lean_box(v_res_1705_);
return v_r_1706_;
}
}
LEAN_EXPORT lean_object* l_UInt8_utf8ByteSize___redArg(uint8_t v_c_1707_){
_start:
{
uint8_t v___x_1708_; uint8_t v___x_1709_; uint8_t v___x_1710_; uint8_t v___x_1711_; 
v___x_1708_ = 128;
v___x_1709_ = lean_uint8_land(v_c_1707_, v___x_1708_);
v___x_1710_ = 0;
v___x_1711_ = lean_uint8_dec_eq(v___x_1709_, v___x_1710_);
if (v___x_1711_ == 0)
{
uint8_t v___x_1712_; uint8_t v___x_1713_; uint8_t v___x_1714_; uint8_t v___x_1715_; 
v___x_1712_ = 224;
v___x_1713_ = lean_uint8_land(v_c_1707_, v___x_1712_);
v___x_1714_ = 192;
v___x_1715_ = lean_uint8_dec_eq(v___x_1713_, v___x_1714_);
if (v___x_1715_ == 0)
{
uint8_t v___x_1716_; uint8_t v___x_1717_; uint8_t v___x_1718_; 
v___x_1716_ = 240;
v___x_1717_ = lean_uint8_land(v_c_1707_, v___x_1716_);
v___x_1718_ = lean_uint8_dec_eq(v___x_1717_, v___x_1712_);
if (v___x_1718_ == 0)
{
lean_object* v___x_1719_; 
v___x_1719_ = lean_unsigned_to_nat(4u);
return v___x_1719_;
}
else
{
lean_object* v___x_1720_; 
v___x_1720_ = lean_unsigned_to_nat(3u);
return v___x_1720_;
}
}
else
{
lean_object* v___x_1721_; 
v___x_1721_ = lean_unsigned_to_nat(2u);
return v___x_1721_;
}
}
else
{
lean_object* v___x_1722_; 
v___x_1722_ = lean_unsigned_to_nat(1u);
return v___x_1722_;
}
}
}
LEAN_EXPORT lean_object* l_UInt8_utf8ByteSize___redArg___boxed(lean_object* v_c_1723_){
_start:
{
uint8_t v_c_boxed_1724_; lean_object* v_res_1725_; 
v_c_boxed_1724_ = lean_unbox(v_c_1723_);
v_res_1725_ = l_UInt8_utf8ByteSize___redArg(v_c_boxed_1724_);
return v_res_1725_;
}
}
LEAN_EXPORT lean_object* l_UInt8_utf8ByteSize(uint8_t v_c_1726_, lean_object* v___h_1727_){
_start:
{
uint8_t v___x_1728_; uint8_t v___x_1729_; uint8_t v___x_1730_; uint8_t v___x_1731_; 
v___x_1728_ = 128;
v___x_1729_ = lean_uint8_land(v_c_1726_, v___x_1728_);
v___x_1730_ = 0;
v___x_1731_ = lean_uint8_dec_eq(v___x_1729_, v___x_1730_);
if (v___x_1731_ == 0)
{
uint8_t v___x_1732_; uint8_t v___x_1733_; uint8_t v___x_1734_; uint8_t v___x_1735_; 
v___x_1732_ = 224;
v___x_1733_ = lean_uint8_land(v_c_1726_, v___x_1732_);
v___x_1734_ = 192;
v___x_1735_ = lean_uint8_dec_eq(v___x_1733_, v___x_1734_);
if (v___x_1735_ == 0)
{
uint8_t v___x_1736_; uint8_t v___x_1737_; uint8_t v___x_1738_; 
v___x_1736_ = 240;
v___x_1737_ = lean_uint8_land(v_c_1726_, v___x_1736_);
v___x_1738_ = lean_uint8_dec_eq(v___x_1737_, v___x_1732_);
if (v___x_1738_ == 0)
{
lean_object* v___x_1739_; 
v___x_1739_ = lean_unsigned_to_nat(4u);
return v___x_1739_;
}
else
{
lean_object* v___x_1740_; 
v___x_1740_ = lean_unsigned_to_nat(3u);
return v___x_1740_;
}
}
else
{
lean_object* v___x_1741_; 
v___x_1741_ = lean_unsigned_to_nat(2u);
return v___x_1741_;
}
}
else
{
lean_object* v___x_1742_; 
v___x_1742_ = lean_unsigned_to_nat(1u);
return v___x_1742_;
}
}
}
LEAN_EXPORT lean_object* l_UInt8_utf8ByteSize___boxed(lean_object* v_c_1743_, lean_object* v___h_1744_){
_start:
{
uint8_t v_c_boxed_1745_; lean_object* v_res_1746_; 
v_c_boxed_1745_ = lean_unbox(v_c_1743_);
v_res_1746_ = l_UInt8_utf8ByteSize(v_c_boxed_1745_, v___h_1744_);
return v_res_1746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize(uint8_t v_x_1747_){
_start:
{
switch(v_x_1747_)
{
case 0:
{
lean_object* v___x_1748_; 
v___x_1748_ = lean_unsigned_to_nat(0u);
return v___x_1748_;
}
case 1:
{
lean_object* v___x_1749_; 
v___x_1749_ = lean_unsigned_to_nat(1u);
return v___x_1749_;
}
case 2:
{
lean_object* v___x_1750_; 
v___x_1750_ = lean_unsigned_to_nat(2u);
return v___x_1750_;
}
case 3:
{
lean_object* v___x_1751_; 
v___x_1751_ = lean_unsigned_to_nat(3u);
return v___x_1751_;
}
default: 
{
lean_object* v___x_1752_; 
v___x_1752_ = lean_unsigned_to_nat(4u);
return v___x_1752_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize___boxed(lean_object* v_x_1753_){
_start:
{
uint8_t v_x_54__boxed_1754_; lean_object* v_res_1755_; 
v_x_54__boxed_1754_ = lean_unbox(v_x_1753_);
v_res_1755_ = l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize(v_x_54__boxed_1754_);
return v_res_1755_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter___redArg(uint8_t v_x_1756_, lean_object* v_h__1_1757_, lean_object* v_h__2_1758_, lean_object* v_h__3_1759_, lean_object* v_h__4_1760_, lean_object* v_h__5_1761_){
_start:
{
switch(v_x_1756_)
{
case 0:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; 
lean_dec(v_h__5_1761_);
lean_dec(v_h__4_1760_);
lean_dec(v_h__3_1759_);
lean_dec(v_h__2_1758_);
v___x_1762_ = lean_box(0);
v___x_1763_ = lean_apply_1(v_h__1_1757_, v___x_1762_);
return v___x_1763_;
}
case 1:
{
lean_object* v___x_1764_; lean_object* v___x_1765_; 
lean_dec(v_h__5_1761_);
lean_dec(v_h__4_1760_);
lean_dec(v_h__3_1759_);
lean_dec(v_h__1_1757_);
v___x_1764_ = lean_box(0);
v___x_1765_ = lean_apply_1(v_h__2_1758_, v___x_1764_);
return v___x_1765_;
}
case 2:
{
lean_object* v___x_1766_; lean_object* v___x_1767_; 
lean_dec(v_h__5_1761_);
lean_dec(v_h__4_1760_);
lean_dec(v_h__2_1758_);
lean_dec(v_h__1_1757_);
v___x_1766_ = lean_box(0);
v___x_1767_ = lean_apply_1(v_h__3_1759_, v___x_1766_);
return v___x_1767_;
}
case 3:
{
lean_object* v___x_1768_; lean_object* v___x_1769_; 
lean_dec(v_h__5_1761_);
lean_dec(v_h__3_1759_);
lean_dec(v_h__2_1758_);
lean_dec(v_h__1_1757_);
v___x_1768_ = lean_box(0);
v___x_1769_ = lean_apply_1(v_h__4_1760_, v___x_1768_);
return v___x_1769_;
}
default: 
{
lean_object* v___x_1770_; lean_object* v___x_1771_; 
lean_dec(v_h__4_1760_);
lean_dec(v_h__3_1759_);
lean_dec(v_h__2_1758_);
lean_dec(v_h__1_1757_);
v___x_1770_ = lean_box(0);
v___x_1771_ = lean_apply_1(v_h__5_1761_, v___x_1770_);
return v___x_1771_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter___redArg___boxed(lean_object* v_x_1772_, lean_object* v_h__1_1773_, lean_object* v_h__2_1774_, lean_object* v_h__3_1775_, lean_object* v_h__4_1776_, lean_object* v_h__5_1777_){
_start:
{
uint8_t v_x_51__boxed_1778_; lean_object* v_res_1779_; 
v_x_51__boxed_1778_ = lean_unbox(v_x_1772_);
v_res_1779_ = l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter___redArg(v_x_51__boxed_1778_, v_h__1_1773_, v_h__2_1774_, v_h__3_1775_, v_h__4_1776_, v_h__5_1777_);
return v_res_1779_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter(lean_object* v_motive_1780_, uint8_t v_x_1781_, lean_object* v_h__1_1782_, lean_object* v_h__2_1783_, lean_object* v_h__3_1784_, lean_object* v_h__4_1785_, lean_object* v_h__5_1786_){
_start:
{
switch(v_x_1781_)
{
case 0:
{
lean_object* v___x_1787_; lean_object* v___x_1788_; 
lean_dec(v_h__5_1786_);
lean_dec(v_h__4_1785_);
lean_dec(v_h__3_1784_);
lean_dec(v_h__2_1783_);
v___x_1787_ = lean_box(0);
v___x_1788_ = lean_apply_1(v_h__1_1782_, v___x_1787_);
return v___x_1788_;
}
case 1:
{
lean_object* v___x_1789_; lean_object* v___x_1790_; 
lean_dec(v_h__5_1786_);
lean_dec(v_h__4_1785_);
lean_dec(v_h__3_1784_);
lean_dec(v_h__1_1782_);
v___x_1789_ = lean_box(0);
v___x_1790_ = lean_apply_1(v_h__2_1783_, v___x_1789_);
return v___x_1790_;
}
case 2:
{
lean_object* v___x_1791_; lean_object* v___x_1792_; 
lean_dec(v_h__5_1786_);
lean_dec(v_h__4_1785_);
lean_dec(v_h__2_1783_);
lean_dec(v_h__1_1782_);
v___x_1791_ = lean_box(0);
v___x_1792_ = lean_apply_1(v_h__3_1784_, v___x_1791_);
return v___x_1792_;
}
case 3:
{
lean_object* v___x_1793_; lean_object* v___x_1794_; 
lean_dec(v_h__5_1786_);
lean_dec(v_h__3_1784_);
lean_dec(v_h__2_1783_);
lean_dec(v_h__1_1782_);
v___x_1793_ = lean_box(0);
v___x_1794_ = lean_apply_1(v_h__4_1785_, v___x_1793_);
return v___x_1794_;
}
default: 
{
lean_object* v___x_1795_; lean_object* v___x_1796_; 
lean_dec(v_h__4_1785_);
lean_dec(v_h__3_1784_);
lean_dec(v_h__2_1783_);
lean_dec(v_h__1_1782_);
v___x_1795_ = lean_box(0);
v___x_1796_ = lean_apply_1(v_h__5_1786_, v___x_1795_);
return v___x_1796_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter___boxed(lean_object* v_motive_1797_, lean_object* v_x_1798_, lean_object* v_h__1_1799_, lean_object* v_h__2_1800_, lean_object* v_h__3_1801_, lean_object* v_h__4_1802_, lean_object* v_h__5_1803_){
_start:
{
uint8_t v_x_74__boxed_1804_; lean_object* v_res_1805_; 
v_x_74__boxed_1804_ = lean_unbox(v_x_1798_);
v_res_1805_ = l___private_Init_Data_String_Decode_0__ByteArray_utf8DecodeChar_x3f_FirstByte_utf8ByteSize_match__1_splitter(v_motive_1797_, v_x_74__boxed_1804_, v_h__1_1799_, v_h__2_1800_, v_h__3_1801_, v_h__4_1802_, v_h__5_1803_);
return v_res_1805_;
}
}
lean_object* runtime_initialize_Init_Data_Char_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ByteArray_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ByteArray_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_BitVec_Bootstrap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_BitVec_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_MinMax(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Bitwise(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Decode(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Char_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_BitVec_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_BitVec_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_MinMax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Bitwise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Decode(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Char_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_ByteArray_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_ByteArray_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_BitVec_Bootstrap(uint8_t builtin);
lean_object* initialize_Init_Data_BitVec_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_MinMax(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Bitwise(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Decode(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Char_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ByteArray_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ByteArray_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_BitVec_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_BitVec_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_MinMax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Bitwise(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Decode(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Decode(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Decode(builtin);
}
#ifdef __cplusplus
}
#endif
