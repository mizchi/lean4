// Lean compiler output
// Module: Std.Http.Data.URI
// Imports: public import Std.Http.Data.URI.Basic public import Std.Http.Data.URI.Parser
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
lean_object* l_Std_Http_URI_Parser_parseURI(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(lean_object*, lean_object*);
extern lean_object* l_Std_Http_instInhabitedURI_default;
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
uint16_t l_Std_Http_URI_Scheme_defaultPort(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Std_Http_instInhabitedRequestTarget_default;
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_Parser_parseRequestTarget(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_Query_insert(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Std_Http_URI_Query_empty;
uint8_t l_Std_Http_URI_instBEqHost_beq(lean_object*, lean_object*);
lean_object* l_Std_Http_URI_Parser_parsePath(lean_object*, uint8_t, uint8_t, lean_object*);
lean_object* l_Std_Http_URI_Parser_parseURIReference(lean_object*, lean_object*);
extern lean_object* l_Std_Http_instInhabitedURIReference_default;
static const lean_string_object l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__0_value;
static const lean_ctor_object l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__0_value)}};
static const lean_object* l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__1 = (const lean_object*)&l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_parse_x3f___lam__0(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Http_RequestTarget_parse_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*9 + 0, .m_other = 9, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(64) << 1) | 1)),((lean_object*)(((size_t)(253) << 1) | 1)),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1)),((lean_object*)(((size_t)(8192) << 1) | 1))}};
static const lean_object* l_Std_Http_RequestTarget_parse_x3f___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_parse_x3f___closed__0_value;
static const lean_closure_object l_Std_Http_RequestTarget_parse_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_RequestTarget_parse_x3f___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_RequestTarget_parse_x3f___closed__0_value)} };
static const lean_object* l_Std_Http_RequestTarget_parse_x3f___closed__1 = (const lean_object*)&l_Std_Http_RequestTarget_parse_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_parse_x3f(lean_object*);
static const lean_string_object l_Std_Http_RequestTarget_parse_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Std.Http.Data.URI"};
static const lean_object* l_Std_Http_RequestTarget_parse_x21___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_parse_x21___closed__0_value;
static const lean_string_object l_Std_Http_RequestTarget_parse_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Std.Http.RequestTarget.parse!"};
static const lean_object* l_Std_Http_RequestTarget_parse_x21___closed__1 = (const lean_object*)&l_Std_Http_RequestTarget_parse_x21___closed__1_value;
static const lean_string_object l_Std_Http_RequestTarget_parse_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "invalid request target"};
static const lean_object* l_Std_Http_RequestTarget_parse_x21___closed__2 = (const lean_object*)&l_Std_Http_RequestTarget_parse_x21___closed__2_value;
static lean_once_cell_t l_Std_Http_RequestTarget_parse_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_RequestTarget_parse_x21___closed__3;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_parse_x21(lean_object*);
static const lean_string_object l_Std_Http_RequestTarget_originForm_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.Http.RequestTarget.originForm!"};
static const lean_object* l_Std_Http_RequestTarget_originForm_x21___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_originForm_x21___closed__0_value;
static const lean_string_object l_Std_Http_RequestTarget_originForm_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "invalid origin-form request target: "};
static const lean_object* l_Std_Http_RequestTarget_originForm_x21___closed__1 = (const lean_object*)&l_Std_Http_RequestTarget_originForm_x21___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_x21(lean_object*);
static const lean_array_object l_Std_Http_RequestTarget_pathOrRoot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Http_RequestTarget_pathOrRoot___closed__0 = (const lean_object*)&l_Std_Http_RequestTarget_pathOrRoot___closed__0_value;
static const lean_ctor_object l_Std_Http_RequestTarget_pathOrRoot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Http_RequestTarget_pathOrRoot___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Http_RequestTarget_pathOrRoot___closed__1 = (const lean_object*)&l_Std_Http_RequestTarget_pathOrRoot___closed__1_value;
LEAN_EXPORT lean_struct_o_u8 l_Std_Http_RequestTarget_pathOrRoot___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_pathOrRoot(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_pathOrRoot___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_pathOrRoot___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_setQueryParam(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URIReference_parse_x3f___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URIReference_parse_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URIReference_parse_x3f___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_RequestTarget_parse_x3f___closed__0_value)} };
static const lean_object* l_Std_Http_URIReference_parse_x3f___closed__0 = (const lean_object*)&l_Std_Http_URIReference_parse_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URIReference_parse_x3f(lean_object*);
static const lean_string_object l_Std_Http_URIReference_parse_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Std.Http.URIReference.parse!"};
static const lean_object* l_Std_Http_URIReference_parse_x21___closed__0 = (const lean_object*)&l_Std_Http_URIReference_parse_x21___closed__0_value;
static const lean_string_object l_Std_Http_URIReference_parse_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "invalid URI reference"};
static const lean_object* l_Std_Http_URIReference_parse_x21___closed__1 = (const lean_object*)&l_Std_Http_URIReference_parse_x21___closed__1_value;
static lean_once_cell_t l_Std_Http_URIReference_parse_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URIReference_parse_x21___closed__2;
LEAN_EXPORT lean_object* l_Std_Http_URIReference_parse_x21(lean_object*);
LEAN_EXPORT uint16_t l_Std_Http_URI_port(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_port___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_host_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_originTarget(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_originTarget___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_origin_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_toOriginRequest_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_parse_x3f___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_parse_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_parse_x3f___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_Http_RequestTarget_parse_x3f___closed__0_value)} };
static const lean_object* l_Std_Http_URI_parse_x3f___closed__0 = (const lean_object*)&l_Std_Http_URI_parse_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_parse_x3f(lean_object*);
static const lean_string_object l_Std_Http_URI_parse_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.Http.URI.parse!"};
static const lean_object* l_Std_Http_URI_parse_x21___closed__0 = (const lean_object*)&l_Std_Http_URI_parse_x21___closed__0_value;
static const lean_string_object l_Std_Http_URI_parse_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "invalid URI"};
static const lean_object* l_Std_Http_URI_parse_x21___closed__1 = (const lean_object*)&l_Std_Http_URI_parse_x21___closed__1_value;
static lean_once_cell_t l_Std_Http_URI_parse_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Http_URI_parse_x21___closed__2;
LEAN_EXPORT lean_object* l_Std_Http_URI_parse_x21(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parse_x3f___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parse_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Http_URI_Path_parse_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Http_URI_Path_parse_x3f___lam__0___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Std_Http_RequestTarget_parse_x3f___closed__0_value),((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Std_Http_URI_Path_parse_x3f___closed__0 = (const lean_object*)&l_Std_Http_URI_Path_parse_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parse_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parseOrRoot(lean_object*);
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_parse_x3f___lam__0(lean_object* v___x_4_, lean_object* v___y_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = l_Std_Http_URI_Parser_parseRequestTarget(v___x_4_, v___y_5_);
if (lean_obj_tag(v___x_6_) == 0)
{
lean_object* v_pos_7_; lean_object* v_array_8_; lean_object* v_idx_9_; lean_object* v___x_10_; uint8_t v___x_11_; 
v_pos_7_ = lean_ctor_get(v___x_6_, 0);
v_array_8_ = lean_ctor_get(v_pos_7_, 0);
v_idx_9_ = lean_ctor_get(v_pos_7_, 1);
v___x_10_ = lean_byte_array_size(v_array_8_);
v___x_11_ = lean_nat_dec_lt(v_idx_9_, v___x_10_);
if (v___x_11_ == 0)
{
return v___x_6_;
}
else
{
lean_object* v___x_13_; uint8_t v_isShared_14_; uint8_t v_isSharedCheck_19_; 
lean_inc(v_pos_7_);
v_isSharedCheck_19_ = !lean_is_exclusive(v___x_6_);
if (v_isSharedCheck_19_ == 0)
{
lean_object* v_unused_20_; lean_object* v_unused_21_; 
v_unused_20_ = lean_ctor_get(v___x_6_, 1);
lean_dec(v_unused_20_);
v_unused_21_ = lean_ctor_get(v___x_6_, 0);
lean_dec(v_unused_21_);
v___x_13_ = v___x_6_;
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
else
{
lean_dec(v___x_6_);
v___x_13_ = lean_box(0);
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
v_resetjp_12_:
{
lean_object* v___x_15_; lean_object* v___x_17_; 
v___x_15_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__1));
if (v_isShared_14_ == 0)
{
lean_ctor_set_tag(v___x_13_, 1);
lean_ctor_set(v___x_13_, 1, v___x_15_);
v___x_17_ = v___x_13_;
goto v_reusejp_16_;
}
else
{
lean_object* v_reuseFailAlloc_18_; 
v_reuseFailAlloc_18_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_18_, 0, v_pos_7_);
lean_ctor_set(v_reuseFailAlloc_18_, 1, v___x_15_);
v___x_17_ = v_reuseFailAlloc_18_;
goto v_reusejp_16_;
}
v_reusejp_16_:
{
return v___x_17_;
}
}
}
}
else
{
return v___x_6_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_parse_x3f(lean_object* v_string_29_){
_start:
{
lean_object* v___f_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v___f_30_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x3f___closed__1));
v___x_31_ = lean_string_to_utf8(v_string_29_);
v___x_32_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_30_, v___x_31_);
if (lean_obj_tag(v___x_32_) == 0)
{
lean_object* v___x_33_; 
lean_dec_ref_known(v___x_32_, 1);
v___x_33_ = lean_box(0);
return v___x_33_;
}
else
{
lean_object* v_a_34_; lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_41_; 
v_a_34_ = lean_ctor_get(v___x_32_, 0);
v_isSharedCheck_41_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_41_ == 0)
{
v___x_36_ = v___x_32_;
v_isShared_37_ = v_isSharedCheck_41_;
goto v_resetjp_35_;
}
else
{
lean_inc(v_a_34_);
lean_dec(v___x_32_);
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_41_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
lean_object* v___x_39_; 
if (v_isShared_37_ == 0)
{
v___x_39_ = v___x_36_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v_a_34_);
v___x_39_ = v_reuseFailAlloc_40_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
return v___x_39_;
}
}
}
}
}
static lean_object* _init_l_Std_Http_RequestTarget_parse_x21___closed__3(void){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_45_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x21___closed__2));
v___x_46_ = lean_unsigned_to_nat(12u);
v___x_47_ = lean_unsigned_to_nat(45u);
v___x_48_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x21___closed__1));
v___x_49_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x21___closed__0));
v___x_50_ = l_mkPanicMessageWithDecl(v___x_49_, v___x_48_, v___x_47_, v___x_46_, v___x_45_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_parse_x21(lean_object* v_string_51_){
_start:
{
lean_object* v___f_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___f_52_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x3f___closed__1));
v___x_53_ = lean_string_to_utf8(v_string_51_);
v___x_54_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_52_, v___x_53_);
if (lean_obj_tag(v___x_54_) == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
lean_dec_ref_known(v___x_54_, 1);
v___x_55_ = l_Std_Http_instInhabitedRequestTarget_default;
v___x_56_ = lean_obj_once(&l_Std_Http_RequestTarget_parse_x21___closed__3, &l_Std_Http_RequestTarget_parse_x21___closed__3_once, _init_l_Std_Http_RequestTarget_parse_x21___closed__3);
v___x_57_ = l_panic___redArg(v___x_55_, v___x_56_);
return v___x_57_;
}
else
{
lean_object* v_a_58_; 
v_a_58_ = lean_ctor_get(v___x_54_, 0);
lean_inc(v_a_58_);
lean_dec_ref_known(v___x_54_, 1);
return v_a_58_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_originForm_x21(lean_object* v_path_61_){
_start:
{
lean_object* v___x_62_; lean_object* v___f_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_62_ = l_Std_Http_instInhabitedRequestTarget_default;
v___f_72_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x3f___closed__1));
lean_inc_ref(v_path_61_);
v___x_73_ = lean_string_to_utf8(v_path_61_);
v___x_74_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_72_, v___x_73_);
if (lean_obj_tag(v___x_74_) == 0)
{
lean_dec_ref_known(v___x_74_, 1);
goto v___jp_63_;
}
else
{
lean_object* v_a_75_; 
v_a_75_ = lean_ctor_get(v___x_74_, 0);
lean_inc(v_a_75_);
lean_dec_ref_known(v___x_74_, 1);
if (lean_obj_tag(v_a_75_) == 0)
{
lean_dec_ref(v_path_61_);
return v_a_75_;
}
else
{
lean_dec(v_a_75_);
goto v___jp_63_;
}
}
v___jp_63_:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_64_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x21___closed__0));
v___x_65_ = ((lean_object*)(l_Std_Http_RequestTarget_originForm_x21___closed__0));
v___x_66_ = lean_unsigned_to_nat(55u);
v___x_67_ = lean_unsigned_to_nat(9u);
v___x_68_ = ((lean_object*)(l_Std_Http_RequestTarget_originForm_x21___closed__1));
v___x_69_ = lean_string_append(v___x_68_, v_path_61_);
lean_dec_ref(v_path_61_);
v___x_70_ = l_mkPanicMessageWithDecl(v___x_64_, v___x_65_, v___x_66_, v___x_67_, v___x_69_);
lean_dec_ref(v___x_69_);
v___x_71_ = l_panic___redArg(v___x_62_, v___x_70_);
return v___x_71_;
}
}
}
LEAN_EXPORT lean_struct_o_u8 l_Std_Http_RequestTarget_pathOrRoot___unboxed(lean_object* v_x_81_){
_start:
{
switch(lean_obj_tag(v_x_81_))
{
case 0:
{
lean_object* v_path_82_; lean_object* v___f_83_; uint8_t v___f_84_; lean_struct_o_u8 v___s_85_; 
v_path_82_ = lean_ctor_get(v_x_81_, 0);
v___f_83_ = lean_ctor_get(v_path_82_, 0);
v___f_84_ = lean_ctor_get_uint8(v_path_82_, sizeof(void*)*1);
lean_inc_ref(v___f_83_);
v___s_85_.f0 = v___f_83_;
v___s_85_.f1 = v___f_84_;
return v___s_85_;
}
case 1:
{
lean_object* v_uri_86_; lean_object* v_path_87_; lean_object* v___f_88_; uint8_t v___f_89_; lean_struct_o_u8 v___s_90_; 
v_uri_86_ = lean_ctor_get(v_x_81_, 0);
v_path_87_ = lean_ctor_get(v_uri_86_, 2);
v___f_88_ = lean_ctor_get(v_path_87_, 0);
v___f_89_ = lean_ctor_get_uint8(v_path_87_, sizeof(void*)*1);
lean_inc_ref(v___f_88_);
v___s_90_.f0 = v___f_88_;
v___s_90_.f1 = v___f_89_;
return v___s_90_;
}
default: 
{
lean_object* v___x_91_; lean_object* v___f_92_; uint8_t v___f_93_; lean_struct_o_u8 v___s_94_; 
v___x_91_ = ((lean_object*)(l_Std_Http_RequestTarget_pathOrRoot___closed__1));
v___f_92_ = lean_ctor_get(v___x_91_, 0);
v___f_93_ = lean_ctor_get_uint8(v___x_91_, sizeof(void*)*1);
lean_inc_ref(v___f_92_);
v___s_94_.f0 = v___f_92_;
v___s_94_.f1 = v___f_93_;
return v___s_94_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_pathOrRoot(lean_object* v_x_95_){
_start:
{
lean_struct_o_u8 v___r_96_; lean_object* v___f_97_; uint8_t v___f_98_; lean_object* v___y_99_; 
v___r_96_ = l_Std_Http_RequestTarget_pathOrRoot___unboxed(v_x_95_);
v___f_97_ = v___r_96_.f0;
v___f_98_ = v___r_96_.f1;
v___y_99_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_99_, 0, v___f_97_);
lean_ctor_set_uint8(v___y_99_, sizeof(void*)*1, v___f_98_);
return v___y_99_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_pathOrRoot___unboxed___boxed(lean_object* v_x_100_){
_start:
{
lean_struct_o_u8 v_res_101_; lean_object* v_r_102_; 
v_res_101_ = l_Std_Http_RequestTarget_pathOrRoot___unboxed(v_x_100_);
lean_dec(v_x_100_);
v_r_102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_102_, 0, v_res_101_.f0);
lean_ctor_set(v_r_102_, 1, lean_box(v_res_101_.f1));
return v_r_102_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_pathOrRoot___boxed(lean_object* v_x_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Std_Http_RequestTarget_pathOrRoot(v_x_103_);
lean_dec(v_x_103_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_RequestTarget_setQueryParam(lean_object* v_target_105_, lean_object* v_key_106_, lean_object* v_value_107_){
_start:
{
switch(lean_obj_tag(v_target_105_))
{
case 0:
{
lean_object* v_path_108_; lean_object* v_query_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_122_; 
v_path_108_ = lean_ctor_get(v_target_105_, 0);
v_query_109_ = lean_ctor_get(v_target_105_, 1);
v_isSharedCheck_122_ = !lean_is_exclusive(v_target_105_);
if (v_isSharedCheck_122_ == 0)
{
v___x_111_ = v_target_105_;
v_isShared_112_ = v_isSharedCheck_122_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_query_109_);
lean_inc(v_path_108_);
lean_dec(v_target_105_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_122_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___y_114_; 
if (lean_obj_tag(v_query_109_) == 0)
{
lean_object* v___x_120_; 
v___x_120_ = l_Std_Http_URI_Query_empty;
v___y_114_ = v___x_120_;
goto v___jp_113_;
}
else
{
lean_object* v_val_121_; 
v_val_121_ = lean_ctor_get(v_query_109_, 0);
lean_inc(v_val_121_);
lean_dec_ref_known(v_query_109_, 1);
v___y_114_ = v_val_121_;
goto v___jp_113_;
}
v___jp_113_:
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_118_; 
v___x_115_ = l_Std_Http_URI_Query_insert(v___y_114_, v_key_106_, v_value_107_);
v___x_116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_116_, 0, v___x_115_);
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 1, v___x_116_);
v___x_118_ = v___x_111_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v_path_108_);
lean_ctor_set(v_reuseFailAlloc_119_, 1, v___x_116_);
v___x_118_ = v_reuseFailAlloc_119_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
return v___x_118_;
}
}
}
}
case 1:
{
lean_object* v_uri_123_; lean_object* v___x_125_; uint8_t v_isShared_126_; uint8_t v_isSharedCheck_148_; 
v_uri_123_ = lean_ctor_get(v_target_105_, 0);
v_isSharedCheck_148_ = !lean_is_exclusive(v_target_105_);
if (v_isSharedCheck_148_ == 0)
{
v___x_125_ = v_target_105_;
v_isShared_126_ = v_isSharedCheck_148_;
goto v_resetjp_124_;
}
else
{
lean_inc(v_uri_123_);
lean_dec(v_target_105_);
v___x_125_ = lean_box(0);
v_isShared_126_ = v_isSharedCheck_148_;
goto v_resetjp_124_;
}
v_resetjp_124_:
{
lean_object* v_scheme_127_; lean_object* v_authority_128_; lean_object* v_path_129_; lean_object* v_query_130_; lean_object* v_fragment_131_; lean_object* v___x_133_; uint8_t v_isShared_134_; uint8_t v_isSharedCheck_147_; 
v_scheme_127_ = lean_ctor_get(v_uri_123_, 0);
v_authority_128_ = lean_ctor_get(v_uri_123_, 1);
v_path_129_ = lean_ctor_get(v_uri_123_, 2);
v_query_130_ = lean_ctor_get(v_uri_123_, 3);
v_fragment_131_ = lean_ctor_get(v_uri_123_, 4);
v_isSharedCheck_147_ = !lean_is_exclusive(v_uri_123_);
if (v_isSharedCheck_147_ == 0)
{
v___x_133_ = v_uri_123_;
v_isShared_134_ = v_isSharedCheck_147_;
goto v_resetjp_132_;
}
else
{
lean_inc(v_fragment_131_);
lean_inc(v_query_130_);
lean_inc(v_path_129_);
lean_inc(v_authority_128_);
lean_inc(v_scheme_127_);
lean_dec(v_uri_123_);
v___x_133_ = lean_box(0);
v_isShared_134_ = v_isSharedCheck_147_;
goto v_resetjp_132_;
}
v_resetjp_132_:
{
lean_object* v___y_136_; 
if (lean_obj_tag(v_query_130_) == 0)
{
lean_object* v___x_145_; 
v___x_145_ = l_Std_Http_URI_Query_empty;
v___y_136_ = v___x_145_;
goto v___jp_135_;
}
else
{
lean_object* v_val_146_; 
v_val_146_ = lean_ctor_get(v_query_130_, 0);
lean_inc(v_val_146_);
lean_dec_ref_known(v_query_130_, 1);
v___y_136_ = v_val_146_;
goto v___jp_135_;
}
v___jp_135_:
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_140_; 
v___x_137_ = l_Std_Http_URI_Query_insert(v___y_136_, v_key_106_, v_value_107_);
v___x_138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_138_, 0, v___x_137_);
if (v_isShared_134_ == 0)
{
lean_ctor_set(v___x_133_, 3, v___x_138_);
v___x_140_ = v___x_133_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_144_; 
v_reuseFailAlloc_144_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_144_, 0, v_scheme_127_);
lean_ctor_set(v_reuseFailAlloc_144_, 1, v_authority_128_);
lean_ctor_set(v_reuseFailAlloc_144_, 2, v_path_129_);
lean_ctor_set(v_reuseFailAlloc_144_, 3, v___x_138_);
lean_ctor_set(v_reuseFailAlloc_144_, 4, v_fragment_131_);
v___x_140_ = v_reuseFailAlloc_144_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
lean_object* v___x_142_; 
if (v_isShared_126_ == 0)
{
lean_ctor_set(v___x_125_, 0, v___x_140_);
v___x_142_ = v___x_125_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_143_; 
v_reuseFailAlloc_143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_143_, 0, v___x_140_);
v___x_142_ = v_reuseFailAlloc_143_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
return v___x_142_;
}
}
}
}
}
}
default: 
{
lean_dec_ref(v_value_107_);
lean_dec_ref(v_key_106_);
return v_target_105_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_parse_x3f___lam__0(lean_object* v___x_149_, lean_object* v___y_150_){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = l_Std_Http_URI_Parser_parseURIReference(v___x_149_, v___y_150_);
if (lean_obj_tag(v___x_151_) == 0)
{
lean_object* v_pos_152_; lean_object* v_array_153_; lean_object* v_idx_154_; lean_object* v___x_155_; uint8_t v___x_156_; 
v_pos_152_ = lean_ctor_get(v___x_151_, 0);
v_array_153_ = lean_ctor_get(v_pos_152_, 0);
v_idx_154_ = lean_ctor_get(v_pos_152_, 1);
v___x_155_ = lean_byte_array_size(v_array_153_);
v___x_156_ = lean_nat_dec_lt(v_idx_154_, v___x_155_);
if (v___x_156_ == 0)
{
return v___x_151_;
}
else
{
lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_164_; 
lean_inc(v_pos_152_);
v_isSharedCheck_164_ = !lean_is_exclusive(v___x_151_);
if (v_isSharedCheck_164_ == 0)
{
lean_object* v_unused_165_; lean_object* v_unused_166_; 
v_unused_165_ = lean_ctor_get(v___x_151_, 1);
lean_dec(v_unused_165_);
v_unused_166_ = lean_ctor_get(v___x_151_, 0);
lean_dec(v_unused_166_);
v___x_158_ = v___x_151_;
v_isShared_159_ = v_isSharedCheck_164_;
goto v_resetjp_157_;
}
else
{
lean_dec(v___x_151_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_164_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_160_; lean_object* v___x_162_; 
v___x_160_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__1));
if (v_isShared_159_ == 0)
{
lean_ctor_set_tag(v___x_158_, 1);
lean_ctor_set(v___x_158_, 1, v___x_160_);
v___x_162_ = v___x_158_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v_pos_152_);
lean_ctor_set(v_reuseFailAlloc_163_, 1, v___x_160_);
v___x_162_ = v_reuseFailAlloc_163_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
return v___x_162_;
}
}
}
}
else
{
return v___x_151_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_parse_x3f(lean_object* v_string_169_){
_start:
{
lean_object* v___f_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v___f_170_ = ((lean_object*)(l_Std_Http_URIReference_parse_x3f___closed__0));
v___x_171_ = lean_string_to_utf8(v_string_169_);
v___x_172_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_170_, v___x_171_);
if (lean_obj_tag(v___x_172_) == 0)
{
lean_object* v___x_173_; 
lean_dec_ref_known(v___x_172_, 1);
v___x_173_ = lean_box(0);
return v___x_173_;
}
else
{
lean_object* v_a_174_; lean_object* v___x_176_; uint8_t v_isShared_177_; uint8_t v_isSharedCheck_181_; 
v_a_174_ = lean_ctor_get(v___x_172_, 0);
v_isSharedCheck_181_ = !lean_is_exclusive(v___x_172_);
if (v_isSharedCheck_181_ == 0)
{
v___x_176_ = v___x_172_;
v_isShared_177_ = v_isSharedCheck_181_;
goto v_resetjp_175_;
}
else
{
lean_inc(v_a_174_);
lean_dec(v___x_172_);
v___x_176_ = lean_box(0);
v_isShared_177_ = v_isSharedCheck_181_;
goto v_resetjp_175_;
}
v_resetjp_175_:
{
lean_object* v___x_179_; 
if (v_isShared_177_ == 0)
{
v___x_179_ = v___x_176_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v_a_174_);
v___x_179_ = v_reuseFailAlloc_180_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
return v___x_179_;
}
}
}
}
}
static lean_object* _init_l_Std_Http_URIReference_parse_x21___closed__2(void){
_start:
{
lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_184_ = ((lean_object*)(l_Std_Http_URIReference_parse_x21___closed__1));
v___x_185_ = lean_unsigned_to_nat(12u);
v___x_186_ = lean_unsigned_to_nat(106u);
v___x_187_ = ((lean_object*)(l_Std_Http_URIReference_parse_x21___closed__0));
v___x_188_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x21___closed__0));
v___x_189_ = l_mkPanicMessageWithDecl(v___x_188_, v___x_187_, v___x_186_, v___x_185_, v___x_184_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URIReference_parse_x21(lean_object* v_string_190_){
_start:
{
lean_object* v___f_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v___f_191_ = ((lean_object*)(l_Std_Http_URIReference_parse_x3f___closed__0));
v___x_192_ = lean_string_to_utf8(v_string_190_);
v___x_193_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_191_, v___x_192_);
if (lean_obj_tag(v___x_193_) == 0)
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
lean_dec_ref_known(v___x_193_, 1);
v___x_194_ = l_Std_Http_instInhabitedURIReference_default;
v___x_195_ = lean_obj_once(&l_Std_Http_URIReference_parse_x21___closed__2, &l_Std_Http_URIReference_parse_x21___closed__2_once, _init_l_Std_Http_URIReference_parse_x21___closed__2);
v___x_196_ = l_panic___redArg(v___x_194_, v___x_195_);
return v___x_196_;
}
else
{
lean_object* v_a_197_; 
v_a_197_ = lean_ctor_get(v___x_193_, 0);
lean_inc(v_a_197_);
lean_dec_ref_known(v___x_193_, 1);
return v_a_197_;
}
}
}
LEAN_EXPORT uint16_t l_Std_Http_URI_port(lean_object* v_uri_198_){
_start:
{
lean_object* v_authority_199_; 
v_authority_199_ = lean_ctor_get(v_uri_198_, 1);
if (lean_obj_tag(v_authority_199_) == 0)
{
lean_object* v_scheme_200_; uint16_t v___x_201_; 
v_scheme_200_ = lean_ctor_get(v_uri_198_, 0);
v___x_201_ = l_Std_Http_URI_Scheme_defaultPort(v_scheme_200_);
return v___x_201_;
}
else
{
lean_object* v_val_202_; lean_object* v_port_203_; 
v_val_202_ = lean_ctor_get(v_authority_199_, 0);
v_port_203_ = lean_ctor_get(v_val_202_, 2);
if (lean_obj_tag(v_port_203_) == 2)
{
uint16_t v_port_204_; 
v_port_204_ = lean_ctor_get_uint16(v_port_203_, 0);
return v_port_204_;
}
else
{
lean_object* v_scheme_205_; uint16_t v___x_206_; 
v_scheme_205_ = lean_ctor_get(v_uri_198_, 0);
v___x_206_ = l_Std_Http_URI_Scheme_defaultPort(v_scheme_205_);
return v___x_206_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_port___boxed(lean_object* v_uri_207_){
_start:
{
uint16_t v_res_208_; lean_object* v_r_209_; 
v_res_208_ = l_Std_Http_URI_port(v_uri_207_);
lean_dec_ref(v_uri_207_);
v_r_209_ = lean_box(v_res_208_);
return v_r_209_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_host_x3f(lean_object* v_uri_210_){
_start:
{
lean_object* v_authority_211_; 
v_authority_211_ = lean_ctor_get(v_uri_210_, 1);
lean_inc(v_authority_211_);
lean_dec_ref(v_uri_210_);
if (lean_obj_tag(v_authority_211_) == 0)
{
lean_object* v___x_212_; 
v___x_212_ = lean_box(0);
return v___x_212_;
}
else
{
lean_object* v_val_213_; lean_object* v___x_215_; uint8_t v_isShared_216_; uint8_t v_isSharedCheck_224_; 
v_val_213_ = lean_ctor_get(v_authority_211_, 0);
v_isSharedCheck_224_ = !lean_is_exclusive(v_authority_211_);
if (v_isSharedCheck_224_ == 0)
{
v___x_215_ = v_authority_211_;
v_isShared_216_ = v_isSharedCheck_224_;
goto v_resetjp_214_;
}
else
{
lean_inc(v_val_213_);
lean_dec(v_authority_211_);
v___x_215_ = lean_box(0);
v_isShared_216_ = v_isSharedCheck_224_;
goto v_resetjp_214_;
}
v_resetjp_214_:
{
lean_object* v_host_217_; lean_object* v___x_218_; uint8_t v___x_219_; 
v_host_217_ = lean_ctor_get(v_val_213_, 1);
lean_inc(v_host_217_);
lean_dec(v_val_213_);
v___x_218_ = lean_box(3);
v___x_219_ = l_Std_Http_URI_instBEqHost_beq(v_host_217_, v___x_218_);
if (v___x_219_ == 0)
{
lean_object* v___x_221_; 
if (v_isShared_216_ == 0)
{
lean_ctor_set(v___x_215_, 0, v_host_217_);
v___x_221_ = v___x_215_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_222_; 
v_reuseFailAlloc_222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_222_, 0, v_host_217_);
v___x_221_ = v_reuseFailAlloc_222_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
return v___x_221_;
}
}
else
{
lean_object* v___x_223_; 
lean_dec(v_host_217_);
lean_del_object(v___x_215_);
v___x_223_ = lean_box(0);
return v___x_223_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_originTarget(lean_object* v_uri_225_){
_start:
{
lean_object* v_path_226_; lean_object* v_query_227_; lean_object* v___x_228_; 
v_path_226_ = lean_ctor_get(v_uri_225_, 2);
v_query_227_ = lean_ctor_get(v_uri_225_, 3);
lean_inc(v_query_227_);
lean_inc_ref(v_path_226_);
v___x_228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_228_, 0, v_path_226_);
lean_ctor_set(v___x_228_, 1, v_query_227_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_originTarget___boxed(lean_object* v_uri_229_){
_start:
{
lean_object* v_res_230_; 
v_res_230_ = l_Std_Http_URI_originTarget(v_uri_229_);
lean_dec_ref(v_uri_229_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_origin_x3f(lean_object* v_uri_231_){
_start:
{
lean_object* v___x_232_; 
lean_inc_ref(v_uri_231_);
v___x_232_ = l_Std_Http_URI_host_x3f(v_uri_231_);
if (lean_obj_tag(v___x_232_) == 0)
{
lean_object* v___x_233_; 
lean_dec_ref(v_uri_231_);
v___x_233_ = lean_box(0);
return v___x_233_;
}
else
{
lean_object* v_val_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_244_; 
v_val_234_ = lean_ctor_get(v___x_232_, 0);
v_isSharedCheck_244_ = !lean_is_exclusive(v___x_232_);
if (v_isSharedCheck_244_ == 0)
{
v___x_236_ = v___x_232_;
v_isShared_237_ = v_isSharedCheck_244_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_val_234_);
lean_dec(v___x_232_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_244_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v_scheme_238_; uint16_t v___x_239_; lean_object* v___x_240_; lean_object* v___x_242_; 
v_scheme_238_ = lean_ctor_get(v_uri_231_, 0);
lean_inc_ref(v_scheme_238_);
v___x_239_ = l_Std_Http_URI_port(v_uri_231_);
lean_dec_ref(v_uri_231_);
v___x_240_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_240_, 0, v_scheme_238_);
lean_ctor_set(v___x_240_, 1, v_val_234_);
lean_ctor_set_uint16(v___x_240_, sizeof(void*)*2, v___x_239_);
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 0, v___x_240_);
v___x_242_ = v___x_236_;
goto v_reusejp_241_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v___x_240_);
v___x_242_ = v_reuseFailAlloc_243_;
goto v_reusejp_241_;
}
v_reusejp_241_:
{
return v___x_242_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_toOriginRequest_x3f(lean_object* v_uri_245_){
_start:
{
lean_object* v___x_246_; 
lean_inc_ref(v_uri_245_);
v___x_246_ = l_Std_Http_URI_host_x3f(v_uri_245_);
if (lean_obj_tag(v___x_246_) == 0)
{
lean_object* v___x_247_; 
lean_dec_ref(v_uri_245_);
v___x_247_ = lean_box(0);
return v___x_247_;
}
else
{
lean_object* v_val_248_; lean_object* v___x_250_; uint8_t v_isShared_251_; uint8_t v_isSharedCheck_262_; 
v_val_248_ = lean_ctor_get(v___x_246_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_246_);
if (v_isSharedCheck_262_ == 0)
{
v___x_250_ = v___x_246_;
v_isShared_251_ = v_isSharedCheck_262_;
goto v_resetjp_249_;
}
else
{
lean_inc(v_val_248_);
lean_dec(v___x_246_);
v___x_250_ = lean_box(0);
v_isShared_251_ = v_isSharedCheck_262_;
goto v_resetjp_249_;
}
v_resetjp_249_:
{
lean_object* v_scheme_252_; uint16_t v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_260_; 
v_scheme_252_ = lean_ctor_get(v_uri_245_, 0);
lean_inc_ref(v_scheme_252_);
v___x_253_ = l_Std_Http_URI_port(v_uri_245_);
v___x_254_ = l_Std_Http_URI_originTarget(v_uri_245_);
lean_dec_ref(v_uri_245_);
v___x_255_ = lean_box(v___x_253_);
v___x_256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_256_, 0, v___x_255_);
lean_ctor_set(v___x_256_, 1, v___x_254_);
v___x_257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_257_, 0, v_val_248_);
lean_ctor_set(v___x_257_, 1, v___x_256_);
v___x_258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_258_, 0, v_scheme_252_);
lean_ctor_set(v___x_258_, 1, v___x_257_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 0, v___x_258_);
v___x_260_ = v___x_250_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v___x_258_);
v___x_260_ = v_reuseFailAlloc_261_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
return v___x_260_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_parse_x3f___lam__0(lean_object* v___x_263_, lean_object* v___y_264_){
_start:
{
lean_object* v___x_265_; 
v___x_265_ = l_Std_Http_URI_Parser_parseURI(v___x_263_, v___y_264_);
if (lean_obj_tag(v___x_265_) == 0)
{
lean_object* v_pos_266_; lean_object* v_array_267_; lean_object* v_idx_268_; lean_object* v___x_269_; uint8_t v___x_270_; 
v_pos_266_ = lean_ctor_get(v___x_265_, 0);
v_array_267_ = lean_ctor_get(v_pos_266_, 0);
v_idx_268_ = lean_ctor_get(v_pos_266_, 1);
v___x_269_ = lean_byte_array_size(v_array_267_);
v___x_270_ = lean_nat_dec_lt(v_idx_268_, v___x_269_);
if (v___x_270_ == 0)
{
return v___x_265_;
}
else
{
lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_278_; 
lean_inc(v_pos_266_);
v_isSharedCheck_278_ = !lean_is_exclusive(v___x_265_);
if (v_isSharedCheck_278_ == 0)
{
lean_object* v_unused_279_; lean_object* v_unused_280_; 
v_unused_279_ = lean_ctor_get(v___x_265_, 1);
lean_dec(v_unused_279_);
v_unused_280_ = lean_ctor_get(v___x_265_, 0);
lean_dec(v_unused_280_);
v___x_272_ = v___x_265_;
v_isShared_273_ = v_isSharedCheck_278_;
goto v_resetjp_271_;
}
else
{
lean_dec(v___x_265_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_278_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_274_; lean_object* v___x_276_; 
v___x_274_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__1));
if (v_isShared_273_ == 0)
{
lean_ctor_set_tag(v___x_272_, 1);
lean_ctor_set(v___x_272_, 1, v___x_274_);
v___x_276_ = v___x_272_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v_pos_266_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v___x_274_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
}
}
else
{
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_parse_x3f(lean_object* v_string_283_){
_start:
{
lean_object* v___f_284_; lean_object* v___x_285_; lean_object* v___x_286_; 
v___f_284_ = ((lean_object*)(l_Std_Http_URI_parse_x3f___closed__0));
v___x_285_ = lean_string_to_utf8(v_string_283_);
v___x_286_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_284_, v___x_285_);
if (lean_obj_tag(v___x_286_) == 0)
{
lean_object* v___x_287_; 
lean_dec_ref_known(v___x_286_, 1);
v___x_287_ = lean_box(0);
return v___x_287_;
}
else
{
lean_object* v_a_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_295_; 
v_a_288_ = lean_ctor_get(v___x_286_, 0);
v_isSharedCheck_295_ = !lean_is_exclusive(v___x_286_);
if (v_isSharedCheck_295_ == 0)
{
v___x_290_ = v___x_286_;
v_isShared_291_ = v_isSharedCheck_295_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_a_288_);
lean_dec(v___x_286_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_295_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_293_; 
if (v_isShared_291_ == 0)
{
v___x_293_ = v___x_290_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_294_; 
v_reuseFailAlloc_294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_294_, 0, v_a_288_);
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
}
static lean_object* _init_l_Std_Http_URI_parse_x21___closed__2(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_298_ = ((lean_object*)(l_Std_Http_URI_parse_x21___closed__1));
v___x_299_ = lean_unsigned_to_nat(12u);
v___x_300_ = lean_unsigned_to_nat(172u);
v___x_301_ = ((lean_object*)(l_Std_Http_URI_parse_x21___closed__0));
v___x_302_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x21___closed__0));
v___x_303_ = l_mkPanicMessageWithDecl(v___x_302_, v___x_301_, v___x_300_, v___x_299_, v___x_298_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_parse_x21(lean_object* v_string_304_){
_start:
{
lean_object* v___f_305_; lean_object* v___x_306_; lean_object* v___x_307_; 
v___f_305_ = ((lean_object*)(l_Std_Http_URI_parse_x3f___closed__0));
v___x_306_ = lean_string_to_utf8(v_string_304_);
v___x_307_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_305_, v___x_306_);
if (lean_obj_tag(v___x_307_) == 0)
{
lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
lean_dec_ref_known(v___x_307_, 1);
v___x_308_ = l_Std_Http_instInhabitedURI_default;
v___x_309_ = lean_obj_once(&l_Std_Http_URI_parse_x21___closed__2, &l_Std_Http_URI_parse_x21___closed__2_once, _init_l_Std_Http_URI_parse_x21___closed__2);
v___x_310_ = l_panic___redArg(v___x_308_, v___x_309_);
return v___x_310_;
}
else
{
lean_object* v_a_311_; 
v_a_311_ = lean_ctor_get(v___x_307_, 0);
lean_inc(v_a_311_);
lean_dec_ref_known(v___x_307_, 1);
return v_a_311_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parse_x3f___lam__0(lean_object* v___x_312_, uint8_t v___x_313_, lean_object* v___y_314_){
_start:
{
lean_object* v___x_315_; 
v___x_315_ = l_Std_Http_URI_Parser_parsePath(v___x_312_, v___x_313_, v___x_313_, v___y_314_);
if (lean_obj_tag(v___x_315_) == 0)
{
lean_object* v_pos_316_; lean_object* v_array_317_; lean_object* v_idx_318_; lean_object* v___x_319_; uint8_t v___x_320_; 
v_pos_316_ = lean_ctor_get(v___x_315_, 0);
v_array_317_ = lean_ctor_get(v_pos_316_, 0);
v_idx_318_ = lean_ctor_get(v_pos_316_, 1);
v___x_319_ = lean_byte_array_size(v_array_317_);
v___x_320_ = lean_nat_dec_lt(v_idx_318_, v___x_319_);
if (v___x_320_ == 0)
{
return v___x_315_;
}
else
{
lean_object* v___x_322_; uint8_t v_isShared_323_; uint8_t v_isSharedCheck_328_; 
lean_inc(v_pos_316_);
v_isSharedCheck_328_ = !lean_is_exclusive(v___x_315_);
if (v_isSharedCheck_328_ == 0)
{
lean_object* v_unused_329_; lean_object* v_unused_330_; 
v_unused_329_ = lean_ctor_get(v___x_315_, 1);
lean_dec(v_unused_329_);
v_unused_330_ = lean_ctor_get(v___x_315_, 0);
lean_dec(v_unused_330_);
v___x_322_ = v___x_315_;
v_isShared_323_ = v_isSharedCheck_328_;
goto v_resetjp_321_;
}
else
{
lean_dec(v___x_315_);
v___x_322_ = lean_box(0);
v_isShared_323_ = v_isSharedCheck_328_;
goto v_resetjp_321_;
}
v_resetjp_321_:
{
lean_object* v___x_324_; lean_object* v___x_326_; 
v___x_324_ = ((lean_object*)(l_Std_Http_RequestTarget_parse_x3f___lam__0___closed__1));
if (v_isShared_323_ == 0)
{
lean_ctor_set_tag(v___x_322_, 1);
lean_ctor_set(v___x_322_, 1, v___x_324_);
v___x_326_ = v___x_322_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_327_; 
v_reuseFailAlloc_327_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_327_, 0, v_pos_316_);
lean_ctor_set(v_reuseFailAlloc_327_, 1, v___x_324_);
v___x_326_ = v_reuseFailAlloc_327_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
return v___x_326_;
}
}
}
}
else
{
return v___x_315_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parse_x3f___lam__0___boxed(lean_object* v___x_331_, lean_object* v___x_332_, lean_object* v___y_333_){
_start:
{
uint8_t v___x_263__boxed_334_; lean_object* v_res_335_; 
v___x_263__boxed_334_ = lean_unbox(v___x_332_);
v_res_335_ = l_Std_Http_URI_Path_parse_x3f___lam__0(v___x_331_, v___x_263__boxed_334_, v___y_333_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parse_x3f(lean_object* v_s_340_){
_start:
{
lean_object* v___f_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v___f_341_ = ((lean_object*)(l_Std_Http_URI_Path_parse_x3f___closed__0));
v___x_342_ = lean_string_to_utf8(v_s_340_);
v___x_343_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_341_, v___x_342_);
if (lean_obj_tag(v___x_343_) == 0)
{
lean_object* v___x_344_; 
lean_dec_ref_known(v___x_343_, 1);
v___x_344_ = lean_box(0);
return v___x_344_;
}
else
{
lean_object* v_a_345_; lean_object* v___x_347_; uint8_t v_isShared_348_; uint8_t v_isSharedCheck_352_; 
v_a_345_ = lean_ctor_get(v___x_343_, 0);
v_isSharedCheck_352_ = !lean_is_exclusive(v___x_343_);
if (v_isSharedCheck_352_ == 0)
{
v___x_347_ = v___x_343_;
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
else
{
lean_inc(v_a_345_);
lean_dec(v___x_343_);
v___x_347_ = lean_box(0);
v_isShared_348_ = v_isSharedCheck_352_;
goto v_resetjp_346_;
}
v_resetjp_346_:
{
lean_object* v___x_350_; 
if (v_isShared_348_ == 0)
{
v___x_350_ = v___x_347_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_351_; 
v_reuseFailAlloc_351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_351_, 0, v_a_345_);
v___x_350_ = v_reuseFailAlloc_351_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
return v___x_350_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Http_URI_Path_parseOrRoot(lean_object* v_s_353_){
_start:
{
lean_object* v___f_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v___f_354_ = ((lean_object*)(l_Std_Http_URI_Path_parse_x3f___closed__0));
v___x_355_ = lean_string_to_utf8(v_s_353_);
v___x_356_ = l_Std_Internal_Parsec_ByteArray_Parser_run___redArg(v___f_354_, v___x_355_);
if (lean_obj_tag(v___x_356_) == 0)
{
lean_object* v___x_357_; 
lean_dec_ref_known(v___x_356_, 1);
v___x_357_ = ((lean_object*)(l_Std_Http_RequestTarget_pathOrRoot___closed__1));
return v___x_357_;
}
else
{
lean_object* v_a_358_; 
v_a_358_ = lean_ctor_get(v___x_356_, 0);
lean_inc(v_a_358_);
lean_dec_ref_known(v___x_356_, 1);
return v_a_358_;
}
}
}
lean_object* runtime_initialize_Std_Http_Data_URI_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Http_Data_URI_Parser(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Data_URI(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Data_URI(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Http_Data_URI_Basic(uint8_t builtin);
lean_object* initialize_Std_Http_Data_URI_Parser(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Data_URI(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Http_Data_URI_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Http_Data_URI_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Data_URI(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Data_URI(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Data_URI(builtin);
}
#ifdef __cplusplus
}
#endif
