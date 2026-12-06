// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Order.Util
// Imports: public import Lean.Meta.Tactic.Grind.Order.OrderM import Lean.Meta.Tactic.Grind.Arith.Util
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
lean_object* l_Lean_Meta_Grind_Order_getStruct___redArg(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_int_add(lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_getExpr___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_quoteIfArithTerm(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
uint8_t l_instDecidableEqOrdering(uint8_t, uint8_t);
static lean_once_cell_t l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0;
static const lean_string_object l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2;
static const lean_string_object l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " + "};
static const lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__3_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__4;
static const lean_string_object l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "≤"};
static const lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__5_value;
static const lean_string_object l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "<"};
static const lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_Weight_compare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_compare___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Order_instOrdWeight___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Order_Weight_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Order_instOrdWeight___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_instOrdWeight___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_Order_instOrdWeight = (const lean_object*)&l_Lean_Meta_Grind_Order_instOrdWeight___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instLEWeight;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instLTWeight;
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_instDecidableLEWeight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instDecidableLEWeight___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_instDecidableLTWeight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instDecidableLTWeight___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_add___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Order_instAddWeight___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Order_Weight_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Order_instAddWeight___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_instAddWeight___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_Order_instAddWeight = (const lean_object*)&l_Lean_Meta_Grind_Order_instAddWeight___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_Weight_isNeg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_isNeg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_Weight_isZero(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_isZero___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_getDist_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_isPathViaZero___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_isPathViaZero___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_isPathViaZero(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_isPathViaZero___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 2, .m_data = "-ε"};
static const lean_object* l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instToStringWeight___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Order_instToStringWeight___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Order_instToStringWeight___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_instToStringWeight___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_Order_instToStringWeight = (const lean_object*)&l_Lean_Meta_Grind_Order_instToStringWeight___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "eqTrue: "};
static const lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__1;
static const lean_string_object l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3;
static const lean_string_object l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "eqFalse: "};
static const lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__5;
static const lean_string_object l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "eq: "};
static const lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__7;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___boxed(lean_object*, lean_object*);
static lean_object* _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; 
v___x_1_ = lean_unsigned_to_nat(0u);
v___x_2_ = lean_nat_to_int(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = ((lean_object*)(l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__1));
v___x_5_ = l_Lean_stringToMessageData(v___x_4_);
return v___x_5_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__4(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = ((lean_object*)(l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__3));
v___x_8_ = l_Lean_stringToMessageData(v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(lean_object* v_c_11_, lean_object* v_a_12_, lean_object* v_a_13_, lean_object* v_a_14_){
_start:
{
uint8_t v_kind_16_; lean_object* v_u_17_; lean_object* v_v_18_; lean_object* v_k_19_; lean_object* v___x_20_; 
v_kind_16_ = lean_ctor_get_uint8(v_c_11_, sizeof(void*)*5);
v_u_17_ = lean_ctor_get(v_c_11_, 0);
v_v_18_ = lean_ctor_get(v_c_11_, 1);
v_k_19_ = lean_ctor_get(v_c_11_, 2);
v___x_20_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_17_, v_a_12_, v_a_13_, v_a_14_);
if (lean_obj_tag(v___x_20_) == 0)
{
lean_object* v_a_21_; lean_object* v___x_22_; 
v_a_21_ = lean_ctor_get(v___x_20_, 0);
lean_inc(v_a_21_);
lean_dec_ref_known(v___x_20_, 1);
v___x_22_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_18_, v_a_12_, v_a_13_, v_a_14_);
if (lean_obj_tag(v___x_22_) == 0)
{
lean_object* v_a_23_; lean_object* v___x_25_; uint8_t v_isShared_26_; uint8_t v_isSharedCheck_61_; 
v_a_23_ = lean_ctor_get(v___x_22_, 0);
v_isSharedCheck_61_ = !lean_is_exclusive(v___x_22_);
if (v_isSharedCheck_61_ == 0)
{
v___x_25_ = v___x_22_;
v_isShared_26_ = v_isSharedCheck_61_;
goto v_resetjp_24_;
}
else
{
lean_inc(v_a_23_);
lean_dec(v___x_22_);
v___x_25_ = lean_box(0);
v_isShared_26_ = v_isSharedCheck_61_;
goto v_resetjp_24_;
}
v_resetjp_24_:
{
lean_object* v___y_28_; 
if (v_kind_16_ == 0)
{
lean_object* v___x_59_; 
v___x_59_ = ((lean_object*)(l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__5));
v___y_28_ = v___x_59_;
goto v___jp_27_;
}
else
{
lean_object* v___x_60_; 
v___x_60_ = ((lean_object*)(l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__6));
v___y_28_ = v___x_60_;
goto v___jp_27_;
}
v___jp_27_:
{
lean_object* v___x_29_; uint8_t v___x_30_; 
v___x_29_ = lean_obj_once(&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0, &l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0_once, _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0);
v___x_30_ = lean_int_dec_eq(v_k_19_, v___x_29_);
if (v___x_30_ == 0)
{
lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_46_; 
v___x_31_ = l_Lean_Meta_Grind_Arith_quoteIfArithTerm(v_a_21_);
v___x_32_ = lean_obj_once(&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2, &l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2_once, _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2);
v___x_33_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_33_, 0, v___x_31_);
lean_ctor_set(v___x_33_, 1, v___x_32_);
lean_inc_ref(v___y_28_);
v___x_34_ = l_Lean_stringToMessageData(v___y_28_);
v___x_35_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_35_, 0, v___x_33_);
lean_ctor_set(v___x_35_, 1, v___x_34_);
v___x_36_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_36_, 0, v___x_35_);
lean_ctor_set(v___x_36_, 1, v___x_32_);
v___x_37_ = l_Lean_Meta_Grind_Arith_quoteIfArithTerm(v_a_23_);
v___x_38_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_38_, 0, v___x_36_);
lean_ctor_set(v___x_38_, 1, v___x_37_);
v___x_39_ = lean_obj_once(&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__4, &l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__4_once, _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__4);
v___x_40_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_40_, 0, v___x_38_);
lean_ctor_set(v___x_40_, 1, v___x_39_);
v___x_41_ = l_Int_repr(v_k_19_);
v___x_42_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_42_, 0, v___x_41_);
v___x_43_ = l_Lean_MessageData_ofFormat(v___x_42_);
v___x_44_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_40_);
lean_ctor_set(v___x_44_, 1, v___x_43_);
if (v_isShared_26_ == 0)
{
lean_ctor_set(v___x_25_, 0, v___x_44_);
v___x_46_ = v___x_25_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v___x_44_);
v___x_46_ = v_reuseFailAlloc_47_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
return v___x_46_;
}
}
else
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_57_; 
v___x_48_ = l_Lean_Meta_Grind_Arith_quoteIfArithTerm(v_a_21_);
v___x_49_ = lean_obj_once(&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2, &l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2_once, _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__2);
v___x_50_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_48_);
lean_ctor_set(v___x_50_, 1, v___x_49_);
lean_inc_ref(v___y_28_);
v___x_51_ = l_Lean_stringToMessageData(v___y_28_);
v___x_52_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_52_, 0, v___x_50_);
lean_ctor_set(v___x_52_, 1, v___x_51_);
v___x_53_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_53_, 0, v___x_52_);
lean_ctor_set(v___x_53_, 1, v___x_49_);
v___x_54_ = l_Lean_Meta_Grind_Arith_quoteIfArithTerm(v_a_23_);
v___x_55_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_55_, 0, v___x_53_);
lean_ctor_set(v___x_55_, 1, v___x_54_);
if (v_isShared_26_ == 0)
{
lean_ctor_set(v___x_25_, 0, v___x_55_);
v___x_57_ = v___x_25_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_58_; 
v_reuseFailAlloc_58_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_58_, 0, v___x_55_);
v___x_57_ = v_reuseFailAlloc_58_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
return v___x_57_;
}
}
}
}
}
else
{
lean_object* v_a_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_69_; 
lean_dec(v_a_21_);
v_a_62_ = lean_ctor_get(v___x_22_, 0);
v_isSharedCheck_69_ = !lean_is_exclusive(v___x_22_);
if (v_isSharedCheck_69_ == 0)
{
v___x_64_ = v___x_22_;
v_isShared_65_ = v_isSharedCheck_69_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_a_62_);
lean_dec(v___x_22_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_69_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v___x_67_; 
if (v_isShared_65_ == 0)
{
v___x_67_ = v___x_64_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v_a_62_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
}
else
{
lean_object* v_a_70_; lean_object* v___x_72_; uint8_t v_isShared_73_; uint8_t v_isSharedCheck_77_; 
v_a_70_ = lean_ctor_get(v___x_20_, 0);
v_isSharedCheck_77_ = !lean_is_exclusive(v___x_20_);
if (v_isSharedCheck_77_ == 0)
{
v___x_72_ = v___x_20_;
v_isShared_73_ = v_isSharedCheck_77_;
goto v_resetjp_71_;
}
else
{
lean_inc(v_a_70_);
lean_dec(v___x_20_);
v___x_72_ = lean_box(0);
v_isShared_73_ = v_isSharedCheck_77_;
goto v_resetjp_71_;
}
v_resetjp_71_:
{
lean_object* v___x_75_; 
if (v_isShared_73_ == 0)
{
v___x_75_ = v___x_72_;
goto v_reusejp_74_;
}
else
{
lean_object* v_reuseFailAlloc_76_; 
v_reuseFailAlloc_76_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_76_, 0, v_a_70_);
v___x_75_ = v_reuseFailAlloc_76_;
goto v_reusejp_74_;
}
v_reusejp_74_:
{
return v___x_75_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___boxed(lean_object* v_c_78_, lean_object* v_a_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(v_c_78_, v_a_79_, v_a_80_, v_a_81_);
lean_dec_ref(v_a_81_);
lean_dec(v_a_80_);
lean_dec(v_a_79_);
lean_dec_ref(v_c_78_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp(lean_object* v_c_84_, lean_object* v_a_85_, lean_object* v_a_86_, lean_object* v_a_87_, lean_object* v_a_88_, lean_object* v_a_89_, lean_object* v_a_90_, lean_object* v_a_91_, lean_object* v_a_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(v_c_84_, v_a_85_, v_a_86_, v_a_94_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___boxed(lean_object* v_c_98_, lean_object* v_a_99_, lean_object* v_a_100_, lean_object* v_a_101_, lean_object* v_a_102_, lean_object* v_a_103_, lean_object* v_a_104_, lean_object* v_a_105_, lean_object* v_a_106_, lean_object* v_a_107_, lean_object* v_a_108_, lean_object* v_a_109_, lean_object* v_a_110_){
_start:
{
lean_object* v_res_111_; 
v_res_111_ = l_Lean_Meta_Grind_Order_Cnstr_pp(v_c_98_, v_a_99_, v_a_100_, v_a_101_, v_a_102_, v_a_103_, v_a_104_, v_a_105_, v_a_106_, v_a_107_, v_a_108_, v_a_109_);
lean_dec(v_a_109_);
lean_dec_ref(v_a_108_);
lean_dec(v_a_107_);
lean_dec_ref(v_a_106_);
lean_dec(v_a_105_);
lean_dec_ref(v_a_104_);
lean_dec(v_a_103_);
lean_dec_ref(v_a_102_);
lean_dec(v_a_101_);
lean_dec(v_a_100_);
lean_dec(v_a_99_);
lean_dec_ref(v_c_98_);
return v_res_111_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_Weight_compare(lean_object* v_a_112_, lean_object* v_b_113_){
_start:
{
lean_object* v_k_114_; uint8_t v_strict_115_; lean_object* v_k_116_; uint8_t v_strict_117_; uint8_t v___x_118_; 
v_k_114_ = lean_ctor_get(v_a_112_, 0);
v_strict_115_ = lean_ctor_get_uint8(v_a_112_, sizeof(void*)*1);
v_k_116_ = lean_ctor_get(v_b_113_, 0);
v_strict_117_ = lean_ctor_get_uint8(v_b_113_, sizeof(void*)*1);
v___x_118_ = lean_int_dec_lt(v_k_114_, v_k_116_);
if (v___x_118_ == 0)
{
uint8_t v___x_119_; 
v___x_119_ = lean_int_dec_lt(v_k_116_, v_k_114_);
if (v___x_119_ == 0)
{
if (v_strict_117_ == 0)
{
if (v_strict_115_ == 0)
{
uint8_t v___x_124_; 
v___x_124_ = 1;
return v___x_124_;
}
else
{
goto v___jp_120_;
}
}
else
{
if (v_strict_115_ == 0)
{
goto v___jp_120_;
}
else
{
uint8_t v___x_125_; 
v___x_125_ = 1;
return v___x_125_;
}
}
v___jp_120_:
{
if (v_strict_115_ == 0)
{
uint8_t v___x_121_; 
v___x_121_ = 2;
return v___x_121_;
}
else
{
if (v_strict_117_ == 0)
{
uint8_t v___x_122_; 
v___x_122_ = 0;
return v___x_122_;
}
else
{
uint8_t v___x_123_; 
v___x_123_ = 2;
return v___x_123_;
}
}
}
}
else
{
uint8_t v___x_126_; 
v___x_126_ = 2;
return v___x_126_;
}
}
else
{
uint8_t v___x_127_; 
v___x_127_ = 0;
return v___x_127_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_compare___boxed(lean_object* v_a_128_, lean_object* v_b_129_){
_start:
{
uint8_t v_res_130_; lean_object* v_r_131_; 
v_res_130_ = l_Lean_Meta_Grind_Order_Weight_compare(v_a_128_, v_b_129_);
lean_dec_ref(v_b_129_);
lean_dec_ref(v_a_128_);
v_r_131_ = lean_box(v_res_130_);
return v_r_131_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_instLEWeight(void){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = lean_box(0);
return v___x_134_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_instLTWeight(void){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = lean_box(0);
return v___x_135_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_instDecidableLEWeight(lean_object* v_a_136_, lean_object* v_b_137_){
_start:
{
uint8_t v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_138_ = l_Lean_Meta_Grind_Order_Weight_compare(v_a_136_, v_b_137_);
v___x_139_ = lean_box(v___x_138_);
v___x_140_ = lean_obj_tag_nat(v___x_139_);
lean_dec(v___x_139_);
v___x_141_ = lean_unsigned_to_nat(2u);
v___x_142_ = lean_nat_dec_eq(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
uint8_t v___x_143_; 
v___x_143_ = 1;
return v___x_143_;
}
else
{
uint8_t v___x_144_; 
v___x_144_ = 0;
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instDecidableLEWeight___boxed(lean_object* v_a_145_, lean_object* v_b_146_){
_start:
{
uint8_t v_res_147_; lean_object* v_r_148_; 
v_res_147_ = l_Lean_Meta_Grind_Order_instDecidableLEWeight(v_a_145_, v_b_146_);
lean_dec_ref(v_b_146_);
lean_dec_ref(v_a_145_);
v_r_148_ = lean_box(v_res_147_);
return v_r_148_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_instDecidableLTWeight(lean_object* v_a_149_, lean_object* v_b_150_){
_start:
{
uint8_t v___x_151_; uint8_t v___x_152_; uint8_t v___x_153_; 
v___x_151_ = l_Lean_Meta_Grind_Order_Weight_compare(v_a_149_, v_b_150_);
v___x_152_ = 0;
v___x_153_ = l_instDecidableEqOrdering(v___x_151_, v___x_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instDecidableLTWeight___boxed(lean_object* v_a_154_, lean_object* v_b_155_){
_start:
{
uint8_t v_res_156_; lean_object* v_r_157_; 
v_res_156_ = l_Lean_Meta_Grind_Order_instDecidableLTWeight(v_a_154_, v_b_155_);
lean_dec_ref(v_b_155_);
lean_dec_ref(v_a_154_);
v_r_157_ = lean_box(v_res_156_);
return v_r_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_add(lean_object* v_a_158_, lean_object* v_b_159_){
_start:
{
lean_object* v_k_160_; uint8_t v_strict_161_; lean_object* v_k_162_; uint8_t v_strict_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_174_; 
v_k_160_ = lean_ctor_get(v_a_158_, 0);
v_strict_161_ = lean_ctor_get_uint8(v_a_158_, sizeof(void*)*1);
v_k_162_ = lean_ctor_get(v_b_159_, 0);
v_strict_163_ = lean_ctor_get_uint8(v_b_159_, sizeof(void*)*1);
v_isSharedCheck_174_ = !lean_is_exclusive(v_b_159_);
if (v_isSharedCheck_174_ == 0)
{
v___x_165_ = v_b_159_;
v_isShared_166_ = v_isSharedCheck_174_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_k_162_);
lean_dec(v_b_159_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_174_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
lean_object* v___x_167_; 
v___x_167_ = lean_int_add(v_k_160_, v_k_162_);
lean_dec(v_k_162_);
if (v_strict_161_ == 0)
{
lean_object* v___x_169_; 
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v___x_167_);
v___x_169_ = v___x_165_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v___x_167_);
lean_ctor_set_uint8(v_reuseFailAlloc_170_, sizeof(void*)*1, v_strict_163_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
else
{
lean_object* v___x_172_; 
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v___x_167_);
v___x_172_ = v___x_165_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v___x_167_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
lean_ctor_set_uint8(v___x_172_, sizeof(void*)*1, v_strict_161_);
return v___x_172_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_add___boxed(lean_object* v_a_175_, lean_object* v_b_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_Lean_Meta_Grind_Order_Weight_add(v_a_175_, v_b_176_);
lean_dec_ref(v_a_175_);
return v_res_177_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_Weight_isNeg(lean_object* v_a_180_){
_start:
{
lean_object* v_k_181_; uint8_t v_strict_182_; lean_object* v___x_183_; uint8_t v___x_184_; 
v_k_181_ = lean_ctor_get(v_a_180_, 0);
v_strict_182_ = lean_ctor_get_uint8(v_a_180_, sizeof(void*)*1);
v___x_183_ = lean_obj_once(&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0, &l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0_once, _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0);
v___x_184_ = lean_int_dec_lt(v_k_181_, v___x_183_);
if (v___x_184_ == 0)
{
uint8_t v___x_185_; 
v___x_185_ = lean_int_dec_eq(v_k_181_, v___x_183_);
if (v___x_185_ == 0)
{
return v___x_185_;
}
else
{
return v_strict_182_;
}
}
else
{
return v___x_184_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_isNeg___boxed(lean_object* v_a_186_){
_start:
{
uint8_t v_res_187_; lean_object* v_r_188_; 
v_res_187_ = l_Lean_Meta_Grind_Order_Weight_isNeg(v_a_186_);
lean_dec_ref(v_a_186_);
v_r_188_ = lean_box(v_res_187_);
return v_r_188_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_Weight_isZero(lean_object* v_a_189_){
_start:
{
lean_object* v_k_190_; uint8_t v_strict_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v_k_190_ = lean_ctor_get(v_a_189_, 0);
v_strict_191_ = lean_ctor_get_uint8(v_a_189_, sizeof(void*)*1);
v___x_192_ = lean_obj_once(&l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0, &l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0_once, _init_l_Lean_Meta_Grind_Order_Cnstr_pp___redArg___closed__0);
v___x_193_ = lean_int_dec_eq(v_k_190_, v___x_192_);
if (v___x_193_ == 0)
{
return v___x_193_;
}
else
{
if (v_strict_191_ == 0)
{
return v___x_193_;
}
else
{
uint8_t v___x_194_; 
v___x_194_ = 0;
return v___x_194_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Weight_isZero___boxed(lean_object* v_a_195_){
_start:
{
uint8_t v_res_196_; lean_object* v_r_197_; 
v_res_196_ = l_Lean_Meta_Grind_Order_Weight_isZero(v_a_195_);
lean_dec_ref(v_a_195_);
v_r_197_ = lean_box(v_res_196_);
return v_r_197_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Order_getDist_x3f___redArg___lam__0(lean_object* v_xs_198_, lean_object* v_i_199_){
_start:
{
lean_object* v_size_200_; uint8_t v___x_201_; 
v_size_200_ = lean_ctor_get(v_xs_198_, 2);
v___x_201_ = lean_nat_dec_lt(v_i_199_, v_size_200_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___redArg___lam__0___boxed(lean_object* v_xs_202_, lean_object* v_i_203_){
_start:
{
uint8_t v_res_204_; lean_object* v_r_205_; 
v_res_204_ = l_Lean_Meta_Grind_Order_getDist_x3f___redArg___lam__0(v_xs_202_, v_i_203_);
lean_dec(v_i_203_);
lean_dec_ref(v_xs_202_);
v_r_205_ = lean_box(v_res_204_);
return v_r_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_206_, lean_object* v_vals_207_, size_t v_i_208_, size_t v_k_209_){
_start:
{
size_t v___x_210_; uint8_t v___x_211_; 
v___x_210_ = lean_array_size(v_keys_206_);
v___x_211_ = lean_usize_dec_lt(v_i_208_, v___x_210_);
if (v___x_211_ == 0)
{
lean_object* v___x_212_; 
v___x_212_ = lean_box(0);
return v___x_212_;
}
else
{
lean_object* v_k_213_; lean_object* v_k_x27_214_; uint8_t v___x_215_; 
v_k_213_ = lean_usize_to_nat(v_k_209_);
v_k_x27_214_ = lean_array_uget_borrowed(v_keys_206_, v_i_208_);
v___x_215_ = lean_nat_dec_eq(v_k_213_, v_k_x27_214_);
lean_dec(v_k_213_);
if (v___x_215_ == 0)
{
size_t v___x_216_; size_t v___x_217_; 
v___x_216_ = ((size_t)1ULL);
v___x_217_ = lean_usize_add(v_i_208_, v___x_216_);
v_i_208_ = v___x_217_;
goto _start;
}
else
{
lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_219_ = lean_array_uget_borrowed(v_vals_207_, v_i_208_);
lean_inc(v___x_219_);
v___x_220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
return v___x_220_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_221_, lean_object* v_vals_222_, lean_object* v_i_223_, lean_object* v_k_224_){
_start:
{
uint8_t v___x_236_; 
v___x_236_ = lean_is_scalar(v_i_223_);
if (v___x_236_ == 0)
{
goto v___jp_225_;
}
else
{
uint8_t v___x_237_; 
v___x_237_ = lean_is_scalar(v_k_224_);
if (v___x_237_ == 0)
{
goto v___jp_225_;
}
else
{
size_t v___x_238_; size_t v___x_239_; lean_object* v___x_240_; 
v___x_238_ = lean_usize_of_nat(v_i_223_);
lean_dec(v_i_223_);
v___x_239_ = lean_usize_of_nat(v_k_224_);
v___x_240_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_221_, v_vals_222_, v___x_238_, v___x_239_);
return v___x_240_;
}
}
v___jp_225_:
{
lean_object* v___x_226_; uint8_t v___x_227_; 
v___x_226_ = lean_array_get_size(v_keys_221_);
v___x_227_ = lean_nat_dec_lt(v_i_223_, v___x_226_);
if (v___x_227_ == 0)
{
lean_object* v___x_228_; 
lean_dec(v_i_223_);
v___x_228_ = lean_box(0);
return v___x_228_;
}
else
{
lean_object* v_k_x27_229_; uint8_t v___x_230_; 
v_k_x27_229_ = lean_array_fget_borrowed(v_keys_221_, v_i_223_);
v___x_230_ = lean_nat_dec_eq(v_k_224_, v_k_x27_229_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_231_ = lean_unsigned_to_nat(1u);
v___x_232_ = lean_nat_add(v_i_223_, v___x_231_);
lean_dec(v_i_223_);
v_i_223_ = v___x_232_;
goto _start;
}
else
{
lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_234_ = lean_array_fget_borrowed(v_vals_222_, v_i_223_);
lean_dec(v_i_223_);
lean_inc(v___x_234_);
v___x_235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_235_, 0, v___x_234_);
return v___x_235_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_241_, lean_object* v_vals_242_, lean_object* v_i_243_, lean_object* v_k_244_){
_start:
{
size_t v_i_boxed_245_; size_t v_k_boxed_246_; lean_object* v_res_247_; 
v_i_boxed_245_ = lean_unbox_usize(v_i_243_);
lean_dec(v_i_243_);
v_k_boxed_246_ = lean_unbox_usize(v_k_244_);
lean_dec(v_k_244_);
v_res_247_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_241_, v_vals_242_, v_i_boxed_245_, v_k_boxed_246_);
lean_dec_ref(v_vals_242_);
lean_dec_ref(v_keys_241_);
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_248_, lean_object* v_vals_249_, lean_object* v_i_250_, lean_object* v_k_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg(v_keys_248_, v_vals_249_, v_i_250_, v_k_251_);
lean_dec(v_k_251_);
lean_dec_ref(v_vals_249_);
lean_dec_ref(v_keys_248_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___redArg(lean_object* v_x_253_, size_t v_x_254_, lean_object* v_x_255_){
_start:
{
if (lean_obj_tag(v_x_253_) == 0)
{
lean_object* v_es_256_; lean_object* v___x_257_; size_t v___x_258_; size_t v___x_259_; lean_object* v_j_260_; lean_object* v___x_261_; 
v_es_256_ = lean_ctor_get(v_x_253_, 0);
v___x_257_ = lean_box(2);
v___x_258_ = ((size_t)31ULL);
v___x_259_ = lean_usize_land(v_x_254_, v___x_258_);
v_j_260_ = lean_usize_to_nat(v___x_259_);
v___x_261_ = lean_array_get_borrowed(v___x_257_, v_es_256_, v_j_260_);
lean_dec(v_j_260_);
switch(lean_obj_tag(v___x_261_))
{
case 0:
{
lean_object* v_key_262_; lean_object* v_val_263_; uint8_t v___x_264_; 
v_key_262_ = lean_ctor_get(v___x_261_, 0);
v_val_263_ = lean_ctor_get(v___x_261_, 1);
v___x_264_ = lean_nat_dec_eq(v_x_255_, v_key_262_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; 
v___x_265_ = lean_box(0);
return v___x_265_;
}
else
{
lean_object* v___x_266_; 
lean_inc(v_val_263_);
v___x_266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_266_, 0, v_val_263_);
return v___x_266_;
}
}
case 1:
{
lean_object* v_node_267_; size_t v___x_268_; size_t v___x_269_; 
v_node_267_ = lean_ctor_get(v___x_261_, 0);
v___x_268_ = ((size_t)5ULL);
v___x_269_ = lean_usize_shift_right(v_x_254_, v___x_268_);
v_x_253_ = v_node_267_;
v_x_254_ = v___x_269_;
goto _start;
}
default: 
{
lean_object* v___x_271_; 
v___x_271_ = lean_box(0);
return v___x_271_;
}
}
}
else
{
lean_object* v_ks_272_; lean_object* v_vs_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v_ks_272_ = lean_ctor_get(v_x_253_, 0);
v_vs_273_ = lean_ctor_get(v_x_253_, 1);
v___x_274_ = lean_unsigned_to_nat(0u);
v___x_275_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg(v_ks_272_, v_vs_273_, v___x_274_, v_x_255_);
return v___x_275_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_276_, lean_object* v_x_277_, lean_object* v_x_278_){
_start:
{
size_t v_x_5126__boxed_279_; lean_object* v_res_280_; 
v_x_5126__boxed_279_ = lean_unbox_usize(v_x_277_);
lean_dec(v_x_277_);
v_res_280_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___redArg(v_x_276_, v_x_5126__boxed_279_, v_x_278_);
lean_dec(v_x_278_);
lean_dec_ref(v_x_276_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(lean_object* v_x_281_, lean_object* v_x_282_){
_start:
{
uint64_t v___x_283_; size_t v___x_284_; lean_object* v___x_285_; 
v___x_283_ = lean_uint64_of_nat(v_x_282_);
v___x_284_ = lean_uint64_to_usize(v___x_283_);
v___x_285_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___redArg(v_x_281_, v___x_284_, v_x_282_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg___boxed(lean_object* v_x_286_, lean_object* v_x_287_){
_start:
{
lean_object* v_res_288_; 
v_res_288_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(v_x_286_, v_x_287_);
lean_dec(v_x_287_);
lean_dec_ref(v_x_286_);
return v_res_288_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0(void){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_289_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___redArg(lean_object* v_u_290_, lean_object* v_v_291_, lean_object* v_a_292_, lean_object* v_a_293_, lean_object* v_a_294_){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_292_, v_a_293_, v_a_294_);
if (lean_obj_tag(v___x_296_) == 0)
{
lean_object* v_a_297_; lean_object* v___x_299_; uint8_t v_isShared_300_; uint8_t v_isSharedCheck_360_; 
v_a_297_ = lean_ctor_get(v___x_296_, 0);
v_isSharedCheck_360_ = !lean_is_exclusive(v___x_296_);
if (v_isSharedCheck_360_ == 0)
{
v___x_299_ = v___x_296_;
v_isShared_300_ = v_isSharedCheck_360_;
goto v_resetjp_298_;
}
else
{
lean_inc(v_a_297_);
lean_dec(v___x_296_);
v___x_299_ = lean_box(0);
v_isShared_300_ = v_isSharedCheck_360_;
goto v_resetjp_298_;
}
v_resetjp_298_:
{
lean_object* v_zero_x3f_301_; lean_object* v_targets_302_; lean_object* v___y_304_; lean_object* v___y_310_; lean_object* v___y_311_; lean_object* v___y_312_; lean_object* v___x_331_; lean_object* v___y_333_; uint8_t v___x_357_; 
v_zero_x3f_301_ = lean_ctor_get(v_a_297_, 6);
lean_inc(v_zero_x3f_301_);
v_targets_302_ = lean_ctor_get(v_a_297_, 9);
lean_inc_ref(v_targets_302_);
lean_dec(v_a_297_);
v___x_331_ = lean_obj_once(&l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0, &l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0_once, _init_l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0);
v___x_357_ = l_Lean_Meta_Grind_Order_getDist_x3f___redArg___lam__0(v_targets_302_, v_u_290_);
if (v___x_357_ == 0)
{
lean_object* v___x_358_; 
v___x_358_ = l_outOfBounds___redArg(v___x_331_);
v___y_333_ = v___x_358_;
goto v___jp_332_;
}
else
{
lean_object* v___x_359_; 
v___x_359_ = l_Lean_PersistentArray_get_x21___redArg(v___x_331_, v_targets_302_, v_u_290_);
v___y_333_ = v___x_359_;
goto v___jp_332_;
}
v___jp_303_:
{
lean_object* v___x_305_; lean_object* v___x_307_; 
v___x_305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_305_, 0, v___y_304_);
if (v_isShared_300_ == 0)
{
lean_ctor_set(v___x_299_, 0, v___x_305_);
v___x_307_ = v___x_299_;
goto v_reusejp_306_;
}
else
{
lean_object* v_reuseFailAlloc_308_; 
v_reuseFailAlloc_308_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_308_, 0, v___x_305_);
v___x_307_ = v_reuseFailAlloc_308_;
goto v_reusejp_306_;
}
v_reusejp_306_:
{
return v___x_307_;
}
}
v___jp_309_:
{
lean_object* v___x_313_; 
v___x_313_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(v___y_312_, v_v_291_);
lean_dec_ref(v___y_312_);
if (lean_obj_tag(v___x_313_) == 1)
{
lean_object* v_val_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_329_; 
v_val_314_ = lean_ctor_get(v___x_313_, 0);
v_isSharedCheck_329_ = !lean_is_exclusive(v___x_313_);
if (v_isSharedCheck_329_ == 0)
{
v___x_316_ = v___x_313_;
v_isShared_317_ = v_isSharedCheck_329_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_val_314_);
lean_dec(v___x_313_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_329_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v___x_318_; 
v___x_318_ = l_Lean_Meta_Grind_Order_Weight_add(v___y_310_, v_val_314_);
lean_dec_ref(v___y_310_);
if (lean_obj_tag(v___y_311_) == 0)
{
lean_object* v___x_320_; 
lean_del_object(v___x_299_);
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 0, v___x_318_);
v___x_320_ = v___x_316_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_322_; 
v_reuseFailAlloc_322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_322_, 0, v___x_318_);
v___x_320_ = v_reuseFailAlloc_322_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
lean_object* v___x_321_; 
v___x_321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_321_, 0, v___x_320_);
return v___x_321_;
}
}
else
{
lean_object* v_val_323_; uint8_t v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
lean_del_object(v___x_316_);
v_val_323_ = lean_ctor_get(v___y_311_, 0);
lean_inc(v_val_323_);
lean_dec_ref_known(v___y_311_, 1);
v___x_324_ = l_Lean_Meta_Grind_Order_Weight_compare(v___x_318_, v_val_323_);
v___x_325_ = lean_box(v___x_324_);
v___x_326_ = lean_obj_tag_nat(v___x_325_);
lean_dec(v___x_325_);
v___x_327_ = lean_unsigned_to_nat(0u);
v___x_328_ = lean_nat_dec_eq(v___x_326_, v___x_327_);
if (v___x_328_ == 0)
{
lean_dec_ref(v___x_318_);
v___y_304_ = v_val_323_;
goto v___jp_303_;
}
else
{
lean_dec(v_val_323_);
v___y_304_ = v___x_318_;
goto v___jp_303_;
}
}
}
}
else
{
lean_object* v___x_330_; 
lean_dec(v___x_313_);
lean_dec_ref(v___y_310_);
lean_del_object(v___x_299_);
v___x_330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_330_, 0, v___y_311_);
return v___x_330_;
}
}
v___jp_332_:
{
lean_object* v___x_334_; 
v___x_334_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(v___y_333_, v_v_291_);
if (lean_obj_tag(v_zero_x3f_301_) == 1)
{
lean_object* v_val_335_; lean_object* v___x_337_; uint8_t v_isShared_338_; uint8_t v_isSharedCheck_355_; 
v_val_335_ = lean_ctor_get(v_zero_x3f_301_, 0);
v_isSharedCheck_355_ = !lean_is_exclusive(v_zero_x3f_301_);
if (v_isSharedCheck_355_ == 0)
{
v___x_337_ = v_zero_x3f_301_;
v_isShared_338_ = v_isSharedCheck_355_;
goto v_resetjp_336_;
}
else
{
lean_inc(v_val_335_);
lean_dec(v_zero_x3f_301_);
v___x_337_ = lean_box(0);
v_isShared_338_ = v_isSharedCheck_355_;
goto v_resetjp_336_;
}
v_resetjp_336_:
{
uint8_t v___x_339_; 
v___x_339_ = lean_nat_dec_eq(v_u_290_, v_val_335_);
if (v___x_339_ == 0)
{
uint8_t v___x_340_; 
v___x_340_ = lean_nat_dec_eq(v_v_291_, v_val_335_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; 
v___x_341_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(v___y_333_, v_val_335_);
lean_dec_ref(v___y_333_);
if (lean_obj_tag(v___x_341_) == 1)
{
lean_object* v_val_342_; uint8_t v___x_343_; 
lean_del_object(v___x_337_);
v_val_342_ = lean_ctor_get(v___x_341_, 0);
lean_inc(v_val_342_);
lean_dec_ref_known(v___x_341_, 1);
v___x_343_ = l_Lean_Meta_Grind_Order_getDist_x3f___redArg___lam__0(v_targets_302_, v_val_335_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; 
lean_dec(v_val_335_);
lean_dec_ref(v_targets_302_);
v___x_344_ = l_outOfBounds___redArg(v___x_331_);
v___y_310_ = v_val_342_;
v___y_311_ = v___x_334_;
v___y_312_ = v___x_344_;
goto v___jp_309_;
}
else
{
lean_object* v___x_345_; 
v___x_345_ = l_Lean_PersistentArray_get_x21___redArg(v___x_331_, v_targets_302_, v_val_335_);
lean_dec(v_val_335_);
lean_dec_ref(v_targets_302_);
v___y_310_ = v_val_342_;
v___y_311_ = v___x_334_;
v___y_312_ = v___x_345_;
goto v___jp_309_;
}
}
else
{
lean_object* v___x_347_; 
lean_dec(v___x_341_);
lean_dec(v_val_335_);
lean_dec_ref(v_targets_302_);
lean_del_object(v___x_299_);
if (v_isShared_338_ == 0)
{
lean_ctor_set_tag(v___x_337_, 0);
lean_ctor_set(v___x_337_, 0, v___x_334_);
v___x_347_ = v___x_337_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v___x_334_);
v___x_347_ = v_reuseFailAlloc_348_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
return v___x_347_;
}
}
}
else
{
lean_object* v___x_350_; 
lean_dec(v_val_335_);
lean_dec_ref(v___y_333_);
lean_dec_ref(v_targets_302_);
lean_del_object(v___x_299_);
if (v_isShared_338_ == 0)
{
lean_ctor_set_tag(v___x_337_, 0);
lean_ctor_set(v___x_337_, 0, v___x_334_);
v___x_350_ = v___x_337_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v___x_334_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
return v___x_350_;
}
}
}
else
{
lean_object* v___x_353_; 
lean_dec(v_val_335_);
lean_dec_ref(v___y_333_);
lean_dec_ref(v_targets_302_);
lean_del_object(v___x_299_);
if (v_isShared_338_ == 0)
{
lean_ctor_set_tag(v___x_337_, 0);
lean_ctor_set(v___x_337_, 0, v___x_334_);
v___x_353_ = v___x_337_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v___x_334_);
v___x_353_ = v_reuseFailAlloc_354_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
return v___x_353_;
}
}
}
}
else
{
lean_object* v___x_356_; 
lean_dec_ref(v___y_333_);
lean_dec_ref(v_targets_302_);
lean_dec(v_zero_x3f_301_);
lean_del_object(v___x_299_);
v___x_356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_356_, 0, v___x_334_);
return v___x_356_;
}
}
}
}
else
{
lean_object* v_a_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_368_; 
v_a_361_ = lean_ctor_get(v___x_296_, 0);
v_isSharedCheck_368_ = !lean_is_exclusive(v___x_296_);
if (v_isSharedCheck_368_ == 0)
{
v___x_363_ = v___x_296_;
v_isShared_364_ = v_isSharedCheck_368_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_a_361_);
lean_dec(v___x_296_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_368_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_366_; 
if (v_isShared_364_ == 0)
{
v___x_366_ = v___x_363_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v_a_361_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
return v___x_366_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___redArg___boxed(lean_object* v_u_369_, lean_object* v_v_370_, lean_object* v_a_371_, lean_object* v_a_372_, lean_object* v_a_373_, lean_object* v_a_374_){
_start:
{
lean_object* v_res_375_; 
v_res_375_ = l_Lean_Meta_Grind_Order_getDist_x3f___redArg(v_u_369_, v_v_370_, v_a_371_, v_a_372_, v_a_373_);
lean_dec_ref(v_a_373_);
lean_dec(v_a_372_);
lean_dec(v_a_371_);
lean_dec(v_v_370_);
lean_dec(v_u_369_);
return v_res_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f(lean_object* v_u_376_, lean_object* v_v_377_, lean_object* v_a_378_, lean_object* v_a_379_, lean_object* v_a_380_, lean_object* v_a_381_, lean_object* v_a_382_, lean_object* v_a_383_, lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = l_Lean_Meta_Grind_Order_getDist_x3f___redArg(v_u_376_, v_v_377_, v_a_378_, v_a_379_, v_a_387_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___boxed(lean_object* v_u_391_, lean_object* v_v_392_, lean_object* v_a_393_, lean_object* v_a_394_, lean_object* v_a_395_, lean_object* v_a_396_, lean_object* v_a_397_, lean_object* v_a_398_, lean_object* v_a_399_, lean_object* v_a_400_, lean_object* v_a_401_, lean_object* v_a_402_, lean_object* v_a_403_, lean_object* v_a_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Lean_Meta_Grind_Order_getDist_x3f(v_u_391_, v_v_392_, v_a_393_, v_a_394_, v_a_395_, v_a_396_, v_a_397_, v_a_398_, v_a_399_, v_a_400_, v_a_401_, v_a_402_, v_a_403_);
lean_dec(v_a_403_);
lean_dec_ref(v_a_402_);
lean_dec(v_a_401_);
lean_dec_ref(v_a_400_);
lean_dec(v_a_399_);
lean_dec_ref(v_a_398_);
lean_dec(v_a_397_);
lean_dec_ref(v_a_396_);
lean_dec(v_a_395_);
lean_dec(v_a_394_);
lean_dec(v_a_393_);
lean_dec(v_v_392_);
lean_dec(v_u_391_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0(lean_object* v_00_u03b2_406_, lean_object* v_x_407_, lean_object* v_x_408_){
_start:
{
lean_object* v___x_409_; 
v___x_409_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(v_x_407_, v_x_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___boxed(lean_object* v_00_u03b2_410_, lean_object* v_x_411_, lean_object* v_x_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0(v_00_u03b2_410_, v_x_411_, v_x_412_);
lean_dec(v_x_412_);
lean_dec_ref(v_x_411_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0(lean_object* v_00_u03b2_414_, lean_object* v_x_415_, size_t v_x_416_, lean_object* v_x_417_){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___redArg(v_x_415_, v_x_416_, v_x_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_419_, lean_object* v_x_420_, lean_object* v_x_421_, lean_object* v_x_422_){
_start:
{
size_t v_x_5346__boxed_423_; lean_object* v_res_424_; 
v_x_5346__boxed_423_ = lean_unbox_usize(v_x_421_);
lean_dec(v_x_421_);
v_res_424_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0(v_00_u03b2_419_, v_x_420_, v_x_5346__boxed_423_, v_x_422_);
lean_dec(v_x_422_);
lean_dec_ref(v_x_420_);
return v_res_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_425_, lean_object* v_keys_426_, lean_object* v_vals_427_, lean_object* v_heq_428_, lean_object* v_i_429_, lean_object* v_k_430_){
_start:
{
lean_object* v___x_431_; 
v___x_431_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___redArg(v_keys_426_, v_vals_427_, v_i_429_, v_k_430_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_432_, lean_object* v_keys_433_, lean_object* v_vals_434_, lean_object* v_heq_435_, lean_object* v_i_436_, lean_object* v_k_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0_spec__0_spec__1(v_00_u03b2_432_, v_keys_433_, v_vals_434_, v_heq_435_, v_i_436_, v_k_437_);
lean_dec(v_k_437_);
lean_dec_ref(v_vals_434_);
lean_dec_ref(v_keys_433_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_isPathViaZero___redArg(lean_object* v_u_439_, lean_object* v_v_440_, lean_object* v_a_441_, lean_object* v_a_442_, lean_object* v_a_443_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_441_, v_a_442_, v_a_443_);
if (lean_obj_tag(v___x_445_) == 0)
{
lean_object* v_a_446_; lean_object* v___x_448_; uint8_t v_isShared_449_; uint8_t v_isSharedCheck_519_; 
v_a_446_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_519_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_519_ == 0)
{
v___x_448_ = v___x_445_;
v_isShared_449_ = v_isSharedCheck_519_;
goto v_resetjp_447_;
}
else
{
lean_inc(v_a_446_);
lean_dec(v___x_445_);
v___x_448_ = lean_box(0);
v_isShared_449_ = v_isSharedCheck_519_;
goto v_resetjp_447_;
}
v_resetjp_447_:
{
lean_object* v_zero_x3f_450_; 
v_zero_x3f_450_ = lean_ctor_get(v_a_446_, 6);
lean_inc(v_zero_x3f_450_);
if (lean_obj_tag(v_zero_x3f_450_) == 1)
{
lean_object* v_targets_451_; lean_object* v_val_452_; lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_513_; 
v_targets_451_ = lean_ctor_get(v_a_446_, 9);
lean_inc_ref(v_targets_451_);
lean_dec(v_a_446_);
v_val_452_ = lean_ctor_get(v_zero_x3f_450_, 0);
v_isSharedCheck_513_ = !lean_is_exclusive(v_zero_x3f_450_);
if (v_isSharedCheck_513_ == 0)
{
v___x_454_ = v_zero_x3f_450_;
v_isShared_455_ = v_isSharedCheck_513_;
goto v_resetjp_453_;
}
else
{
lean_inc(v_val_452_);
lean_dec(v_zero_x3f_450_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_513_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
uint8_t v___x_462_; 
v___x_462_ = lean_nat_dec_eq(v_u_439_, v_val_452_);
if (v___x_462_ == 0)
{
uint8_t v___x_463_; 
v___x_463_ = lean_nat_dec_eq(v_v_440_, v_val_452_);
if (v___x_463_ == 0)
{
lean_object* v_size_464_; lean_object* v___x_465_; uint8_t v___x_466_; lean_object* v___y_468_; lean_object* v___y_469_; lean_object* v___y_470_; lean_object* v___y_492_; lean_object* v___y_493_; lean_object* v___y_502_; uint8_t v___x_510_; 
lean_del_object(v___x_448_);
v_size_464_ = lean_ctor_get(v_targets_451_, 2);
v___x_465_ = lean_obj_once(&l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0, &l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0_once, _init_l_Lean_Meta_Grind_Order_getDist_x3f___redArg___closed__0);
v___x_466_ = 1;
v___x_510_ = lean_nat_dec_lt(v_u_439_, v_size_464_);
if (v___x_510_ == 0)
{
lean_object* v___x_511_; 
v___x_511_ = l_outOfBounds___redArg(v___x_465_);
v___y_502_ = v___x_511_;
goto v___jp_501_;
}
else
{
lean_object* v___x_512_; 
v___x_512_ = l_Lean_PersistentArray_get_x21___redArg(v___x_465_, v_targets_451_, v_u_439_);
v___y_502_ = v___x_512_;
goto v___jp_501_;
}
v___jp_467_:
{
lean_object* v___x_471_; 
v___x_471_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(v___y_470_, v_v_440_);
lean_dec_ref(v___y_470_);
if (lean_obj_tag(v___x_471_) == 1)
{
lean_object* v_val_472_; lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_486_; 
lean_del_object(v___x_454_);
v_val_472_ = lean_ctor_get(v___x_471_, 0);
v_isSharedCheck_486_ = !lean_is_exclusive(v___x_471_);
if (v_isSharedCheck_486_ == 0)
{
v___x_474_ = v___x_471_;
v_isShared_475_ = v_isSharedCheck_486_;
goto v_resetjp_473_;
}
else
{
lean_inc(v_val_472_);
lean_dec(v___x_471_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_486_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v___x_476_; uint8_t v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; uint8_t v___x_481_; lean_object* v___x_482_; lean_object* v___x_484_; 
v___x_476_ = l_Lean_Meta_Grind_Order_Weight_add(v___y_469_, v___y_468_);
lean_dec_ref(v___y_469_);
v___x_477_ = l_Lean_Meta_Grind_Order_Weight_compare(v___x_476_, v_val_472_);
lean_dec(v_val_472_);
lean_dec_ref(v___x_476_);
v___x_478_ = lean_box(v___x_477_);
v___x_479_ = lean_obj_tag_nat(v___x_478_);
lean_dec(v___x_478_);
v___x_480_ = lean_unsigned_to_nat(0u);
v___x_481_ = lean_nat_dec_eq(v___x_479_, v___x_480_);
v___x_482_ = lean_box(v___x_481_);
if (v_isShared_475_ == 0)
{
lean_ctor_set_tag(v___x_474_, 0);
lean_ctor_set(v___x_474_, 0, v___x_482_);
v___x_484_ = v___x_474_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v___x_482_);
v___x_484_ = v_reuseFailAlloc_485_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
return v___x_484_;
}
}
}
else
{
lean_object* v___x_487_; lean_object* v___x_489_; 
lean_dec(v___x_471_);
lean_dec_ref(v___y_469_);
lean_dec_ref(v___y_468_);
v___x_487_ = lean_box(v___x_466_);
if (v_isShared_455_ == 0)
{
lean_ctor_set_tag(v___x_454_, 0);
lean_ctor_set(v___x_454_, 0, v___x_487_);
v___x_489_ = v___x_454_;
goto v_reusejp_488_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v___x_487_);
v___x_489_ = v_reuseFailAlloc_490_;
goto v_reusejp_488_;
}
v_reusejp_488_:
{
return v___x_489_;
}
}
}
v___jp_491_:
{
lean_object* v___x_494_; 
v___x_494_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(v___y_493_, v_v_440_);
lean_dec_ref(v___y_493_);
if (lean_obj_tag(v___x_494_) == 1)
{
lean_object* v_val_495_; uint8_t v___x_496_; 
v_val_495_ = lean_ctor_get(v___x_494_, 0);
lean_inc(v_val_495_);
lean_dec_ref_known(v___x_494_, 1);
v___x_496_ = lean_nat_dec_lt(v_u_439_, v_size_464_);
if (v___x_496_ == 0)
{
lean_object* v___x_497_; 
lean_dec_ref(v_targets_451_);
v___x_497_ = l_outOfBounds___redArg(v___x_465_);
v___y_468_ = v_val_495_;
v___y_469_ = v___y_492_;
v___y_470_ = v___x_497_;
goto v___jp_467_;
}
else
{
lean_object* v___x_498_; 
v___x_498_ = l_Lean_PersistentArray_get_x21___redArg(v___x_465_, v_targets_451_, v_u_439_);
lean_dec_ref(v_targets_451_);
v___y_468_ = v_val_495_;
v___y_469_ = v___y_492_;
v___y_470_ = v___x_498_;
goto v___jp_467_;
}
}
else
{
lean_object* v___x_499_; lean_object* v___x_500_; 
lean_dec(v___x_494_);
lean_dec_ref(v___y_492_);
lean_del_object(v___x_454_);
lean_dec_ref(v_targets_451_);
v___x_499_ = lean_box(v___x_463_);
v___x_500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_500_, 0, v___x_499_);
return v___x_500_;
}
}
v___jp_501_:
{
lean_object* v___x_503_; 
v___x_503_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_getDist_x3f_spec__0___redArg(v___y_502_, v_val_452_);
lean_dec_ref(v___y_502_);
if (lean_obj_tag(v___x_503_) == 1)
{
lean_object* v_val_504_; uint8_t v___x_505_; 
v_val_504_ = lean_ctor_get(v___x_503_, 0);
lean_inc(v_val_504_);
lean_dec_ref_known(v___x_503_, 1);
v___x_505_ = lean_nat_dec_lt(v_val_452_, v_size_464_);
if (v___x_505_ == 0)
{
lean_object* v___x_506_; 
lean_dec(v_val_452_);
v___x_506_ = l_outOfBounds___redArg(v___x_465_);
v___y_492_ = v_val_504_;
v___y_493_ = v___x_506_;
goto v___jp_491_;
}
else
{
lean_object* v___x_507_; 
v___x_507_ = l_Lean_PersistentArray_get_x21___redArg(v___x_465_, v_targets_451_, v_val_452_);
lean_dec(v_val_452_);
v___y_492_ = v_val_504_;
v___y_493_ = v___x_507_;
goto v___jp_491_;
}
}
else
{
lean_object* v___x_508_; lean_object* v___x_509_; 
lean_dec(v___x_503_);
lean_del_object(v___x_454_);
lean_dec(v_val_452_);
lean_dec_ref(v_targets_451_);
v___x_508_ = lean_box(v___x_463_);
v___x_509_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_509_, 0, v___x_508_);
return v___x_509_;
}
}
}
else
{
lean_del_object(v___x_454_);
lean_dec(v_val_452_);
lean_dec_ref(v_targets_451_);
goto v___jp_456_;
}
}
else
{
lean_del_object(v___x_454_);
lean_dec(v_val_452_);
lean_dec_ref(v_targets_451_);
goto v___jp_456_;
}
v___jp_456_:
{
uint8_t v___x_457_; lean_object* v___x_458_; lean_object* v___x_460_; 
v___x_457_ = 0;
v___x_458_ = lean_box(v___x_457_);
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 0, v___x_458_);
v___x_460_ = v___x_448_;
goto v_reusejp_459_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v___x_458_);
v___x_460_ = v_reuseFailAlloc_461_;
goto v_reusejp_459_;
}
v_reusejp_459_:
{
return v___x_460_;
}
}
}
}
else
{
uint8_t v___x_514_; lean_object* v___x_515_; lean_object* v___x_517_; 
lean_dec(v_zero_x3f_450_);
lean_dec(v_a_446_);
v___x_514_ = 0;
v___x_515_ = lean_box(v___x_514_);
if (v_isShared_449_ == 0)
{
lean_ctor_set(v___x_448_, 0, v___x_515_);
v___x_517_ = v___x_448_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v___x_515_);
v___x_517_ = v_reuseFailAlloc_518_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
return v___x_517_;
}
}
}
}
else
{
lean_object* v_a_520_; lean_object* v___x_522_; uint8_t v_isShared_523_; uint8_t v_isSharedCheck_527_; 
v_a_520_ = lean_ctor_get(v___x_445_, 0);
v_isSharedCheck_527_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_527_ == 0)
{
v___x_522_ = v___x_445_;
v_isShared_523_ = v_isSharedCheck_527_;
goto v_resetjp_521_;
}
else
{
lean_inc(v_a_520_);
lean_dec(v___x_445_);
v___x_522_ = lean_box(0);
v_isShared_523_ = v_isSharedCheck_527_;
goto v_resetjp_521_;
}
v_resetjp_521_:
{
lean_object* v___x_525_; 
if (v_isShared_523_ == 0)
{
v___x_525_ = v___x_522_;
goto v_reusejp_524_;
}
else
{
lean_object* v_reuseFailAlloc_526_; 
v_reuseFailAlloc_526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_526_, 0, v_a_520_);
v___x_525_ = v_reuseFailAlloc_526_;
goto v_reusejp_524_;
}
v_reusejp_524_:
{
return v___x_525_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_isPathViaZero___redArg___boxed(lean_object* v_u_528_, lean_object* v_v_529_, lean_object* v_a_530_, lean_object* v_a_531_, lean_object* v_a_532_, lean_object* v_a_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Lean_Meta_Grind_Order_isPathViaZero___redArg(v_u_528_, v_v_529_, v_a_530_, v_a_531_, v_a_532_);
lean_dec_ref(v_a_532_);
lean_dec(v_a_531_);
lean_dec(v_a_530_);
lean_dec(v_v_529_);
lean_dec(v_u_528_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_isPathViaZero(lean_object* v_u_535_, lean_object* v_v_536_, lean_object* v_a_537_, lean_object* v_a_538_, lean_object* v_a_539_, lean_object* v_a_540_, lean_object* v_a_541_, lean_object* v_a_542_, lean_object* v_a_543_, lean_object* v_a_544_, lean_object* v_a_545_, lean_object* v_a_546_, lean_object* v_a_547_){
_start:
{
lean_object* v___x_549_; 
v___x_549_ = l_Lean_Meta_Grind_Order_isPathViaZero___redArg(v_u_535_, v_v_536_, v_a_537_, v_a_538_, v_a_546_);
return v___x_549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_isPathViaZero___boxed(lean_object* v_u_550_, lean_object* v_v_551_, lean_object* v_a_552_, lean_object* v_a_553_, lean_object* v_a_554_, lean_object* v_a_555_, lean_object* v_a_556_, lean_object* v_a_557_, lean_object* v_a_558_, lean_object* v_a_559_, lean_object* v_a_560_, lean_object* v_a_561_, lean_object* v_a_562_, lean_object* v_a_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l_Lean_Meta_Grind_Order_isPathViaZero(v_u_550_, v_v_551_, v_a_552_, v_a_553_, v_a_554_, v_a_555_, v_a_556_, v_a_557_, v_a_558_, v_a_559_, v_a_560_, v_a_561_, v_a_562_);
lean_dec(v_a_562_);
lean_dec_ref(v_a_561_);
lean_dec(v_a_560_);
lean_dec_ref(v_a_559_);
lean_dec(v_a_558_);
lean_dec_ref(v_a_557_);
lean_dec(v_a_556_);
lean_dec_ref(v_a_555_);
lean_dec(v_a_554_);
lean_dec(v_a_553_);
lean_dec(v_a_552_);
lean_dec(v_v_551_);
lean_dec(v_u_550_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instToStringWeight___lam__0(lean_object* v_a_566_){
_start:
{
uint8_t v_strict_567_; 
v_strict_567_ = lean_ctor_get_uint8(v_a_566_, sizeof(void*)*1);
if (v_strict_567_ == 0)
{
lean_object* v_k_568_; lean_object* v___x_569_; 
v_k_568_ = lean_ctor_get(v_a_566_, 0);
v___x_569_ = l_Int_repr(v_k_568_);
return v___x_569_;
}
else
{
lean_object* v_k_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; 
v_k_570_ = lean_ctor_get(v_a_566_, 0);
v___x_571_ = l_Int_repr(v_k_570_);
v___x_572_ = ((lean_object*)(l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___closed__0));
v___x_573_ = lean_string_append(v___x_571_, v___x_572_);
return v___x_573_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___boxed(lean_object* v_a_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_Lean_Meta_Grind_Order_instToStringWeight___lam__0(v_a_574_);
lean_dec_ref(v_a_574_);
return v_res_575_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__1(void){
_start:
{
lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_579_ = ((lean_object*)(l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__0));
v___x_580_ = l_Lean_stringToMessageData(v___x_579_);
return v___x_580_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3(void){
_start:
{
lean_object* v___x_582_; lean_object* v___x_583_; 
v___x_582_ = ((lean_object*)(l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__2));
v___x_583_ = l_Lean_stringToMessageData(v___x_582_);
return v___x_583_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__5(void){
_start:
{
lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_585_ = ((lean_object*)(l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__4));
v___x_586_ = l_Lean_stringToMessageData(v___x_585_);
return v___x_586_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__7(void){
_start:
{
lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_588_ = ((lean_object*)(l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__6));
v___x_589_ = l_Lean_stringToMessageData(v___x_588_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg(lean_object* v_todo_590_, lean_object* v_a_591_, lean_object* v_a_592_, lean_object* v_a_593_){
_start:
{
switch(lean_obj_tag(v_todo_590_))
{
case 0:
{
lean_object* v_e_595_; lean_object* v_u_596_; lean_object* v_v_597_; lean_object* v_k_x27_598_; lean_object* v___x_599_; 
v_e_595_ = lean_ctor_get(v_todo_590_, 1);
lean_inc_ref(v_e_595_);
v_u_596_ = lean_ctor_get(v_todo_590_, 2);
lean_inc(v_u_596_);
v_v_597_ = lean_ctor_get(v_todo_590_, 3);
lean_inc(v_v_597_);
v_k_x27_598_ = lean_ctor_get(v_todo_590_, 4);
lean_inc_ref(v_k_x27_598_);
lean_dec_ref_known(v_todo_590_, 5);
v___x_599_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_596_, v_a_591_, v_a_592_, v_a_593_);
lean_dec(v_u_596_);
if (lean_obj_tag(v___x_599_) == 0)
{
lean_object* v_a_600_; lean_object* v___x_601_; 
v_a_600_ = lean_ctor_get(v___x_599_, 0);
lean_inc(v_a_600_);
lean_dec_ref_known(v___x_599_, 1);
v___x_601_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_597_, v_a_591_, v_a_592_, v_a_593_);
lean_dec(v_v_597_);
if (lean_obj_tag(v___x_601_) == 0)
{
lean_object* v_a_602_; lean_object* v___x_604_; uint8_t v_isShared_605_; uint8_t v_isSharedCheck_631_; 
v_a_602_ = lean_ctor_get(v___x_601_, 0);
v_isSharedCheck_631_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_631_ == 0)
{
v___x_604_ = v___x_601_;
v_isShared_605_ = v_isSharedCheck_631_;
goto v_resetjp_603_;
}
else
{
lean_inc(v_a_602_);
lean_dec(v___x_601_);
v___x_604_ = lean_box(0);
v_isShared_605_ = v_isSharedCheck_631_;
goto v_resetjp_603_;
}
v_resetjp_603_:
{
lean_object* v_k_606_; uint8_t v_strict_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___y_620_; 
v_k_606_ = lean_ctor_get(v_k_x27_598_, 0);
lean_inc(v_k_606_);
v_strict_607_ = lean_ctor_get_uint8(v_k_x27_598_, sizeof(void*)*1);
lean_dec_ref(v_k_x27_598_);
v___x_608_ = lean_obj_once(&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__1, &l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__1_once, _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__1);
v___x_609_ = l_Lean_MessageData_ofExpr(v_e_595_);
v___x_610_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_610_, 0, v___x_608_);
lean_ctor_set(v___x_610_, 1, v___x_609_);
v___x_611_ = lean_obj_once(&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3, &l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3_once, _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3);
v___x_612_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_612_, 0, v___x_610_);
lean_ctor_set(v___x_612_, 1, v___x_611_);
v___x_613_ = l_Lean_MessageData_ofExpr(v_a_600_);
v___x_614_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_614_, 0, v___x_612_);
lean_ctor_set(v___x_614_, 1, v___x_613_);
v___x_615_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_615_, 0, v___x_614_);
lean_ctor_set(v___x_615_, 1, v___x_611_);
v___x_616_ = l_Lean_MessageData_ofExpr(v_a_602_);
v___x_617_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_617_, 0, v___x_615_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
v___x_618_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_618_, 0, v___x_617_);
lean_ctor_set(v___x_618_, 1, v___x_611_);
if (v_strict_607_ == 0)
{
lean_object* v___x_627_; 
v___x_627_ = l_Int_repr(v_k_606_);
lean_dec(v_k_606_);
v___y_620_ = v___x_627_;
goto v___jp_619_;
}
else
{
lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; 
v___x_628_ = l_Int_repr(v_k_606_);
lean_dec(v_k_606_);
v___x_629_ = ((lean_object*)(l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___closed__0));
v___x_630_ = lean_string_append(v___x_628_, v___x_629_);
v___y_620_ = v___x_630_;
goto v___jp_619_;
}
v___jp_619_:
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_625_; 
v___x_621_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_621_, 0, v___y_620_);
v___x_622_ = l_Lean_MessageData_ofFormat(v___x_621_);
v___x_623_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_618_);
lean_ctor_set(v___x_623_, 1, v___x_622_);
if (v_isShared_605_ == 0)
{
lean_ctor_set(v___x_604_, 0, v___x_623_);
v___x_625_ = v___x_604_;
goto v_reusejp_624_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_623_);
v___x_625_ = v_reuseFailAlloc_626_;
goto v_reusejp_624_;
}
v_reusejp_624_:
{
return v___x_625_;
}
}
}
}
else
{
lean_object* v_a_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_639_; 
lean_dec(v_a_600_);
lean_dec_ref(v_k_x27_598_);
lean_dec_ref(v_e_595_);
v_a_632_ = lean_ctor_get(v___x_601_, 0);
v_isSharedCheck_639_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_639_ == 0)
{
v___x_634_ = v___x_601_;
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_a_632_);
lean_dec(v___x_601_);
v___x_634_ = lean_box(0);
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
v_resetjp_633_:
{
lean_object* v___x_637_; 
if (v_isShared_635_ == 0)
{
v___x_637_ = v___x_634_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_638_; 
v_reuseFailAlloc_638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_638_, 0, v_a_632_);
v___x_637_ = v_reuseFailAlloc_638_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
return v___x_637_;
}
}
}
}
else
{
lean_object* v_a_640_; lean_object* v___x_642_; uint8_t v_isShared_643_; uint8_t v_isSharedCheck_647_; 
lean_dec_ref(v_k_x27_598_);
lean_dec(v_v_597_);
lean_dec_ref(v_e_595_);
v_a_640_ = lean_ctor_get(v___x_599_, 0);
v_isSharedCheck_647_ = !lean_is_exclusive(v___x_599_);
if (v_isSharedCheck_647_ == 0)
{
v___x_642_ = v___x_599_;
v_isShared_643_ = v_isSharedCheck_647_;
goto v_resetjp_641_;
}
else
{
lean_inc(v_a_640_);
lean_dec(v___x_599_);
v___x_642_ = lean_box(0);
v_isShared_643_ = v_isSharedCheck_647_;
goto v_resetjp_641_;
}
v_resetjp_641_:
{
lean_object* v___x_645_; 
if (v_isShared_643_ == 0)
{
v___x_645_ = v___x_642_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v_a_640_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
return v___x_645_;
}
}
}
}
case 1:
{
lean_object* v_e_648_; lean_object* v_u_649_; lean_object* v_v_650_; lean_object* v_k_x27_651_; lean_object* v___x_652_; 
v_e_648_ = lean_ctor_get(v_todo_590_, 1);
lean_inc_ref(v_e_648_);
v_u_649_ = lean_ctor_get(v_todo_590_, 2);
lean_inc(v_u_649_);
v_v_650_ = lean_ctor_get(v_todo_590_, 3);
lean_inc(v_v_650_);
v_k_x27_651_ = lean_ctor_get(v_todo_590_, 4);
lean_inc_ref(v_k_x27_651_);
lean_dec_ref_known(v_todo_590_, 5);
v___x_652_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_649_, v_a_591_, v_a_592_, v_a_593_);
lean_dec(v_u_649_);
if (lean_obj_tag(v___x_652_) == 0)
{
lean_object* v_a_653_; lean_object* v___x_654_; 
v_a_653_ = lean_ctor_get(v___x_652_, 0);
lean_inc(v_a_653_);
lean_dec_ref_known(v___x_652_, 1);
v___x_654_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_650_, v_a_591_, v_a_592_, v_a_593_);
lean_dec(v_v_650_);
if (lean_obj_tag(v___x_654_) == 0)
{
lean_object* v_a_655_; lean_object* v___x_657_; uint8_t v_isShared_658_; uint8_t v_isSharedCheck_684_; 
v_a_655_ = lean_ctor_get(v___x_654_, 0);
v_isSharedCheck_684_ = !lean_is_exclusive(v___x_654_);
if (v_isSharedCheck_684_ == 0)
{
v___x_657_ = v___x_654_;
v_isShared_658_ = v_isSharedCheck_684_;
goto v_resetjp_656_;
}
else
{
lean_inc(v_a_655_);
lean_dec(v___x_654_);
v___x_657_ = lean_box(0);
v_isShared_658_ = v_isSharedCheck_684_;
goto v_resetjp_656_;
}
v_resetjp_656_:
{
lean_object* v_k_659_; uint8_t v_strict_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___y_673_; 
v_k_659_ = lean_ctor_get(v_k_x27_651_, 0);
lean_inc(v_k_659_);
v_strict_660_ = lean_ctor_get_uint8(v_k_x27_651_, sizeof(void*)*1);
lean_dec_ref(v_k_x27_651_);
v___x_661_ = lean_obj_once(&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__5, &l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__5_once, _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__5);
v___x_662_ = l_Lean_MessageData_ofExpr(v_e_648_);
v___x_663_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_663_, 0, v___x_661_);
lean_ctor_set(v___x_663_, 1, v___x_662_);
v___x_664_ = lean_obj_once(&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3, &l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3_once, _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3);
v___x_665_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_665_, 0, v___x_663_);
lean_ctor_set(v___x_665_, 1, v___x_664_);
v___x_666_ = l_Lean_MessageData_ofExpr(v_a_653_);
v___x_667_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_667_, 0, v___x_665_);
lean_ctor_set(v___x_667_, 1, v___x_666_);
v___x_668_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_668_, 0, v___x_667_);
lean_ctor_set(v___x_668_, 1, v___x_664_);
v___x_669_ = l_Lean_MessageData_ofExpr(v_a_655_);
v___x_670_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_670_, 0, v___x_668_);
lean_ctor_set(v___x_670_, 1, v___x_669_);
v___x_671_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_670_);
lean_ctor_set(v___x_671_, 1, v___x_664_);
if (v_strict_660_ == 0)
{
lean_object* v___x_680_; 
v___x_680_ = l_Int_repr(v_k_659_);
lean_dec(v_k_659_);
v___y_673_ = v___x_680_;
goto v___jp_672_;
}
else
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_681_ = l_Int_repr(v_k_659_);
lean_dec(v_k_659_);
v___x_682_ = ((lean_object*)(l_Lean_Meta_Grind_Order_instToStringWeight___lam__0___closed__0));
v___x_683_ = lean_string_append(v___x_681_, v___x_682_);
v___y_673_ = v___x_683_;
goto v___jp_672_;
}
v___jp_672_:
{
lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_678_; 
v___x_674_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_674_, 0, v___y_673_);
v___x_675_ = l_Lean_MessageData_ofFormat(v___x_674_);
v___x_676_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_676_, 0, v___x_671_);
lean_ctor_set(v___x_676_, 1, v___x_675_);
if (v_isShared_658_ == 0)
{
lean_ctor_set(v___x_657_, 0, v___x_676_);
v___x_678_ = v___x_657_;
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
lean_object* v_a_685_; lean_object* v___x_687_; uint8_t v_isShared_688_; uint8_t v_isSharedCheck_692_; 
lean_dec(v_a_653_);
lean_dec_ref(v_k_x27_651_);
lean_dec_ref(v_e_648_);
v_a_685_ = lean_ctor_get(v___x_654_, 0);
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_654_);
if (v_isSharedCheck_692_ == 0)
{
v___x_687_ = v___x_654_;
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
else
{
lean_inc(v_a_685_);
lean_dec(v___x_654_);
v___x_687_ = lean_box(0);
v_isShared_688_ = v_isSharedCheck_692_;
goto v_resetjp_686_;
}
v_resetjp_686_:
{
lean_object* v___x_690_; 
if (v_isShared_688_ == 0)
{
v___x_690_ = v___x_687_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_a_685_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
}
else
{
lean_object* v_a_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_700_; 
lean_dec_ref(v_k_x27_651_);
lean_dec(v_v_650_);
lean_dec_ref(v_e_648_);
v_a_693_ = lean_ctor_get(v___x_652_, 0);
v_isSharedCheck_700_ = !lean_is_exclusive(v___x_652_);
if (v_isSharedCheck_700_ == 0)
{
v___x_695_ = v___x_652_;
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_a_693_);
lean_dec(v___x_652_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_698_; 
if (v_isShared_696_ == 0)
{
v___x_698_ = v___x_695_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v_a_693_);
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
default: 
{
lean_object* v_u_701_; lean_object* v_v_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_742_; 
v_u_701_ = lean_ctor_get(v_todo_590_, 0);
v_v_702_ = lean_ctor_get(v_todo_590_, 1);
v_isSharedCheck_742_ = !lean_is_exclusive(v_todo_590_);
if (v_isSharedCheck_742_ == 0)
{
v___x_704_ = v_todo_590_;
v_isShared_705_ = v_isSharedCheck_742_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_v_702_);
lean_inc(v_u_701_);
lean_dec(v_todo_590_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_742_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_706_; 
v___x_706_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_701_, v_a_591_, v_a_592_, v_a_593_);
lean_dec(v_u_701_);
if (lean_obj_tag(v___x_706_) == 0)
{
lean_object* v_a_707_; lean_object* v___x_708_; 
v_a_707_ = lean_ctor_get(v___x_706_, 0);
lean_inc(v_a_707_);
lean_dec_ref_known(v___x_706_, 1);
v___x_708_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_702_, v_a_591_, v_a_592_, v_a_593_);
lean_dec(v_v_702_);
if (lean_obj_tag(v___x_708_) == 0)
{
lean_object* v_a_709_; lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_725_; 
v_a_709_ = lean_ctor_get(v___x_708_, 0);
v_isSharedCheck_725_ = !lean_is_exclusive(v___x_708_);
if (v_isSharedCheck_725_ == 0)
{
v___x_711_ = v___x_708_;
v_isShared_712_ = v_isSharedCheck_725_;
goto v_resetjp_710_;
}
else
{
lean_inc(v_a_709_);
lean_dec(v___x_708_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_725_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_716_; 
v___x_713_ = lean_obj_once(&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__7, &l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__7_once, _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__7);
v___x_714_ = l_Lean_MessageData_ofExpr(v_a_707_);
if (v_isShared_705_ == 0)
{
lean_ctor_set_tag(v___x_704_, 7);
lean_ctor_set(v___x_704_, 1, v___x_714_);
lean_ctor_set(v___x_704_, 0, v___x_713_);
v___x_716_ = v___x_704_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_724_; 
v_reuseFailAlloc_724_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_724_, 0, v___x_713_);
lean_ctor_set(v_reuseFailAlloc_724_, 1, v___x_714_);
v___x_716_ = v_reuseFailAlloc_724_;
goto v_reusejp_715_;
}
v_reusejp_715_:
{
lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_722_; 
v___x_717_ = lean_obj_once(&l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3, &l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3_once, _init_l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___closed__3);
v___x_718_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_718_, 0, v___x_716_);
lean_ctor_set(v___x_718_, 1, v___x_717_);
v___x_719_ = l_Lean_MessageData_ofExpr(v_a_709_);
v___x_720_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_720_, 0, v___x_718_);
lean_ctor_set(v___x_720_, 1, v___x_719_);
if (v_isShared_712_ == 0)
{
lean_ctor_set(v___x_711_, 0, v___x_720_);
v___x_722_ = v___x_711_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v___x_720_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
}
else
{
lean_object* v_a_726_; lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_733_; 
lean_dec(v_a_707_);
lean_del_object(v___x_704_);
v_a_726_ = lean_ctor_get(v___x_708_, 0);
v_isSharedCheck_733_ = !lean_is_exclusive(v___x_708_);
if (v_isSharedCheck_733_ == 0)
{
v___x_728_ = v___x_708_;
v_isShared_729_ = v_isSharedCheck_733_;
goto v_resetjp_727_;
}
else
{
lean_inc(v_a_726_);
lean_dec(v___x_708_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_733_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_731_; 
if (v_isShared_729_ == 0)
{
v___x_731_ = v___x_728_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v_a_726_);
v___x_731_ = v_reuseFailAlloc_732_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
return v___x_731_;
}
}
}
}
else
{
lean_object* v_a_734_; lean_object* v___x_736_; uint8_t v_isShared_737_; uint8_t v_isSharedCheck_741_; 
lean_del_object(v___x_704_);
lean_dec(v_v_702_);
v_a_734_ = lean_ctor_get(v___x_706_, 0);
v_isSharedCheck_741_ = !lean_is_exclusive(v___x_706_);
if (v_isSharedCheck_741_ == 0)
{
v___x_736_ = v___x_706_;
v_isShared_737_ = v_isSharedCheck_741_;
goto v_resetjp_735_;
}
else
{
lean_inc(v_a_734_);
lean_dec(v___x_706_);
v___x_736_ = lean_box(0);
v_isShared_737_ = v_isSharedCheck_741_;
goto v_resetjp_735_;
}
v_resetjp_735_:
{
lean_object* v___x_739_; 
if (v_isShared_737_ == 0)
{
v___x_739_ = v___x_736_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_740_; 
v_reuseFailAlloc_740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_740_, 0, v_a_734_);
v___x_739_ = v_reuseFailAlloc_740_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
return v___x_739_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg___boxed(lean_object* v_todo_743_, lean_object* v_a_744_, lean_object* v_a_745_, lean_object* v_a_746_, lean_object* v_a_747_){
_start:
{
lean_object* v_res_748_; 
v_res_748_ = l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg(v_todo_743_, v_a_744_, v_a_745_, v_a_746_);
lean_dec_ref(v_a_746_);
lean_dec(v_a_745_);
lean_dec(v_a_744_);
return v_res_748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp(lean_object* v_todo_749_, lean_object* v_a_750_, lean_object* v_a_751_, lean_object* v_a_752_, lean_object* v_a_753_, lean_object* v_a_754_, lean_object* v_a_755_, lean_object* v_a_756_, lean_object* v_a_757_, lean_object* v_a_758_, lean_object* v_a_759_, lean_object* v_a_760_){
_start:
{
lean_object* v___x_762_; 
v___x_762_ = l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg(v_todo_749_, v_a_750_, v_a_751_, v_a_759_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___boxed(lean_object* v_todo_763_, lean_object* v_a_764_, lean_object* v_a_765_, lean_object* v_a_766_, lean_object* v_a_767_, lean_object* v_a_768_, lean_object* v_a_769_, lean_object* v_a_770_, lean_object* v_a_771_, lean_object* v_a_772_, lean_object* v_a_773_, lean_object* v_a_774_, lean_object* v_a_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = l_Lean_Meta_Grind_Order_ToPropagate_pp(v_todo_763_, v_a_764_, v_a_765_, v_a_766_, v_a_767_, v_a_768_, v_a_769_, v_a_770_, v_a_771_, v_a_772_, v_a_773_, v_a_774_);
lean_dec(v_a_774_);
lean_dec_ref(v_a_773_);
lean_dec(v_a_772_);
lean_dec_ref(v_a_771_);
lean_dec(v_a_770_);
lean_dec_ref(v_a_769_);
lean_dec(v_a_768_);
lean_dec_ref(v_a_767_);
lean_dec(v_a_766_);
lean_dec(v_a_765_);
lean_dec(v_a_764_);
return v_res_776_;
}
}
LEAN_EXPORT lean_struct_o_u8 l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg___unboxed(lean_object* v_c_777_){
_start:
{
uint8_t v_kind_778_; 
v_kind_778_ = lean_ctor_get_uint8(v_c_777_, sizeof(void*)*5);
if (v_kind_778_ == 0)
{
lean_object* v_k_779_; uint8_t v___x_780_; lean_struct_o_u8 v___s_781_; 
v_k_779_ = lean_ctor_get(v_c_777_, 2);
v___x_780_ = 0;
lean_inc(v_k_779_);
v___s_781_.f0 = v_k_779_;
v___s_781_.f1 = v___x_780_;
return v___s_781_;
}
else
{
lean_object* v_k_782_; uint8_t v___x_783_; lean_struct_o_u8 v___s_784_; 
v_k_782_ = lean_ctor_get(v_c_777_, 2);
v___x_783_ = 1;
lean_inc(v_k_782_);
v___s_784_.f0 = v_k_782_;
v___s_784_.f1 = v___x_783_;
return v___s_784_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(lean_object* v_c_785_){
_start:
{
lean_struct_o_u8 v___r_786_; lean_object* v___f_787_; uint8_t v___f_788_; lean_object* v___y_789_; 
v___r_786_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg___unboxed(v_c_785_);
v___f_787_ = v___r_786_.f0;
v___f_788_ = v___r_786_.f1;
v___y_789_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_789_, 0, v___f_787_);
lean_ctor_set_uint8(v___y_789_, sizeof(void*)*1, v___f_788_);
return v___y_789_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg___unboxed___boxed(lean_object* v_c_790_){
_start:
{
lean_struct_o_u8 v_res_791_; lean_object* v_r_792_; 
v_res_791_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg___unboxed(v_c_790_);
lean_dec_ref(v_c_790_);
v_r_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_792_, 0, v_res_791_.f0);
lean_ctor_set(v_r_792_, 1, lean_box(v_res_791_.f1));
return v_r_792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg___boxed(lean_object* v_c_793_){
_start:
{
lean_object* v_res_794_; 
v_res_794_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(v_c_793_);
lean_dec_ref(v_c_793_);
return v_res_794_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight(lean_object* v_00_u03b1_795_, lean_object* v_c_796_){
_start:
{
lean_object* v___x_797_; 
v___x_797_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(v_c_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___boxed(lean_object* v_00_u03b1_798_, lean_object* v_c_799_){
_start:
{
lean_object* v_res_800_; 
v_res_800_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight(v_00_u03b1_798_, v_c_799_);
lean_dec_ref(v_c_799_);
return v_res_800_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Order_OrderM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Util(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Order_Util(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Order_OrderM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_Grind_Order_instLEWeight = _init_l_Lean_Meta_Grind_Order_instLEWeight();
lean_mark_persistent(l_Lean_Meta_Grind_Order_instLEWeight);
l_Lean_Meta_Grind_Order_instLTWeight = _init_l_Lean_Meta_Grind_Order_instLTWeight();
lean_mark_persistent(l_Lean_Meta_Grind_Order_instLTWeight);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Order_Util(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Order_OrderM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Util(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Order_Util(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Order_OrderM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Order_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Order_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Order_Util(builtin);
}
#ifdef __cplusplus
}
#endif
