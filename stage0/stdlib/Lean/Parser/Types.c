// Lean compiler output
// Module: Lean.Parser.Types
// Imports: public import Lean.Data.Trie public import Lean.DocString.Extension import Init.Data.String.OrderInstances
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
uint8_t l_Lean_Syntax_structEq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_utf8_prev(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint64_t l_String_instHashableRaw_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_decEq___boxed(lean_object*, lean_object*);
lean_object* l_List_eraseRepsBy___redArg(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_mkErrorStringWithPos(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_instDecidableEqRaw___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDocString(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedFileMap_default;
uint8_t l_Array_isEqvAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkAtom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lean_Parser_getNext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_getNext___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_maxPrec;
LEAN_EXPORT lean_object* l_Lean_Parser_argPrec;
LEAN_EXPORT lean_object* l_Lean_Parser_leadPrec;
LEAN_EXPORT lean_object* l_Lean_Parser_minPrec;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxNodeKindSet_insert(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__0 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__0_value;
static const lean_string_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__1 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__1_value;
static const lean_string_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__2 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__2_value;
static const lean_string_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__3 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4_value;
static const lean_array_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5_value;
static const lean_string_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__6 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7_value;
static const lean_string_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__8 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__9 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__9_value;
static const lean_string_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "simp"};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__10 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(50, 13, 241, 145, 67, 153, 105, 177)}};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__12;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__13;
static const lean_string_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__14 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__14_value;
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15_value_aux_0),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15_value_aux_1),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15_value_aux_2),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15_value;
static const lean_ctor_object l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__9_value),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5_value)}};
static const lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__16 = (const lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__16_value;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__17;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__18;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__19;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__20;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__21;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__22;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__23;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__24;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__25;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__26;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__27;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__28;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__29;
static lean_once_cell_t l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30;
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_endPos__valid___autoParam;
static const lean_string_object l_Lean_Parser_instInhabitedInputContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Parser_instInhabitedInputContext___closed__0 = (const lean_object*)&l_Lean_Parser_instInhabitedInputContext___closed__0_value;
static lean_once_cell_t l_Lean_Parser_instInhabitedInputContext___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instInhabitedInputContext___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedInputContext;
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_mk___auto__1;
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_mk___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_mk(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_input(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_input___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_InputContext_atEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_atEnd___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lean_Parser_InputContext_get(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_get___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lean_Parser_InputContext_get_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_get_x27___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lean_Parser_InputContext_get_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_get_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next_x27___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_substring(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_substring___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_Lean_Parser_InputContext_getNext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_getNext___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_prev(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_prev___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqCacheableParserContext_unsafe__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_decEq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqCacheableParserContext_unsafe__2___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqCacheableParserContext_unsafe__2___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqCacheableParserContext_unsafe__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqCacheableParserContext_unsafe__2___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Parser_instBEqCacheableParserContext___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_instBEqCacheableParserContext___lam__0___closed__0;
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqCacheableParserContext___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqCacheableParserContext___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqCacheableParserContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqCacheableParserContext___lam__0___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Parser_instBEqCacheableParserContext_unsafe__2___closed__0_value)} };
static const lean_object* l_Lean_Parser_instBEqCacheableParserContext___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqCacheableParserContext___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqCacheableParserContext = (const lean_object*)&l_Lean_Parser_instBEqCacheableParserContext___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_instCoeParserContextInputContext___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instCoeParserContextInputContext___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_instCoeParserContextInputContext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instCoeParserContextInputContext___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instCoeParserContextInputContext___closed__0 = (const lean_object*)&l_Lean_Parser_instCoeParserContextInputContext___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instCoeParserContextInputContext = (const lean_object*)&l_Lean_Parser_instCoeParserContextInputContext___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_setEndPos___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_setEndPos(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Parser_instInhabitedError_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_instInhabitedInputContext___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_instInhabitedError_default___closed__0 = (const lean_object*)&l_Lean_Parser_instInhabitedError_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedError_default = (const lean_object*)&l_Lean_Parser_instInhabitedError_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedError = (const lean_object*)&l_Lean_Parser_instInhabitedError_default___closed__0_value;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Parser_instBEqError_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Parser_instBEqError_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqError_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqError_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqError_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqError___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqError___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqError = (const lean_object*)&l_Lean_Parser_instBEqError___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " or "};
static const lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__0 = (const lean_object*)&l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__0_value;
static const lean_string_object l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__1 = (const lean_object*)&l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString(lean_object*);
LEAN_EXPORT lean_object* l_List_eraseReps___at___00Lean_Parser_Error_toString_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_Error_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l_Lean_Parser_Error_toString___closed__0 = (const lean_object*)&l_Lean_Parser_Error_toString___closed__0_value;
static const lean_string_object l_Lean_Parser_Error_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "expected "};
static const lean_object* l_Lean_Parser_Error_toString___closed__1 = (const lean_object*)&l_Lean_Parser_Error_toString___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_Error_toString(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_Error_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_Error_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_Error_instToString___closed__0 = (const lean_object*)&l_Lean_Parser_Error_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_Error_instToString = (const lean_object*)&l_Lean_Parser_Error_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_Error_merge(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqParserCacheKey_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqParserCacheKey_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instBEqParserCacheKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instBEqParserCacheKey_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instBEqParserCacheKey___closed__0 = (const lean_object*)&l_Lean_Parser_instBEqParserCacheKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instBEqParserCacheKey = (const lean_object*)&l_Lean_Parser_instBEqParserCacheKey___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Parser_instHashableParserCacheKey___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instHashableParserCacheKey___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_instHashableParserCacheKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instHashableParserCacheKey___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instHashableParserCacheKey___closed__0 = (const lean_object*)&l_Lean_Parser_instHashableParserCacheKey___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instHashableParserCacheKey = (const lean_object*)&l_Lean_Parser_instHashableParserCacheKey___closed__0_value;
static lean_once_cell_t l_Lean_Parser_initCacheForInput___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_initCacheForInput___closed__0;
static lean_once_cell_t l_Lean_Parser_initCacheForInput___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_initCacheForInput___closed__1;
LEAN_EXPORT lean_object* l_Lean_Parser_initCacheForInput(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_initCacheForInput___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_toSubarray(lean_object*);
static const lean_array_object l_Lean_Parser_SyntaxStack_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_SyntaxStack_empty___closed__0 = (const lean_object*)&l_Lean_Parser_SyntaxStack_empty___closed__0_value;
static const lean_ctor_object l_Lean_Parser_SyntaxStack_empty___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_SyntaxStack_empty___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Parser_SyntaxStack_empty___closed__1 = (const lean_object*)&l_Lean_Parser_SyntaxStack_empty___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_SyntaxStack_empty = (const lean_object*)&l_Lean_Parser_SyntaxStack_empty___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_size(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_size___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Parser_SyntaxStack_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_shrink(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_shrink___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_push(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_pop(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_SyntaxStack_back_spec__0(lean_object*);
static const lean_string_object l_Lean_Parser_SyntaxStack_back___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Parser.Types"};
static const lean_object* l_Lean_Parser_SyntaxStack_back___closed__0 = (const lean_object*)&l_Lean_Parser_SyntaxStack_back___closed__0_value;
static const lean_string_object l_Lean_Parser_SyntaxStack_back___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Parser.SyntaxStack.back"};
static const lean_object* l_Lean_Parser_SyntaxStack_back___closed__1 = (const lean_object*)&l_Lean_Parser_SyntaxStack_back___closed__1_value;
static const lean_string_object l_Lean_Parser_SyntaxStack_back___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "SyntaxStack.back: element is inaccessible"};
static const lean_object* l_Lean_Parser_SyntaxStack_back___closed__2 = (const lean_object*)&l_Lean_Parser_SyntaxStack_back___closed__2_value;
static lean_once_cell_t l_Lean_Parser_SyntaxStack_back___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_SyntaxStack_back___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_back(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_back___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_SyntaxStack_get_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Parser.SyntaxStack.get!"};
static const lean_object* l_Lean_Parser_SyntaxStack_get_x21___closed__0 = (const lean_object*)&l_Lean_Parser_SyntaxStack_get_x21___closed__0_value;
static const lean_string_object l_Lean_Parser_SyntaxStack_get_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "SyntaxStack.get!: element is inaccessible"};
static const lean_object* l_Lean_Parser_SyntaxStack_get_x21___closed__1 = (const lean_object*)&l_Lean_Parser_SyntaxStack_get_x21___closed__1_value;
static lean_once_cell_t l_Lean_Parser_SyntaxStack_get_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_SyntaxStack_get_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_get_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_get_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_extract___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___private__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___private__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___closed__0 = (const lean_object*)&l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax = (const lean_object*)&l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Parser_ParserState_hasError(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_hasError___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_stackSize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_stackSize___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_restore(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_restore___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_setPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_setCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_pushSyntax(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_popSyntax(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_shrinkStack(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_shrinkStack___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Parser_ParserState_mkNode_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Parser_ParserState_mkNode_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkNode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkNode___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkTrailingNode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkTrailingNode___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Parser_ParserState_allErrors___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_ParserState_allErrors___closed__0 = (const lean_object*)&l_Lean_Parser_ParserState_allErrors___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_allErrors(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_setError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedError(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedError___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Parser_ParserState_mkEOIError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unexpected end of input"};
static const lean_object* l_Lean_Parser_ParserState_mkEOIError___closed__0 = (const lean_object*)&l_Lean_Parser_ParserState_mkEOIError___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkEOIError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkErrorsAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkErrorsAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkErrorAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkErrorAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_ParserState_mkUnexpectedTokenErrors_spec__0(lean_object*);
static const lean_string_object l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__0 = (const lean_object*)&l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__0_value;
static const lean_string_object l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__1 = (const lean_object*)&l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__1_value;
static const lean_string_object l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__2 = (const lean_object*)&l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__2_value;
static lean_once_cell_t l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__3;
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenError(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedErrorAt(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_toErrorMsg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserFn___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserFn___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Parser_instInhabitedParserFn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instInhabitedParserFn___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instInhabitedParserFn___closed__0 = (const lean_object*)&l_Lean_Parser_instInhabitedParserFn___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedParserFn = (const lean_object*)&l_Lean_Parser_instInhabitedParserFn___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_epsilon_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_epsilon_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_unknown_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_unknown_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_tokens_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_tokens_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_optTokens_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_optTokens_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedFirstTokens_default;
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedFirstTokens;
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_seq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_toOptional(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_merge(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__0 = (const lean_object*)&l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__0_value;
static const lean_string_object l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__1 = (const lean_object*)&l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__1_value;
static const lean_string_object l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__2 = (const lean_object*)&l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___boxed(lean_object*);
static const lean_string_object l_Lean_Parser_FirstTokens_toStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "epsilon"};
static const lean_object* l_Lean_Parser_FirstTokens_toStr___closed__0 = (const lean_object*)&l_Lean_Parser_FirstTokens_toStr___closed__0_value;
static const lean_string_object l_Lean_Parser_FirstTokens_toStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unknown"};
static const lean_object* l_Lean_Parser_FirstTokens_toStr___closed__1 = (const lean_object*)&l_Lean_Parser_FirstTokens_toStr___closed__1_value;
static const lean_string_object l_Lean_Parser_FirstTokens_toStr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* l_Lean_Parser_FirstTokens_toStr___closed__2 = (const lean_object*)&l_Lean_Parser_FirstTokens_toStr___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_toStr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_toStr___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_FirstTokens_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_FirstTokens_toStr___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_FirstTokens_instToString___closed__0 = (const lean_object*)&l_Lean_Parser_FirstTokens_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_FirstTokens_instToString = (const lean_object*)&l_Lean_Parser_FirstTokens_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserInfo_default___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserInfo_default___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserInfo_default___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserInfo_default___lam__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Parser_instInhabitedParserInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instInhabitedParserInfo_default___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instInhabitedParserInfo_default___closed__0 = (const lean_object*)&l_Lean_Parser_instInhabitedParserInfo_default___closed__0_value;
static const lean_closure_object l_Lean_Parser_instInhabitedParserInfo_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Parser_instInhabitedParserInfo_default___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Parser_instInhabitedParserInfo_default___closed__1 = (const lean_object*)&l_Lean_Parser_instInhabitedParserInfo_default___closed__1_value;
static const lean_ctor_object l_Lean_Parser_instInhabitedParserInfo_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_instInhabitedParserInfo_default___closed__0_value),((lean_object*)&l_Lean_Parser_instInhabitedParserInfo_default___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Parser_instInhabitedParserInfo_default___closed__2 = (const lean_object*)&l_Lean_Parser_instInhabitedParserInfo_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedParserInfo_default = (const lean_object*)&l_Lean_Parser_instInhabitedParserInfo_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedParserInfo = (const lean_object*)&l_Lean_Parser_instInhabitedParserInfo_default___closed__2_value;
static const lean_ctor_object l_Lean_Parser_instInhabitedParser_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Parser_instInhabitedParserInfo_default___closed__2_value),((lean_object*)&l_Lean_Parser_instInhabitedParserFn___closed__0_value)}};
static const lean_object* l_Lean_Parser_instInhabitedParser_default___closed__0 = (const lean_object*)&l_Lean_Parser_instInhabitedParser_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedParser_default = (const lean_object*)&l_Lean_Parser_instInhabitedParser_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Parser_instInhabitedParser = (const lean_object*)&l_Lean_Parser_instInhabitedParser_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Parser_withFn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_adaptCacheableContextFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_adaptCacheableContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withStackDrop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResetCacheFn___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResetCacheFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withResetCache(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_adaptUncacheableContextFn___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_adaptUncacheableContextFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withCacheFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_withCache(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "withCache"};
static const lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__0 = (const lean_object*)&l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__1_value_aux_0),((lean_object*)&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(25, 241, 193, 7, 69, 147, 159, 180)}};
static const lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__1 = (const lean_object*)&l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__1_value;
static const lean_string_object l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 541, .m_capacity = 541, .m_length = 540, .m_data = "Run `p` and record result in parser cache for any further invocation with this `parserName`, parser context, and parser state.\n`p` cannot access syntax stack elements pushed before the invocation in order to make caching independent of parser history.\nAs this excludes trailing parsers from being cached, we also reset `lhsPrec`, which is not read but set by leading parsers, to 0\nin order to increase cache hits. Finally, `errorMsg` is also reset to `none` as a leading parser should not be called in the first\nplace if there was an error."};
static const lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__2 = (const lean_object*)&l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1();
LEAN_EXPORT lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___boxed(lean_object*);
static const lean_array_object l_Lean_Parser_ParserFn_run___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Parser_ParserFn_run___closed__0 = (const lean_object*)&l_Lean_Parser_ParserFn_run___closed__0_value;
static const lean_ctor_object l_Lean_Parser_ParserFn_run___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Parser_ParserFn_run___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Parser_ParserFn_run___closed__1 = (const lean_object*)&l_Lean_Parser_ParserFn_run___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Parser_ParserFn_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Parser_mkAtom(lean_object* v_info_1_, lean_object* v_val_2_){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3_, 0, v_info_1_);
lean_ctor_set(v___x_3_, 1, v_val_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_mkIdent(lean_object* v_info_4_, lean_object* v_rawVal_5_, lean_object* v_val_6_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = lean_box(0);
v___x_8_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_8_, 0, v_info_4_);
lean_ctor_set(v___x_8_, 1, v_rawVal_5_);
lean_ctor_set(v___x_8_, 2, v_val_6_);
lean_ctor_set(v___x_8_, 3, v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT uint32_t l_Lean_Parser_getNext(lean_object* v_input_9_, lean_object* v_pos_10_){
_start:
{
lean_object* v___x_11_; uint32_t v___x_12_; 
v___x_11_ = lean_string_utf8_next(v_input_9_, v_pos_10_);
v___x_12_ = lean_string_utf8_get(v_input_9_, v___x_11_);
lean_dec(v___x_11_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_getNext___boxed(lean_object* v_input_13_, lean_object* v_pos_14_){
_start:
{
uint32_t v_res_15_; lean_object* v_r_16_; 
v_res_15_ = l_Lean_Parser_getNext(v_input_13_, v_pos_14_);
lean_dec(v_pos_14_);
lean_dec_ref(v_input_13_);
v_r_16_ = lean_box_uint32(v_res_15_);
return v_r_16_;
}
}
static lean_object* _init_l_Lean_Parser_maxPrec(void){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = lean_unsigned_to_nat(1024u);
return v___x_17_;
}
}
static lean_object* _init_l_Lean_Parser_argPrec(void){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = lean_unsigned_to_nat(1023u);
return v___x_18_;
}
}
static lean_object* _init_l_Lean_Parser_leadPrec(void){
_start:
{
lean_object* v___x_19_; 
v___x_19_ = lean_unsigned_to_nat(1022u);
return v___x_19_;
}
}
static lean_object* _init_l_Lean_Parser_minPrec(void){
_start:
{
lean_object* v___x_20_; 
v___x_20_ = lean_unsigned_to_nat(10u);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_x_21_, size_t v_x_22_, lean_object* v_x_23_, lean_object* v_x_24_){
_start:
{
lean_object* v_ks_25_; lean_object* v_vs_26_; lean_object* v___x_28_; uint8_t v_isShared_29_; uint8_t v_isSharedCheck_50_; 
v_ks_25_ = lean_ctor_get(v_x_21_, 0);
v_vs_26_ = lean_ctor_get(v_x_21_, 1);
v_isSharedCheck_50_ = !lean_is_exclusive(v_x_21_);
if (v_isSharedCheck_50_ == 0)
{
v___x_28_ = v_x_21_;
v_isShared_29_ = v_isSharedCheck_50_;
goto v_resetjp_27_;
}
else
{
lean_inc(v_vs_26_);
lean_inc(v_ks_25_);
lean_dec(v_x_21_);
v___x_28_ = lean_box(0);
v_isShared_29_ = v_isSharedCheck_50_;
goto v_resetjp_27_;
}
v_resetjp_27_:
{
size_t v___x_30_; uint8_t v___x_31_; 
v___x_30_ = lean_array_size(v_ks_25_);
v___x_31_ = lean_usize_dec_lt(v_x_22_, v___x_30_);
if (v___x_31_ == 0)
{
lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_35_; 
v___x_32_ = lean_array_push(v_ks_25_, v_x_23_);
v___x_33_ = lean_array_push(v_vs_26_, v_x_24_);
if (v_isShared_29_ == 0)
{
lean_ctor_set(v___x_28_, 1, v___x_33_);
lean_ctor_set(v___x_28_, 0, v___x_32_);
v___x_35_ = v___x_28_;
goto v_reusejp_34_;
}
else
{
lean_object* v_reuseFailAlloc_36_; 
v_reuseFailAlloc_36_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_36_, 0, v___x_32_);
lean_ctor_set(v_reuseFailAlloc_36_, 1, v___x_33_);
v___x_35_ = v_reuseFailAlloc_36_;
goto v_reusejp_34_;
}
v_reusejp_34_:
{
return v___x_35_;
}
}
else
{
lean_object* v_k_x27_37_; uint8_t v___x_38_; 
v_k_x27_37_ = lean_array_uget_borrowed(v_ks_25_, v_x_22_);
v___x_38_ = lean_name_eq(v_x_23_, v_k_x27_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_40_; 
if (v_isShared_29_ == 0)
{
v___x_40_ = v___x_28_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_ks_25_);
lean_ctor_set(v_reuseFailAlloc_44_, 1, v_vs_26_);
v___x_40_ = v_reuseFailAlloc_44_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
size_t v___x_41_; size_t v___x_42_; 
v___x_41_ = ((size_t)1ULL);
v___x_42_ = lean_usize_add(v_x_22_, v___x_41_);
v_x_21_ = v___x_40_;
v_x_22_ = v___x_42_;
goto _start;
}
}
else
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_48_; 
v___x_45_ = lean_array_uset(v_ks_25_, v_x_22_, v_x_23_);
v___x_46_ = lean_array_uset(v_vs_26_, v_x_22_, v_x_24_);
if (v_isShared_29_ == 0)
{
lean_ctor_set(v___x_28_, 1, v___x_46_);
lean_ctor_set(v___x_28_, 0, v___x_45_);
v___x_48_ = v___x_28_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v___x_45_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v___x_46_);
v___x_48_ = v_reuseFailAlloc_49_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
return v___x_48_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_51_, lean_object* v_x_52_, lean_object* v_x_53_, lean_object* v_x_54_){
_start:
{
uint8_t v___x_55_; 
v___x_55_ = lean_is_scalar(v_x_52_);
if (v___x_55_ == 0)
{
lean_object* v_ks_56_; lean_object* v_vs_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_81_; 
v_ks_56_ = lean_ctor_get(v_x_51_, 0);
v_vs_57_ = lean_ctor_get(v_x_51_, 1);
v_isSharedCheck_81_ = !lean_is_exclusive(v_x_51_);
if (v_isSharedCheck_81_ == 0)
{
v___x_59_ = v_x_51_;
v_isShared_60_ = v_isSharedCheck_81_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_vs_57_);
lean_inc(v_ks_56_);
lean_dec(v_x_51_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_81_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v___x_61_; uint8_t v___x_62_; 
v___x_61_ = lean_array_get_size(v_ks_56_);
v___x_62_ = lean_nat_dec_lt(v_x_52_, v___x_61_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_66_; 
lean_dec(v_x_52_);
v___x_63_ = lean_array_push(v_ks_56_, v_x_53_);
v___x_64_ = lean_array_push(v_vs_57_, v_x_54_);
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 1, v___x_64_);
lean_ctor_set(v___x_59_, 0, v___x_63_);
v___x_66_ = v___x_59_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v___x_63_);
lean_ctor_set(v_reuseFailAlloc_67_, 1, v___x_64_);
v___x_66_ = v_reuseFailAlloc_67_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
return v___x_66_;
}
}
else
{
lean_object* v_k_x27_68_; uint8_t v___x_69_; 
v_k_x27_68_ = lean_array_fget_borrowed(v_ks_56_, v_x_52_);
v___x_69_ = lean_name_eq(v_x_53_, v_k_x27_68_);
if (v___x_69_ == 0)
{
lean_object* v___x_71_; 
if (v_isShared_60_ == 0)
{
v___x_71_ = v___x_59_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v_ks_56_);
lean_ctor_set(v_reuseFailAlloc_75_, 1, v_vs_57_);
v___x_71_ = v_reuseFailAlloc_75_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_72_ = lean_unsigned_to_nat(1u);
v___x_73_ = lean_nat_add(v_x_52_, v___x_72_);
lean_dec(v_x_52_);
v_x_51_ = v___x_71_;
v_x_52_ = v___x_73_;
goto _start;
}
}
else
{
lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_79_; 
v___x_76_ = lean_array_fset(v_ks_56_, v_x_52_, v_x_53_);
v___x_77_ = lean_array_fset(v_vs_57_, v_x_52_, v_x_54_);
lean_dec(v_x_52_);
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 1, v___x_77_);
lean_ctor_set(v___x_59_, 0, v___x_76_);
v___x_79_ = v___x_59_;
goto v_reusejp_78_;
}
else
{
lean_object* v_reuseFailAlloc_80_; 
v_reuseFailAlloc_80_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_80_, 0, v___x_76_);
lean_ctor_set(v_reuseFailAlloc_80_, 1, v___x_77_);
v___x_79_ = v_reuseFailAlloc_80_;
goto v_reusejp_78_;
}
v_reusejp_78_:
{
return v___x_79_;
}
}
}
}
}
else
{
size_t v___x_82_; lean_object* v___x_83_; 
v___x_82_ = lean_usize_of_nat(v_x_52_);
lean_dec(v_x_52_);
v___x_83_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_51_, v___x_82_, v_x_53_, v_x_54_);
return v___x_83_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_x_84_, lean_object* v_x_85_, lean_object* v_x_86_, lean_object* v_x_87_){
_start:
{
size_t v_x_325__boxed_88_; lean_object* v_res_89_; 
v_x_325__boxed_88_ = lean_unbox_usize(v_x_85_);
lean_dec(v_x_85_);
v_res_89_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_84_, v_x_325__boxed_88_, v_x_86_, v_x_87_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1___redArg(lean_object* v_n_90_, lean_object* v_k_91_, lean_object* v_v_92_){
_start:
{
lean_object* v___x_93_; lean_object* v___x_94_; 
v___x_93_ = lean_unsigned_to_nat(0u);
v___x_94_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg(v_n_90_, v___x_93_, v_k_91_, v_v_92_);
return v___x_94_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_95_; 
v___x_95_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg(size_t v_depth_96_, lean_object* v_keys_97_, lean_object* v_vals_98_, lean_object* v_i_99_, lean_object* v_entries_100_){
_start:
{
uint8_t v___x_101_; 
v___x_101_ = lean_is_scalar(v_i_99_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_102_ = lean_array_get_size(v_keys_97_);
v___x_103_ = lean_nat_dec_lt(v_i_99_, v___x_102_);
if (v___x_103_ == 0)
{
lean_dec(v_i_99_);
return v_entries_100_;
}
else
{
lean_object* v_k_104_; lean_object* v_v_105_; uint64_t v___y_107_; 
v_k_104_ = lean_array_fget_borrowed(v_keys_97_, v_i_99_);
v_v_105_ = lean_array_fget_borrowed(v_vals_98_, v_i_99_);
if (lean_obj_tag(v_k_104_) == 0)
{
uint64_t v___x_118_; 
v___x_118_ = 1723ULL;
v___y_107_ = v___x_118_;
goto v___jp_106_;
}
else
{
uint64_t v_hash_119_; 
v_hash_119_ = lean_ctor_get_uint64(v_k_104_, sizeof(void*)*2);
v___y_107_ = v_hash_119_;
goto v___jp_106_;
}
v___jp_106_:
{
size_t v_h_108_; size_t v___x_109_; lean_object* v___x_110_; size_t v___x_111_; size_t v___x_112_; size_t v___x_113_; size_t v_h_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v_h_108_ = lean_uint64_to_usize(v___y_107_);
v___x_109_ = ((size_t)5ULL);
v___x_110_ = lean_unsigned_to_nat(1u);
v___x_111_ = ((size_t)1ULL);
v___x_112_ = lean_usize_sub(v_depth_96_, v___x_111_);
v___x_113_ = lean_usize_mul(v___x_109_, v___x_112_);
v_h_114_ = lean_usize_shift_right(v_h_108_, v___x_113_);
v___x_115_ = lean_nat_add(v_i_99_, v___x_110_);
lean_dec(v_i_99_);
lean_inc(v_v_105_);
lean_inc(v_k_104_);
v___x_116_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg(v_entries_100_, v_h_114_, v_depth_96_, v_k_104_, v_v_105_);
v_i_99_ = v___x_115_;
v_entries_100_ = v___x_116_;
goto _start;
}
}
}
else
{
size_t v___x_120_; lean_object* v___x_121_; 
v___x_120_ = lean_usize_of_nat(v_i_99_);
lean_dec(v_i_99_);
v___x_121_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg___usize(v_depth_96_, v_keys_97_, v_vals_98_, v___x_120_, v_entries_100_);
return v___x_121_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg(lean_object* v_x_122_, size_t v_x_123_, size_t v_x_124_, lean_object* v_x_125_, lean_object* v_x_126_){
_start:
{
if (lean_obj_tag(v_x_122_) == 0)
{
lean_object* v_es_127_; size_t v___x_128_; size_t v___x_129_; lean_object* v_j_130_; lean_object* v___x_131_; uint8_t v___x_132_; 
v_es_127_ = lean_ctor_get(v_x_122_, 0);
v___x_128_ = ((size_t)31ULL);
v___x_129_ = lean_usize_land(v_x_123_, v___x_128_);
v_j_130_ = lean_usize_to_nat(v___x_129_);
v___x_131_ = lean_array_get_size(v_es_127_);
v___x_132_ = lean_nat_dec_lt(v_j_130_, v___x_131_);
lean_dec(v_j_130_);
if (v___x_132_ == 0)
{
lean_dec(v_x_126_);
lean_dec(v_x_125_);
return v_x_122_;
}
else
{
lean_object* v___x_134_; uint8_t v_isShared_135_; uint8_t v_isSharedCheck_171_; 
lean_inc_ref(v_es_127_);
v_isSharedCheck_171_ = !lean_is_exclusive(v_x_122_);
if (v_isSharedCheck_171_ == 0)
{
lean_object* v_unused_172_; 
v_unused_172_ = lean_ctor_get(v_x_122_, 0);
lean_dec(v_unused_172_);
v___x_134_ = v_x_122_;
v_isShared_135_ = v_isSharedCheck_171_;
goto v_resetjp_133_;
}
else
{
lean_dec(v_x_122_);
v___x_134_ = lean_box(0);
v_isShared_135_ = v_isSharedCheck_171_;
goto v_resetjp_133_;
}
v_resetjp_133_:
{
lean_object* v_v_136_; lean_object* v___x_137_; lean_object* v_xs_x27_138_; lean_object* v___y_140_; 
v_v_136_ = lean_array_uget(v_es_127_, v___x_129_);
v___x_137_ = lean_box(0);
v_xs_x27_138_ = lean_array_uset(v_es_127_, v___x_129_, v___x_137_);
switch(lean_obj_tag(v_v_136_))
{
case 0:
{
lean_object* v_key_145_; lean_object* v_val_146_; lean_object* v___x_148_; uint8_t v_isShared_149_; uint8_t v_isSharedCheck_156_; 
v_key_145_ = lean_ctor_get(v_v_136_, 0);
v_val_146_ = lean_ctor_get(v_v_136_, 1);
v_isSharedCheck_156_ = !lean_is_exclusive(v_v_136_);
if (v_isSharedCheck_156_ == 0)
{
v___x_148_ = v_v_136_;
v_isShared_149_ = v_isSharedCheck_156_;
goto v_resetjp_147_;
}
else
{
lean_inc(v_val_146_);
lean_inc(v_key_145_);
lean_dec(v_v_136_);
v___x_148_ = lean_box(0);
v_isShared_149_ = v_isSharedCheck_156_;
goto v_resetjp_147_;
}
v_resetjp_147_:
{
uint8_t v___x_150_; 
v___x_150_ = lean_name_eq(v_x_125_, v_key_145_);
if (v___x_150_ == 0)
{
lean_object* v___x_151_; lean_object* v___x_152_; 
lean_del_object(v___x_148_);
v___x_151_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_145_, v_val_146_, v_x_125_, v_x_126_);
v___x_152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_152_, 0, v___x_151_);
v___y_140_ = v___x_152_;
goto v___jp_139_;
}
else
{
lean_object* v___x_154_; 
lean_dec(v_val_146_);
lean_dec(v_key_145_);
if (v_isShared_149_ == 0)
{
lean_ctor_set(v___x_148_, 1, v_x_126_);
lean_ctor_set(v___x_148_, 0, v_x_125_);
v___x_154_ = v___x_148_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v_x_125_);
lean_ctor_set(v_reuseFailAlloc_155_, 1, v_x_126_);
v___x_154_ = v_reuseFailAlloc_155_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
v___y_140_ = v___x_154_;
goto v___jp_139_;
}
}
}
}
case 1:
{
lean_object* v_node_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_169_; 
v_node_157_ = lean_ctor_get(v_v_136_, 0);
v_isSharedCheck_169_ = !lean_is_exclusive(v_v_136_);
if (v_isSharedCheck_169_ == 0)
{
v___x_159_ = v_v_136_;
v_isShared_160_ = v_isSharedCheck_169_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_node_157_);
lean_dec(v_v_136_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_169_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
size_t v___x_161_; size_t v___x_162_; size_t v___x_163_; size_t v___x_164_; lean_object* v___x_165_; lean_object* v___x_167_; 
v___x_161_ = ((size_t)5ULL);
v___x_162_ = lean_usize_shift_right(v_x_123_, v___x_161_);
v___x_163_ = ((size_t)1ULL);
v___x_164_ = lean_usize_add(v_x_124_, v___x_163_);
v___x_165_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg(v_node_157_, v___x_162_, v___x_164_, v_x_125_, v_x_126_);
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 0, v___x_165_);
v___x_167_ = v___x_159_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_168_; 
v_reuseFailAlloc_168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_168_, 0, v___x_165_);
v___x_167_ = v_reuseFailAlloc_168_;
goto v_reusejp_166_;
}
v_reusejp_166_:
{
v___y_140_ = v___x_167_;
goto v___jp_139_;
}
}
}
default: 
{
lean_object* v___x_170_; 
v___x_170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_170_, 0, v_x_125_);
lean_ctor_set(v___x_170_, 1, v_x_126_);
v___y_140_ = v___x_170_;
goto v___jp_139_;
}
}
v___jp_139_:
{
lean_object* v___x_141_; lean_object* v___x_143_; 
v___x_141_ = lean_array_uset(v_xs_x27_138_, v___x_129_, v___y_140_);
if (v_isShared_135_ == 0)
{
lean_ctor_set(v___x_134_, 0, v___x_141_);
v___x_143_ = v___x_134_;
goto v_reusejp_142_;
}
else
{
lean_object* v_reuseFailAlloc_144_; 
v_reuseFailAlloc_144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_144_, 0, v___x_141_);
v___x_143_ = v_reuseFailAlloc_144_;
goto v_reusejp_142_;
}
v_reusejp_142_:
{
return v___x_143_;
}
}
}
}
}
else
{
lean_object* v_ks_173_; lean_object* v_vs_174_; lean_object* v___x_176_; uint8_t v_isShared_177_; uint8_t v_isSharedCheck_192_; 
v_ks_173_ = lean_ctor_get(v_x_122_, 0);
v_vs_174_ = lean_ctor_get(v_x_122_, 1);
v_isSharedCheck_192_ = !lean_is_exclusive(v_x_122_);
if (v_isSharedCheck_192_ == 0)
{
v___x_176_ = v_x_122_;
v_isShared_177_ = v_isSharedCheck_192_;
goto v_resetjp_175_;
}
else
{
lean_inc(v_vs_174_);
lean_inc(v_ks_173_);
lean_dec(v_x_122_);
v___x_176_ = lean_box(0);
v_isShared_177_ = v_isSharedCheck_192_;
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
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v_ks_173_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_vs_174_);
v___x_179_ = v_reuseFailAlloc_191_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
lean_object* v_newNode_180_; size_t v___x_181_; uint8_t v___x_182_; 
v_newNode_180_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1___redArg(v___x_179_, v_x_125_, v_x_126_);
v___x_181_ = ((size_t)7ULL);
v___x_182_ = lean_usize_dec_le(v___x_181_, v_x_124_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; 
v___x_183_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_180_);
v___x_184_ = lean_unsigned_to_nat(4u);
v___x_185_ = lean_nat_dec_lt(v___x_183_, v___x_184_);
lean_dec(v___x_183_);
if (v___x_185_ == 0)
{
lean_object* v_ks_186_; lean_object* v_vs_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
v_ks_186_ = lean_ctor_get(v_newNode_180_, 0);
lean_inc_ref(v_ks_186_);
v_vs_187_ = lean_ctor_get(v_newNode_180_, 1);
lean_inc_ref(v_vs_187_);
lean_dec_ref(v_newNode_180_);
v___x_188_ = lean_unsigned_to_nat(0u);
v___x_189_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg___closed__0);
v___x_190_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg(v_x_124_, v_ks_186_, v_vs_187_, v___x_188_, v___x_189_);
lean_dec_ref(v_vs_187_);
lean_dec_ref(v_ks_186_);
return v___x_190_;
}
else
{
return v_newNode_180_;
}
}
else
{
return v_newNode_180_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_193_, lean_object* v_keys_194_, lean_object* v_vals_195_, size_t v_i_196_, lean_object* v_entries_197_){
_start:
{
size_t v___x_198_; uint8_t v___x_199_; 
v___x_198_ = lean_array_size(v_keys_194_);
v___x_199_ = lean_usize_dec_lt(v_i_196_, v___x_198_);
if (v___x_199_ == 0)
{
return v_entries_197_;
}
else
{
lean_object* v_k_200_; lean_object* v_v_201_; uint64_t v___y_203_; 
v_k_200_ = lean_array_uget_borrowed(v_keys_194_, v_i_196_);
v_v_201_ = lean_array_uget_borrowed(v_vals_195_, v_i_196_);
if (lean_obj_tag(v_k_200_) == 0)
{
uint64_t v___x_213_; 
v___x_213_ = 1723ULL;
v___y_203_ = v___x_213_;
goto v___jp_202_;
}
else
{
uint64_t v_hash_214_; 
v_hash_214_ = lean_ctor_get_uint64(v_k_200_, sizeof(void*)*2);
v___y_203_ = v_hash_214_;
goto v___jp_202_;
}
v___jp_202_:
{
size_t v_h_204_; size_t v___x_205_; size_t v___x_206_; size_t v___x_207_; size_t v___x_208_; size_t v_h_209_; lean_object* v___x_210_; size_t v___x_211_; 
v_h_204_ = lean_uint64_to_usize(v___y_203_);
v___x_205_ = ((size_t)5ULL);
v___x_206_ = ((size_t)1ULL);
v___x_207_ = lean_usize_sub(v_depth_193_, v___x_206_);
v___x_208_ = lean_usize_mul(v___x_205_, v___x_207_);
v_h_209_ = lean_usize_shift_right(v_h_204_, v___x_208_);
lean_inc(v_v_201_);
lean_inc(v_k_200_);
v___x_210_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg(v_entries_197_, v_h_209_, v_depth_193_, v_k_200_, v_v_201_);
v___x_211_ = lean_usize_add(v_i_196_, v___x_206_);
v_i_196_ = v___x_211_;
v_entries_197_ = v___x_210_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_215_, lean_object* v_keys_216_, lean_object* v_vals_217_, lean_object* v_i_218_, lean_object* v_entries_219_){
_start:
{
size_t v_depth_boxed_220_; size_t v_i_boxed_221_; lean_object* v_res_222_; 
v_depth_boxed_220_ = lean_unbox_usize(v_depth_215_);
lean_dec(v_depth_215_);
v_i_boxed_221_ = lean_unbox_usize(v_i_218_);
lean_dec(v_i_218_);
v_res_222_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_220_, v_keys_216_, v_vals_217_, v_i_boxed_221_, v_entries_219_);
lean_dec_ref(v_vals_217_);
lean_dec_ref(v_keys_216_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_223_, lean_object* v_keys_224_, lean_object* v_vals_225_, lean_object* v_i_226_, lean_object* v_entries_227_){
_start:
{
size_t v_depth_boxed_228_; lean_object* v_res_229_; 
v_depth_boxed_228_ = lean_unbox_usize(v_depth_223_);
lean_dec(v_depth_223_);
v_res_229_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg(v_depth_boxed_228_, v_keys_224_, v_vals_225_, v_i_226_, v_entries_227_);
lean_dec_ref(v_vals_225_);
lean_dec_ref(v_keys_224_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg___boxed(lean_object* v_x_230_, lean_object* v_x_231_, lean_object* v_x_232_, lean_object* v_x_233_, lean_object* v_x_234_){
_start:
{
size_t v_x_520__boxed_235_; size_t v_x_521__boxed_236_; lean_object* v_res_237_; 
v_x_520__boxed_235_ = lean_unbox_usize(v_x_231_);
lean_dec(v_x_231_);
v_x_521__boxed_236_ = lean_unbox_usize(v_x_232_);
lean_dec(v_x_232_);
v_res_237_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg(v_x_230_, v_x_520__boxed_235_, v_x_521__boxed_236_, v_x_233_, v_x_234_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0___redArg(lean_object* v_x_238_, lean_object* v_x_239_, lean_object* v_x_240_){
_start:
{
uint64_t v___y_242_; 
if (lean_obj_tag(v_x_239_) == 0)
{
uint64_t v___x_246_; 
v___x_246_ = 1723ULL;
v___y_242_ = v___x_246_;
goto v___jp_241_;
}
else
{
uint64_t v_hash_247_; 
v_hash_247_ = lean_ctor_get_uint64(v_x_239_, sizeof(void*)*2);
v___y_242_ = v_hash_247_;
goto v___jp_241_;
}
v___jp_241_:
{
size_t v___x_243_; size_t v___x_244_; lean_object* v___x_245_; 
v___x_243_ = lean_uint64_to_usize(v___y_242_);
v___x_244_ = ((size_t)1ULL);
v___x_245_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg(v_x_238_, v___x_243_, v___x_244_, v_x_239_, v_x_240_);
return v___x_245_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxNodeKindSet_insert(lean_object* v_s_248_, lean_object* v_k_249_){
_start:
{
lean_object* v___x_250_; lean_object* v___x_251_; 
v___x_250_ = lean_box(0);
v___x_251_ = l_Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0___redArg(v_s_248_, v_k_249_, v___x_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0(lean_object* v_00_u03b2_252_, lean_object* v_x_253_, lean_object* v_x_254_, lean_object* v_x_255_){
_start:
{
lean_object* v___x_256_; 
v___x_256_ = l_Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0___redArg(v_x_253_, v_x_254_, v_x_255_);
return v___x_256_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0(lean_object* v_00_u03b2_257_, lean_object* v_x_258_, size_t v_x_259_, size_t v_x_260_, lean_object* v_x_261_, lean_object* v_x_262_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___redArg(v_x_258_, v_x_259_, v_x_260_, v_x_261_, v_x_262_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0___boxed(lean_object* v_00_u03b2_264_, lean_object* v_x_265_, lean_object* v_x_266_, lean_object* v_x_267_, lean_object* v_x_268_, lean_object* v_x_269_){
_start:
{
size_t v_x_719__boxed_270_; size_t v_x_720__boxed_271_; lean_object* v_res_272_; 
v_x_719__boxed_270_ = lean_unbox_usize(v_x_266_);
lean_dec(v_x_266_);
v_x_720__boxed_271_ = lean_unbox_usize(v_x_267_);
lean_dec(v_x_267_);
v_res_272_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0(v_00_u03b2_264_, v_x_265_, v_x_719__boxed_270_, v_x_720__boxed_271_, v_x_268_, v_x_269_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_273_, lean_object* v_n_274_, lean_object* v_k_275_, lean_object* v_v_276_){
_start:
{
lean_object* v___x_277_; 
v___x_277_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1___redArg(v_n_274_, v_k_275_, v_v_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_278_, size_t v_depth_279_, lean_object* v_keys_280_, lean_object* v_vals_281_, lean_object* v_heq_282_, lean_object* v_i_283_, lean_object* v_entries_284_){
_start:
{
lean_object* v___x_285_; 
v___x_285_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___redArg(v_depth_279_, v_keys_280_, v_vals_281_, v_i_283_, v_entries_284_);
return v___x_285_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_286_, lean_object* v_depth_287_, lean_object* v_keys_288_, lean_object* v_vals_289_, lean_object* v_heq_290_, lean_object* v_i_291_, lean_object* v_entries_292_){
_start:
{
size_t v_depth_boxed_293_; lean_object* v_res_294_; 
v_depth_boxed_293_ = lean_unbox_usize(v_depth_287_);
lean_dec(v_depth_287_);
v_res_294_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__2(v_00_u03b2_286_, v_depth_boxed_293_, v_keys_288_, v_vals_289_, v_heq_290_, v_i_291_, v_entries_292_);
lean_dec_ref(v_vals_289_);
lean_dec_ref(v_keys_288_);
return v_res_294_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_295_, lean_object* v_x_296_, lean_object* v_x_297_, lean_object* v_x_298_, lean_object* v_x_299_){
_start:
{
lean_object* v___x_300_; 
v___x_300_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Parser_SyntaxNodeKindSet_insert_spec__0_spec__0_spec__1_spec__2___redArg(v_x_296_, v_x_297_, v_x_298_, v_x_299_);
return v___x_300_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__12(void){
_start:
{
lean_object* v___x_327_; lean_object* v___x_328_; 
v___x_327_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__10));
v___x_328_ = l_Lean_mkAtom(v___x_327_);
return v___x_328_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__13(void){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_329_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__12, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__12_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__12);
v___x_330_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5));
v___x_331_ = lean_array_push(v___x_330_, v___x_329_);
return v___x_331_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__17(void){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_342_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__16));
v___x_343_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5));
v___x_344_ = lean_array_push(v___x_343_, v___x_342_);
return v___x_344_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__18(void){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_345_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__17, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__17_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__17);
v___x_346_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__15));
v___x_347_ = lean_box(2);
v___x_348_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
lean_ctor_set(v___x_348_, 1, v___x_346_);
lean_ctor_set(v___x_348_, 2, v___x_345_);
return v___x_348_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__19(void){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_349_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__18, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__18_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__18);
v___x_350_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__13, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__13_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__13);
v___x_351_ = lean_array_push(v___x_350_, v___x_349_);
return v___x_351_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__20(void){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_352_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__16));
v___x_353_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__19, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__19_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__19);
v___x_354_ = lean_array_push(v___x_353_, v___x_352_);
return v___x_354_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__21(void){
_start:
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_355_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__16));
v___x_356_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__20, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__20_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__20);
v___x_357_ = lean_array_push(v___x_356_, v___x_355_);
return v___x_357_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__22(void){
_start:
{
lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_358_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__16));
v___x_359_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__21, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__21_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__21);
v___x_360_ = lean_array_push(v___x_359_, v___x_358_);
return v___x_360_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__23(void){
_start:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; 
v___x_361_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__16));
v___x_362_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__22, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__22_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__22);
v___x_363_ = lean_array_push(v___x_362_, v___x_361_);
return v___x_363_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__24(void){
_start:
{
lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
v___x_364_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__23, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__23_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__23);
v___x_365_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__11));
v___x_366_ = lean_box(2);
v___x_367_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_367_, 0, v___x_366_);
lean_ctor_set(v___x_367_, 1, v___x_365_);
lean_ctor_set(v___x_367_, 2, v___x_364_);
return v___x_367_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__25(void){
_start:
{
lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; 
v___x_368_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__24, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__24_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__24);
v___x_369_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5));
v___x_370_ = lean_array_push(v___x_369_, v___x_368_);
return v___x_370_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__26(void){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_371_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__25, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__25_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__25);
v___x_372_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__9));
v___x_373_ = lean_box(2);
v___x_374_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_374_, 0, v___x_373_);
lean_ctor_set(v___x_374_, 1, v___x_372_);
lean_ctor_set(v___x_374_, 2, v___x_371_);
return v___x_374_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__27(void){
_start:
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
v___x_375_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__26, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__26_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__26);
v___x_376_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5));
v___x_377_ = lean_array_push(v___x_376_, v___x_375_);
return v___x_377_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__28(void){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___x_378_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__27, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__27_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__27);
v___x_379_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__7));
v___x_380_ = lean_box(2);
v___x_381_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
lean_ctor_set(v___x_381_, 1, v___x_379_);
lean_ctor_set(v___x_381_, 2, v___x_378_);
return v___x_381_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__29(void){
_start:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_382_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__28, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__28_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__28);
v___x_383_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__5));
v___x_384_ = lean_array_push(v___x_383_, v___x_382_);
return v___x_384_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v___x_385_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__29, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__29_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__29);
v___x_386_ = ((lean_object*)(l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__4));
v___x_387_ = lean_box(2);
v___x_388_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_388_, 0, v___x_387_);
lean_ctor_set(v___x_388_, 1, v___x_386_);
lean_ctor_set(v___x_388_, 2, v___x_385_);
return v___x_388_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_endPos__valid___autoParam(void){
_start:
{
lean_object* v___x_389_; 
v___x_389_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30);
return v___x_389_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedInputContext___closed__1(void){
_start:
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_391_ = lean_unsigned_to_nat(0u);
v___x_392_ = l_Lean_instInhabitedFileMap_default;
v___x_393_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
v___x_394_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_394_, 0, v___x_393_);
lean_ctor_set(v___x_394_, 1, v___x_393_);
lean_ctor_set(v___x_394_, 2, v___x_392_);
lean_ctor_set(v___x_394_, 3, v___x_391_);
return v___x_394_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedInputContext(void){
_start:
{
lean_object* v___x_395_; 
v___x_395_ = lean_obj_once(&l_Lean_Parser_instInhabitedInputContext___closed__1, &l_Lean_Parser_instInhabitedInputContext___closed__1_once, _init_l_Lean_Parser_instInhabitedInputContext___closed__1);
return v___x_395_;
}
}
static lean_object* _init_l_Lean_Parser_InputContext_mk___auto__1(void){
_start:
{
lean_object* v___x_396_; 
v___x_396_ = lean_obj_once(&l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30, &l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30_once, _init_l_Lean_Parser_InputContext_endPos__valid___autoParam___closed__30);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_mk___redArg(lean_object* v_input_397_, lean_object* v_fileName_398_, lean_object* v_endPos_399_, lean_object* v_fileMap_400_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_401_, 0, v_input_397_);
lean_ctor_set(v___x_401_, 1, v_fileName_398_);
lean_ctor_set(v___x_401_, 2, v_fileMap_400_);
lean_ctor_set(v___x_401_, 3, v_endPos_399_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_mk(lean_object* v_input_402_, lean_object* v_fileName_403_, lean_object* v_endPos_404_, lean_object* v_endPos__valid_405_, lean_object* v_fileMap_406_){
_start:
{
lean_object* v___x_407_; 
v___x_407_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_407_, 0, v_input_402_);
lean_ctor_set(v___x_407_, 1, v_fileName_403_);
lean_ctor_set(v___x_407_, 2, v_fileMap_406_);
lean_ctor_set(v___x_407_, 3, v_endPos_404_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_input(lean_object* v_c_408_){
_start:
{
lean_object* v_inputString_409_; lean_object* v_endPos_410_; lean_object* v___x_411_; lean_object* v___x_412_; 
v_inputString_409_ = lean_ctor_get(v_c_408_, 0);
v_endPos_410_ = lean_ctor_get(v_c_408_, 3);
v___x_411_ = lean_unsigned_to_nat(0u);
v___x_412_ = lean_string_utf8_extract(v_inputString_409_, v___x_411_, v_endPos_410_);
return v___x_412_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_input___boxed(lean_object* v_c_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Lean_Parser_InputContext_input(v_c_413_);
lean_dec_ref(v_c_413_);
return v_res_414_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_InputContext_atEnd(lean_object* v_c_415_, lean_object* v_p_416_){
_start:
{
lean_object* v_endPos_417_; uint8_t v___x_418_; 
v_endPos_417_ = lean_ctor_get(v_c_415_, 3);
v___x_418_ = lean_nat_dec_le(v_endPos_417_, v_p_416_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_atEnd___boxed(lean_object* v_c_419_, lean_object* v_p_420_){
_start:
{
uint8_t v_res_421_; lean_object* v_r_422_; 
v_res_421_ = l_Lean_Parser_InputContext_atEnd(v_c_419_, v_p_420_);
lean_dec(v_p_420_);
lean_dec_ref(v_c_419_);
v_r_422_ = lean_box(v_res_421_);
return v_r_422_;
}
}
LEAN_EXPORT uint32_t l_Lean_Parser_InputContext_get(lean_object* v_c_423_, lean_object* v_p_424_){
_start:
{
lean_object* v_inputString_425_; uint32_t v___x_426_; 
v_inputString_425_ = lean_ctor_get(v_c_423_, 0);
v___x_426_ = lean_string_utf8_get(v_inputString_425_, v_p_424_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_get___boxed(lean_object* v_c_427_, lean_object* v_p_428_){
_start:
{
uint32_t v_res_429_; lean_object* v_r_430_; 
v_res_429_ = l_Lean_Parser_InputContext_get(v_c_427_, v_p_428_);
lean_dec(v_p_428_);
lean_dec_ref(v_c_427_);
v_r_430_ = lean_box_uint32(v_res_429_);
return v_r_430_;
}
}
LEAN_EXPORT uint32_t l_Lean_Parser_InputContext_get_x27___redArg(lean_object* v_c_431_, lean_object* v_p_432_){
_start:
{
lean_object* v_inputString_433_; uint32_t v___x_434_; 
v_inputString_433_ = lean_ctor_get(v_c_431_, 0);
v___x_434_ = lean_string_utf8_get_fast(v_inputString_433_, v_p_432_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_get_x27___redArg___boxed(lean_object* v_c_435_, lean_object* v_p_436_){
_start:
{
uint32_t v_res_437_; lean_object* v_r_438_; 
v_res_437_ = l_Lean_Parser_InputContext_get_x27___redArg(v_c_435_, v_p_436_);
lean_dec(v_p_436_);
lean_dec_ref(v_c_435_);
v_r_438_ = lean_box_uint32(v_res_437_);
return v_r_438_;
}
}
LEAN_EXPORT uint32_t l_Lean_Parser_InputContext_get_x27(lean_object* v_c_439_, lean_object* v_p_440_, lean_object* v_h_441_){
_start:
{
lean_object* v_inputString_442_; uint32_t v___x_443_; 
v_inputString_442_ = lean_ctor_get(v_c_439_, 0);
v___x_443_ = lean_string_utf8_get_fast(v_inputString_442_, v_p_440_);
return v___x_443_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_get_x27___boxed(lean_object* v_c_444_, lean_object* v_p_445_, lean_object* v_h_446_){
_start:
{
uint32_t v_res_447_; lean_object* v_r_448_; 
v_res_447_ = l_Lean_Parser_InputContext_get_x27(v_c_444_, v_p_445_, v_h_446_);
lean_dec(v_p_445_);
lean_dec_ref(v_c_444_);
v_r_448_ = lean_box_uint32(v_res_447_);
return v_r_448_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next(lean_object* v_c_449_, lean_object* v_p_450_){
_start:
{
lean_object* v_inputString_451_; lean_object* v___x_452_; 
v_inputString_451_ = lean_ctor_get(v_c_449_, 0);
v___x_452_ = lean_string_utf8_next(v_inputString_451_, v_p_450_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next___boxed(lean_object* v_c_453_, lean_object* v_p_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l_Lean_Parser_InputContext_next(v_c_453_, v_p_454_);
lean_dec(v_p_454_);
lean_dec_ref(v_c_453_);
return v_res_455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next_x27___redArg(lean_object* v_c_456_, lean_object* v_p_457_){
_start:
{
lean_object* v_inputString_458_; lean_object* v___x_459_; 
v_inputString_458_ = lean_ctor_get(v_c_456_, 0);
v___x_459_ = lean_string_utf8_next_fast(v_inputString_458_, v_p_457_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next_x27___redArg___boxed(lean_object* v_c_460_, lean_object* v_p_461_){
_start:
{
lean_object* v_res_462_; 
v_res_462_ = l_Lean_Parser_InputContext_next_x27___redArg(v_c_460_, v_p_461_);
lean_dec(v_p_461_);
lean_dec_ref(v_c_460_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next_x27(lean_object* v_c_463_, lean_object* v_p_464_, lean_object* v_h_465_){
_start:
{
lean_object* v_inputString_466_; lean_object* v___x_467_; 
v_inputString_466_ = lean_ctor_get(v_c_463_, 0);
v___x_467_ = lean_string_utf8_next_fast(v_inputString_466_, v_p_464_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_next_x27___boxed(lean_object* v_c_468_, lean_object* v_p_469_, lean_object* v_h_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l_Lean_Parser_InputContext_next_x27(v_c_468_, v_p_469_, v_h_470_);
lean_dec(v_p_469_);
lean_dec_ref(v_c_468_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_extract(lean_object* v_c_472_, lean_object* v_a_473_, lean_object* v_a_474_){
_start:
{
lean_object* v_inputString_475_; lean_object* v___x_476_; 
v_inputString_475_ = lean_ctor_get(v_c_472_, 0);
v___x_476_ = lean_string_utf8_extract(v_inputString_475_, v_a_473_, v_a_474_);
return v___x_476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_extract___boxed(lean_object* v_c_477_, lean_object* v_a_478_, lean_object* v_a_479_){
_start:
{
lean_object* v_res_480_; 
v_res_480_ = l_Lean_Parser_InputContext_extract(v_c_477_, v_a_478_, v_a_479_);
lean_dec(v_a_479_);
lean_dec(v_a_478_);
lean_dec_ref(v_c_477_);
return v_res_480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_substring(lean_object* v_c_481_, lean_object* v_startPos_482_, lean_object* v_stopPos_483_){
_start:
{
lean_object* v_inputString_484_; lean_object* v_endPos_485_; uint8_t v___x_486_; 
v_inputString_484_ = lean_ctor_get(v_c_481_, 0);
v_endPos_485_ = lean_ctor_get(v_c_481_, 3);
v___x_486_ = lean_nat_dec_le(v_stopPos_483_, v_endPos_485_);
if (v___x_486_ == 0)
{
lean_object* v___x_487_; 
lean_dec(v_stopPos_483_);
lean_inc(v_endPos_485_);
lean_inc_ref(v_inputString_484_);
v___x_487_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_487_, 0, v_inputString_484_);
lean_ctor_set(v___x_487_, 1, v_startPos_482_);
lean_ctor_set(v___x_487_, 2, v_endPos_485_);
return v___x_487_;
}
else
{
lean_object* v___x_488_; 
lean_inc_ref(v_inputString_484_);
v___x_488_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_488_, 0, v_inputString_484_);
lean_ctor_set(v___x_488_, 1, v_startPos_482_);
lean_ctor_set(v___x_488_, 2, v_stopPos_483_);
return v___x_488_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_substring___boxed(lean_object* v_c_489_, lean_object* v_startPos_490_, lean_object* v_stopPos_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l_Lean_Parser_InputContext_substring(v_c_489_, v_startPos_490_, v_stopPos_491_);
lean_dec_ref(v_c_489_);
return v_res_492_;
}
}
LEAN_EXPORT uint32_t l_Lean_Parser_InputContext_getNext(lean_object* v_input_493_, lean_object* v_pos_494_){
_start:
{
lean_object* v_inputString_495_; lean_object* v___x_496_; uint32_t v___x_497_; 
v_inputString_495_ = lean_ctor_get(v_input_493_, 0);
v___x_496_ = lean_string_utf8_next(v_inputString_495_, v_pos_494_);
v___x_497_ = lean_string_utf8_get(v_inputString_495_, v___x_496_);
lean_dec(v___x_496_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_getNext___boxed(lean_object* v_input_498_, lean_object* v_pos_499_){
_start:
{
uint32_t v_res_500_; lean_object* v_r_501_; 
v_res_500_ = l_Lean_Parser_InputContext_getNext(v_input_498_, v_pos_499_);
lean_dec(v_pos_499_);
lean_dec_ref(v_input_498_);
v_r_501_ = lean_box_uint32(v_res_500_);
return v_r_501_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_prev(lean_object* v_c_502_, lean_object* v_pos_503_){
_start:
{
lean_object* v_inputString_504_; lean_object* v___x_505_; 
v_inputString_504_ = lean_ctor_get(v_c_502_, 0);
v___x_505_ = lean_string_utf8_prev(v_inputString_504_, v_pos_503_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_InputContext_prev___boxed(lean_object* v_c_506_, lean_object* v_pos_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l_Lean_Parser_InputContext_prev(v_c_506_, v_pos_507_);
lean_dec(v_pos_507_);
lean_dec_ref(v_c_506_);
return v_res_508_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqCacheableParserContext_unsafe__2(lean_object* v_a_510_, lean_object* v_b_511_){
_start:
{
lean_object* v_forbiddenTks_512_; lean_object* v_forbiddenTks_513_; size_t v___x_514_; size_t v___x_515_; uint8_t v___x_516_; 
v_forbiddenTks_512_ = lean_ctor_get(v_a_510_, 3);
v_forbiddenTks_513_ = lean_ctor_get(v_b_511_, 3);
v___x_514_ = lean_ptr_addr(v_forbiddenTks_512_);
v___x_515_ = lean_ptr_addr(v_forbiddenTks_513_);
v___x_516_ = lean_usize_dec_eq(v___x_514_, v___x_515_);
if (v___x_516_ == 0)
{
lean_object* v___x_517_; lean_object* v___x_518_; uint8_t v___x_519_; 
v___x_517_ = lean_array_get_size(v_forbiddenTks_512_);
v___x_518_ = lean_array_get_size(v_forbiddenTks_513_);
v___x_519_ = lean_nat_dec_eq(v___x_517_, v___x_518_);
if (v___x_519_ == 0)
{
return v___x_519_;
}
else
{
lean_object* v___f_520_; uint8_t v___x_521_; 
v___f_520_ = ((lean_object*)(l_Lean_Parser_instBEqCacheableParserContext_unsafe__2___closed__0));
v___x_521_ = l_Array_isEqvAux___redArg(v_forbiddenTks_512_, v_forbiddenTks_513_, v___f_520_, v___x_517_);
return v___x_521_;
}
}
else
{
return v___x_516_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqCacheableParserContext_unsafe__2___boxed(lean_object* v_a_522_, lean_object* v_b_523_){
_start:
{
uint8_t v_res_524_; lean_object* v_r_525_; 
v_res_524_ = l_Lean_Parser_instBEqCacheableParserContext_unsafe__2(v_a_522_, v_b_523_);
lean_dec_ref(v_b_523_);
lean_dec_ref(v_a_522_);
v_r_525_ = lean_box(v_res_524_);
return v_r_525_;
}
}
static lean_object* _init_l_Lean_Parser_instBEqCacheableParserContext___lam__0___closed__0(void){
_start:
{
lean_object* v___x_526_; lean_object* v___f_527_; 
v___x_526_ = lean_alloc_closure((void*)(l_instDecidableEqRaw___boxed), 2, 0);
v___f_527_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_527_, 0, v___x_526_);
return v___f_527_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqCacheableParserContext___lam__0(lean_object* v___f_528_, lean_object* v_a_529_, lean_object* v_b_530_){
_start:
{
lean_object* v_prec_531_; lean_object* v_quotDepth_532_; uint8_t v_suppressInsideQuot_533_; lean_object* v_savedPos_x3f_534_; lean_object* v_forbiddenTks_535_; lean_object* v_prec_536_; lean_object* v_quotDepth_537_; uint8_t v_suppressInsideQuot_538_; lean_object* v_savedPos_x3f_539_; lean_object* v_forbiddenTks_540_; uint8_t v___x_541_; 
v_prec_531_ = lean_ctor_get(v_a_529_, 0);
lean_inc(v_prec_531_);
v_quotDepth_532_ = lean_ctor_get(v_a_529_, 1);
lean_inc(v_quotDepth_532_);
v_suppressInsideQuot_533_ = lean_ctor_get_uint8(v_a_529_, sizeof(void*)*4);
v_savedPos_x3f_534_ = lean_ctor_get(v_a_529_, 2);
lean_inc(v_savedPos_x3f_534_);
v_forbiddenTks_535_ = lean_ctor_get(v_a_529_, 3);
lean_inc_ref(v_forbiddenTks_535_);
lean_dec_ref(v_a_529_);
v_prec_536_ = lean_ctor_get(v_b_530_, 0);
lean_inc(v_prec_536_);
v_quotDepth_537_ = lean_ctor_get(v_b_530_, 1);
lean_inc(v_quotDepth_537_);
v_suppressInsideQuot_538_ = lean_ctor_get_uint8(v_b_530_, sizeof(void*)*4);
v_savedPos_x3f_539_ = lean_ctor_get(v_b_530_, 2);
lean_inc(v_savedPos_x3f_539_);
v_forbiddenTks_540_ = lean_ctor_get(v_b_530_, 3);
lean_inc_ref(v_forbiddenTks_540_);
lean_dec_ref(v_b_530_);
v___x_541_ = lean_nat_dec_eq(v_prec_531_, v_prec_536_);
lean_dec(v_prec_536_);
lean_dec(v_prec_531_);
if (v___x_541_ == 0)
{
lean_dec_ref(v_forbiddenTks_540_);
lean_dec(v_savedPos_x3f_539_);
lean_dec(v_quotDepth_537_);
lean_dec_ref(v_forbiddenTks_535_);
lean_dec(v_savedPos_x3f_534_);
lean_dec(v_quotDepth_532_);
lean_dec_ref(v___f_528_);
return v___x_541_;
}
else
{
uint8_t v___x_542_; 
v___x_542_ = lean_nat_dec_eq(v_quotDepth_532_, v_quotDepth_537_);
lean_dec(v_quotDepth_537_);
lean_dec(v_quotDepth_532_);
if (v___x_542_ == 0)
{
lean_dec_ref(v_forbiddenTks_540_);
lean_dec(v_savedPos_x3f_539_);
lean_dec_ref(v_forbiddenTks_535_);
lean_dec(v_savedPos_x3f_534_);
lean_dec_ref(v___f_528_);
return v___x_542_;
}
else
{
if (v_suppressInsideQuot_538_ == 0)
{
if (v_suppressInsideQuot_533_ == 0)
{
goto v___jp_543_;
}
else
{
lean_dec_ref(v_forbiddenTks_540_);
lean_dec(v_savedPos_x3f_539_);
lean_dec_ref(v_forbiddenTks_535_);
lean_dec(v_savedPos_x3f_534_);
lean_dec_ref(v___f_528_);
return v_suppressInsideQuot_538_;
}
}
else
{
if (v_suppressInsideQuot_533_ == 0)
{
lean_dec_ref(v_forbiddenTks_540_);
lean_dec(v_savedPos_x3f_539_);
lean_dec_ref(v_forbiddenTks_535_);
lean_dec(v_savedPos_x3f_534_);
lean_dec_ref(v___f_528_);
return v_suppressInsideQuot_533_;
}
else
{
goto v___jp_543_;
}
}
v___jp_543_:
{
lean_object* v___f_544_; uint8_t v___x_545_; 
v___f_544_ = lean_obj_once(&l_Lean_Parser_instBEqCacheableParserContext___lam__0___closed__0, &l_Lean_Parser_instBEqCacheableParserContext___lam__0___closed__0_once, _init_l_Lean_Parser_instBEqCacheableParserContext___lam__0___closed__0);
v___x_545_ = l_instBEqOption_beq___redArg(v___f_544_, v_savedPos_x3f_534_, v_savedPos_x3f_539_);
if (v___x_545_ == 0)
{
lean_dec_ref(v_forbiddenTks_540_);
lean_dec_ref(v_forbiddenTks_535_);
lean_dec_ref(v___f_528_);
return v___x_545_;
}
else
{
size_t v___x_546_; size_t v___x_547_; uint8_t v___x_548_; 
v___x_546_ = lean_ptr_addr(v_forbiddenTks_535_);
v___x_547_ = lean_ptr_addr(v_forbiddenTks_540_);
v___x_548_ = lean_usize_dec_eq(v___x_546_, v___x_547_);
if (v___x_548_ == 0)
{
lean_object* v___x_549_; lean_object* v___x_550_; uint8_t v___x_551_; 
v___x_549_ = lean_array_get_size(v_forbiddenTks_535_);
v___x_550_ = lean_array_get_size(v_forbiddenTks_540_);
v___x_551_ = lean_nat_dec_eq(v___x_549_, v___x_550_);
if (v___x_551_ == 0)
{
lean_dec_ref(v_forbiddenTks_540_);
lean_dec_ref(v_forbiddenTks_535_);
lean_dec_ref(v___f_528_);
return v___x_551_;
}
else
{
uint8_t v___x_552_; 
v___x_552_ = l_Array_isEqvAux___redArg(v_forbiddenTks_535_, v_forbiddenTks_540_, v___f_528_, v___x_549_);
lean_dec_ref(v_forbiddenTks_540_);
lean_dec_ref(v_forbiddenTks_535_);
return v___x_552_;
}
}
else
{
lean_dec_ref(v_forbiddenTks_540_);
lean_dec_ref(v_forbiddenTks_535_);
lean_dec_ref(v___f_528_);
return v___x_548_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqCacheableParserContext___lam__0___boxed(lean_object* v___f_553_, lean_object* v_a_554_, lean_object* v_b_555_){
_start:
{
uint8_t v_res_556_; lean_object* v_r_557_; 
v_res_556_ = l_Lean_Parser_instBEqCacheableParserContext___lam__0(v___f_553_, v_a_554_, v_b_555_);
v_r_557_ = lean_box(v_res_556_);
return v_r_557_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instCoeParserContextInputContext___lam__0(lean_object* v_x_561_){
_start:
{
lean_object* v_toInputContext_562_; 
v_toInputContext_562_ = lean_ctor_get(v_x_561_, 0);
lean_inc_ref(v_toInputContext_562_);
return v_toInputContext_562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instCoeParserContextInputContext___lam__0___boxed(lean_object* v_x_563_){
_start:
{
lean_object* v_res_564_; 
v_res_564_ = l_Lean_Parser_instCoeParserContextInputContext___lam__0(v_x_563_);
lean_dec_ref(v_x_563_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_setEndPos___redArg(lean_object* v_c_567_, lean_object* v_endPos_568_){
_start:
{
lean_object* v_toInputContext_569_; lean_object* v_toParserModuleContext_570_; lean_object* v_toCacheableParserContext_571_; lean_object* v_tokens_572_; lean_object* v___x_574_; uint8_t v_isShared_575_; uint8_t v_isSharedCheck_590_; 
v_toInputContext_569_ = lean_ctor_get(v_c_567_, 0);
v_toParserModuleContext_570_ = lean_ctor_get(v_c_567_, 1);
v_toCacheableParserContext_571_ = lean_ctor_get(v_c_567_, 2);
v_tokens_572_ = lean_ctor_get(v_c_567_, 3);
v_isSharedCheck_590_ = !lean_is_exclusive(v_c_567_);
if (v_isSharedCheck_590_ == 0)
{
v___x_574_ = v_c_567_;
v_isShared_575_ = v_isSharedCheck_590_;
goto v_resetjp_573_;
}
else
{
lean_inc(v_tokens_572_);
lean_inc(v_toCacheableParserContext_571_);
lean_inc(v_toParserModuleContext_570_);
lean_inc(v_toInputContext_569_);
lean_dec(v_c_567_);
v___x_574_ = lean_box(0);
v_isShared_575_ = v_isSharedCheck_590_;
goto v_resetjp_573_;
}
v_resetjp_573_:
{
lean_object* v_inputString_576_; lean_object* v_fileName_577_; lean_object* v_fileMap_578_; lean_object* v___x_580_; uint8_t v_isShared_581_; uint8_t v_isSharedCheck_588_; 
v_inputString_576_ = lean_ctor_get(v_toInputContext_569_, 0);
v_fileName_577_ = lean_ctor_get(v_toInputContext_569_, 1);
v_fileMap_578_ = lean_ctor_get(v_toInputContext_569_, 2);
v_isSharedCheck_588_ = !lean_is_exclusive(v_toInputContext_569_);
if (v_isSharedCheck_588_ == 0)
{
lean_object* v_unused_589_; 
v_unused_589_ = lean_ctor_get(v_toInputContext_569_, 3);
lean_dec(v_unused_589_);
v___x_580_ = v_toInputContext_569_;
v_isShared_581_ = v_isSharedCheck_588_;
goto v_resetjp_579_;
}
else
{
lean_inc(v_fileMap_578_);
lean_inc(v_fileName_577_);
lean_inc(v_inputString_576_);
lean_dec(v_toInputContext_569_);
v___x_580_ = lean_box(0);
v_isShared_581_ = v_isSharedCheck_588_;
goto v_resetjp_579_;
}
v_resetjp_579_:
{
lean_object* v___x_583_; 
if (v_isShared_581_ == 0)
{
lean_ctor_set(v___x_580_, 3, v_endPos_568_);
v___x_583_ = v___x_580_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_inputString_576_);
lean_ctor_set(v_reuseFailAlloc_587_, 1, v_fileName_577_);
lean_ctor_set(v_reuseFailAlloc_587_, 2, v_fileMap_578_);
lean_ctor_set(v_reuseFailAlloc_587_, 3, v_endPos_568_);
v___x_583_ = v_reuseFailAlloc_587_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
lean_object* v___x_585_; 
if (v_isShared_575_ == 0)
{
lean_ctor_set(v___x_574_, 0, v___x_583_);
v___x_585_ = v___x_574_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v___x_583_);
lean_ctor_set(v_reuseFailAlloc_586_, 1, v_toParserModuleContext_570_);
lean_ctor_set(v_reuseFailAlloc_586_, 2, v_toCacheableParserContext_571_);
lean_ctor_set(v_reuseFailAlloc_586_, 3, v_tokens_572_);
v___x_585_ = v_reuseFailAlloc_586_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
return v___x_585_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserContext_setEndPos(lean_object* v_c_591_, lean_object* v_endPos_592_, lean_object* v_endPos__valid_593_){
_start:
{
lean_object* v___x_594_; 
v___x_594_ = l_Lean_Parser_ParserContext_setEndPos___redArg(v_c_591_, v_endPos_592_);
return v___x_594_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Parser_instBEqError_beq_spec__0(lean_object* v_x_601_, lean_object* v_x_602_){
_start:
{
if (lean_obj_tag(v_x_601_) == 0)
{
if (lean_obj_tag(v_x_602_) == 0)
{
uint8_t v___x_603_; 
v___x_603_ = 1;
return v___x_603_;
}
else
{
uint8_t v___x_604_; 
v___x_604_ = 0;
return v___x_604_;
}
}
else
{
if (lean_obj_tag(v_x_602_) == 0)
{
uint8_t v___x_605_; 
v___x_605_ = 0;
return v___x_605_;
}
else
{
lean_object* v_head_606_; lean_object* v_tail_607_; lean_object* v_head_608_; lean_object* v_tail_609_; uint8_t v___x_610_; 
v_head_606_ = lean_ctor_get(v_x_601_, 0);
v_tail_607_ = lean_ctor_get(v_x_601_, 1);
v_head_608_ = lean_ctor_get(v_x_602_, 0);
v_tail_609_ = lean_ctor_get(v_x_602_, 1);
v___x_610_ = lean_string_dec_eq(v_head_606_, v_head_608_);
if (v___x_610_ == 0)
{
return v___x_610_;
}
else
{
v_x_601_ = v_tail_607_;
v_x_602_ = v_tail_609_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Parser_instBEqError_beq_spec__0___boxed(lean_object* v_x_612_, lean_object* v_x_613_){
_start:
{
uint8_t v_res_614_; lean_object* v_r_615_; 
v_res_614_ = l_List_beq___at___00Lean_Parser_instBEqError_beq_spec__0(v_x_612_, v_x_613_);
lean_dec(v_x_613_);
lean_dec(v_x_612_);
v_r_615_ = lean_box(v_res_614_);
return v_r_615_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqError_beq(lean_object* v_x_616_, lean_object* v_x_617_){
_start:
{
lean_object* v_unexpectedTk_618_; lean_object* v_unexpected_619_; lean_object* v_expected_620_; lean_object* v_unexpectedTk_621_; lean_object* v_unexpected_622_; lean_object* v_expected_623_; uint8_t v___x_624_; 
v_unexpectedTk_618_ = lean_ctor_get(v_x_616_, 0);
v_unexpected_619_ = lean_ctor_get(v_x_616_, 1);
v_expected_620_ = lean_ctor_get(v_x_616_, 2);
v_unexpectedTk_621_ = lean_ctor_get(v_x_617_, 0);
v_unexpected_622_ = lean_ctor_get(v_x_617_, 1);
v_expected_623_ = lean_ctor_get(v_x_617_, 2);
v___x_624_ = l_Lean_Syntax_structEq(v_unexpectedTk_618_, v_unexpectedTk_621_);
if (v___x_624_ == 0)
{
return v___x_624_;
}
else
{
uint8_t v___x_625_; 
v___x_625_ = lean_string_dec_eq(v_unexpected_619_, v_unexpected_622_);
if (v___x_625_ == 0)
{
return v___x_625_;
}
else
{
uint8_t v___x_626_; 
v___x_626_ = l_List_beq___at___00Lean_Parser_instBEqError_beq_spec__0(v_expected_620_, v_expected_623_);
return v___x_626_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqError_beq___boxed(lean_object* v_x_627_, lean_object* v_x_628_){
_start:
{
uint8_t v_res_629_; lean_object* v_r_630_; 
v_res_629_ = l_Lean_Parser_instBEqError_beq(v_x_627_, v_x_628_);
lean_dec_ref(v_x_628_);
lean_dec_ref(v_x_627_);
v_r_630_ = lean_box(v_res_629_);
return v_r_630_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString(lean_object* v_x_635_){
_start:
{
if (lean_obj_tag(v_x_635_) == 0)
{
lean_object* v___x_636_; 
v___x_636_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
return v___x_636_;
}
else
{
lean_object* v_tail_637_; 
v_tail_637_ = lean_ctor_get(v_x_635_, 1);
if (lean_obj_tag(v_tail_637_) == 0)
{
lean_object* v_head_638_; 
v_head_638_ = lean_ctor_get(v_x_635_, 0);
lean_inc(v_head_638_);
lean_dec_ref_known(v_x_635_, 2);
return v_head_638_;
}
else
{
lean_object* v_tail_639_; 
lean_inc_ref(v_tail_637_);
v_tail_639_ = lean_ctor_get(v_tail_637_, 1);
if (lean_obj_tag(v_tail_639_) == 0)
{
lean_object* v_head_640_; lean_object* v_head_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v_head_640_ = lean_ctor_get(v_x_635_, 0);
lean_inc(v_head_640_);
lean_dec_ref_known(v_x_635_, 2);
v_head_641_ = lean_ctor_get(v_tail_637_, 0);
lean_inc(v_head_641_);
lean_dec_ref_known(v_tail_637_, 2);
v___x_642_ = ((lean_object*)(l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__0));
v___x_643_ = lean_string_append(v_head_640_, v___x_642_);
v___x_644_ = lean_string_append(v___x_643_, v_head_641_);
lean_dec(v_head_641_);
return v___x_644_;
}
else
{
lean_object* v_head_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
v_head_645_ = lean_ctor_get(v_x_635_, 0);
lean_inc(v_head_645_);
lean_dec_ref_known(v_x_635_, 2);
v___x_646_ = ((lean_object*)(l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__1));
v___x_647_ = lean_string_append(v_head_645_, v___x_646_);
v___x_648_ = l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString(v_tail_637_);
v___x_649_ = lean_string_append(v___x_647_, v___x_648_);
lean_dec_ref(v___x_648_);
return v___x_649_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_eraseReps___at___00Lean_Parser_Error_toString_spec__0(lean_object* v_as_650_){
_start:
{
lean_object* v___f_651_; lean_object* v___x_652_; 
v___f_651_ = ((lean_object*)(l_Lean_Parser_instBEqCacheableParserContext_unsafe__2___closed__0));
v___x_652_ = l_List_eraseRepsBy___redArg(v___f_651_, v_as_650_);
return v___x_652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg___usize(size_t v_hi_653_, lean_object* v_pivot_654_, lean_object* v_as_655_, lean_object* v_i_656_, size_t v_k_657_){
_start:
{
lean_object* v_hi_658_; lean_object* v_k_659_; uint8_t v___x_660_; 
v_hi_658_ = lean_usize_to_nat(v_hi_653_);
v_k_659_ = lean_usize_to_nat(v_k_657_);
v___x_660_ = lean_usize_dec_lt(v_k_657_, v_hi_653_);
if (v___x_660_ == 0)
{
lean_object* v___x_661_; lean_object* v___x_662_; 
lean_dec(v_k_659_);
v___x_661_ = lean_array_fswap(v_as_655_, v_i_656_, v_hi_658_);
lean_dec(v_hi_658_);
v___x_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_662_, 0, v_i_656_);
lean_ctor_set(v___x_662_, 1, v___x_661_);
return v___x_662_;
}
else
{
lean_object* v___x_663_; uint8_t v___x_664_; 
lean_dec(v_hi_658_);
v___x_663_ = lean_array_uget_borrowed(v_as_655_, v_k_657_);
v___x_664_ = lean_string_dec_lt(v___x_663_, v_pivot_654_);
if (v___x_664_ == 0)
{
size_t v___x_665_; size_t v___x_666_; 
lean_dec(v_k_659_);
v___x_665_ = ((size_t)1ULL);
v___x_666_ = lean_usize_add(v_k_657_, v___x_665_);
v_k_657_ = v___x_666_;
goto _start;
}
else
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; size_t v___x_671_; size_t v___x_672_; 
v___x_668_ = lean_array_fswap(v_as_655_, v_i_656_, v_k_659_);
lean_dec(v_k_659_);
v___x_669_ = lean_unsigned_to_nat(1u);
v___x_670_ = lean_nat_add(v_i_656_, v___x_669_);
lean_dec(v_i_656_);
v___x_671_ = ((size_t)1ULL);
v___x_672_ = lean_usize_add(v_k_657_, v___x_671_);
v_as_655_ = v___x_668_;
v_i_656_ = v___x_670_;
v_k_657_ = v___x_672_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg(lean_object* v_hi_674_, lean_object* v_pivot_675_, lean_object* v_as_676_, lean_object* v_i_677_, lean_object* v_k_678_){
_start:
{
uint8_t v___x_693_; 
v___x_693_ = lean_is_scalar(v_hi_674_);
if (v___x_693_ == 0)
{
goto v___jp_679_;
}
else
{
uint8_t v___x_694_; 
v___x_694_ = lean_is_scalar(v_k_678_);
if (v___x_694_ == 0)
{
goto v___jp_679_;
}
else
{
size_t v___x_695_; size_t v___x_696_; lean_object* v___x_697_; 
v___x_695_ = lean_usize_of_nat(v_hi_674_);
v___x_696_ = lean_usize_of_nat(v_k_678_);
lean_dec(v_k_678_);
v___x_697_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg___usize(v___x_695_, v_pivot_675_, v_as_676_, v_i_677_, v___x_696_);
return v___x_697_;
}
}
v___jp_679_:
{
uint8_t v___x_680_; 
v___x_680_ = lean_nat_dec_lt(v_k_678_, v_hi_674_);
if (v___x_680_ == 0)
{
lean_object* v___x_681_; lean_object* v___x_682_; 
lean_dec(v_k_678_);
v___x_681_ = lean_array_fswap(v_as_676_, v_i_677_, v_hi_674_);
v___x_682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_682_, 0, v_i_677_);
lean_ctor_set(v___x_682_, 1, v___x_681_);
return v___x_682_;
}
else
{
lean_object* v___x_683_; uint8_t v___x_684_; 
v___x_683_ = lean_array_fget_borrowed(v_as_676_, v_k_678_);
v___x_684_ = lean_string_dec_lt(v___x_683_, v_pivot_675_);
if (v___x_684_ == 0)
{
lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_685_ = lean_unsigned_to_nat(1u);
v___x_686_ = lean_nat_add(v_k_678_, v___x_685_);
lean_dec(v_k_678_);
v_k_678_ = v___x_686_;
goto _start;
}
else
{
lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_688_ = lean_array_fswap(v_as_676_, v_i_677_, v_k_678_);
v___x_689_ = lean_unsigned_to_nat(1u);
v___x_690_ = lean_nat_add(v_i_677_, v___x_689_);
lean_dec(v_i_677_);
v___x_691_ = lean_nat_add(v_k_678_, v___x_689_);
lean_dec(v_k_678_);
v_as_676_ = v___x_688_;
v_i_677_ = v___x_690_;
v_k_678_ = v___x_691_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg___usize___boxed(lean_object* v_hi_698_, lean_object* v_pivot_699_, lean_object* v_as_700_, lean_object* v_i_701_, lean_object* v_k_702_){
_start:
{
size_t v_hi_boxed_703_; size_t v_k_boxed_704_; lean_object* v_res_705_; 
v_hi_boxed_703_ = lean_unbox_usize(v_hi_698_);
lean_dec(v_hi_698_);
v_k_boxed_704_ = lean_unbox_usize(v_k_702_);
lean_dec(v_k_702_);
v_res_705_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg___usize(v_hi_boxed_703_, v_pivot_699_, v_as_700_, v_i_701_, v_k_boxed_704_);
lean_dec_ref(v_pivot_699_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg___boxed(lean_object* v_hi_706_, lean_object* v_pivot_707_, lean_object* v_as_708_, lean_object* v_i_709_, lean_object* v_k_710_){
_start:
{
lean_object* v_res_711_; 
v_res_711_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg(v_hi_706_, v_pivot_707_, v_as_708_, v_i_709_, v_k_710_);
lean_dec_ref(v_pivot_707_);
lean_dec(v_hi_706_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___redArg(lean_object* v_n_712_, lean_object* v_as_713_, lean_object* v_lo_714_, lean_object* v_hi_715_){
_start:
{
uint8_t v___x_716_; 
v___x_716_ = lean_nat_dec_lt(v_lo_714_, v_hi_715_);
if (v___x_716_ == 0)
{
lean_dec(v_lo_714_);
return v_as_713_;
}
else
{
lean_object* v___y_718_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v_mid_730_; lean_object* v___y_732_; lean_object* v___y_738_; lean_object* v___x_743_; lean_object* v___x_744_; uint8_t v___x_745_; 
v___x_728_ = lean_nat_add(v_lo_714_, v_hi_715_);
v___x_729_ = lean_unsigned_to_nat(1u);
v_mid_730_ = lean_nat_shiftr(v___x_728_, v___x_729_);
lean_dec(v___x_728_);
v___x_743_ = lean_array_fget_borrowed(v_as_713_, v_mid_730_);
v___x_744_ = lean_array_fget_borrowed(v_as_713_, v_lo_714_);
v___x_745_ = lean_string_dec_lt(v___x_743_, v___x_744_);
if (v___x_745_ == 0)
{
v___y_738_ = v_as_713_;
goto v___jp_737_;
}
else
{
lean_object* v___x_746_; 
v___x_746_ = lean_array_fswap(v_as_713_, v_lo_714_, v_mid_730_);
v___y_738_ = v___x_746_;
goto v___jp_737_;
}
v___jp_717_:
{
lean_object* v_pivot_719_; lean_object* v___x_720_; lean_object* v_fst_721_; lean_object* v_snd_722_; uint8_t v___x_723_; 
v_pivot_719_ = lean_array_fget(v___y_718_, v_hi_715_);
lean_inc_n(v_lo_714_, 2);
v___x_720_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg(v_hi_715_, v_pivot_719_, v___y_718_, v_lo_714_, v_lo_714_);
lean_dec(v_pivot_719_);
v_fst_721_ = lean_ctor_get(v___x_720_, 0);
lean_inc(v_fst_721_);
v_snd_722_ = lean_ctor_get(v___x_720_, 1);
lean_inc(v_snd_722_);
lean_dec_ref(v___x_720_);
v___x_723_ = lean_nat_dec_le(v_hi_715_, v_fst_721_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v___x_724_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___redArg(v_n_712_, v_snd_722_, v_lo_714_, v_fst_721_);
v___x_725_ = lean_unsigned_to_nat(1u);
v___x_726_ = lean_nat_add(v_fst_721_, v___x_725_);
lean_dec(v_fst_721_);
v_as_713_ = v___x_724_;
v_lo_714_ = v___x_726_;
goto _start;
}
else
{
lean_dec(v_fst_721_);
lean_dec(v_lo_714_);
return v_snd_722_;
}
}
v___jp_731_:
{
lean_object* v___x_733_; lean_object* v___x_734_; uint8_t v___x_735_; 
v___x_733_ = lean_array_fget_borrowed(v___y_732_, v_mid_730_);
v___x_734_ = lean_array_fget_borrowed(v___y_732_, v_hi_715_);
v___x_735_ = lean_string_dec_lt(v___x_733_, v___x_734_);
if (v___x_735_ == 0)
{
lean_dec(v_mid_730_);
v___y_718_ = v___y_732_;
goto v___jp_717_;
}
else
{
lean_object* v___x_736_; 
v___x_736_ = lean_array_fswap(v___y_732_, v_mid_730_, v_hi_715_);
lean_dec(v_mid_730_);
v___y_718_ = v___x_736_;
goto v___jp_717_;
}
}
v___jp_737_:
{
lean_object* v___x_739_; lean_object* v___x_740_; uint8_t v___x_741_; 
v___x_739_ = lean_array_fget_borrowed(v___y_738_, v_hi_715_);
v___x_740_ = lean_array_fget_borrowed(v___y_738_, v_lo_714_);
v___x_741_ = lean_string_dec_lt(v___x_739_, v___x_740_);
if (v___x_741_ == 0)
{
v___y_732_ = v___y_738_;
goto v___jp_731_;
}
else
{
lean_object* v___x_742_; 
v___x_742_ = lean_array_fswap(v___y_738_, v_lo_714_, v_hi_715_);
v___y_732_ = v___x_742_;
goto v___jp_731_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___redArg___boxed(lean_object* v_n_747_, lean_object* v_as_748_, lean_object* v_lo_749_, lean_object* v_hi_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___redArg(v_n_747_, v_as_748_, v_lo_749_, v_hi_750_);
lean_dec(v_hi_750_);
lean_dec(v_n_747_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Error_toString(lean_object* v_e_754_){
_start:
{
lean_object* v_unexpected_755_; lean_object* v_expected_756_; lean_object* v___y_758_; lean_object* v___y_759_; lean_object* v___y_764_; lean_object* v___y_765_; lean_object* v___y_766_; lean_object* v___y_774_; lean_object* v___y_775_; lean_object* v___y_776_; lean_object* v___y_777_; lean_object* v___y_778_; lean_object* v___y_779_; lean_object* v___y_782_; lean_object* v___y_783_; lean_object* v___y_784_; lean_object* v___y_785_; lean_object* v___y_786_; lean_object* v___y_787_; lean_object* v___y_790_; lean_object* v___x_800_; uint8_t v___x_801_; 
v_unexpected_755_ = lean_ctor_get(v_e_754_, 1);
lean_inc_ref(v_unexpected_755_);
v_expected_756_ = lean_ctor_get(v_e_754_, 2);
lean_inc(v_expected_756_);
lean_dec_ref(v_e_754_);
v___x_800_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
v___x_801_ = lean_string_dec_eq(v_unexpected_755_, v___x_800_);
if (v___x_801_ == 0)
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = lean_box(0);
v___x_803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_803_, 0, v_unexpected_755_);
lean_ctor_set(v___x_803_, 1, v___x_802_);
v___y_790_ = v___x_803_;
goto v___jp_789_;
}
else
{
lean_object* v___x_804_; 
lean_dec_ref(v_unexpected_755_);
v___x_804_ = lean_box(0);
v___y_790_ = v___x_804_;
goto v___jp_789_;
}
v___jp_757_:
{
lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; 
v___x_760_ = ((lean_object*)(l_Lean_Parser_Error_toString___closed__0));
v___x_761_ = l_List_appendTR___redArg(v___y_758_, v___y_759_);
v___x_762_ = l_String_intercalate(v___x_760_, v___x_761_);
return v___x_762_;
}
v___jp_763_:
{
lean_object* v___x_767_; lean_object* v_expected_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_767_ = lean_array_to_list(v___y_766_);
v_expected_768_ = l_List_eraseReps___at___00Lean_Parser_Error_toString_spec__0(v___x_767_);
v___x_769_ = ((lean_object*)(l_Lean_Parser_Error_toString___closed__1));
v___x_770_ = l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString(v_expected_768_);
v___x_771_ = lean_string_append(v___x_769_, v___x_770_);
lean_dec_ref(v___x_770_);
v___x_772_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_772_, 0, v___x_771_);
lean_ctor_set(v___x_772_, 1, v___y_765_);
v___y_758_ = v___y_764_;
v___y_759_ = v___x_772_;
goto v___jp_757_;
}
v___jp_773_:
{
lean_object* v___x_780_; 
v___x_780_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___redArg(v___y_778_, v___y_776_, v___y_775_, v___y_779_);
lean_dec(v___y_779_);
lean_dec(v___y_778_);
v___y_764_ = v___y_774_;
v___y_765_ = v___y_777_;
v___y_766_ = v___x_780_;
goto v___jp_763_;
}
v___jp_781_:
{
uint8_t v___x_788_; 
v___x_788_ = lean_nat_dec_le(v___y_787_, v___y_784_);
if (v___x_788_ == 0)
{
lean_dec(v___y_784_);
lean_inc(v___y_787_);
v___y_774_ = v___y_782_;
v___y_775_ = v___y_787_;
v___y_776_ = v___y_783_;
v___y_777_ = v___y_786_;
v___y_778_ = v___y_785_;
v___y_779_ = v___y_787_;
goto v___jp_773_;
}
else
{
v___y_774_ = v___y_782_;
v___y_775_ = v___y_787_;
v___y_776_ = v___y_783_;
v___y_777_ = v___y_786_;
v___y_778_ = v___y_785_;
v___y_779_ = v___y_784_;
goto v___jp_773_;
}
}
v___jp_789_:
{
lean_object* v___x_791_; uint8_t v___x_792_; 
v___x_791_ = lean_box(0);
v___x_792_ = l_List_beq___at___00Lean_Parser_instBEqError_beq_spec__0(v_expected_756_, v___x_791_);
if (v___x_792_ == 0)
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; uint8_t v___x_796_; 
v___x_793_ = lean_array_mk(v_expected_756_);
v___x_794_ = lean_array_get_size(v___x_793_);
v___x_795_ = lean_unsigned_to_nat(0u);
v___x_796_ = lean_nat_dec_eq(v___x_794_, v___x_795_);
if (v___x_796_ == 0)
{
lean_object* v___x_797_; lean_object* v___x_798_; uint8_t v___x_799_; 
v___x_797_ = lean_unsigned_to_nat(1u);
v___x_798_ = lean_nat_sub(v___x_794_, v___x_797_);
v___x_799_ = lean_nat_dec_le(v___x_795_, v___x_798_);
if (v___x_799_ == 0)
{
lean_inc(v___x_798_);
v___y_782_ = v___y_790_;
v___y_783_ = v___x_793_;
v___y_784_ = v___x_798_;
v___y_785_ = v___x_794_;
v___y_786_ = v___x_791_;
v___y_787_ = v___x_798_;
goto v___jp_781_;
}
else
{
v___y_782_ = v___y_790_;
v___y_783_ = v___x_793_;
v___y_784_ = v___x_798_;
v___y_785_ = v___x_794_;
v___y_786_ = v___x_791_;
v___y_787_ = v___x_795_;
goto v___jp_781_;
}
}
else
{
v___y_764_ = v___y_790_;
v___y_765_ = v___x_791_;
v___y_766_ = v___x_793_;
goto v___jp_763_;
}
}
else
{
lean_dec(v_expected_756_);
v___y_758_ = v___y_790_;
v___y_759_ = v___x_791_;
goto v___jp_757_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1(lean_object* v_n_805_, lean_object* v_as_806_, lean_object* v_lo_807_, lean_object* v_hi_808_, lean_object* v_w_809_, lean_object* v_hlo_810_, lean_object* v_hhi_811_){
_start:
{
lean_object* v___x_812_; 
v___x_812_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___redArg(v_n_805_, v_as_806_, v_lo_807_, v_hi_808_);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1___boxed(lean_object* v_n_813_, lean_object* v_as_814_, lean_object* v_lo_815_, lean_object* v_hi_816_, lean_object* v_w_817_, lean_object* v_hlo_818_, lean_object* v_hhi_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1(v_n_813_, v_as_814_, v_lo_815_, v_hi_816_, v_w_817_, v_hlo_818_, v_hhi_819_);
lean_dec(v_hi_816_);
lean_dec(v_n_813_);
return v_res_820_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1(lean_object* v_n_821_, lean_object* v_lo_822_, lean_object* v_hi_823_, lean_object* v_hhi_824_, lean_object* v_pivot_825_, lean_object* v_as_826_, lean_object* v_i_827_, lean_object* v_k_828_, lean_object* v_ilo_829_, lean_object* v_ik_830_, lean_object* v_w_831_){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___redArg(v_hi_823_, v_pivot_825_, v_as_826_, v_i_827_, v_k_828_);
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1___boxed(lean_object* v_n_833_, lean_object* v_lo_834_, lean_object* v_hi_835_, lean_object* v_hhi_836_, lean_object* v_pivot_837_, lean_object* v_as_838_, lean_object* v_i_839_, lean_object* v_k_840_, lean_object* v_ilo_841_, lean_object* v_ik_842_, lean_object* v_w_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Parser_Error_toString_spec__1_spec__1(v_n_833_, v_lo_834_, v_hi_835_, v_hhi_836_, v_pivot_837_, v_as_838_, v_i_839_, v_k_840_, v_ilo_841_, v_ik_842_, v_w_843_);
lean_dec_ref(v_pivot_837_);
lean_dec(v_hi_835_);
lean_dec(v_lo_834_);
lean_dec(v_n_833_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_Error_merge(lean_object* v_e_u2081_847_, lean_object* v_e_u2082_848_){
_start:
{
lean_object* v_unexpectedTk_849_; lean_object* v_unexpected_850_; lean_object* v_expected_851_; lean_object* v___y_853_; lean_object* v___x_865_; uint8_t v___x_866_; 
v_unexpectedTk_849_ = lean_ctor_get(v_e_u2082_848_, 0);
lean_inc(v_unexpectedTk_849_);
v_unexpected_850_ = lean_ctor_get(v_e_u2082_848_, 1);
lean_inc_ref(v_unexpected_850_);
v_expected_851_ = lean_ctor_get(v_e_u2082_848_, 2);
lean_inc(v_expected_851_);
lean_dec_ref(v_e_u2082_848_);
v___x_865_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
v___x_866_ = lean_string_dec_eq(v_unexpected_850_, v___x_865_);
if (v___x_866_ == 0)
{
v___y_853_ = v_unexpected_850_;
goto v___jp_852_;
}
else
{
lean_object* v_unexpected_867_; 
lean_dec_ref(v_unexpected_850_);
v_unexpected_867_ = lean_ctor_get(v_e_u2081_847_, 1);
lean_inc_ref(v_unexpected_867_);
v___y_853_ = v_unexpected_867_;
goto v___jp_852_;
}
v___jp_852_:
{
lean_object* v_expected_854_; lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_862_; 
v_expected_854_ = lean_ctor_get(v_e_u2081_847_, 2);
v_isSharedCheck_862_ = !lean_is_exclusive(v_e_u2081_847_);
if (v_isSharedCheck_862_ == 0)
{
lean_object* v_unused_863_; lean_object* v_unused_864_; 
v_unused_863_ = lean_ctor_get(v_e_u2081_847_, 1);
lean_dec(v_unused_863_);
v_unused_864_ = lean_ctor_get(v_e_u2081_847_, 0);
lean_dec(v_unused_864_);
v___x_856_ = v_e_u2081_847_;
v_isShared_857_ = v_isSharedCheck_862_;
goto v_resetjp_855_;
}
else
{
lean_inc(v_expected_854_);
lean_dec(v_e_u2081_847_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_862_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v___x_858_; lean_object* v___x_860_; 
v___x_858_ = l_List_appendTR___redArg(v_expected_854_, v_expected_851_);
if (v_isShared_857_ == 0)
{
lean_ctor_set(v___x_856_, 2, v___x_858_);
lean_ctor_set(v___x_856_, 1, v___y_853_);
lean_ctor_set(v___x_856_, 0, v_unexpectedTk_849_);
v___x_860_ = v___x_856_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v_unexpectedTk_849_);
lean_ctor_set(v_reuseFailAlloc_861_, 1, v___y_853_);
lean_ctor_set(v_reuseFailAlloc_861_, 2, v___x_858_);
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
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__0(lean_object* v_x_868_, lean_object* v_x_869_){
_start:
{
if (lean_obj_tag(v_x_868_) == 0)
{
if (lean_obj_tag(v_x_869_) == 0)
{
uint8_t v___x_870_; 
v___x_870_ = 1;
return v___x_870_;
}
else
{
uint8_t v___x_871_; 
v___x_871_ = 0;
return v___x_871_;
}
}
else
{
if (lean_obj_tag(v_x_869_) == 0)
{
uint8_t v___x_872_; 
v___x_872_ = 0;
return v___x_872_;
}
else
{
lean_object* v_val_873_; lean_object* v_val_874_; uint8_t v_decide_875_; 
v_val_873_ = lean_ctor_get(v_x_868_, 0);
v_val_874_ = lean_ctor_get(v_x_869_, 0);
v_decide_875_ = lean_nat_dec_eq(v_val_873_, v_val_874_);
return v_decide_875_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__0___boxed(lean_object* v_x_876_, lean_object* v_x_877_){
_start:
{
uint8_t v_res_878_; lean_object* v_r_879_; 
v_res_878_ = l_instBEqOption_beq___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__0(v_x_876_, v_x_877_);
lean_dec(v_x_877_);
lean_dec(v_x_876_);
v_r_879_ = lean_box(v_res_878_);
return v_r_879_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___redArg(lean_object* v_xs_880_, lean_object* v_ys_881_, lean_object* v_x_882_){
_start:
{
lean_object* v_zero_883_; uint8_t v_isZero_884_; 
v_zero_883_ = lean_unsigned_to_nat(0u);
v_isZero_884_ = lean_nat_dec_eq(v_x_882_, v_zero_883_);
if (v_isZero_884_ == 1)
{
lean_dec(v_x_882_);
return v_isZero_884_;
}
else
{
lean_object* v_one_885_; lean_object* v_n_886_; lean_object* v___x_887_; lean_object* v___x_888_; uint8_t v___x_889_; 
v_one_885_ = lean_unsigned_to_nat(1u);
v_n_886_ = lean_nat_sub(v_x_882_, v_one_885_);
lean_dec(v_x_882_);
v___x_887_ = lean_array_fget_borrowed(v_xs_880_, v_n_886_);
v___x_888_ = lean_array_fget_borrowed(v_ys_881_, v_n_886_);
v___x_889_ = lean_string_dec_eq(v___x_887_, v___x_888_);
if (v___x_889_ == 0)
{
lean_dec(v_n_886_);
return v___x_889_;
}
else
{
v_x_882_ = v_n_886_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___redArg___boxed(lean_object* v_xs_891_, lean_object* v_ys_892_, lean_object* v_x_893_){
_start:
{
uint8_t v_res_894_; lean_object* v_r_895_; 
v_res_894_ = l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___redArg(v_xs_891_, v_ys_892_, v_x_893_);
lean_dec_ref(v_ys_892_);
lean_dec_ref(v_xs_891_);
v_r_895_ = lean_box(v_res_894_);
return v_r_895_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_instBEqParserCacheKey_beq(lean_object* v_x_896_, lean_object* v_x_897_){
_start:
{
lean_object* v_toCacheableParserContext_898_; lean_object* v_toCacheableParserContext_899_; lean_object* v_parserName_900_; lean_object* v_pos_901_; lean_object* v_parserName_902_; lean_object* v_pos_903_; lean_object* v_prec_904_; lean_object* v_quotDepth_905_; uint8_t v_suppressInsideQuot_906_; lean_object* v_savedPos_x3f_907_; lean_object* v_forbiddenTks_908_; lean_object* v_prec_909_; lean_object* v_quotDepth_910_; uint8_t v_suppressInsideQuot_911_; lean_object* v_savedPos_x3f_912_; lean_object* v_forbiddenTks_913_; uint8_t v___x_914_; 
v_toCacheableParserContext_898_ = lean_ctor_get(v_x_896_, 0);
v_toCacheableParserContext_899_ = lean_ctor_get(v_x_897_, 0);
v_parserName_900_ = lean_ctor_get(v_x_896_, 1);
v_pos_901_ = lean_ctor_get(v_x_896_, 2);
v_parserName_902_ = lean_ctor_get(v_x_897_, 1);
v_pos_903_ = lean_ctor_get(v_x_897_, 2);
v_prec_904_ = lean_ctor_get(v_toCacheableParserContext_898_, 0);
v_quotDepth_905_ = lean_ctor_get(v_toCacheableParserContext_898_, 1);
v_suppressInsideQuot_906_ = lean_ctor_get_uint8(v_toCacheableParserContext_898_, sizeof(void*)*4);
v_savedPos_x3f_907_ = lean_ctor_get(v_toCacheableParserContext_898_, 2);
v_forbiddenTks_908_ = lean_ctor_get(v_toCacheableParserContext_898_, 3);
v_prec_909_ = lean_ctor_get(v_toCacheableParserContext_899_, 0);
v_quotDepth_910_ = lean_ctor_get(v_toCacheableParserContext_899_, 1);
v_suppressInsideQuot_911_ = lean_ctor_get_uint8(v_toCacheableParserContext_899_, sizeof(void*)*4);
v_savedPos_x3f_912_ = lean_ctor_get(v_toCacheableParserContext_899_, 2);
v_forbiddenTks_913_ = lean_ctor_get(v_toCacheableParserContext_899_, 3);
v___x_914_ = lean_nat_dec_eq(v_prec_904_, v_prec_909_);
if (v___x_914_ == 0)
{
return v___x_914_;
}
else
{
uint8_t v___x_915_; 
v___x_915_ = lean_nat_dec_eq(v_quotDepth_905_, v_quotDepth_910_);
if (v___x_915_ == 0)
{
return v___x_915_;
}
else
{
if (v_suppressInsideQuot_911_ == 0)
{
if (v_suppressInsideQuot_906_ == 0)
{
goto v___jp_919_;
}
else
{
return v_suppressInsideQuot_911_;
}
}
else
{
if (v_suppressInsideQuot_906_ == 0)
{
return v_suppressInsideQuot_906_;
}
else
{
goto v___jp_919_;
}
}
v___jp_916_:
{
uint8_t v___x_917_; 
v___x_917_ = lean_name_eq(v_parserName_900_, v_parserName_902_);
if (v___x_917_ == 0)
{
return v___x_917_;
}
else
{
uint8_t v_decide_918_; 
v_decide_918_ = lean_nat_dec_eq(v_pos_901_, v_pos_903_);
return v_decide_918_;
}
}
v___jp_919_:
{
uint8_t v___x_920_; 
v___x_920_ = l_instBEqOption_beq___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__0(v_savedPos_x3f_907_, v_savedPos_x3f_912_);
if (v___x_920_ == 0)
{
return v___x_920_;
}
else
{
size_t v___x_921_; size_t v___x_922_; uint8_t v___x_923_; 
v___x_921_ = lean_ptr_addr(v_forbiddenTks_908_);
v___x_922_ = lean_ptr_addr(v_forbiddenTks_913_);
v___x_923_ = lean_usize_dec_eq(v___x_921_, v___x_922_);
if (v___x_923_ == 0)
{
lean_object* v___x_924_; lean_object* v___x_925_; uint8_t v___x_926_; 
v___x_924_ = lean_array_get_size(v_forbiddenTks_908_);
v___x_925_ = lean_array_get_size(v_forbiddenTks_913_);
v___x_926_ = lean_nat_dec_eq(v___x_924_, v___x_925_);
if (v___x_926_ == 0)
{
return v___x_926_;
}
else
{
uint8_t v___x_927_; 
v___x_927_ = l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___redArg(v_forbiddenTks_908_, v_forbiddenTks_913_, v___x_924_);
if (v___x_927_ == 0)
{
return v___x_927_;
}
else
{
goto v___jp_916_;
}
}
}
else
{
goto v___jp_916_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instBEqParserCacheKey_beq___boxed(lean_object* v_x_928_, lean_object* v_x_929_){
_start:
{
uint8_t v_res_930_; lean_object* v_r_931_; 
v_res_930_ = l_Lean_Parser_instBEqParserCacheKey_beq(v_x_928_, v_x_929_);
lean_dec_ref(v_x_929_);
lean_dec_ref(v_x_928_);
v_r_931_ = lean_box(v_res_930_);
return v_r_931_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1(lean_object* v_xs_932_, lean_object* v_ys_933_, lean_object* v_hsz_934_, lean_object* v_x_935_, lean_object* v_x_936_){
_start:
{
uint8_t v___x_937_; 
v___x_937_ = l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___redArg(v_xs_932_, v_ys_933_, v_x_935_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1___boxed(lean_object* v_xs_938_, lean_object* v_ys_939_, lean_object* v_hsz_940_, lean_object* v_x_941_, lean_object* v_x_942_){
_start:
{
uint8_t v_res_943_; lean_object* v_r_944_; 
v_res_943_ = l_Array_isEqvAux___at___00Lean_Parser_instBEqParserCacheKey_beq_spec__1(v_xs_938_, v_ys_939_, v_hsz_940_, v_x_941_, v_x_942_);
lean_dec_ref(v_ys_939_);
lean_dec_ref(v_xs_938_);
v_r_944_ = lean_box(v_res_943_);
return v_r_944_;
}
}
LEAN_EXPORT uint64_t l_Lean_Parser_instHashableParserCacheKey___lam__0(lean_object* v_k_947_){
_start:
{
lean_object* v_parserName_948_; lean_object* v_pos_949_; uint64_t v___x_950_; 
v_parserName_948_ = lean_ctor_get(v_k_947_, 1);
v_pos_949_ = lean_ctor_get(v_k_947_, 2);
v___x_950_ = l_String_instHashableRaw_hash(v_pos_949_);
if (lean_obj_tag(v_parserName_948_) == 0)
{
uint64_t v___x_951_; uint64_t v___x_952_; 
v___x_951_ = 1723ULL;
v___x_952_ = lean_uint64_mix_hash(v___x_950_, v___x_951_);
return v___x_952_;
}
else
{
uint64_t v_hash_953_; uint64_t v___x_954_; 
v_hash_953_ = lean_ctor_get_uint64(v_parserName_948_, sizeof(void*)*2);
v___x_954_ = lean_uint64_mix_hash(v___x_950_, v_hash_953_);
return v___x_954_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instHashableParserCacheKey___lam__0___boxed(lean_object* v_k_955_){
_start:
{
uint64_t v_res_956_; lean_object* v_r_957_; 
v_res_956_ = l_Lean_Parser_instHashableParserCacheKey___lam__0(v_k_955_);
lean_dec_ref(v_k_955_);
v_r_957_ = lean_box_uint64(v_res_956_);
return v_r_957_;
}
}
static lean_object* _init_l_Lean_Parser_initCacheForInput___closed__0(void){
_start:
{
lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; 
v___x_960_ = lean_box(0);
v___x_961_ = lean_unsigned_to_nat(16u);
v___x_962_ = lean_mk_array(v___x_961_, v___x_960_);
return v___x_962_;
}
}
static lean_object* _init_l_Lean_Parser_initCacheForInput___closed__1(void){
_start:
{
lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; 
v___x_963_ = lean_obj_once(&l_Lean_Parser_initCacheForInput___closed__0, &l_Lean_Parser_initCacheForInput___closed__0_once, _init_l_Lean_Parser_initCacheForInput___closed__0);
v___x_964_ = lean_unsigned_to_nat(0u);
v___x_965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_965_, 0, v___x_964_);
lean_ctor_set(v___x_965_, 1, v___x_963_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_initCacheForInput(lean_object* v_input_966_){
_start:
{
lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_967_ = lean_string_utf8_byte_size(v_input_966_);
v___x_968_ = lean_unsigned_to_nat(1u);
v___x_969_ = lean_nat_add(v___x_967_, v___x_968_);
v___x_970_ = lean_unsigned_to_nat(0u);
v___x_971_ = lean_box(0);
v___x_972_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_972_, 0, v___x_969_);
lean_ctor_set(v___x_972_, 1, v___x_970_);
lean_ctor_set(v___x_972_, 2, v___x_971_);
v___x_973_ = lean_obj_once(&l_Lean_Parser_initCacheForInput___closed__1, &l_Lean_Parser_initCacheForInput___closed__1_once, _init_l_Lean_Parser_initCacheForInput___closed__1);
v___x_974_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_974_, 0, v___x_972_);
lean_ctor_set(v___x_974_, 1, v___x_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_initCacheForInput___boxed(lean_object* v_input_975_){
_start:
{
lean_object* v_res_976_; 
v_res_976_ = l_Lean_Parser_initCacheForInput(v_input_975_);
lean_dec_ref(v_input_975_);
return v_res_976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_toSubarray(lean_object* v_stack_977_){
_start:
{
lean_object* v_raw_978_; lean_object* v_drop_979_; lean_object* v___x_980_; lean_object* v___x_981_; 
v_raw_978_ = lean_ctor_get(v_stack_977_, 0);
lean_inc_ref(v_raw_978_);
v_drop_979_ = lean_ctor_get(v_stack_977_, 1);
lean_inc(v_drop_979_);
lean_dec_ref(v_stack_977_);
v___x_980_ = lean_array_get_size(v_raw_978_);
v___x_981_ = l_Array_toSubarray___redArg(v_raw_978_, v_drop_979_, v___x_980_);
return v___x_981_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_size(lean_object* v_stack_988_){
_start:
{
lean_object* v_raw_989_; lean_object* v_drop_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v_raw_989_ = lean_ctor_get(v_stack_988_, 0);
v_drop_990_ = lean_ctor_get(v_stack_988_, 1);
v___x_991_ = lean_array_get_size(v_raw_989_);
v___x_992_ = lean_nat_sub(v___x_991_, v_drop_990_);
return v___x_992_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_size___boxed(lean_object* v_stack_993_){
_start:
{
lean_object* v_res_994_; 
v_res_994_ = l_Lean_Parser_SyntaxStack_size(v_stack_993_);
lean_dec_ref(v_stack_993_);
return v_res_994_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_SyntaxStack_isEmpty(lean_object* v_stack_995_){
_start:
{
lean_object* v___x_996_; lean_object* v___x_997_; uint8_t v___x_998_; 
v___x_996_ = l_Lean_Parser_SyntaxStack_size(v_stack_995_);
v___x_997_ = lean_unsigned_to_nat(0u);
v___x_998_ = lean_nat_dec_eq(v___x_996_, v___x_997_);
lean_dec(v___x_996_);
return v___x_998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_isEmpty___boxed(lean_object* v_stack_999_){
_start:
{
uint8_t v_res_1000_; lean_object* v_r_1001_; 
v_res_1000_ = l_Lean_Parser_SyntaxStack_isEmpty(v_stack_999_);
lean_dec_ref(v_stack_999_);
v_r_1001_ = lean_box(v_res_1000_);
return v_r_1001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_shrink(lean_object* v_stack_1002_, lean_object* v_n_1003_){
_start:
{
lean_object* v_raw_1004_; lean_object* v_drop_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1014_; 
v_raw_1004_ = lean_ctor_get(v_stack_1002_, 0);
v_drop_1005_ = lean_ctor_get(v_stack_1002_, 1);
v_isSharedCheck_1014_ = !lean_is_exclusive(v_stack_1002_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_1007_ = v_stack_1002_;
v_isShared_1008_ = v_isSharedCheck_1014_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_drop_1005_);
lean_inc(v_raw_1004_);
lean_dec(v_stack_1002_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1014_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1012_; 
v___x_1009_ = lean_nat_add(v_drop_1005_, v_n_1003_);
v___x_1010_ = l_Array_shrink___redArg(v_raw_1004_, v___x_1009_);
lean_dec(v___x_1009_);
if (v_isShared_1008_ == 0)
{
lean_ctor_set(v___x_1007_, 0, v___x_1010_);
v___x_1012_ = v___x_1007_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v___x_1010_);
lean_ctor_set(v_reuseFailAlloc_1013_, 1, v_drop_1005_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
return v___x_1012_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_shrink___boxed(lean_object* v_stack_1015_, lean_object* v_n_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l_Lean_Parser_SyntaxStack_shrink(v_stack_1015_, v_n_1016_);
lean_dec(v_n_1016_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_push(lean_object* v_stack_1018_, lean_object* v_a_1019_){
_start:
{
lean_object* v_raw_1020_; lean_object* v_drop_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1029_; 
v_raw_1020_ = lean_ctor_get(v_stack_1018_, 0);
v_drop_1021_ = lean_ctor_get(v_stack_1018_, 1);
v_isSharedCheck_1029_ = !lean_is_exclusive(v_stack_1018_);
if (v_isSharedCheck_1029_ == 0)
{
v___x_1023_ = v_stack_1018_;
v_isShared_1024_ = v_isSharedCheck_1029_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_drop_1021_);
lean_inc(v_raw_1020_);
lean_dec(v_stack_1018_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1029_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v___x_1025_; lean_object* v___x_1027_; 
v___x_1025_ = lean_array_push(v_raw_1020_, v_a_1019_);
if (v_isShared_1024_ == 0)
{
lean_ctor_set(v___x_1023_, 0, v___x_1025_);
v___x_1027_ = v___x_1023_;
goto v_reusejp_1026_;
}
else
{
lean_object* v_reuseFailAlloc_1028_; 
v_reuseFailAlloc_1028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1028_, 0, v___x_1025_);
lean_ctor_set(v_reuseFailAlloc_1028_, 1, v_drop_1021_);
v___x_1027_ = v_reuseFailAlloc_1028_;
goto v_reusejp_1026_;
}
v_reusejp_1026_:
{
return v___x_1027_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_pop(lean_object* v_stack_1030_){
_start:
{
lean_object* v___x_1031_; lean_object* v___x_1032_; uint8_t v___x_1033_; 
v___x_1031_ = lean_unsigned_to_nat(0u);
v___x_1032_ = l_Lean_Parser_SyntaxStack_size(v_stack_1030_);
v___x_1033_ = lean_nat_dec_lt(v___x_1031_, v___x_1032_);
lean_dec(v___x_1032_);
if (v___x_1033_ == 0)
{
return v_stack_1030_;
}
else
{
lean_object* v_raw_1034_; lean_object* v_drop_1035_; lean_object* v___x_1037_; uint8_t v_isShared_1038_; uint8_t v_isSharedCheck_1043_; 
v_raw_1034_ = lean_ctor_get(v_stack_1030_, 0);
v_drop_1035_ = lean_ctor_get(v_stack_1030_, 1);
v_isSharedCheck_1043_ = !lean_is_exclusive(v_stack_1030_);
if (v_isSharedCheck_1043_ == 0)
{
v___x_1037_ = v_stack_1030_;
v_isShared_1038_ = v_isSharedCheck_1043_;
goto v_resetjp_1036_;
}
else
{
lean_inc(v_drop_1035_);
lean_inc(v_raw_1034_);
lean_dec(v_stack_1030_);
v___x_1037_ = lean_box(0);
v_isShared_1038_ = v_isSharedCheck_1043_;
goto v_resetjp_1036_;
}
v_resetjp_1036_:
{
lean_object* v___x_1039_; lean_object* v___x_1041_; 
v___x_1039_ = lean_array_pop(v_raw_1034_);
if (v_isShared_1038_ == 0)
{
lean_ctor_set(v___x_1037_, 0, v___x_1039_);
v___x_1041_ = v___x_1037_;
goto v_reusejp_1040_;
}
else
{
lean_object* v_reuseFailAlloc_1042_; 
v_reuseFailAlloc_1042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1042_, 0, v___x_1039_);
lean_ctor_set(v_reuseFailAlloc_1042_, 1, v_drop_1035_);
v___x_1041_ = v_reuseFailAlloc_1042_;
goto v_reusejp_1040_;
}
v_reusejp_1040_:
{
return v___x_1041_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_SyntaxStack_back_spec__0(lean_object* v_msg_1044_){
_start:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1045_ = lean_box(0);
v___x_1046_ = lean_panic_fn_borrowed(v___x_1045_, v_msg_1044_);
return v___x_1046_;
}
}
static lean_object* _init_l_Lean_Parser_SyntaxStack_back___closed__3(void){
_start:
{
lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; 
v___x_1050_ = ((lean_object*)(l_Lean_Parser_SyntaxStack_back___closed__2));
v___x_1051_ = lean_unsigned_to_nat(4u);
v___x_1052_ = lean_unsigned_to_nat(315u);
v___x_1053_ = ((lean_object*)(l_Lean_Parser_SyntaxStack_back___closed__1));
v___x_1054_ = ((lean_object*)(l_Lean_Parser_SyntaxStack_back___closed__0));
v___x_1055_ = l_mkPanicMessageWithDecl(v___x_1054_, v___x_1053_, v___x_1052_, v___x_1051_, v___x_1050_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_back(lean_object* v_stack_1056_){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; uint8_t v___x_1059_; 
v___x_1057_ = lean_unsigned_to_nat(0u);
v___x_1058_ = l_Lean_Parser_SyntaxStack_size(v_stack_1056_);
v___x_1059_ = lean_nat_dec_lt(v___x_1057_, v___x_1058_);
lean_dec(v___x_1058_);
if (v___x_1059_ == 0)
{
lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1060_ = lean_obj_once(&l_Lean_Parser_SyntaxStack_back___closed__3, &l_Lean_Parser_SyntaxStack_back___closed__3_once, _init_l_Lean_Parser_SyntaxStack_back___closed__3);
v___x_1061_ = l_panic___at___00Lean_Parser_SyntaxStack_back_spec__0(v___x_1060_);
return v___x_1061_;
}
else
{
lean_object* v_raw_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v_raw_1062_ = lean_ctor_get(v_stack_1056_, 0);
v___x_1063_ = lean_box(0);
v___x_1064_ = lean_array_get_size(v_raw_1062_);
v___x_1065_ = lean_unsigned_to_nat(1u);
v___x_1066_ = lean_nat_sub(v___x_1064_, v___x_1065_);
v___x_1067_ = lean_array_get_borrowed(v___x_1063_, v_raw_1062_, v___x_1066_);
lean_dec(v___x_1066_);
lean_inc(v___x_1067_);
return v___x_1067_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_back___boxed(lean_object* v_stack_1068_){
_start:
{
lean_object* v_res_1069_; 
v_res_1069_ = l_Lean_Parser_SyntaxStack_back(v_stack_1068_);
lean_dec_ref(v_stack_1068_);
return v_res_1069_;
}
}
static lean_object* _init_l_Lean_Parser_SyntaxStack_get_x21___closed__2(void){
_start:
{
lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; 
v___x_1072_ = ((lean_object*)(l_Lean_Parser_SyntaxStack_get_x21___closed__1));
v___x_1073_ = lean_unsigned_to_nat(4u);
v___x_1074_ = lean_unsigned_to_nat(321u);
v___x_1075_ = ((lean_object*)(l_Lean_Parser_SyntaxStack_get_x21___closed__0));
v___x_1076_ = ((lean_object*)(l_Lean_Parser_SyntaxStack_back___closed__0));
v___x_1077_ = l_mkPanicMessageWithDecl(v___x_1076_, v___x_1075_, v___x_1074_, v___x_1073_, v___x_1072_);
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_get_x21(lean_object* v_stack_1078_, lean_object* v_i_1079_){
_start:
{
lean_object* v___x_1080_; uint8_t v___x_1081_; 
v___x_1080_ = l_Lean_Parser_SyntaxStack_size(v_stack_1078_);
v___x_1081_ = lean_nat_dec_lt(v_i_1079_, v___x_1080_);
lean_dec(v___x_1080_);
if (v___x_1081_ == 0)
{
lean_object* v___x_1082_; lean_object* v___x_1083_; 
v___x_1082_ = lean_obj_once(&l_Lean_Parser_SyntaxStack_get_x21___closed__2, &l_Lean_Parser_SyntaxStack_get_x21___closed__2_once, _init_l_Lean_Parser_SyntaxStack_get_x21___closed__2);
v___x_1083_ = l_panic___at___00Lean_Parser_SyntaxStack_back_spec__0(v___x_1082_);
return v___x_1083_;
}
else
{
lean_object* v_raw_1084_; lean_object* v_drop_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v_raw_1084_ = lean_ctor_get(v_stack_1078_, 0);
v_drop_1085_ = lean_ctor_get(v_stack_1078_, 1);
v___x_1086_ = lean_box(0);
v___x_1087_ = lean_nat_add(v_drop_1085_, v_i_1079_);
v___x_1088_ = lean_array_get_borrowed(v___x_1086_, v_raw_1084_, v___x_1087_);
lean_dec(v___x_1087_);
lean_inc(v___x_1088_);
return v___x_1088_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_get_x21___boxed(lean_object* v_stack_1089_, lean_object* v_i_1090_){
_start:
{
lean_object* v_res_1091_; 
v_res_1091_ = l_Lean_Parser_SyntaxStack_get_x21(v_stack_1089_, v_i_1090_);
lean_dec(v_i_1090_);
lean_dec_ref(v_stack_1089_);
return v_res_1091_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_extract(lean_object* v_stack_1092_, lean_object* v_start_1093_, lean_object* v_stop_1094_){
_start:
{
lean_object* v_raw_1095_; lean_object* v_drop_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; 
v_raw_1095_ = lean_ctor_get(v_stack_1092_, 0);
v_drop_1096_ = lean_ctor_get(v_stack_1092_, 1);
v___x_1097_ = lean_nat_add(v_drop_1096_, v_start_1093_);
v___x_1098_ = lean_nat_add(v_drop_1096_, v_stop_1094_);
v___x_1099_ = l_Array_extract___redArg(v_raw_1095_, v___x_1097_, v___x_1098_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_extract___boxed(lean_object* v_stack_1100_, lean_object* v_start_1101_, lean_object* v_stop_1102_){
_start:
{
lean_object* v_res_1103_; 
v_res_1103_ = l_Lean_Parser_SyntaxStack_extract(v_stack_1100_, v_start_1101_, v_stop_1102_);
lean_dec(v_stop_1102_);
lean_dec(v_start_1101_);
lean_dec_ref(v_stack_1100_);
return v_res_1103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___private__1(lean_object* v_stack_1104_, lean_object* v_stxs_1105_){
_start:
{
lean_object* v_raw_1106_; lean_object* v_drop_1107_; lean_object* v___x_1109_; uint8_t v_isShared_1110_; uint8_t v_isSharedCheck_1115_; 
v_raw_1106_ = lean_ctor_get(v_stack_1104_, 0);
v_drop_1107_ = lean_ctor_get(v_stack_1104_, 1);
v_isSharedCheck_1115_ = !lean_is_exclusive(v_stack_1104_);
if (v_isSharedCheck_1115_ == 0)
{
v___x_1109_ = v_stack_1104_;
v_isShared_1110_ = v_isSharedCheck_1115_;
goto v_resetjp_1108_;
}
else
{
lean_inc(v_drop_1107_);
lean_inc(v_raw_1106_);
lean_dec(v_stack_1104_);
v___x_1109_ = lean_box(0);
v_isShared_1110_ = v_isSharedCheck_1115_;
goto v_resetjp_1108_;
}
v_resetjp_1108_:
{
lean_object* v___x_1111_; lean_object* v___x_1113_; 
v___x_1111_ = l_Array_append___redArg(v_raw_1106_, v_stxs_1105_);
if (v_isShared_1110_ == 0)
{
lean_ctor_set(v___x_1109_, 0, v___x_1111_);
v___x_1113_ = v___x_1109_;
goto v_reusejp_1112_;
}
else
{
lean_object* v_reuseFailAlloc_1114_; 
v_reuseFailAlloc_1114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1114_, 0, v___x_1111_);
lean_ctor_set(v_reuseFailAlloc_1114_, 1, v_drop_1107_);
v___x_1113_ = v_reuseFailAlloc_1114_;
goto v_reusejp_1112_;
}
v_reusejp_1112_:
{
return v___x_1113_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___private__1___boxed(lean_object* v_stack_1116_, lean_object* v_stxs_1117_){
_start:
{
lean_object* v_res_1118_; 
v_res_1118_ = l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___private__1(v_stack_1116_, v_stxs_1117_);
lean_dec_ref(v_stxs_1117_);
return v_res_1118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___lam__0(lean_object* v_stack_1119_, lean_object* v_stxs_1120_){
_start:
{
lean_object* v_raw_1121_; lean_object* v_drop_1122_; lean_object* v___x_1124_; uint8_t v_isShared_1125_; uint8_t v_isSharedCheck_1130_; 
v_raw_1121_ = lean_ctor_get(v_stack_1119_, 0);
v_drop_1122_ = lean_ctor_get(v_stack_1119_, 1);
v_isSharedCheck_1130_ = !lean_is_exclusive(v_stack_1119_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1124_ = v_stack_1119_;
v_isShared_1125_ = v_isSharedCheck_1130_;
goto v_resetjp_1123_;
}
else
{
lean_inc(v_drop_1122_);
lean_inc(v_raw_1121_);
lean_dec(v_stack_1119_);
v___x_1124_ = lean_box(0);
v_isShared_1125_ = v_isSharedCheck_1130_;
goto v_resetjp_1123_;
}
v_resetjp_1123_:
{
lean_object* v___x_1126_; lean_object* v___x_1128_; 
v___x_1126_ = l_Array_append___redArg(v_raw_1121_, v_stxs_1120_);
if (v_isShared_1125_ == 0)
{
lean_ctor_set(v___x_1124_, 0, v___x_1126_);
v___x_1128_ = v___x_1124_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v___x_1126_);
lean_ctor_set(v_reuseFailAlloc_1129_, 1, v_drop_1122_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
return v___x_1128_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___lam__0___boxed(lean_object* v_stack_1131_, lean_object* v_stxs_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = l_Lean_Parser_SyntaxStack_instHAppendArraySyntax___lam__0(v_stack_1131_, v_stxs_1132_);
lean_dec_ref(v_stxs_1132_);
return v_res_1133_;
}
}
LEAN_EXPORT uint8_t l_Lean_Parser_ParserState_hasError(lean_object* v_s_1136_){
_start:
{
lean_object* v_errorMsg_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; uint8_t v___x_1140_; 
v_errorMsg_1137_ = lean_ctor_get(v_s_1136_, 4);
lean_inc(v_errorMsg_1137_);
lean_dec_ref(v_s_1136_);
v___x_1138_ = ((lean_object*)(l_Lean_Parser_instBEqError___closed__0));
v___x_1139_ = lean_box(0);
v___x_1140_ = l_instBEqOption_beq___redArg(v___x_1138_, v_errorMsg_1137_, v___x_1139_);
if (v___x_1140_ == 0)
{
uint8_t v___x_1141_; 
v___x_1141_ = 1;
return v___x_1141_;
}
else
{
uint8_t v___x_1142_; 
v___x_1142_ = 0;
return v___x_1142_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_hasError___boxed(lean_object* v_s_1143_){
_start:
{
uint8_t v_res_1144_; lean_object* v_r_1145_; 
v_res_1144_ = l_Lean_Parser_ParserState_hasError(v_s_1143_);
v_r_1145_ = lean_box(v_res_1144_);
return v_r_1145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_stackSize(lean_object* v_s_1146_){
_start:
{
lean_object* v_stxStack_1147_; lean_object* v___x_1148_; 
v_stxStack_1147_ = lean_ctor_get(v_s_1146_, 0);
v___x_1148_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_1147_);
return v___x_1148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_stackSize___boxed(lean_object* v_s_1149_){
_start:
{
lean_object* v_res_1150_; 
v_res_1150_ = l_Lean_Parser_ParserState_stackSize(v_s_1149_);
lean_dec_ref(v_s_1149_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_restore(lean_object* v_s_1151_, lean_object* v_iniStackSz_1152_, lean_object* v_iniPos_1153_){
_start:
{
lean_object* v_stxStack_1154_; lean_object* v_lhsPrec_1155_; lean_object* v_cache_1156_; lean_object* v_recoveredErrors_1157_; lean_object* v___x_1159_; uint8_t v_isShared_1160_; uint8_t v_isSharedCheck_1166_; 
v_stxStack_1154_ = lean_ctor_get(v_s_1151_, 0);
v_lhsPrec_1155_ = lean_ctor_get(v_s_1151_, 1);
v_cache_1156_ = lean_ctor_get(v_s_1151_, 3);
v_recoveredErrors_1157_ = lean_ctor_get(v_s_1151_, 5);
v_isSharedCheck_1166_ = !lean_is_exclusive(v_s_1151_);
if (v_isSharedCheck_1166_ == 0)
{
lean_object* v_unused_1167_; lean_object* v_unused_1168_; 
v_unused_1167_ = lean_ctor_get(v_s_1151_, 4);
lean_dec(v_unused_1167_);
v_unused_1168_ = lean_ctor_get(v_s_1151_, 2);
lean_dec(v_unused_1168_);
v___x_1159_ = v_s_1151_;
v_isShared_1160_ = v_isSharedCheck_1166_;
goto v_resetjp_1158_;
}
else
{
lean_inc(v_recoveredErrors_1157_);
lean_inc(v_cache_1156_);
lean_inc(v_lhsPrec_1155_);
lean_inc(v_stxStack_1154_);
lean_dec(v_s_1151_);
v___x_1159_ = lean_box(0);
v_isShared_1160_ = v_isSharedCheck_1166_;
goto v_resetjp_1158_;
}
v_resetjp_1158_:
{
lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1164_; 
v___x_1161_ = l_Lean_Parser_SyntaxStack_shrink(v_stxStack_1154_, v_iniStackSz_1152_);
v___x_1162_ = lean_box(0);
if (v_isShared_1160_ == 0)
{
lean_ctor_set(v___x_1159_, 4, v___x_1162_);
lean_ctor_set(v___x_1159_, 2, v_iniPos_1153_);
lean_ctor_set(v___x_1159_, 0, v___x_1161_);
v___x_1164_ = v___x_1159_;
goto v_reusejp_1163_;
}
else
{
lean_object* v_reuseFailAlloc_1165_; 
v_reuseFailAlloc_1165_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1165_, 0, v___x_1161_);
lean_ctor_set(v_reuseFailAlloc_1165_, 1, v_lhsPrec_1155_);
lean_ctor_set(v_reuseFailAlloc_1165_, 2, v_iniPos_1153_);
lean_ctor_set(v_reuseFailAlloc_1165_, 3, v_cache_1156_);
lean_ctor_set(v_reuseFailAlloc_1165_, 4, v___x_1162_);
lean_ctor_set(v_reuseFailAlloc_1165_, 5, v_recoveredErrors_1157_);
v___x_1164_ = v_reuseFailAlloc_1165_;
goto v_reusejp_1163_;
}
v_reusejp_1163_:
{
return v___x_1164_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_restore___boxed(lean_object* v_s_1169_, lean_object* v_iniStackSz_1170_, lean_object* v_iniPos_1171_){
_start:
{
lean_object* v_res_1172_; 
v_res_1172_ = l_Lean_Parser_ParserState_restore(v_s_1169_, v_iniStackSz_1170_, v_iniPos_1171_);
lean_dec(v_iniStackSz_1170_);
return v_res_1172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_setPos(lean_object* v_s_1173_, lean_object* v_pos_1174_){
_start:
{
lean_object* v_stxStack_1175_; lean_object* v_lhsPrec_1176_; lean_object* v_cache_1177_; lean_object* v_errorMsg_1178_; lean_object* v_recoveredErrors_1179_; lean_object* v___x_1181_; uint8_t v_isShared_1182_; uint8_t v_isSharedCheck_1186_; 
v_stxStack_1175_ = lean_ctor_get(v_s_1173_, 0);
v_lhsPrec_1176_ = lean_ctor_get(v_s_1173_, 1);
v_cache_1177_ = lean_ctor_get(v_s_1173_, 3);
v_errorMsg_1178_ = lean_ctor_get(v_s_1173_, 4);
v_recoveredErrors_1179_ = lean_ctor_get(v_s_1173_, 5);
v_isSharedCheck_1186_ = !lean_is_exclusive(v_s_1173_);
if (v_isSharedCheck_1186_ == 0)
{
lean_object* v_unused_1187_; 
v_unused_1187_ = lean_ctor_get(v_s_1173_, 2);
lean_dec(v_unused_1187_);
v___x_1181_ = v_s_1173_;
v_isShared_1182_ = v_isSharedCheck_1186_;
goto v_resetjp_1180_;
}
else
{
lean_inc(v_recoveredErrors_1179_);
lean_inc(v_errorMsg_1178_);
lean_inc(v_cache_1177_);
lean_inc(v_lhsPrec_1176_);
lean_inc(v_stxStack_1175_);
lean_dec(v_s_1173_);
v___x_1181_ = lean_box(0);
v_isShared_1182_ = v_isSharedCheck_1186_;
goto v_resetjp_1180_;
}
v_resetjp_1180_:
{
lean_object* v___x_1184_; 
if (v_isShared_1182_ == 0)
{
lean_ctor_set(v___x_1181_, 2, v_pos_1174_);
v___x_1184_ = v___x_1181_;
goto v_reusejp_1183_;
}
else
{
lean_object* v_reuseFailAlloc_1185_; 
v_reuseFailAlloc_1185_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1185_, 0, v_stxStack_1175_);
lean_ctor_set(v_reuseFailAlloc_1185_, 1, v_lhsPrec_1176_);
lean_ctor_set(v_reuseFailAlloc_1185_, 2, v_pos_1174_);
lean_ctor_set(v_reuseFailAlloc_1185_, 3, v_cache_1177_);
lean_ctor_set(v_reuseFailAlloc_1185_, 4, v_errorMsg_1178_);
lean_ctor_set(v_reuseFailAlloc_1185_, 5, v_recoveredErrors_1179_);
v___x_1184_ = v_reuseFailAlloc_1185_;
goto v_reusejp_1183_;
}
v_reusejp_1183_:
{
return v___x_1184_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_setCache(lean_object* v_s_1188_, lean_object* v_cache_1189_){
_start:
{
lean_object* v_stxStack_1190_; lean_object* v_lhsPrec_1191_; lean_object* v_pos_1192_; lean_object* v_errorMsg_1193_; lean_object* v_recoveredErrors_1194_; lean_object* v___x_1196_; uint8_t v_isShared_1197_; uint8_t v_isSharedCheck_1201_; 
v_stxStack_1190_ = lean_ctor_get(v_s_1188_, 0);
v_lhsPrec_1191_ = lean_ctor_get(v_s_1188_, 1);
v_pos_1192_ = lean_ctor_get(v_s_1188_, 2);
v_errorMsg_1193_ = lean_ctor_get(v_s_1188_, 4);
v_recoveredErrors_1194_ = lean_ctor_get(v_s_1188_, 5);
v_isSharedCheck_1201_ = !lean_is_exclusive(v_s_1188_);
if (v_isSharedCheck_1201_ == 0)
{
lean_object* v_unused_1202_; 
v_unused_1202_ = lean_ctor_get(v_s_1188_, 3);
lean_dec(v_unused_1202_);
v___x_1196_ = v_s_1188_;
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
else
{
lean_inc(v_recoveredErrors_1194_);
lean_inc(v_errorMsg_1193_);
lean_inc(v_pos_1192_);
lean_inc(v_lhsPrec_1191_);
lean_inc(v_stxStack_1190_);
lean_dec(v_s_1188_);
v___x_1196_ = lean_box(0);
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
v_resetjp_1195_:
{
lean_object* v___x_1199_; 
if (v_isShared_1197_ == 0)
{
lean_ctor_set(v___x_1196_, 3, v_cache_1189_);
v___x_1199_ = v___x_1196_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v_stxStack_1190_);
lean_ctor_set(v_reuseFailAlloc_1200_, 1, v_lhsPrec_1191_);
lean_ctor_set(v_reuseFailAlloc_1200_, 2, v_pos_1192_);
lean_ctor_set(v_reuseFailAlloc_1200_, 3, v_cache_1189_);
lean_ctor_set(v_reuseFailAlloc_1200_, 4, v_errorMsg_1193_);
lean_ctor_set(v_reuseFailAlloc_1200_, 5, v_recoveredErrors_1194_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
return v___x_1199_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_pushSyntax(lean_object* v_s_1203_, lean_object* v_n_1204_){
_start:
{
lean_object* v_stxStack_1205_; lean_object* v_lhsPrec_1206_; lean_object* v_pos_1207_; lean_object* v_cache_1208_; lean_object* v_errorMsg_1209_; lean_object* v_recoveredErrors_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1218_; 
v_stxStack_1205_ = lean_ctor_get(v_s_1203_, 0);
v_lhsPrec_1206_ = lean_ctor_get(v_s_1203_, 1);
v_pos_1207_ = lean_ctor_get(v_s_1203_, 2);
v_cache_1208_ = lean_ctor_get(v_s_1203_, 3);
v_errorMsg_1209_ = lean_ctor_get(v_s_1203_, 4);
v_recoveredErrors_1210_ = lean_ctor_get(v_s_1203_, 5);
v_isSharedCheck_1218_ = !lean_is_exclusive(v_s_1203_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1212_ = v_s_1203_;
v_isShared_1213_ = v_isSharedCheck_1218_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_recoveredErrors_1210_);
lean_inc(v_errorMsg_1209_);
lean_inc(v_cache_1208_);
lean_inc(v_pos_1207_);
lean_inc(v_lhsPrec_1206_);
lean_inc(v_stxStack_1205_);
lean_dec(v_s_1203_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1218_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v___x_1214_; lean_object* v___x_1216_; 
v___x_1214_ = l_Lean_Parser_SyntaxStack_push(v_stxStack_1205_, v_n_1204_);
if (v_isShared_1213_ == 0)
{
lean_ctor_set(v___x_1212_, 0, v___x_1214_);
v___x_1216_ = v___x_1212_;
goto v_reusejp_1215_;
}
else
{
lean_object* v_reuseFailAlloc_1217_; 
v_reuseFailAlloc_1217_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1217_, 0, v___x_1214_);
lean_ctor_set(v_reuseFailAlloc_1217_, 1, v_lhsPrec_1206_);
lean_ctor_set(v_reuseFailAlloc_1217_, 2, v_pos_1207_);
lean_ctor_set(v_reuseFailAlloc_1217_, 3, v_cache_1208_);
lean_ctor_set(v_reuseFailAlloc_1217_, 4, v_errorMsg_1209_);
lean_ctor_set(v_reuseFailAlloc_1217_, 5, v_recoveredErrors_1210_);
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
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_popSyntax(lean_object* v_s_1219_){
_start:
{
lean_object* v_stxStack_1220_; lean_object* v_lhsPrec_1221_; lean_object* v_pos_1222_; lean_object* v_cache_1223_; lean_object* v_errorMsg_1224_; lean_object* v_recoveredErrors_1225_; lean_object* v___x_1227_; uint8_t v_isShared_1228_; uint8_t v_isSharedCheck_1233_; 
v_stxStack_1220_ = lean_ctor_get(v_s_1219_, 0);
v_lhsPrec_1221_ = lean_ctor_get(v_s_1219_, 1);
v_pos_1222_ = lean_ctor_get(v_s_1219_, 2);
v_cache_1223_ = lean_ctor_get(v_s_1219_, 3);
v_errorMsg_1224_ = lean_ctor_get(v_s_1219_, 4);
v_recoveredErrors_1225_ = lean_ctor_get(v_s_1219_, 5);
v_isSharedCheck_1233_ = !lean_is_exclusive(v_s_1219_);
if (v_isSharedCheck_1233_ == 0)
{
v___x_1227_ = v_s_1219_;
v_isShared_1228_ = v_isSharedCheck_1233_;
goto v_resetjp_1226_;
}
else
{
lean_inc(v_recoveredErrors_1225_);
lean_inc(v_errorMsg_1224_);
lean_inc(v_cache_1223_);
lean_inc(v_pos_1222_);
lean_inc(v_lhsPrec_1221_);
lean_inc(v_stxStack_1220_);
lean_dec(v_s_1219_);
v___x_1227_ = lean_box(0);
v_isShared_1228_ = v_isSharedCheck_1233_;
goto v_resetjp_1226_;
}
v_resetjp_1226_:
{
lean_object* v___x_1229_; lean_object* v___x_1231_; 
v___x_1229_ = l_Lean_Parser_SyntaxStack_pop(v_stxStack_1220_);
if (v_isShared_1228_ == 0)
{
lean_ctor_set(v___x_1227_, 0, v___x_1229_);
v___x_1231_ = v___x_1227_;
goto v_reusejp_1230_;
}
else
{
lean_object* v_reuseFailAlloc_1232_; 
v_reuseFailAlloc_1232_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1232_, 0, v___x_1229_);
lean_ctor_set(v_reuseFailAlloc_1232_, 1, v_lhsPrec_1221_);
lean_ctor_set(v_reuseFailAlloc_1232_, 2, v_pos_1222_);
lean_ctor_set(v_reuseFailAlloc_1232_, 3, v_cache_1223_);
lean_ctor_set(v_reuseFailAlloc_1232_, 4, v_errorMsg_1224_);
lean_ctor_set(v_reuseFailAlloc_1232_, 5, v_recoveredErrors_1225_);
v___x_1231_ = v_reuseFailAlloc_1232_;
goto v_reusejp_1230_;
}
v_reusejp_1230_:
{
return v___x_1231_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_shrinkStack(lean_object* v_s_1234_, lean_object* v_iniStackSz_1235_){
_start:
{
lean_object* v_stxStack_1236_; lean_object* v_lhsPrec_1237_; lean_object* v_pos_1238_; lean_object* v_cache_1239_; lean_object* v_errorMsg_1240_; lean_object* v_recoveredErrors_1241_; lean_object* v___x_1243_; uint8_t v_isShared_1244_; uint8_t v_isSharedCheck_1249_; 
v_stxStack_1236_ = lean_ctor_get(v_s_1234_, 0);
v_lhsPrec_1237_ = lean_ctor_get(v_s_1234_, 1);
v_pos_1238_ = lean_ctor_get(v_s_1234_, 2);
v_cache_1239_ = lean_ctor_get(v_s_1234_, 3);
v_errorMsg_1240_ = lean_ctor_get(v_s_1234_, 4);
v_recoveredErrors_1241_ = lean_ctor_get(v_s_1234_, 5);
v_isSharedCheck_1249_ = !lean_is_exclusive(v_s_1234_);
if (v_isSharedCheck_1249_ == 0)
{
v___x_1243_ = v_s_1234_;
v_isShared_1244_ = v_isSharedCheck_1249_;
goto v_resetjp_1242_;
}
else
{
lean_inc(v_recoveredErrors_1241_);
lean_inc(v_errorMsg_1240_);
lean_inc(v_cache_1239_);
lean_inc(v_pos_1238_);
lean_inc(v_lhsPrec_1237_);
lean_inc(v_stxStack_1236_);
lean_dec(v_s_1234_);
v___x_1243_ = lean_box(0);
v_isShared_1244_ = v_isSharedCheck_1249_;
goto v_resetjp_1242_;
}
v_resetjp_1242_:
{
lean_object* v___x_1245_; lean_object* v___x_1247_; 
v___x_1245_ = l_Lean_Parser_SyntaxStack_shrink(v_stxStack_1236_, v_iniStackSz_1235_);
if (v_isShared_1244_ == 0)
{
lean_ctor_set(v___x_1243_, 0, v___x_1245_);
v___x_1247_ = v___x_1243_;
goto v_reusejp_1246_;
}
else
{
lean_object* v_reuseFailAlloc_1248_; 
v_reuseFailAlloc_1248_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1248_, 0, v___x_1245_);
lean_ctor_set(v_reuseFailAlloc_1248_, 1, v_lhsPrec_1237_);
lean_ctor_set(v_reuseFailAlloc_1248_, 2, v_pos_1238_);
lean_ctor_set(v_reuseFailAlloc_1248_, 3, v_cache_1239_);
lean_ctor_set(v_reuseFailAlloc_1248_, 4, v_errorMsg_1240_);
lean_ctor_set(v_reuseFailAlloc_1248_, 5, v_recoveredErrors_1241_);
v___x_1247_ = v_reuseFailAlloc_1248_;
goto v_reusejp_1246_;
}
v_reusejp_1246_:
{
return v___x_1247_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_shrinkStack___boxed(lean_object* v_s_1250_, lean_object* v_iniStackSz_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l_Lean_Parser_ParserState_shrinkStack(v_s_1250_, v_iniStackSz_1251_);
lean_dec(v_iniStackSz_1251_);
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next(lean_object* v_s_1253_, lean_object* v_c_1254_, lean_object* v_pos_1255_){
_start:
{
lean_object* v_toInputContext_1256_; lean_object* v_stxStack_1257_; lean_object* v_lhsPrec_1258_; lean_object* v_cache_1259_; lean_object* v_errorMsg_1260_; lean_object* v_recoveredErrors_1261_; lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1270_; 
v_toInputContext_1256_ = lean_ctor_get(v_c_1254_, 0);
v_stxStack_1257_ = lean_ctor_get(v_s_1253_, 0);
v_lhsPrec_1258_ = lean_ctor_get(v_s_1253_, 1);
v_cache_1259_ = lean_ctor_get(v_s_1253_, 3);
v_errorMsg_1260_ = lean_ctor_get(v_s_1253_, 4);
v_recoveredErrors_1261_ = lean_ctor_get(v_s_1253_, 5);
v_isSharedCheck_1270_ = !lean_is_exclusive(v_s_1253_);
if (v_isSharedCheck_1270_ == 0)
{
lean_object* v_unused_1271_; 
v_unused_1271_ = lean_ctor_get(v_s_1253_, 2);
lean_dec(v_unused_1271_);
v___x_1263_ = v_s_1253_;
v_isShared_1264_ = v_isSharedCheck_1270_;
goto v_resetjp_1262_;
}
else
{
lean_inc(v_recoveredErrors_1261_);
lean_inc(v_errorMsg_1260_);
lean_inc(v_cache_1259_);
lean_inc(v_lhsPrec_1258_);
lean_inc(v_stxStack_1257_);
lean_dec(v_s_1253_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1270_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v_inputString_1265_; lean_object* v___x_1266_; lean_object* v___x_1268_; 
v_inputString_1265_ = lean_ctor_get(v_toInputContext_1256_, 0);
v___x_1266_ = lean_string_utf8_next(v_inputString_1265_, v_pos_1255_);
if (v_isShared_1264_ == 0)
{
lean_ctor_set(v___x_1263_, 2, v___x_1266_);
v___x_1268_ = v___x_1263_;
goto v_reusejp_1267_;
}
else
{
lean_object* v_reuseFailAlloc_1269_; 
v_reuseFailAlloc_1269_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1269_, 0, v_stxStack_1257_);
lean_ctor_set(v_reuseFailAlloc_1269_, 1, v_lhsPrec_1258_);
lean_ctor_set(v_reuseFailAlloc_1269_, 2, v___x_1266_);
lean_ctor_set(v_reuseFailAlloc_1269_, 3, v_cache_1259_);
lean_ctor_set(v_reuseFailAlloc_1269_, 4, v_errorMsg_1260_);
lean_ctor_set(v_reuseFailAlloc_1269_, 5, v_recoveredErrors_1261_);
v___x_1268_ = v_reuseFailAlloc_1269_;
goto v_reusejp_1267_;
}
v_reusejp_1267_:
{
return v___x_1268_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next___boxed(lean_object* v_s_1272_, lean_object* v_c_1273_, lean_object* v_pos_1274_){
_start:
{
lean_object* v_res_1275_; 
v_res_1275_ = l_Lean_Parser_ParserState_next(v_s_1272_, v_c_1273_, v_pos_1274_);
lean_dec(v_pos_1274_);
lean_dec_ref(v_c_1273_);
return v_res_1275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next_x27___redArg(lean_object* v_s_1276_, lean_object* v_c_1277_, lean_object* v_pos_1278_){
_start:
{
lean_object* v_toInputContext_1279_; lean_object* v_stxStack_1280_; lean_object* v_lhsPrec_1281_; lean_object* v_cache_1282_; lean_object* v_errorMsg_1283_; lean_object* v_recoveredErrors_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1293_; 
v_toInputContext_1279_ = lean_ctor_get(v_c_1277_, 0);
v_stxStack_1280_ = lean_ctor_get(v_s_1276_, 0);
v_lhsPrec_1281_ = lean_ctor_get(v_s_1276_, 1);
v_cache_1282_ = lean_ctor_get(v_s_1276_, 3);
v_errorMsg_1283_ = lean_ctor_get(v_s_1276_, 4);
v_recoveredErrors_1284_ = lean_ctor_get(v_s_1276_, 5);
v_isSharedCheck_1293_ = !lean_is_exclusive(v_s_1276_);
if (v_isSharedCheck_1293_ == 0)
{
lean_object* v_unused_1294_; 
v_unused_1294_ = lean_ctor_get(v_s_1276_, 2);
lean_dec(v_unused_1294_);
v___x_1286_ = v_s_1276_;
v_isShared_1287_ = v_isSharedCheck_1293_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_recoveredErrors_1284_);
lean_inc(v_errorMsg_1283_);
lean_inc(v_cache_1282_);
lean_inc(v_lhsPrec_1281_);
lean_inc(v_stxStack_1280_);
lean_dec(v_s_1276_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1293_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v_inputString_1288_; lean_object* v___x_1289_; lean_object* v___x_1291_; 
v_inputString_1288_ = lean_ctor_get(v_toInputContext_1279_, 0);
v___x_1289_ = lean_string_utf8_next_fast(v_inputString_1288_, v_pos_1278_);
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 2, v___x_1289_);
v___x_1291_ = v___x_1286_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1292_; 
v_reuseFailAlloc_1292_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1292_, 0, v_stxStack_1280_);
lean_ctor_set(v_reuseFailAlloc_1292_, 1, v_lhsPrec_1281_);
lean_ctor_set(v_reuseFailAlloc_1292_, 2, v___x_1289_);
lean_ctor_set(v_reuseFailAlloc_1292_, 3, v_cache_1282_);
lean_ctor_set(v_reuseFailAlloc_1292_, 4, v_errorMsg_1283_);
lean_ctor_set(v_reuseFailAlloc_1292_, 5, v_recoveredErrors_1284_);
v___x_1291_ = v_reuseFailAlloc_1292_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
return v___x_1291_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next_x27___redArg___boxed(lean_object* v_s_1295_, lean_object* v_c_1296_, lean_object* v_pos_1297_){
_start:
{
lean_object* v_res_1298_; 
v_res_1298_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1295_, v_c_1296_, v_pos_1297_);
lean_dec(v_pos_1297_);
lean_dec_ref(v_c_1296_);
return v_res_1298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next_x27(lean_object* v_s_1299_, lean_object* v_c_1300_, lean_object* v_pos_1301_, lean_object* v_h_1302_){
_start:
{
lean_object* v___x_1303_; 
v___x_1303_ = l_Lean_Parser_ParserState_next_x27___redArg(v_s_1299_, v_c_1300_, v_pos_1301_);
return v___x_1303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_next_x27___boxed(lean_object* v_s_1304_, lean_object* v_c_1305_, lean_object* v_pos_1306_, lean_object* v_h_1307_){
_start:
{
lean_object* v_res_1308_; 
v_res_1308_ = l_Lean_Parser_ParserState_next_x27(v_s_1304_, v_c_1305_, v_pos_1306_, v_h_1307_);
lean_dec(v_pos_1306_);
lean_dec_ref(v_c_1305_);
return v_res_1308_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Parser_ParserState_mkNode_spec__0(lean_object* v_x_1309_, lean_object* v_x_1310_){
_start:
{
if (lean_obj_tag(v_x_1309_) == 0)
{
if (lean_obj_tag(v_x_1310_) == 0)
{
uint8_t v___x_1311_; 
v___x_1311_ = 1;
return v___x_1311_;
}
else
{
uint8_t v___x_1312_; 
v___x_1312_ = 0;
return v___x_1312_;
}
}
else
{
if (lean_obj_tag(v_x_1310_) == 0)
{
uint8_t v___x_1313_; 
v___x_1313_ = 0;
return v___x_1313_;
}
else
{
lean_object* v_val_1314_; lean_object* v_val_1315_; uint8_t v___x_1316_; 
v_val_1314_ = lean_ctor_get(v_x_1309_, 0);
v_val_1315_ = lean_ctor_get(v_x_1310_, 0);
v___x_1316_ = l_Lean_Parser_instBEqError_beq(v_val_1314_, v_val_1315_);
return v___x_1316_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Parser_ParserState_mkNode_spec__0___boxed(lean_object* v_x_1317_, lean_object* v_x_1318_){
_start:
{
uint8_t v_res_1319_; lean_object* v_r_1320_; 
v_res_1319_ = l_instBEqOption_beq___at___00Lean_Parser_ParserState_mkNode_spec__0(v_x_1317_, v_x_1318_);
lean_dec(v_x_1318_);
lean_dec(v_x_1317_);
v_r_1320_ = lean_box(v_res_1319_);
return v_r_1320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkNode(lean_object* v_s_1321_, lean_object* v_k_1322_, lean_object* v_iniStackSz_1323_){
_start:
{
lean_object* v_stxStack_1324_; lean_object* v_lhsPrec_1325_; lean_object* v_pos_1326_; lean_object* v_cache_1327_; lean_object* v_errorMsg_1328_; lean_object* v_recoveredErrors_1329_; lean_object* v___x_1331_; uint8_t v_isShared_1332_; uint8_t v_isSharedCheck_1350_; 
v_stxStack_1324_ = lean_ctor_get(v_s_1321_, 0);
v_lhsPrec_1325_ = lean_ctor_get(v_s_1321_, 1);
v_pos_1326_ = lean_ctor_get(v_s_1321_, 2);
v_cache_1327_ = lean_ctor_get(v_s_1321_, 3);
v_errorMsg_1328_ = lean_ctor_get(v_s_1321_, 4);
v_recoveredErrors_1329_ = lean_ctor_get(v_s_1321_, 5);
v_isSharedCheck_1350_ = !lean_is_exclusive(v_s_1321_);
if (v_isSharedCheck_1350_ == 0)
{
v___x_1331_ = v_s_1321_;
v_isShared_1332_ = v_isSharedCheck_1350_;
goto v_resetjp_1330_;
}
else
{
lean_inc(v_recoveredErrors_1329_);
lean_inc(v_errorMsg_1328_);
lean_inc(v_cache_1327_);
lean_inc(v_pos_1326_);
lean_inc(v_lhsPrec_1325_);
lean_inc(v_stxStack_1324_);
lean_dec(v_s_1321_);
v___x_1331_ = lean_box(0);
v_isShared_1332_ = v_isSharedCheck_1350_;
goto v_resetjp_1330_;
}
v_resetjp_1330_:
{
lean_object* v___x_1343_; uint8_t v___x_1344_; 
v___x_1343_ = lean_box(0);
v___x_1344_ = l_instBEqOption_beq___at___00Lean_Parser_ParserState_mkNode_spec__0(v_errorMsg_1328_, v___x_1343_);
if (v___x_1344_ == 0)
{
lean_object* v___x_1345_; uint8_t v___x_1346_; 
v___x_1345_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_1324_);
v___x_1346_ = lean_nat_dec_eq(v___x_1345_, v_iniStackSz_1323_);
lean_dec(v___x_1345_);
if (v___x_1346_ == 0)
{
goto v___jp_1333_;
}
else
{
lean_object* v___x_1347_; lean_object* v_stack_1348_; lean_object* v___x_1349_; 
lean_del_object(v___x_1331_);
lean_dec(v_k_1322_);
v___x_1347_ = lean_box(0);
v_stack_1348_ = l_Lean_Parser_SyntaxStack_push(v_stxStack_1324_, v___x_1347_);
v___x_1349_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1349_, 0, v_stack_1348_);
lean_ctor_set(v___x_1349_, 1, v_lhsPrec_1325_);
lean_ctor_set(v___x_1349_, 2, v_pos_1326_);
lean_ctor_set(v___x_1349_, 3, v_cache_1327_);
lean_ctor_set(v___x_1349_, 4, v_errorMsg_1328_);
lean_ctor_set(v___x_1349_, 5, v_recoveredErrors_1329_);
return v___x_1349_;
}
}
else
{
goto v___jp_1333_;
}
v___jp_1333_:
{
lean_object* v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v_newNode_1337_; lean_object* v_stack_1338_; lean_object* v_stack_1339_; lean_object* v___x_1341_; 
v___x_1334_ = lean_box(2);
v___x_1335_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_1324_);
v___x_1336_ = l_Lean_Parser_SyntaxStack_extract(v_stxStack_1324_, v_iniStackSz_1323_, v___x_1335_);
lean_dec(v___x_1335_);
v_newNode_1337_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_newNode_1337_, 0, v___x_1334_);
lean_ctor_set(v_newNode_1337_, 1, v_k_1322_);
lean_ctor_set(v_newNode_1337_, 2, v___x_1336_);
v_stack_1338_ = l_Lean_Parser_SyntaxStack_shrink(v_stxStack_1324_, v_iniStackSz_1323_);
v_stack_1339_ = l_Lean_Parser_SyntaxStack_push(v_stack_1338_, v_newNode_1337_);
if (v_isShared_1332_ == 0)
{
lean_ctor_set(v___x_1331_, 0, v_stack_1339_);
v___x_1341_ = v___x_1331_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v_stack_1339_);
lean_ctor_set(v_reuseFailAlloc_1342_, 1, v_lhsPrec_1325_);
lean_ctor_set(v_reuseFailAlloc_1342_, 2, v_pos_1326_);
lean_ctor_set(v_reuseFailAlloc_1342_, 3, v_cache_1327_);
lean_ctor_set(v_reuseFailAlloc_1342_, 4, v_errorMsg_1328_);
lean_ctor_set(v_reuseFailAlloc_1342_, 5, v_recoveredErrors_1329_);
v___x_1341_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
return v___x_1341_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkNode___boxed(lean_object* v_s_1351_, lean_object* v_k_1352_, lean_object* v_iniStackSz_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = l_Lean_Parser_ParserState_mkNode(v_s_1351_, v_k_1352_, v_iniStackSz_1353_);
lean_dec(v_iniStackSz_1353_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkTrailingNode(lean_object* v_s_1355_, lean_object* v_k_1356_, lean_object* v_iniStackSz_1357_){
_start:
{
lean_object* v_stxStack_1358_; lean_object* v_lhsPrec_1359_; lean_object* v_pos_1360_; lean_object* v_cache_1361_; lean_object* v_errorMsg_1362_; lean_object* v_recoveredErrors_1363_; lean_object* v___x_1365_; uint8_t v_isShared_1366_; uint8_t v_isSharedCheck_1378_; 
v_stxStack_1358_ = lean_ctor_get(v_s_1355_, 0);
v_lhsPrec_1359_ = lean_ctor_get(v_s_1355_, 1);
v_pos_1360_ = lean_ctor_get(v_s_1355_, 2);
v_cache_1361_ = lean_ctor_get(v_s_1355_, 3);
v_errorMsg_1362_ = lean_ctor_get(v_s_1355_, 4);
v_recoveredErrors_1363_ = lean_ctor_get(v_s_1355_, 5);
v_isSharedCheck_1378_ = !lean_is_exclusive(v_s_1355_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1365_ = v_s_1355_;
v_isShared_1366_ = v_isSharedCheck_1378_;
goto v_resetjp_1364_;
}
else
{
lean_inc(v_recoveredErrors_1363_);
lean_inc(v_errorMsg_1362_);
lean_inc(v_cache_1361_);
lean_inc(v_pos_1360_);
lean_inc(v_lhsPrec_1359_);
lean_inc(v_stxStack_1358_);
lean_dec(v_s_1355_);
v___x_1365_ = lean_box(0);
v_isShared_1366_ = v_isSharedCheck_1378_;
goto v_resetjp_1364_;
}
v_resetjp_1364_:
{
lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v_newNode_1372_; lean_object* v_stack_1373_; lean_object* v_stack_1374_; lean_object* v___x_1376_; 
v___x_1367_ = lean_box(2);
v___x_1368_ = lean_unsigned_to_nat(1u);
v___x_1369_ = lean_nat_sub(v_iniStackSz_1357_, v___x_1368_);
v___x_1370_ = l_Lean_Parser_SyntaxStack_size(v_stxStack_1358_);
v___x_1371_ = l_Lean_Parser_SyntaxStack_extract(v_stxStack_1358_, v___x_1369_, v___x_1370_);
lean_dec(v___x_1370_);
v_newNode_1372_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_newNode_1372_, 0, v___x_1367_);
lean_ctor_set(v_newNode_1372_, 1, v_k_1356_);
lean_ctor_set(v_newNode_1372_, 2, v___x_1371_);
v_stack_1373_ = l_Lean_Parser_SyntaxStack_shrink(v_stxStack_1358_, v___x_1369_);
lean_dec(v___x_1369_);
v_stack_1374_ = l_Lean_Parser_SyntaxStack_push(v_stack_1373_, v_newNode_1372_);
if (v_isShared_1366_ == 0)
{
lean_ctor_set(v___x_1365_, 0, v_stack_1374_);
v___x_1376_ = v___x_1365_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v_stack_1374_);
lean_ctor_set(v_reuseFailAlloc_1377_, 1, v_lhsPrec_1359_);
lean_ctor_set(v_reuseFailAlloc_1377_, 2, v_pos_1360_);
lean_ctor_set(v_reuseFailAlloc_1377_, 3, v_cache_1361_);
lean_ctor_set(v_reuseFailAlloc_1377_, 4, v_errorMsg_1362_);
lean_ctor_set(v_reuseFailAlloc_1377_, 5, v_recoveredErrors_1363_);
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
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkTrailingNode___boxed(lean_object* v_s_1379_, lean_object* v_k_1380_, lean_object* v_iniStackSz_1381_){
_start:
{
lean_object* v_res_1382_; 
v_res_1382_ = l_Lean_Parser_ParserState_mkTrailingNode(v_s_1379_, v_k_1380_, v_iniStackSz_1381_);
lean_dec(v_iniStackSz_1381_);
return v_res_1382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_allErrors(lean_object* v_s_1385_){
_start:
{
lean_object* v_errorMsg_1386_; 
v_errorMsg_1386_ = lean_ctor_get(v_s_1385_, 4);
if (lean_obj_tag(v_errorMsg_1386_) == 0)
{
lean_object* v_recoveredErrors_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; 
v_recoveredErrors_1387_ = lean_ctor_get(v_s_1385_, 5);
lean_inc_ref(v_recoveredErrors_1387_);
lean_dec_ref(v_s_1385_);
v___x_1388_ = ((lean_object*)(l_Lean_Parser_ParserState_allErrors___closed__0));
v___x_1389_ = l_Array_append___redArg(v_recoveredErrors_1387_, v___x_1388_);
return v___x_1389_;
}
else
{
lean_object* v_stxStack_1390_; lean_object* v_pos_1391_; lean_object* v_recoveredErrors_1392_; lean_object* v_val_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; 
lean_inc_ref(v_errorMsg_1386_);
v_stxStack_1390_ = lean_ctor_get(v_s_1385_, 0);
lean_inc_ref(v_stxStack_1390_);
v_pos_1391_ = lean_ctor_get(v_s_1385_, 2);
lean_inc(v_pos_1391_);
v_recoveredErrors_1392_ = lean_ctor_get(v_s_1385_, 5);
lean_inc_ref(v_recoveredErrors_1392_);
lean_dec_ref(v_s_1385_);
v_val_1393_ = lean_ctor_get(v_errorMsg_1386_, 0);
lean_inc(v_val_1393_);
lean_dec_ref_known(v_errorMsg_1386_, 1);
v___x_1394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1394_, 0, v_stxStack_1390_);
lean_ctor_set(v___x_1394_, 1, v_val_1393_);
v___x_1395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1395_, 0, v_pos_1391_);
lean_ctor_set(v___x_1395_, 1, v___x_1394_);
v___x_1396_ = lean_unsigned_to_nat(1u);
v___x_1397_ = lean_mk_empty_array_with_capacity(v___x_1396_);
v___x_1398_ = lean_array_push(v___x_1397_, v___x_1395_);
v___x_1399_ = l_Array_append___redArg(v_recoveredErrors_1392_, v___x_1398_);
lean_dec_ref(v___x_1398_);
return v___x_1399_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_setError(lean_object* v_s_1400_, lean_object* v_e_1401_){
_start:
{
lean_object* v_stxStack_1402_; lean_object* v_lhsPrec_1403_; lean_object* v_pos_1404_; lean_object* v_cache_1405_; lean_object* v_recoveredErrors_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1414_; 
v_stxStack_1402_ = lean_ctor_get(v_s_1400_, 0);
v_lhsPrec_1403_ = lean_ctor_get(v_s_1400_, 1);
v_pos_1404_ = lean_ctor_get(v_s_1400_, 2);
v_cache_1405_ = lean_ctor_get(v_s_1400_, 3);
v_recoveredErrors_1406_ = lean_ctor_get(v_s_1400_, 5);
v_isSharedCheck_1414_ = !lean_is_exclusive(v_s_1400_);
if (v_isSharedCheck_1414_ == 0)
{
lean_object* v_unused_1415_; 
v_unused_1415_ = lean_ctor_get(v_s_1400_, 4);
lean_dec(v_unused_1415_);
v___x_1408_ = v_s_1400_;
v_isShared_1409_ = v_isSharedCheck_1414_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_recoveredErrors_1406_);
lean_inc(v_cache_1405_);
lean_inc(v_pos_1404_);
lean_inc(v_lhsPrec_1403_);
lean_inc(v_stxStack_1402_);
lean_dec(v_s_1400_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1414_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v___x_1410_; lean_object* v___x_1412_; 
v___x_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1410_, 0, v_e_1401_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 4, v___x_1410_);
v___x_1412_ = v___x_1408_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v_stxStack_1402_);
lean_ctor_set(v_reuseFailAlloc_1413_, 1, v_lhsPrec_1403_);
lean_ctor_set(v_reuseFailAlloc_1413_, 2, v_pos_1404_);
lean_ctor_set(v_reuseFailAlloc_1413_, 3, v_cache_1405_);
lean_ctor_set(v_reuseFailAlloc_1413_, 4, v___x_1410_);
lean_ctor_set(v_reuseFailAlloc_1413_, 5, v_recoveredErrors_1406_);
v___x_1412_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
return v___x_1412_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkError(lean_object* v_s_1416_, lean_object* v_msg_1417_){
_start:
{
lean_object* v_stxStack_1418_; lean_object* v_lhsPrec_1419_; lean_object* v_pos_1420_; lean_object* v_cache_1421_; lean_object* v_recoveredErrors_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1436_; 
v_stxStack_1418_ = lean_ctor_get(v_s_1416_, 0);
v_lhsPrec_1419_ = lean_ctor_get(v_s_1416_, 1);
v_pos_1420_ = lean_ctor_get(v_s_1416_, 2);
v_cache_1421_ = lean_ctor_get(v_s_1416_, 3);
v_recoveredErrors_1422_ = lean_ctor_get(v_s_1416_, 5);
v_isSharedCheck_1436_ = !lean_is_exclusive(v_s_1416_);
if (v_isSharedCheck_1436_ == 0)
{
lean_object* v_unused_1437_; 
v_unused_1437_ = lean_ctor_get(v_s_1416_, 4);
lean_dec(v_unused_1437_);
v___x_1424_ = v_s_1416_;
v_isShared_1425_ = v_isSharedCheck_1436_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_recoveredErrors_1422_);
lean_inc(v_cache_1421_);
lean_inc(v_pos_1420_);
lean_inc(v_lhsPrec_1419_);
lean_inc(v_stxStack_1418_);
lean_dec(v_s_1416_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1436_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1433_; 
v___x_1426_ = lean_box(0);
v___x_1427_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
v___x_1428_ = lean_box(0);
v___x_1429_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1429_, 0, v_msg_1417_);
lean_ctor_set(v___x_1429_, 1, v___x_1428_);
v___x_1430_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1430_, 0, v___x_1426_);
lean_ctor_set(v___x_1430_, 1, v___x_1427_);
lean_ctor_set(v___x_1430_, 2, v___x_1429_);
v___x_1431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1431_, 0, v___x_1430_);
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 4, v___x_1431_);
v___x_1433_ = v___x_1424_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v_stxStack_1418_);
lean_ctor_set(v_reuseFailAlloc_1435_, 1, v_lhsPrec_1419_);
lean_ctor_set(v_reuseFailAlloc_1435_, 2, v_pos_1420_);
lean_ctor_set(v_reuseFailAlloc_1435_, 3, v_cache_1421_);
lean_ctor_set(v_reuseFailAlloc_1435_, 4, v___x_1431_);
lean_ctor_set(v_reuseFailAlloc_1435_, 5, v_recoveredErrors_1422_);
v___x_1433_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
lean_object* v___x_1434_; 
v___x_1434_ = l_Lean_Parser_ParserState_pushSyntax(v___x_1433_, v___x_1426_);
return v___x_1434_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedError(lean_object* v_s_1438_, lean_object* v_msg_1439_, lean_object* v_expected_1440_, uint8_t v_pushMissing_1441_){
_start:
{
lean_object* v_stxStack_1442_; lean_object* v_lhsPrec_1443_; lean_object* v_pos_1444_; lean_object* v_cache_1445_; lean_object* v_recoveredErrors_1446_; lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1457_; 
v_stxStack_1442_ = lean_ctor_get(v_s_1438_, 0);
v_lhsPrec_1443_ = lean_ctor_get(v_s_1438_, 1);
v_pos_1444_ = lean_ctor_get(v_s_1438_, 2);
v_cache_1445_ = lean_ctor_get(v_s_1438_, 3);
v_recoveredErrors_1446_ = lean_ctor_get(v_s_1438_, 5);
v_isSharedCheck_1457_ = !lean_is_exclusive(v_s_1438_);
if (v_isSharedCheck_1457_ == 0)
{
lean_object* v_unused_1458_; 
v_unused_1458_ = lean_ctor_get(v_s_1438_, 4);
lean_dec(v_unused_1458_);
v___x_1448_ = v_s_1438_;
v_isShared_1449_ = v_isSharedCheck_1457_;
goto v_resetjp_1447_;
}
else
{
lean_inc(v_recoveredErrors_1446_);
lean_inc(v_cache_1445_);
lean_inc(v_pos_1444_);
lean_inc(v_lhsPrec_1443_);
lean_inc(v_stxStack_1442_);
lean_dec(v_s_1438_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1457_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v_s_1454_; 
v___x_1450_ = lean_box(0);
v___x_1451_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1451_, 0, v___x_1450_);
lean_ctor_set(v___x_1451_, 1, v_msg_1439_);
lean_ctor_set(v___x_1451_, 2, v_expected_1440_);
v___x_1452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1452_, 0, v___x_1451_);
if (v_isShared_1449_ == 0)
{
lean_ctor_set(v___x_1448_, 4, v___x_1452_);
v_s_1454_ = v___x_1448_;
goto v_reusejp_1453_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v_stxStack_1442_);
lean_ctor_set(v_reuseFailAlloc_1456_, 1, v_lhsPrec_1443_);
lean_ctor_set(v_reuseFailAlloc_1456_, 2, v_pos_1444_);
lean_ctor_set(v_reuseFailAlloc_1456_, 3, v_cache_1445_);
lean_ctor_set(v_reuseFailAlloc_1456_, 4, v___x_1452_);
lean_ctor_set(v_reuseFailAlloc_1456_, 5, v_recoveredErrors_1446_);
v_s_1454_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1453_;
}
v_reusejp_1453_:
{
if (v_pushMissing_1441_ == 0)
{
return v_s_1454_;
}
else
{
lean_object* v___x_1455_; 
v___x_1455_ = l_Lean_Parser_ParserState_pushSyntax(v_s_1454_, v___x_1450_);
return v___x_1455_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedError___boxed(lean_object* v_s_1459_, lean_object* v_msg_1460_, lean_object* v_expected_1461_, lean_object* v_pushMissing_1462_){
_start:
{
uint8_t v_pushMissing_boxed_1463_; lean_object* v_res_1464_; 
v_pushMissing_boxed_1463_ = lean_unbox(v_pushMissing_1462_);
v_res_1464_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1459_, v_msg_1460_, v_expected_1461_, v_pushMissing_boxed_1463_);
return v_res_1464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkEOIError(lean_object* v_s_1466_, lean_object* v_expected_1467_){
_start:
{
lean_object* v___x_1468_; uint8_t v___x_1469_; lean_object* v___x_1470_; 
v___x_1468_ = ((lean_object*)(l_Lean_Parser_ParserState_mkEOIError___closed__0));
v___x_1469_ = 1;
v___x_1470_ = l_Lean_Parser_ParserState_mkUnexpectedError(v_s_1466_, v___x_1468_, v_expected_1467_, v___x_1469_);
return v___x_1470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkErrorsAt(lean_object* v_s_1471_, lean_object* v_ex_1472_, lean_object* v_pos_1473_, lean_object* v_initStackSz_x3f_1474_){
_start:
{
lean_object* v_s_1476_; lean_object* v_s_1495_; 
v_s_1495_ = l_Lean_Parser_ParserState_setPos(v_s_1471_, v_pos_1473_);
if (lean_obj_tag(v_initStackSz_x3f_1474_) == 1)
{
lean_object* v_val_1496_; lean_object* v_s_1497_; 
v_val_1496_ = lean_ctor_get(v_initStackSz_x3f_1474_, 0);
v_s_1497_ = l_Lean_Parser_ParserState_shrinkStack(v_s_1495_, v_val_1496_);
v_s_1476_ = v_s_1497_;
goto v___jp_1475_;
}
else
{
v_s_1476_ = v_s_1495_;
goto v___jp_1475_;
}
v___jp_1475_:
{
lean_object* v_stxStack_1477_; lean_object* v_lhsPrec_1478_; lean_object* v_pos_1479_; lean_object* v_cache_1480_; lean_object* v_recoveredErrors_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1493_; 
v_stxStack_1477_ = lean_ctor_get(v_s_1476_, 0);
v_lhsPrec_1478_ = lean_ctor_get(v_s_1476_, 1);
v_pos_1479_ = lean_ctor_get(v_s_1476_, 2);
v_cache_1480_ = lean_ctor_get(v_s_1476_, 3);
v_recoveredErrors_1481_ = lean_ctor_get(v_s_1476_, 5);
v_isSharedCheck_1493_ = !lean_is_exclusive(v_s_1476_);
if (v_isSharedCheck_1493_ == 0)
{
lean_object* v_unused_1494_; 
v_unused_1494_ = lean_ctor_get(v_s_1476_, 4);
lean_dec(v_unused_1494_);
v___x_1483_ = v_s_1476_;
v_isShared_1484_ = v_isSharedCheck_1493_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_recoveredErrors_1481_);
lean_inc(v_cache_1480_);
lean_inc(v_pos_1479_);
lean_inc(v_lhsPrec_1478_);
lean_inc(v_stxStack_1477_);
lean_dec(v_s_1476_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1493_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v_s_1490_; 
v___x_1485_ = lean_box(0);
v___x_1486_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
v___x_1487_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1487_, 0, v___x_1485_);
lean_ctor_set(v___x_1487_, 1, v___x_1486_);
lean_ctor_set(v___x_1487_, 2, v_ex_1472_);
v___x_1488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1488_, 0, v___x_1487_);
if (v_isShared_1484_ == 0)
{
lean_ctor_set(v___x_1483_, 4, v___x_1488_);
v_s_1490_ = v___x_1483_;
goto v_reusejp_1489_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v_stxStack_1477_);
lean_ctor_set(v_reuseFailAlloc_1492_, 1, v_lhsPrec_1478_);
lean_ctor_set(v_reuseFailAlloc_1492_, 2, v_pos_1479_);
lean_ctor_set(v_reuseFailAlloc_1492_, 3, v_cache_1480_);
lean_ctor_set(v_reuseFailAlloc_1492_, 4, v___x_1488_);
lean_ctor_set(v_reuseFailAlloc_1492_, 5, v_recoveredErrors_1481_);
v_s_1490_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1489_;
}
v_reusejp_1489_:
{
lean_object* v___x_1491_; 
v___x_1491_ = l_Lean_Parser_ParserState_pushSyntax(v_s_1490_, v___x_1485_);
return v___x_1491_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkErrorsAt___boxed(lean_object* v_s_1498_, lean_object* v_ex_1499_, lean_object* v_pos_1500_, lean_object* v_initStackSz_x3f_1501_){
_start:
{
lean_object* v_res_1502_; 
v_res_1502_ = l_Lean_Parser_ParserState_mkErrorsAt(v_s_1498_, v_ex_1499_, v_pos_1500_, v_initStackSz_x3f_1501_);
lean_dec(v_initStackSz_x3f_1501_);
return v_res_1502_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkErrorAt(lean_object* v_s_1503_, lean_object* v_msg_1504_, lean_object* v_pos_1505_, lean_object* v_initStackSz_x3f_1506_){
_start:
{
lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; 
v___x_1507_ = lean_box(0);
v___x_1508_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1508_, 0, v_msg_1504_);
lean_ctor_set(v___x_1508_, 1, v___x_1507_);
v___x_1509_ = l_Lean_Parser_ParserState_mkErrorsAt(v_s_1503_, v___x_1508_, v_pos_1505_, v_initStackSz_x3f_1506_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkErrorAt___boxed(lean_object* v_s_1510_, lean_object* v_msg_1511_, lean_object* v_pos_1512_, lean_object* v_initStackSz_x3f_1513_){
_start:
{
lean_object* v_res_1514_; 
v_res_1514_ = l_Lean_Parser_ParserState_mkErrorAt(v_s_1510_, v_msg_1511_, v_pos_1512_, v_initStackSz_x3f_1513_);
lean_dec(v_initStackSz_x3f_1513_);
return v_res_1514_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Parser_ParserState_mkUnexpectedTokenErrors_spec__0(lean_object* v_msg_1515_){
_start:
{
lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1516_ = lean_unsigned_to_nat(0u);
v___x_1517_ = lean_panic_fn_borrowed(v___x_1516_, v_msg_1515_);
return v___x_1517_;
}
}
static lean_object* _init_l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__3(void){
_start:
{
lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; 
v___x_1521_ = ((lean_object*)(l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__2));
v___x_1522_ = lean_unsigned_to_nat(14u);
v___x_1523_ = lean_unsigned_to_nat(22u);
v___x_1524_ = ((lean_object*)(l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__1));
v___x_1525_ = ((lean_object*)(l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__0));
v___x_1526_ = l_mkPanicMessageWithDecl(v___x_1525_, v___x_1524_, v___x_1523_, v___x_1522_, v___x_1521_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(lean_object* v_s_1527_, lean_object* v_ex_1528_, lean_object* v_iniPos_1529_){
_start:
{
lean_object* v_stxStack_1530_; lean_object* v_tk_1531_; lean_object* v___y_1533_; lean_object* v___x_1554_; uint8_t v___x_1555_; 
v_stxStack_1530_ = lean_ctor_get(v_s_1527_, 0);
v_tk_1531_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_1530_);
v___x_1554_ = lean_unsigned_to_nat(1u);
v___x_1555_ = lean_nat_dec_le(v___x_1554_, v_iniPos_1529_);
if (v___x_1555_ == 0)
{
lean_object* v___x_1556_; 
lean_dec(v_iniPos_1529_);
v___x_1556_ = l_Lean_Syntax_getPos_x3f(v_tk_1531_, v___x_1555_);
if (lean_obj_tag(v___x_1556_) == 0)
{
lean_object* v___x_1557_; lean_object* v___x_1558_; 
v___x_1557_ = lean_obj_once(&l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__3, &l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__3_once, _init_l_Lean_Parser_ParserState_mkUnexpectedTokenErrors___closed__3);
v___x_1558_ = l_panic___at___00Lean_Parser_ParserState_mkUnexpectedTokenErrors_spec__0(v___x_1557_);
v___y_1533_ = v___x_1558_;
goto v___jp_1532_;
}
else
{
lean_object* v_val_1559_; 
v_val_1559_ = lean_ctor_get(v___x_1556_, 0);
lean_inc(v_val_1559_);
lean_dec_ref_known(v___x_1556_, 1);
v___y_1533_ = v_val_1559_;
goto v___jp_1532_;
}
}
else
{
v___y_1533_ = v_iniPos_1529_;
goto v___jp_1532_;
}
v___jp_1532_:
{
lean_object* v_s_1534_; lean_object* v_stxStack_1535_; lean_object* v_lhsPrec_1536_; lean_object* v_pos_1537_; lean_object* v_cache_1538_; lean_object* v_recoveredErrors_1539_; lean_object* v___x_1541_; uint8_t v_isShared_1542_; uint8_t v_isSharedCheck_1552_; 
v_s_1534_ = l_Lean_Parser_ParserState_setPos(v_s_1527_, v___y_1533_);
v_stxStack_1535_ = lean_ctor_get(v_s_1534_, 0);
v_lhsPrec_1536_ = lean_ctor_get(v_s_1534_, 1);
v_pos_1537_ = lean_ctor_get(v_s_1534_, 2);
v_cache_1538_ = lean_ctor_get(v_s_1534_, 3);
v_recoveredErrors_1539_ = lean_ctor_get(v_s_1534_, 5);
v_isSharedCheck_1552_ = !lean_is_exclusive(v_s_1534_);
if (v_isSharedCheck_1552_ == 0)
{
lean_object* v_unused_1553_; 
v_unused_1553_ = lean_ctor_get(v_s_1534_, 4);
lean_dec(v_unused_1553_);
v___x_1541_ = v_s_1534_;
v_isShared_1542_ = v_isSharedCheck_1552_;
goto v_resetjp_1540_;
}
else
{
lean_inc(v_recoveredErrors_1539_);
lean_inc(v_cache_1538_);
lean_inc(v_pos_1537_);
lean_inc(v_lhsPrec_1536_);
lean_inc(v_stxStack_1535_);
lean_dec(v_s_1534_);
v___x_1541_ = lean_box(0);
v_isShared_1542_ = v_isSharedCheck_1552_;
goto v_resetjp_1540_;
}
v_resetjp_1540_:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v_s_1547_; 
v___x_1543_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
v___x_1544_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1544_, 0, v_tk_1531_);
lean_ctor_set(v___x_1544_, 1, v___x_1543_);
lean_ctor_set(v___x_1544_, 2, v_ex_1528_);
v___x_1545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1545_, 0, v___x_1544_);
if (v_isShared_1542_ == 0)
{
lean_ctor_set(v___x_1541_, 4, v___x_1545_);
v_s_1547_ = v___x_1541_;
goto v_reusejp_1546_;
}
else
{
lean_object* v_reuseFailAlloc_1551_; 
v_reuseFailAlloc_1551_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1551_, 0, v_stxStack_1535_);
lean_ctor_set(v_reuseFailAlloc_1551_, 1, v_lhsPrec_1536_);
lean_ctor_set(v_reuseFailAlloc_1551_, 2, v_pos_1537_);
lean_ctor_set(v_reuseFailAlloc_1551_, 3, v_cache_1538_);
lean_ctor_set(v_reuseFailAlloc_1551_, 4, v___x_1545_);
lean_ctor_set(v_reuseFailAlloc_1551_, 5, v_recoveredErrors_1539_);
v_s_1547_ = v_reuseFailAlloc_1551_;
goto v_reusejp_1546_;
}
v_reusejp_1546_:
{
lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; 
v___x_1548_ = l_Lean_Parser_ParserState_popSyntax(v_s_1547_);
v___x_1549_ = lean_box(0);
v___x_1550_ = l_Lean_Parser_ParserState_pushSyntax(v___x_1548_, v___x_1549_);
return v___x_1550_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedTokenError(lean_object* v_s_1560_, lean_object* v_msg_1561_, lean_object* v_iniPos_1562_){
_start:
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; 
v___x_1563_ = lean_box(0);
v___x_1564_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1564_, 0, v_msg_1561_);
lean_ctor_set(v___x_1564_, 1, v___x_1563_);
v___x_1565_ = l_Lean_Parser_ParserState_mkUnexpectedTokenErrors(v_s_1560_, v___x_1564_, v_iniPos_1562_);
return v___x_1565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_mkUnexpectedErrorAt(lean_object* v_s_1566_, lean_object* v_msg_1567_, lean_object* v_pos_1568_){
_start:
{
lean_object* v___x_1569_; lean_object* v___x_1570_; uint8_t v___x_1571_; lean_object* v___x_1572_; 
v___x_1569_ = l_Lean_Parser_ParserState_setPos(v_s_1566_, v_pos_1568_);
v___x_1570_ = lean_box(0);
v___x_1571_ = 1;
v___x_1572_ = l_Lean_Parser_ParserState_mkUnexpectedError(v___x_1569_, v_msg_1567_, v___x_1570_, v___x_1571_);
return v___x_1572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat(lean_object* v_inputString_1574_, lean_object* v_fileName_1575_, lean_object* v_fileMap_1576_, lean_object* v_endPos_1577_, lean_object* v_as_1578_, size_t v_sz_1579_, size_t v_i_1580_, lean_object* v_b_1581_){
_start:
{
uint8_t v___x_1582_; 
v___x_1582_ = lean_usize_dec_lt(v_i_1580_, v_sz_1579_);
if (v___x_1582_ == 0)
{
lean_dec_ref(v_fileMap_1576_);
lean_dec_ref(v_fileName_1575_);
return v_b_1581_;
}
else
{
lean_object* v_a_1583_; lean_object* v_snd_1584_; lean_object* v_fst_1585_; lean_object* v_snd_1586_; lean_object* v_errStr_1588_; lean_object* v_errStr_1597_; uint8_t v___x_1598_; 
v_a_1583_ = lean_array_uget_borrowed(v_as_1578_, v_i_1580_);
v_snd_1584_ = lean_ctor_get(v_a_1583_, 1);
v_fst_1585_ = lean_ctor_get(v_a_1583_, 0);
v_snd_1586_ = lean_ctor_get(v_snd_1584_, 1);
v_errStr_1597_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
v___x_1598_ = lean_string_dec_eq(v_b_1581_, v_errStr_1597_);
if (v___x_1598_ == 0)
{
lean_object* v___x_1599_; lean_object* v___x_1600_; 
v___x_1599_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat___closed__0));
v___x_1600_ = lean_string_append(v_b_1581_, v___x_1599_);
v_errStr_1588_ = v___x_1600_;
goto v___jp_1587_;
}
else
{
v_errStr_1588_ = v_b_1581_;
goto v___jp_1587_;
}
v___jp_1587_:
{
lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; size_t v___x_1594_; size_t v___x_1595_; 
lean_inc_ref(v_fileMap_1576_);
v___x_1589_ = l_Lean_FileMap_toPosition(v_fileMap_1576_, v_fst_1585_);
lean_inc(v_snd_1586_);
v___x_1590_ = l_Lean_Parser_Error_toString(v_snd_1586_);
v___x_1591_ = lean_box(0);
lean_inc_ref(v_fileName_1575_);
v___x_1592_ = l_Lean_mkErrorStringWithPos(v_fileName_1575_, v___x_1589_, v___x_1590_, v___x_1591_, v___x_1591_, v___x_1591_);
lean_dec_ref(v___x_1590_);
v___x_1593_ = lean_string_append(v_errStr_1588_, v___x_1592_);
lean_dec_ref(v___x_1592_);
v___x_1594_ = ((size_t)1ULL);
v___x_1595_ = lean_usize_add(v_i_1580_, v___x_1594_);
v_i_1580_ = v___x_1595_;
v_b_1581_ = v___x_1593_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat___boxed(lean_object* v_inputString_1601_, lean_object* v_fileName_1602_, lean_object* v_fileMap_1603_, lean_object* v_endPos_1604_, lean_object* v_as_1605_, lean_object* v_sz_1606_, lean_object* v_i_1607_, lean_object* v_b_1608_){
_start:
{
size_t v_sz_boxed_1609_; size_t v_i_boxed_1610_; lean_object* v_res_1611_; 
v_sz_boxed_1609_ = lean_unbox_usize(v_sz_1606_);
lean_dec(v_sz_1606_);
v_i_boxed_1610_ = lean_unbox_usize(v_i_1607_);
lean_dec(v_i_1607_);
v_res_1611_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat(v_inputString_1601_, v_fileName_1602_, v_fileMap_1603_, v_endPos_1604_, v_as_1605_, v_sz_boxed_1609_, v_i_boxed_1610_, v_b_1608_);
lean_dec_ref(v_as_1605_);
lean_dec(v_endPos_1604_);
lean_dec_ref(v_inputString_1601_);
return v_res_1611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserState_toErrorMsg(lean_object* v_ctx_1612_, lean_object* v_s_1613_){
_start:
{
lean_object* v___f_1614_; lean_object* v___f_1615_; lean_object* v___f_1616_; lean_object* v___f_1617_; lean_object* v_errStr_1618_; lean_object* v___x_1619_; size_t v_sz_1620_; size_t v___x_1621_; lean_object* v___x_1622_; 
v___f_1614_ = lean_ctor_get(v_ctx_1612_, 0);
lean_inc_ref(v___f_1614_);
v___f_1615_ = lean_ctor_get(v_ctx_1612_, 1);
lean_inc_ref(v___f_1615_);
v___f_1616_ = lean_ctor_get(v_ctx_1612_, 2);
lean_inc_ref(v___f_1616_);
v___f_1617_ = lean_ctor_get(v_ctx_1612_, 3);
lean_inc(v___f_1617_);
lean_dec_ref(v_ctx_1612_);
v_errStr_1618_ = ((lean_object*)(l_Lean_Parser_instInhabitedInputContext___closed__0));
v___x_1619_ = l_Lean_Parser_ParserState_allErrors(v_s_1613_);
v_sz_1620_ = lean_array_size(v___x_1619_);
v___x_1621_ = ((size_t)0ULL);
v___x_1622_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat(v___f_1614_, v___f_1615_, v___f_1616_, v___f_1617_, v___x_1619_, v_sz_1620_, v___x_1621_, v_errStr_1618_);
lean_dec_ref(v___x_1619_);
lean_dec(v___f_1617_);
lean_dec_ref(v___f_1614_);
return v___x_1622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0(lean_object* v_ctx_1623_, lean_object* v_as_1624_, size_t v_sz_1625_, size_t v_i_1626_, lean_object* v_b_1627_){
_start:
{
lean_object* v___f_1628_; lean_object* v___f_1629_; lean_object* v___f_1630_; lean_object* v___f_1631_; lean_object* v___x_1632_; 
v___f_1628_ = lean_ctor_get(v_ctx_1623_, 0);
lean_inc_ref(v___f_1628_);
v___f_1629_ = lean_ctor_get(v_ctx_1623_, 1);
lean_inc_ref(v___f_1629_);
v___f_1630_ = lean_ctor_get(v_ctx_1623_, 2);
lean_inc_ref(v___f_1630_);
v___f_1631_ = lean_ctor_get(v_ctx_1623_, 3);
lean_inc(v___f_1631_);
lean_dec_ref(v_ctx_1623_);
v___x_1632_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___flat(v___f_1628_, v___f_1629_, v___f_1630_, v___f_1631_, v_as_1624_, v_sz_1625_, v_i_1626_, v_b_1627_);
lean_dec(v___f_1631_);
lean_dec_ref(v___f_1628_);
return v___x_1632_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0___boxed(lean_object* v_ctx_1633_, lean_object* v_as_1634_, lean_object* v_sz_1635_, lean_object* v_i_1636_, lean_object* v_b_1637_){
_start:
{
size_t v_sz_boxed_1638_; size_t v_i_boxed_1639_; lean_object* v_res_1640_; 
v_sz_boxed_1638_ = lean_unbox_usize(v_sz_1635_);
lean_dec(v_sz_1635_);
v_i_boxed_1639_ = lean_unbox_usize(v_i_1636_);
lean_dec(v_i_1636_);
v_res_1640_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Parser_ParserState_toErrorMsg_spec__0(v_ctx_1633_, v_as_1634_, v_sz_boxed_1638_, v_i_boxed_1639_, v_b_1637_);
lean_dec_ref(v_as_1634_);
return v_res_1640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserFn___lam__0(lean_object* v_x_1641_, lean_object* v_s_1642_){
_start:
{
lean_inc_ref(v_s_1642_);
return v_s_1642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserFn___lam__0___boxed(lean_object* v_x_1643_, lean_object* v_s_1644_){
_start:
{
lean_object* v_res_1645_; 
v_res_1645_ = l_Lean_Parser_instInhabitedParserFn___lam__0(v_x_1643_, v_s_1644_);
lean_dec_ref(v_s_1644_);
lean_dec_ref(v_x_1643_);
return v_res_1645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorIdx___impl(lean_object* v_x_1648_){
_start:
{
lean_object* v___x_1649_; 
v___x_1649_ = lean_obj_tag_nat(v_x_1648_);
return v___x_1649_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorIdx___impl___boxed(lean_object* v_x_1650_){
_start:
{
lean_object* v_res_1651_; 
v_res_1651_ = l_Lean_Parser_FirstTokens_ctorIdx___impl(v_x_1650_);
lean_dec(v_x_1650_);
return v_res_1651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorElim___redArg(lean_object* v_t_1652_, lean_object* v_k_1653_){
_start:
{
switch(lean_obj_tag(v_t_1652_))
{
case 2:
{
lean_object* v_a_1654_; lean_object* v___x_1655_; 
v_a_1654_ = lean_ctor_get(v_t_1652_, 0);
lean_inc(v_a_1654_);
lean_dec_ref_known(v_t_1652_, 1);
v___x_1655_ = lean_apply_1(v_k_1653_, v_a_1654_);
return v___x_1655_;
}
case 3:
{
lean_object* v_a_1656_; lean_object* v___x_1657_; 
v_a_1656_ = lean_ctor_get(v_t_1652_, 0);
lean_inc(v_a_1656_);
lean_dec_ref_known(v_t_1652_, 1);
v___x_1657_ = lean_apply_1(v_k_1653_, v_a_1656_);
return v___x_1657_;
}
default: 
{
lean_dec(v_t_1652_);
return v_k_1653_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorElim(lean_object* v_motive_1658_, lean_object* v_ctorIdx_1659_, lean_object* v_t_1660_, lean_object* v_h_1661_, lean_object* v_k_1662_){
_start:
{
lean_object* v___x_1663_; 
v___x_1663_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1660_, v_k_1662_);
return v___x_1663_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_ctorElim___boxed(lean_object* v_motive_1664_, lean_object* v_ctorIdx_1665_, lean_object* v_t_1666_, lean_object* v_h_1667_, lean_object* v_k_1668_){
_start:
{
lean_object* v_res_1669_; 
v_res_1669_ = l_Lean_Parser_FirstTokens_ctorElim(v_motive_1664_, v_ctorIdx_1665_, v_t_1666_, v_h_1667_, v_k_1668_);
lean_dec(v_ctorIdx_1665_);
return v_res_1669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_epsilon_elim___redArg(lean_object* v_t_1670_, lean_object* v_epsilon_1671_){
_start:
{
lean_object* v___x_1672_; 
v___x_1672_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1670_, v_epsilon_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_epsilon_elim(lean_object* v_motive_1673_, lean_object* v_t_1674_, lean_object* v_h_1675_, lean_object* v_epsilon_1676_){
_start:
{
lean_object* v___x_1677_; 
v___x_1677_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1674_, v_epsilon_1676_);
return v___x_1677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_unknown_elim___redArg(lean_object* v_t_1678_, lean_object* v_unknown_1679_){
_start:
{
lean_object* v___x_1680_; 
v___x_1680_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1678_, v_unknown_1679_);
return v___x_1680_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_unknown_elim(lean_object* v_motive_1681_, lean_object* v_t_1682_, lean_object* v_h_1683_, lean_object* v_unknown_1684_){
_start:
{
lean_object* v___x_1685_; 
v___x_1685_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1682_, v_unknown_1684_);
return v___x_1685_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_tokens_elim___redArg(lean_object* v_t_1686_, lean_object* v_tokens_1687_){
_start:
{
lean_object* v___x_1688_; 
v___x_1688_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1686_, v_tokens_1687_);
return v___x_1688_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_tokens_elim(lean_object* v_motive_1689_, lean_object* v_t_1690_, lean_object* v_h_1691_, lean_object* v_tokens_1692_){
_start:
{
lean_object* v___x_1693_; 
v___x_1693_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1690_, v_tokens_1692_);
return v___x_1693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_optTokens_elim___redArg(lean_object* v_t_1694_, lean_object* v_optTokens_1695_){
_start:
{
lean_object* v___x_1696_; 
v___x_1696_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1694_, v_optTokens_1695_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_optTokens_elim(lean_object* v_motive_1697_, lean_object* v_t_1698_, lean_object* v_h_1699_, lean_object* v_optTokens_1700_){
_start:
{
lean_object* v___x_1701_; 
v___x_1701_ = l_Lean_Parser_FirstTokens_ctorElim___redArg(v_t_1698_, v_optTokens_1700_);
return v___x_1701_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedFirstTokens_default(void){
_start:
{
lean_object* v___x_1702_; 
v___x_1702_ = lean_box(0);
return v___x_1702_;
}
}
static lean_object* _init_l_Lean_Parser_instInhabitedFirstTokens(void){
_start:
{
lean_object* v___x_1703_; 
v___x_1703_ = lean_box(0);
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_seq(lean_object* v_x_1704_, lean_object* v_x_1705_){
_start:
{
switch(lean_obj_tag(v_x_1704_))
{
case 0:
{
return v_x_1705_;
}
case 3:
{
switch(lean_obj_tag(v_x_1705_))
{
case 3:
{
lean_object* v_a_1706_; lean_object* v_a_1707_; lean_object* v___x_1709_; uint8_t v_isShared_1710_; uint8_t v_isSharedCheck_1715_; 
v_a_1706_ = lean_ctor_get(v_x_1704_, 0);
lean_inc(v_a_1706_);
lean_dec_ref_known(v_x_1704_, 1);
v_a_1707_ = lean_ctor_get(v_x_1705_, 0);
v_isSharedCheck_1715_ = !lean_is_exclusive(v_x_1705_);
if (v_isSharedCheck_1715_ == 0)
{
v___x_1709_ = v_x_1705_;
v_isShared_1710_ = v_isSharedCheck_1715_;
goto v_resetjp_1708_;
}
else
{
lean_inc(v_a_1707_);
lean_dec(v_x_1705_);
v___x_1709_ = lean_box(0);
v_isShared_1710_ = v_isSharedCheck_1715_;
goto v_resetjp_1708_;
}
v_resetjp_1708_:
{
lean_object* v___x_1711_; lean_object* v___x_1713_; 
v___x_1711_ = l_List_appendTR___redArg(v_a_1706_, v_a_1707_);
if (v_isShared_1710_ == 0)
{
lean_ctor_set(v___x_1709_, 0, v___x_1711_);
v___x_1713_ = v___x_1709_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1714_; 
v_reuseFailAlloc_1714_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1714_, 0, v___x_1711_);
v___x_1713_ = v_reuseFailAlloc_1714_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
return v___x_1713_;
}
}
}
case 2:
{
lean_object* v_a_1716_; lean_object* v_a_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1725_; 
v_a_1716_ = lean_ctor_get(v_x_1704_, 0);
lean_inc(v_a_1716_);
lean_dec_ref_known(v_x_1704_, 1);
v_a_1717_ = lean_ctor_get(v_x_1705_, 0);
v_isSharedCheck_1725_ = !lean_is_exclusive(v_x_1705_);
if (v_isSharedCheck_1725_ == 0)
{
v___x_1719_ = v_x_1705_;
v_isShared_1720_ = v_isSharedCheck_1725_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_a_1717_);
lean_dec(v_x_1705_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1725_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
lean_object* v___x_1721_; lean_object* v___x_1723_; 
v___x_1721_ = l_List_appendTR___redArg(v_a_1716_, v_a_1717_);
if (v_isShared_1720_ == 0)
{
lean_ctor_set(v___x_1719_, 0, v___x_1721_);
v___x_1723_ = v___x_1719_;
goto v_reusejp_1722_;
}
else
{
lean_object* v_reuseFailAlloc_1724_; 
v_reuseFailAlloc_1724_ = lean_alloc_ctor(2, 1, 0);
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
case 1:
{
lean_dec_ref_known(v_x_1704_, 1);
return v_x_1705_;
}
default: 
{
lean_dec(v_x_1705_);
return v_x_1704_;
}
}
}
default: 
{
lean_dec(v_x_1705_);
return v_x_1704_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_toOptional(lean_object* v_x_1726_){
_start:
{
if (lean_obj_tag(v_x_1726_) == 2)
{
lean_object* v_a_1727_; lean_object* v___x_1729_; uint8_t v_isShared_1730_; uint8_t v_isSharedCheck_1734_; 
v_a_1727_ = lean_ctor_get(v_x_1726_, 0);
v_isSharedCheck_1734_ = !lean_is_exclusive(v_x_1726_);
if (v_isSharedCheck_1734_ == 0)
{
v___x_1729_ = v_x_1726_;
v_isShared_1730_ = v_isSharedCheck_1734_;
goto v_resetjp_1728_;
}
else
{
lean_inc(v_a_1727_);
lean_dec(v_x_1726_);
v___x_1729_ = lean_box(0);
v_isShared_1730_ = v_isSharedCheck_1734_;
goto v_resetjp_1728_;
}
v_resetjp_1728_:
{
lean_object* v___x_1732_; 
if (v_isShared_1730_ == 0)
{
lean_ctor_set_tag(v___x_1729_, 3);
v___x_1732_ = v___x_1729_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(3, 1, 0);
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
else
{
return v_x_1726_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_merge(lean_object* v_x_1735_, lean_object* v_x_1736_){
_start:
{
lean_object* v_s_u2081_1738_; lean_object* v_s_u2082_1739_; 
switch(lean_obj_tag(v_x_1735_))
{
case 0:
{
lean_object* v___x_1742_; 
v___x_1742_ = l_Lean_Parser_FirstTokens_toOptional(v_x_1736_);
return v___x_1742_;
}
case 2:
{
switch(lean_obj_tag(v_x_1736_))
{
case 0:
{
lean_object* v___x_1743_; 
v___x_1743_ = l_Lean_Parser_FirstTokens_toOptional(v_x_1735_);
return v___x_1743_;
}
case 2:
{
lean_object* v_a_1744_; lean_object* v_a_1745_; lean_object* v___x_1747_; uint8_t v_isShared_1748_; uint8_t v_isSharedCheck_1753_; 
v_a_1744_ = lean_ctor_get(v_x_1735_, 0);
lean_inc(v_a_1744_);
lean_dec_ref_known(v_x_1735_, 1);
v_a_1745_ = lean_ctor_get(v_x_1736_, 0);
v_isSharedCheck_1753_ = !lean_is_exclusive(v_x_1736_);
if (v_isSharedCheck_1753_ == 0)
{
v___x_1747_ = v_x_1736_;
v_isShared_1748_ = v_isSharedCheck_1753_;
goto v_resetjp_1746_;
}
else
{
lean_inc(v_a_1745_);
lean_dec(v_x_1736_);
v___x_1747_ = lean_box(0);
v_isShared_1748_ = v_isSharedCheck_1753_;
goto v_resetjp_1746_;
}
v_resetjp_1746_:
{
lean_object* v___x_1749_; lean_object* v___x_1751_; 
v___x_1749_ = l_List_appendTR___redArg(v_a_1744_, v_a_1745_);
if (v_isShared_1748_ == 0)
{
lean_ctor_set(v___x_1747_, 0, v___x_1749_);
v___x_1751_ = v___x_1747_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v___x_1749_);
v___x_1751_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1750_;
}
v_reusejp_1750_:
{
return v___x_1751_;
}
}
}
case 3:
{
lean_object* v_a_1754_; lean_object* v_a_1755_; 
v_a_1754_ = lean_ctor_get(v_x_1735_, 0);
lean_inc(v_a_1754_);
lean_dec_ref_known(v_x_1735_, 1);
v_a_1755_ = lean_ctor_get(v_x_1736_, 0);
lean_inc(v_a_1755_);
lean_dec_ref_known(v_x_1736_, 1);
v_s_u2081_1738_ = v_a_1754_;
v_s_u2082_1739_ = v_a_1755_;
goto v___jp_1737_;
}
default: 
{
lean_object* v___x_1756_; 
lean_dec_ref_known(v_x_1735_, 1);
lean_dec(v_x_1736_);
v___x_1756_ = lean_box(1);
return v___x_1756_;
}
}
}
case 3:
{
switch(lean_obj_tag(v_x_1736_))
{
case 0:
{
lean_object* v___x_1757_; 
v___x_1757_ = l_Lean_Parser_FirstTokens_toOptional(v_x_1735_);
return v___x_1757_;
}
case 3:
{
lean_object* v_a_1758_; lean_object* v_a_1759_; 
v_a_1758_ = lean_ctor_get(v_x_1735_, 0);
lean_inc(v_a_1758_);
lean_dec_ref_known(v_x_1735_, 1);
v_a_1759_ = lean_ctor_get(v_x_1736_, 0);
lean_inc(v_a_1759_);
lean_dec_ref_known(v_x_1736_, 1);
v_s_u2081_1738_ = v_a_1758_;
v_s_u2082_1739_ = v_a_1759_;
goto v___jp_1737_;
}
case 2:
{
lean_object* v_a_1760_; lean_object* v_a_1761_; 
v_a_1760_ = lean_ctor_get(v_x_1735_, 0);
lean_inc(v_a_1760_);
lean_dec_ref_known(v_x_1735_, 1);
v_a_1761_ = lean_ctor_get(v_x_1736_, 0);
lean_inc(v_a_1761_);
lean_dec_ref_known(v_x_1736_, 1);
v_s_u2081_1738_ = v_a_1760_;
v_s_u2082_1739_ = v_a_1761_;
goto v___jp_1737_;
}
default: 
{
lean_object* v___x_1762_; 
lean_dec_ref_known(v_x_1735_, 1);
lean_dec(v_x_1736_);
v___x_1762_ = lean_box(1);
return v___x_1762_;
}
}
}
default: 
{
if (lean_obj_tag(v_x_1736_) == 0)
{
lean_object* v___x_1763_; 
v___x_1763_ = l_Lean_Parser_FirstTokens_toOptional(v_x_1735_);
return v___x_1763_;
}
else
{
lean_object* v___x_1764_; 
lean_dec(v_x_1736_);
lean_dec(v_x_1735_);
v___x_1764_ = lean_box(1);
return v___x_1764_;
}
}
}
v___jp_1737_:
{
lean_object* v___x_1740_; lean_object* v___x_1741_; 
v___x_1740_ = l_List_appendTR___redArg(v_s_u2081_1738_, v_s_u2082_1739_);
v___x_1741_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1741_, 0, v___x_1740_);
return v___x_1741_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0_spec__0(lean_object* v_x_1765_, lean_object* v_x_1766_){
_start:
{
if (lean_obj_tag(v_x_1766_) == 0)
{
return v_x_1765_;
}
else
{
lean_object* v_head_1767_; lean_object* v_tail_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; 
v_head_1767_ = lean_ctor_get(v_x_1766_, 0);
v_tail_1768_ = lean_ctor_get(v_x_1766_, 1);
v___x_1769_ = ((lean_object*)(l___private_Lean_Parser_Types_0__Lean_Parser_Error_expectedToString___closed__1));
v___x_1770_ = lean_string_append(v_x_1765_, v___x_1769_);
v___x_1771_ = lean_string_append(v___x_1770_, v_head_1767_);
v_x_1765_ = v___x_1771_;
v_x_1766_ = v_tail_1768_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0_spec__0___boxed(lean_object* v_x_1773_, lean_object* v_x_1774_){
_start:
{
lean_object* v_res_1775_; 
v_res_1775_ = l_List_foldl___at___00List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0_spec__0(v_x_1773_, v_x_1774_);
lean_dec(v_x_1774_);
return v_res_1775_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0(lean_object* v_x_1779_){
_start:
{
if (lean_obj_tag(v_x_1779_) == 0)
{
lean_object* v___x_1780_; 
v___x_1780_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__0));
return v___x_1780_;
}
else
{
lean_object* v_tail_1781_; 
v_tail_1781_ = lean_ctor_get(v_x_1779_, 1);
if (lean_obj_tag(v_tail_1781_) == 0)
{
lean_object* v_head_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; 
v_head_1782_ = lean_ctor_get(v_x_1779_, 0);
v___x_1783_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__1));
v___x_1784_ = lean_string_append(v___x_1783_, v_head_1782_);
v___x_1785_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__2));
v___x_1786_ = lean_string_append(v___x_1784_, v___x_1785_);
return v___x_1786_;
}
else
{
lean_object* v_head_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; uint32_t v___x_1791_; lean_object* v___x_1792_; 
v_head_1787_ = lean_ctor_get(v_x_1779_, 0);
v___x_1788_ = ((lean_object*)(l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___closed__1));
v___x_1789_ = lean_string_append(v___x_1788_, v_head_1787_);
v___x_1790_ = l_List_foldl___at___00List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0_spec__0(v___x_1789_, v_tail_1781_);
v___x_1791_ = 93;
v___x_1792_ = lean_string_push(v___x_1790_, v___x_1791_);
return v___x_1792_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0___boxed(lean_object* v_x_1793_){
_start:
{
lean_object* v_res_1794_; 
v_res_1794_ = l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0(v_x_1793_);
lean_dec(v_x_1793_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_toStr(lean_object* v_x_1798_){
_start:
{
switch(lean_obj_tag(v_x_1798_))
{
case 0:
{
lean_object* v___x_1799_; 
v___x_1799_ = ((lean_object*)(l_Lean_Parser_FirstTokens_toStr___closed__0));
return v___x_1799_;
}
case 1:
{
lean_object* v___x_1800_; 
v___x_1800_ = ((lean_object*)(l_Lean_Parser_FirstTokens_toStr___closed__1));
return v___x_1800_;
}
case 2:
{
lean_object* v_a_1801_; lean_object* v___x_1802_; 
v_a_1801_ = lean_ctor_get(v_x_1798_, 0);
v___x_1802_ = l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0(v_a_1801_);
return v___x_1802_;
}
default: 
{
lean_object* v_a_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; 
v_a_1803_ = lean_ctor_get(v_x_1798_, 0);
v___x_1804_ = ((lean_object*)(l_Lean_Parser_FirstTokens_toStr___closed__2));
v___x_1805_ = l_List_toString___at___00Lean_Parser_FirstTokens_toStr_spec__0(v_a_1803_);
v___x_1806_ = lean_string_append(v___x_1804_, v___x_1805_);
lean_dec_ref(v___x_1805_);
return v___x_1806_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_FirstTokens_toStr___boxed(lean_object* v_x_1807_){
_start:
{
lean_object* v_res_1808_; 
v_res_1808_ = l_Lean_Parser_FirstTokens_toStr(v_x_1807_);
lean_dec(v_x_1807_);
return v_res_1808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserInfo_default___lam__0(lean_object* v___y_1811_){
_start:
{
lean_inc(v___y_1811_);
return v___y_1811_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserInfo_default___lam__0___boxed(lean_object* v___y_1812_){
_start:
{
lean_object* v_res_1813_; 
v_res_1813_ = l_Lean_Parser_instInhabitedParserInfo_default___lam__0(v___y_1812_);
lean_dec(v___y_1812_);
return v_res_1813_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserInfo_default___lam__1(lean_object* v___y_1814_){
_start:
{
lean_inc_ref(v___y_1814_);
return v___y_1814_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_instInhabitedParserInfo_default___lam__1___boxed(lean_object* v___y_1815_){
_start:
{
lean_object* v_res_1816_; 
v_res_1816_ = l_Lean_Parser_instInhabitedParserInfo_default___lam__1(v___y_1815_);
lean_dec_ref(v___y_1815_);
return v_res_1816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withFn(lean_object* v_f_1830_, lean_object* v_p_1831_){
_start:
{
lean_object* v_info_1832_; lean_object* v_fn_1833_; lean_object* v___x_1835_; uint8_t v_isShared_1836_; uint8_t v_isSharedCheck_1841_; 
v_info_1832_ = lean_ctor_get(v_p_1831_, 0);
v_fn_1833_ = lean_ctor_get(v_p_1831_, 1);
v_isSharedCheck_1841_ = !lean_is_exclusive(v_p_1831_);
if (v_isSharedCheck_1841_ == 0)
{
v___x_1835_ = v_p_1831_;
v_isShared_1836_ = v_isSharedCheck_1841_;
goto v_resetjp_1834_;
}
else
{
lean_inc(v_fn_1833_);
lean_inc(v_info_1832_);
lean_dec(v_p_1831_);
v___x_1835_ = lean_box(0);
v_isShared_1836_ = v_isSharedCheck_1841_;
goto v_resetjp_1834_;
}
v_resetjp_1834_:
{
lean_object* v___x_1837_; lean_object* v___x_1839_; 
v___x_1837_ = lean_apply_1(v_f_1830_, v_fn_1833_);
if (v_isShared_1836_ == 0)
{
lean_ctor_set(v___x_1835_, 1, v___x_1837_);
v___x_1839_ = v___x_1835_;
goto v_reusejp_1838_;
}
else
{
lean_object* v_reuseFailAlloc_1840_; 
v_reuseFailAlloc_1840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1840_, 0, v_info_1832_);
lean_ctor_set(v_reuseFailAlloc_1840_, 1, v___x_1837_);
v___x_1839_ = v_reuseFailAlloc_1840_;
goto v_reusejp_1838_;
}
v_reusejp_1838_:
{
return v___x_1839_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_adaptCacheableContextFn(lean_object* v_f_1842_, lean_object* v_p_1843_, lean_object* v_c_1844_, lean_object* v_s_1845_){
_start:
{
lean_object* v_toInputContext_1846_; lean_object* v_toParserModuleContext_1847_; lean_object* v_toCacheableParserContext_1848_; lean_object* v_tokens_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1858_; 
v_toInputContext_1846_ = lean_ctor_get(v_c_1844_, 0);
v_toParserModuleContext_1847_ = lean_ctor_get(v_c_1844_, 1);
v_toCacheableParserContext_1848_ = lean_ctor_get(v_c_1844_, 2);
v_tokens_1849_ = lean_ctor_get(v_c_1844_, 3);
v_isSharedCheck_1858_ = !lean_is_exclusive(v_c_1844_);
if (v_isSharedCheck_1858_ == 0)
{
v___x_1851_ = v_c_1844_;
v_isShared_1852_ = v_isSharedCheck_1858_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_tokens_1849_);
lean_inc(v_toCacheableParserContext_1848_);
lean_inc(v_toParserModuleContext_1847_);
lean_inc(v_toInputContext_1846_);
lean_dec(v_c_1844_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1858_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v___x_1853_; lean_object* v___x_1855_; 
v___x_1853_ = lean_apply_1(v_f_1842_, v_toCacheableParserContext_1848_);
if (v_isShared_1852_ == 0)
{
lean_ctor_set(v___x_1851_, 2, v___x_1853_);
v___x_1855_ = v___x_1851_;
goto v_reusejp_1854_;
}
else
{
lean_object* v_reuseFailAlloc_1857_; 
v_reuseFailAlloc_1857_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1857_, 0, v_toInputContext_1846_);
lean_ctor_set(v_reuseFailAlloc_1857_, 1, v_toParserModuleContext_1847_);
lean_ctor_set(v_reuseFailAlloc_1857_, 2, v___x_1853_);
lean_ctor_set(v_reuseFailAlloc_1857_, 3, v_tokens_1849_);
v___x_1855_ = v_reuseFailAlloc_1857_;
goto v_reusejp_1854_;
}
v_reusejp_1854_:
{
lean_object* v___x_1856_; 
v___x_1856_ = lean_apply_2(v_p_1843_, v___x_1855_, v_s_1845_);
return v___x_1856_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_adaptCacheableContext(lean_object* v_f_1859_, lean_object* v_p_1860_){
_start:
{
lean_object* v_info_1861_; lean_object* v_fn_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1870_; 
v_info_1861_ = lean_ctor_get(v_p_1860_, 0);
v_fn_1862_ = lean_ctor_get(v_p_1860_, 1);
v_isSharedCheck_1870_ = !lean_is_exclusive(v_p_1860_);
if (v_isSharedCheck_1870_ == 0)
{
v___x_1864_ = v_p_1860_;
v_isShared_1865_ = v_isSharedCheck_1870_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_fn_1862_);
lean_inc(v_info_1861_);
lean_dec(v_p_1860_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1870_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
lean_object* v___x_1866_; lean_object* v___x_1868_; 
v___x_1866_ = lean_alloc_closure((void*)(l_Lean_Parser_adaptCacheableContextFn), 4, 2);
lean_closure_set(v___x_1866_, 0, v_f_1859_);
lean_closure_set(v___x_1866_, 1, v_fn_1862_);
if (v_isShared_1865_ == 0)
{
lean_ctor_set(v___x_1864_, 1, v___x_1866_);
v___x_1868_ = v___x_1864_;
goto v_reusejp_1867_;
}
else
{
lean_object* v_reuseFailAlloc_1869_; 
v_reuseFailAlloc_1869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1869_, 0, v_info_1861_);
lean_ctor_set(v_reuseFailAlloc_1869_, 1, v___x_1866_);
v___x_1868_ = v_reuseFailAlloc_1869_;
goto v_reusejp_1867_;
}
v_reusejp_1867_:
{
return v___x_1868_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withStackDrop(lean_object* v_drop_1871_, lean_object* v_p_1872_, lean_object* v_c_1873_, lean_object* v_s_1874_){
_start:
{
lean_object* v_stxStack_1875_; lean_object* v_lhsPrec_1876_; lean_object* v_pos_1877_; lean_object* v_cache_1878_; lean_object* v_errorMsg_1879_; lean_object* v_recoveredErrors_1880_; lean_object* v___x_1882_; uint8_t v_isShared_1883_; uint8_t v_isSharedCheck_1919_; 
v_stxStack_1875_ = lean_ctor_get(v_s_1874_, 0);
v_lhsPrec_1876_ = lean_ctor_get(v_s_1874_, 1);
v_pos_1877_ = lean_ctor_get(v_s_1874_, 2);
v_cache_1878_ = lean_ctor_get(v_s_1874_, 3);
v_errorMsg_1879_ = lean_ctor_get(v_s_1874_, 4);
v_recoveredErrors_1880_ = lean_ctor_get(v_s_1874_, 5);
v_isSharedCheck_1919_ = !lean_is_exclusive(v_s_1874_);
if (v_isSharedCheck_1919_ == 0)
{
v___x_1882_ = v_s_1874_;
v_isShared_1883_ = v_isSharedCheck_1919_;
goto v_resetjp_1881_;
}
else
{
lean_inc(v_recoveredErrors_1880_);
lean_inc(v_errorMsg_1879_);
lean_inc(v_cache_1878_);
lean_inc(v_pos_1877_);
lean_inc(v_lhsPrec_1876_);
lean_inc(v_stxStack_1875_);
lean_dec(v_s_1874_);
v___x_1882_ = lean_box(0);
v_isShared_1883_ = v_isSharedCheck_1919_;
goto v_resetjp_1881_;
}
v_resetjp_1881_:
{
lean_object* v_raw_1884_; lean_object* v_drop_1885_; lean_object* v___x_1887_; uint8_t v_isShared_1888_; uint8_t v_isSharedCheck_1918_; 
v_raw_1884_ = lean_ctor_get(v_stxStack_1875_, 0);
v_drop_1885_ = lean_ctor_get(v_stxStack_1875_, 1);
v_isSharedCheck_1918_ = !lean_is_exclusive(v_stxStack_1875_);
if (v_isSharedCheck_1918_ == 0)
{
v___x_1887_ = v_stxStack_1875_;
v_isShared_1888_ = v_isSharedCheck_1918_;
goto v_resetjp_1886_;
}
else
{
lean_inc(v_drop_1885_);
lean_inc(v_raw_1884_);
lean_dec(v_stxStack_1875_);
v___x_1887_ = lean_box(0);
v_isShared_1888_ = v_isSharedCheck_1918_;
goto v_resetjp_1886_;
}
v_resetjp_1886_:
{
lean_object* v___x_1890_; 
if (v_isShared_1888_ == 0)
{
lean_ctor_set(v___x_1887_, 1, v_drop_1871_);
v___x_1890_ = v___x_1887_;
goto v_reusejp_1889_;
}
else
{
lean_object* v_reuseFailAlloc_1917_; 
v_reuseFailAlloc_1917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1917_, 0, v_raw_1884_);
lean_ctor_set(v_reuseFailAlloc_1917_, 1, v_drop_1871_);
v___x_1890_ = v_reuseFailAlloc_1917_;
goto v_reusejp_1889_;
}
v_reusejp_1889_:
{
lean_object* v___x_1892_; 
if (v_isShared_1883_ == 0)
{
lean_ctor_set(v___x_1882_, 0, v___x_1890_);
v___x_1892_ = v___x_1882_;
goto v_reusejp_1891_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v___x_1890_);
lean_ctor_set(v_reuseFailAlloc_1916_, 1, v_lhsPrec_1876_);
lean_ctor_set(v_reuseFailAlloc_1916_, 2, v_pos_1877_);
lean_ctor_set(v_reuseFailAlloc_1916_, 3, v_cache_1878_);
lean_ctor_set(v_reuseFailAlloc_1916_, 4, v_errorMsg_1879_);
lean_ctor_set(v_reuseFailAlloc_1916_, 5, v_recoveredErrors_1880_);
v___x_1892_ = v_reuseFailAlloc_1916_;
goto v_reusejp_1891_;
}
v_reusejp_1891_:
{
lean_object* v_s_1893_; lean_object* v_stxStack_1894_; lean_object* v_lhsPrec_1895_; lean_object* v_pos_1896_; lean_object* v_cache_1897_; lean_object* v_errorMsg_1898_; lean_object* v_recoveredErrors_1899_; lean_object* v___x_1901_; uint8_t v_isShared_1902_; uint8_t v_isSharedCheck_1915_; 
v_s_1893_ = lean_apply_2(v_p_1872_, v_c_1873_, v___x_1892_);
v_stxStack_1894_ = lean_ctor_get(v_s_1893_, 0);
v_lhsPrec_1895_ = lean_ctor_get(v_s_1893_, 1);
v_pos_1896_ = lean_ctor_get(v_s_1893_, 2);
v_cache_1897_ = lean_ctor_get(v_s_1893_, 3);
v_errorMsg_1898_ = lean_ctor_get(v_s_1893_, 4);
v_recoveredErrors_1899_ = lean_ctor_get(v_s_1893_, 5);
v_isSharedCheck_1915_ = !lean_is_exclusive(v_s_1893_);
if (v_isSharedCheck_1915_ == 0)
{
v___x_1901_ = v_s_1893_;
v_isShared_1902_ = v_isSharedCheck_1915_;
goto v_resetjp_1900_;
}
else
{
lean_inc(v_recoveredErrors_1899_);
lean_inc(v_errorMsg_1898_);
lean_inc(v_cache_1897_);
lean_inc(v_pos_1896_);
lean_inc(v_lhsPrec_1895_);
lean_inc(v_stxStack_1894_);
lean_dec(v_s_1893_);
v___x_1901_ = lean_box(0);
v_isShared_1902_ = v_isSharedCheck_1915_;
goto v_resetjp_1900_;
}
v_resetjp_1900_:
{
lean_object* v_raw_1903_; lean_object* v___x_1905_; uint8_t v_isShared_1906_; uint8_t v_isSharedCheck_1913_; 
v_raw_1903_ = lean_ctor_get(v_stxStack_1894_, 0);
v_isSharedCheck_1913_ = !lean_is_exclusive(v_stxStack_1894_);
if (v_isSharedCheck_1913_ == 0)
{
lean_object* v_unused_1914_; 
v_unused_1914_ = lean_ctor_get(v_stxStack_1894_, 1);
lean_dec(v_unused_1914_);
v___x_1905_ = v_stxStack_1894_;
v_isShared_1906_ = v_isSharedCheck_1913_;
goto v_resetjp_1904_;
}
else
{
lean_inc(v_raw_1903_);
lean_dec(v_stxStack_1894_);
v___x_1905_ = lean_box(0);
v_isShared_1906_ = v_isSharedCheck_1913_;
goto v_resetjp_1904_;
}
v_resetjp_1904_:
{
lean_object* v___x_1908_; 
if (v_isShared_1906_ == 0)
{
lean_ctor_set(v___x_1905_, 1, v_drop_1885_);
v___x_1908_ = v___x_1905_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1912_; 
v_reuseFailAlloc_1912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1912_, 0, v_raw_1903_);
lean_ctor_set(v_reuseFailAlloc_1912_, 1, v_drop_1885_);
v___x_1908_ = v_reuseFailAlloc_1912_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
lean_object* v___x_1910_; 
if (v_isShared_1902_ == 0)
{
lean_ctor_set(v___x_1901_, 0, v___x_1908_);
v___x_1910_ = v___x_1901_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v___x_1908_);
lean_ctor_set(v_reuseFailAlloc_1911_, 1, v_lhsPrec_1895_);
lean_ctor_set(v_reuseFailAlloc_1911_, 2, v_pos_1896_);
lean_ctor_set(v_reuseFailAlloc_1911_, 3, v_cache_1897_);
lean_ctor_set(v_reuseFailAlloc_1911_, 4, v_errorMsg_1898_);
lean_ctor_set(v_reuseFailAlloc_1911_, 5, v_recoveredErrors_1899_);
v___x_1910_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
return v___x_1910_;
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
LEAN_EXPORT lean_object* l_Lean_Parser_withResetCacheFn___lam__0(lean_object* v_p_1920_, lean_object* v_c_1921_, lean_object* v_s_1922_){
_start:
{
lean_object* v_cache_1923_; lean_object* v_stxStack_1924_; lean_object* v_lhsPrec_1925_; lean_object* v_pos_1926_; lean_object* v_errorMsg_1927_; lean_object* v_recoveredErrors_1928_; lean_object* v___x_1930_; uint8_t v_isShared_1931_; uint8_t v_isSharedCheck_1968_; 
v_cache_1923_ = lean_ctor_get(v_s_1922_, 3);
v_stxStack_1924_ = lean_ctor_get(v_s_1922_, 0);
v_lhsPrec_1925_ = lean_ctor_get(v_s_1922_, 1);
v_pos_1926_ = lean_ctor_get(v_s_1922_, 2);
v_errorMsg_1927_ = lean_ctor_get(v_s_1922_, 4);
v_recoveredErrors_1928_ = lean_ctor_get(v_s_1922_, 5);
v_isSharedCheck_1968_ = !lean_is_exclusive(v_s_1922_);
if (v_isSharedCheck_1968_ == 0)
{
v___x_1930_ = v_s_1922_;
v_isShared_1931_ = v_isSharedCheck_1968_;
goto v_resetjp_1929_;
}
else
{
lean_inc(v_recoveredErrors_1928_);
lean_inc(v_errorMsg_1927_);
lean_inc(v_cache_1923_);
lean_inc(v_pos_1926_);
lean_inc(v_lhsPrec_1925_);
lean_inc(v_stxStack_1924_);
lean_dec(v_s_1922_);
v___x_1930_ = lean_box(0);
v_isShared_1931_ = v_isSharedCheck_1968_;
goto v_resetjp_1929_;
}
v_resetjp_1929_:
{
lean_object* v_tokenCache_1932_; lean_object* v_parserCache_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1967_; 
v_tokenCache_1932_ = lean_ctor_get(v_cache_1923_, 0);
v_parserCache_1933_ = lean_ctor_get(v_cache_1923_, 1);
v_isSharedCheck_1967_ = !lean_is_exclusive(v_cache_1923_);
if (v_isSharedCheck_1967_ == 0)
{
v___x_1935_ = v_cache_1923_;
v_isShared_1936_ = v_isSharedCheck_1967_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_parserCache_1933_);
lean_inc(v_tokenCache_1932_);
lean_dec(v_cache_1923_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1967_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1937_; lean_object* v___x_1939_; 
v___x_1937_ = lean_obj_once(&l_Lean_Parser_initCacheForInput___closed__1, &l_Lean_Parser_initCacheForInput___closed__1_once, _init_l_Lean_Parser_initCacheForInput___closed__1);
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 1, v___x_1937_);
v___x_1939_ = v___x_1935_;
goto v_reusejp_1938_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v_tokenCache_1932_);
lean_ctor_set(v_reuseFailAlloc_1966_, 1, v___x_1937_);
v___x_1939_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1938_;
}
v_reusejp_1938_:
{
lean_object* v___x_1941_; 
if (v_isShared_1931_ == 0)
{
lean_ctor_set(v___x_1930_, 3, v___x_1939_);
v___x_1941_ = v___x_1930_;
goto v_reusejp_1940_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v_stxStack_1924_);
lean_ctor_set(v_reuseFailAlloc_1965_, 1, v_lhsPrec_1925_);
lean_ctor_set(v_reuseFailAlloc_1965_, 2, v_pos_1926_);
lean_ctor_set(v_reuseFailAlloc_1965_, 3, v___x_1939_);
lean_ctor_set(v_reuseFailAlloc_1965_, 4, v_errorMsg_1927_);
lean_ctor_set(v_reuseFailAlloc_1965_, 5, v_recoveredErrors_1928_);
v___x_1941_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1940_;
}
v_reusejp_1940_:
{
lean_object* v_s_x27_1942_; lean_object* v_cache_1943_; lean_object* v_stxStack_1944_; lean_object* v_lhsPrec_1945_; lean_object* v_pos_1946_; lean_object* v_errorMsg_1947_; lean_object* v_recoveredErrors_1948_; lean_object* v___x_1950_; uint8_t v_isShared_1951_; uint8_t v_isSharedCheck_1964_; 
v_s_x27_1942_ = lean_apply_2(v_p_1920_, v_c_1921_, v___x_1941_);
v_cache_1943_ = lean_ctor_get(v_s_x27_1942_, 3);
v_stxStack_1944_ = lean_ctor_get(v_s_x27_1942_, 0);
v_lhsPrec_1945_ = lean_ctor_get(v_s_x27_1942_, 1);
v_pos_1946_ = lean_ctor_get(v_s_x27_1942_, 2);
v_errorMsg_1947_ = lean_ctor_get(v_s_x27_1942_, 4);
v_recoveredErrors_1948_ = lean_ctor_get(v_s_x27_1942_, 5);
v_isSharedCheck_1964_ = !lean_is_exclusive(v_s_x27_1942_);
if (v_isSharedCheck_1964_ == 0)
{
v___x_1950_ = v_s_x27_1942_;
v_isShared_1951_ = v_isSharedCheck_1964_;
goto v_resetjp_1949_;
}
else
{
lean_inc(v_recoveredErrors_1948_);
lean_inc(v_errorMsg_1947_);
lean_inc(v_cache_1943_);
lean_inc(v_pos_1946_);
lean_inc(v_lhsPrec_1945_);
lean_inc(v_stxStack_1944_);
lean_dec(v_s_x27_1942_);
v___x_1950_ = lean_box(0);
v_isShared_1951_ = v_isSharedCheck_1964_;
goto v_resetjp_1949_;
}
v_resetjp_1949_:
{
lean_object* v_tokenCache_1952_; lean_object* v___x_1954_; uint8_t v_isShared_1955_; uint8_t v_isSharedCheck_1962_; 
v_tokenCache_1952_ = lean_ctor_get(v_cache_1943_, 0);
v_isSharedCheck_1962_ = !lean_is_exclusive(v_cache_1943_);
if (v_isSharedCheck_1962_ == 0)
{
lean_object* v_unused_1963_; 
v_unused_1963_ = lean_ctor_get(v_cache_1943_, 1);
lean_dec(v_unused_1963_);
v___x_1954_ = v_cache_1943_;
v_isShared_1955_ = v_isSharedCheck_1962_;
goto v_resetjp_1953_;
}
else
{
lean_inc(v_tokenCache_1952_);
lean_dec(v_cache_1943_);
v___x_1954_ = lean_box(0);
v_isShared_1955_ = v_isSharedCheck_1962_;
goto v_resetjp_1953_;
}
v_resetjp_1953_:
{
lean_object* v___x_1957_; 
if (v_isShared_1955_ == 0)
{
lean_ctor_set(v___x_1954_, 1, v_parserCache_1933_);
v___x_1957_ = v___x_1954_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1961_; 
v_reuseFailAlloc_1961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1961_, 0, v_tokenCache_1952_);
lean_ctor_set(v_reuseFailAlloc_1961_, 1, v_parserCache_1933_);
v___x_1957_ = v_reuseFailAlloc_1961_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
lean_object* v___x_1959_; 
if (v_isShared_1951_ == 0)
{
lean_ctor_set(v___x_1950_, 3, v___x_1957_);
v___x_1959_ = v___x_1950_;
goto v_reusejp_1958_;
}
else
{
lean_object* v_reuseFailAlloc_1960_; 
v_reuseFailAlloc_1960_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1960_, 0, v_stxStack_1944_);
lean_ctor_set(v_reuseFailAlloc_1960_, 1, v_lhsPrec_1945_);
lean_ctor_set(v_reuseFailAlloc_1960_, 2, v_pos_1946_);
lean_ctor_set(v_reuseFailAlloc_1960_, 3, v___x_1957_);
lean_ctor_set(v_reuseFailAlloc_1960_, 4, v_errorMsg_1947_);
lean_ctor_set(v_reuseFailAlloc_1960_, 5, v_recoveredErrors_1948_);
v___x_1959_ = v_reuseFailAlloc_1960_;
goto v_reusejp_1958_;
}
v_reusejp_1958_:
{
return v___x_1959_;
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
LEAN_EXPORT lean_object* l_Lean_Parser_withResetCacheFn(lean_object* v_p_1969_, lean_object* v_a_1970_, lean_object* v_a_1971_){
_start:
{
lean_object* v___f_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; 
v___f_1972_ = lean_alloc_closure((void*)(l_Lean_Parser_withResetCacheFn___lam__0), 3, 1);
lean_closure_set(v___f_1972_, 0, v_p_1969_);
v___x_1973_ = lean_unsigned_to_nat(0u);
v___x_1974_ = l___private_Lean_Parser_Types_0__Lean_Parser_withStackDrop(v___x_1973_, v___f_1972_, v_a_1970_, v_a_1971_);
return v___x_1974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withResetCache(lean_object* v_p_1975_){
_start:
{
lean_object* v_info_1976_; lean_object* v_fn_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_1985_; 
v_info_1976_ = lean_ctor_get(v_p_1975_, 0);
v_fn_1977_ = lean_ctor_get(v_p_1975_, 1);
v_isSharedCheck_1985_ = !lean_is_exclusive(v_p_1975_);
if (v_isSharedCheck_1985_ == 0)
{
v___x_1979_ = v_p_1975_;
v_isShared_1980_ = v_isSharedCheck_1985_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_fn_1977_);
lean_inc(v_info_1976_);
lean_dec(v_p_1975_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_1985_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v___x_1981_; lean_object* v___x_1983_; 
v___x_1981_ = lean_alloc_closure((void*)(l_Lean_Parser_withResetCacheFn), 3, 1);
lean_closure_set(v___x_1981_, 0, v_fn_1977_);
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 1, v___x_1981_);
v___x_1983_ = v___x_1979_;
goto v_reusejp_1982_;
}
else
{
lean_object* v_reuseFailAlloc_1984_; 
v_reuseFailAlloc_1984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1984_, 0, v_info_1976_);
lean_ctor_set(v_reuseFailAlloc_1984_, 1, v___x_1981_);
v___x_1983_ = v_reuseFailAlloc_1984_;
goto v_reusejp_1982_;
}
v_reusejp_1982_:
{
return v___x_1983_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_adaptUncacheableContextFn___lam__0(lean_object* v_f_1986_, lean_object* v_p_1987_, lean_object* v_c_1988_, lean_object* v_s_1989_){
_start:
{
lean_object* v___x_1990_; lean_object* v___x_1991_; 
v___x_1990_ = lean_apply_1(v_f_1986_, v_c_1988_);
v___x_1991_ = lean_apply_2(v_p_1987_, v___x_1990_, v_s_1989_);
return v___x_1991_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_adaptUncacheableContextFn(lean_object* v_f_1992_, lean_object* v_p_1993_, lean_object* v_a_1994_, lean_object* v_a_1995_){
_start:
{
lean_object* v___f_1996_; lean_object* v___x_1997_; 
v___f_1996_ = lean_alloc_closure((void*)(l_Lean_Parser_adaptUncacheableContextFn___lam__0), 4, 2);
lean_closure_set(v___f_1996_, 0, v_f_1992_);
lean_closure_set(v___f_1996_, 1, v_p_1993_);
v___x_1997_ = l_Lean_Parser_withResetCacheFn(v___f_1996_, v_a_1994_, v_a_1995_);
return v___x_1997_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___redArg(lean_object* v_a_1998_, lean_object* v_x_1999_){
_start:
{
if (lean_obj_tag(v_x_1999_) == 0)
{
uint8_t v___x_2000_; 
v___x_2000_ = 0;
return v___x_2000_;
}
else
{
lean_object* v_key_2001_; lean_object* v_tail_2002_; uint8_t v___x_2003_; 
v_key_2001_ = lean_ctor_get(v_x_1999_, 0);
v_tail_2002_ = lean_ctor_get(v_x_1999_, 2);
v___x_2003_ = l_Lean_Parser_instBEqParserCacheKey_beq(v_key_2001_, v_a_1998_);
if (v___x_2003_ == 0)
{
v_x_1999_ = v_tail_2002_;
goto _start;
}
else
{
return v___x_2003_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___redArg___boxed(lean_object* v_a_2005_, lean_object* v_x_2006_){
_start:
{
uint8_t v_res_2007_; lean_object* v_r_2008_; 
v_res_2007_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___redArg(v_a_2005_, v_x_2006_);
lean_dec(v_x_2006_);
lean_dec_ref(v_a_2005_);
v_r_2008_ = lean_box(v_res_2007_);
return v_r_2008_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4_spec__5___redArg(lean_object* v_x_2009_, lean_object* v_x_2010_){
_start:
{
if (lean_obj_tag(v_x_2010_) == 0)
{
return v_x_2009_;
}
else
{
lean_object* v_key_2011_; lean_object* v_value_2012_; lean_object* v_tail_2013_; lean_object* v___x_2015_; uint8_t v_isShared_2016_; uint8_t v_isSharedCheck_2043_; 
v_key_2011_ = lean_ctor_get(v_x_2010_, 0);
v_value_2012_ = lean_ctor_get(v_x_2010_, 1);
v_tail_2013_ = lean_ctor_get(v_x_2010_, 2);
v_isSharedCheck_2043_ = !lean_is_exclusive(v_x_2010_);
if (v_isSharedCheck_2043_ == 0)
{
v___x_2015_ = v_x_2010_;
v_isShared_2016_ = v_isSharedCheck_2043_;
goto v_resetjp_2014_;
}
else
{
lean_inc(v_tail_2013_);
lean_inc(v_value_2012_);
lean_inc(v_key_2011_);
lean_dec(v_x_2010_);
v___x_2015_ = lean_box(0);
v_isShared_2016_ = v_isSharedCheck_2043_;
goto v_resetjp_2014_;
}
v_resetjp_2014_:
{
lean_object* v_parserName_2017_; lean_object* v_pos_2018_; lean_object* v___x_2019_; uint64_t v___x_2020_; uint64_t v___y_2022_; 
v_parserName_2017_ = lean_ctor_get(v_key_2011_, 1);
v_pos_2018_ = lean_ctor_get(v_key_2011_, 2);
v___x_2019_ = lean_array_get_size(v_x_2009_);
v___x_2020_ = l_String_instHashableRaw_hash(v_pos_2018_);
if (lean_obj_tag(v_parserName_2017_) == 0)
{
uint64_t v___x_2041_; 
v___x_2041_ = 1723ULL;
v___y_2022_ = v___x_2041_;
goto v___jp_2021_;
}
else
{
uint64_t v_hash_2042_; 
v_hash_2042_ = lean_ctor_get_uint64(v_parserName_2017_, sizeof(void*)*2);
v___y_2022_ = v_hash_2042_;
goto v___jp_2021_;
}
v___jp_2021_:
{
uint64_t v___x_2023_; uint64_t v___x_2024_; uint64_t v___x_2025_; uint64_t v_fold_2026_; uint64_t v___x_2027_; uint64_t v___x_2028_; uint64_t v___x_2029_; size_t v___x_2030_; size_t v___x_2031_; size_t v___x_2032_; size_t v___x_2033_; size_t v___x_2034_; lean_object* v___x_2035_; lean_object* v___x_2037_; 
v___x_2023_ = lean_uint64_mix_hash(v___x_2020_, v___y_2022_);
v___x_2024_ = 32ULL;
v___x_2025_ = lean_uint64_shift_right(v___x_2023_, v___x_2024_);
v_fold_2026_ = lean_uint64_xor(v___x_2023_, v___x_2025_);
v___x_2027_ = 16ULL;
v___x_2028_ = lean_uint64_shift_right(v_fold_2026_, v___x_2027_);
v___x_2029_ = lean_uint64_xor(v_fold_2026_, v___x_2028_);
v___x_2030_ = lean_uint64_to_usize(v___x_2029_);
v___x_2031_ = lean_usize_of_nat(v___x_2019_);
v___x_2032_ = ((size_t)1ULL);
v___x_2033_ = lean_usize_sub(v___x_2031_, v___x_2032_);
v___x_2034_ = lean_usize_land(v___x_2030_, v___x_2033_);
v___x_2035_ = lean_array_uget_borrowed(v_x_2009_, v___x_2034_);
lean_inc(v___x_2035_);
if (v_isShared_2016_ == 0)
{
lean_ctor_set(v___x_2015_, 2, v___x_2035_);
v___x_2037_ = v___x_2015_;
goto v_reusejp_2036_;
}
else
{
lean_object* v_reuseFailAlloc_2040_; 
v_reuseFailAlloc_2040_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2040_, 0, v_key_2011_);
lean_ctor_set(v_reuseFailAlloc_2040_, 1, v_value_2012_);
lean_ctor_set(v_reuseFailAlloc_2040_, 2, v___x_2035_);
v___x_2037_ = v_reuseFailAlloc_2040_;
goto v_reusejp_2036_;
}
v_reusejp_2036_:
{
lean_object* v___x_2038_; 
v___x_2038_ = lean_array_uset(v_x_2009_, v___x_2034_, v___x_2037_);
v_x_2009_ = v___x_2038_;
v_x_2010_ = v_tail_2013_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_2044_, lean_object* v_source_2045_, lean_object* v_target_2046_){
_start:
{
size_t v___x_2047_; uint8_t v___x_2048_; 
v___x_2047_ = lean_array_size(v_source_2045_);
v___x_2048_ = lean_usize_dec_lt(v_i_2044_, v___x_2047_);
if (v___x_2048_ == 0)
{
lean_dec_ref(v_source_2045_);
return v_target_2046_;
}
else
{
lean_object* v_es_2049_; lean_object* v___x_2050_; lean_object* v_source_2051_; lean_object* v_target_2052_; size_t v___x_2053_; size_t v___x_2054_; 
v_es_2049_ = lean_array_uget(v_source_2045_, v_i_2044_);
v___x_2050_ = lean_box(0);
v_source_2051_ = lean_array_uset(v_source_2045_, v_i_2044_, v___x_2050_);
v_target_2052_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4_spec__5___redArg(v_target_2046_, v_es_2049_);
v___x_2053_ = ((size_t)1ULL);
v___x_2054_ = lean_usize_add(v_i_2044_, v___x_2053_);
v_i_2044_ = v___x_2054_;
v_source_2045_ = v_source_2051_;
v_target_2046_ = v_target_2052_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg(lean_object* v_i_2056_, lean_object* v_source_2057_, lean_object* v_target_2058_){
_start:
{
uint8_t v___x_2059_; 
v___x_2059_ = lean_is_scalar(v_i_2056_);
if (v___x_2059_ == 0)
{
lean_object* v___x_2060_; uint8_t v___x_2061_; 
v___x_2060_ = lean_array_get_size(v_source_2057_);
v___x_2061_ = lean_nat_dec_lt(v_i_2056_, v___x_2060_);
if (v___x_2061_ == 0)
{
lean_dec_ref(v_source_2057_);
lean_dec(v_i_2056_);
return v_target_2058_;
}
else
{
lean_object* v_es_2062_; lean_object* v___x_2063_; lean_object* v_source_2064_; lean_object* v_target_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; 
v_es_2062_ = lean_array_fget(v_source_2057_, v_i_2056_);
v___x_2063_ = lean_box(0);
v_source_2064_ = lean_array_fset(v_source_2057_, v_i_2056_, v___x_2063_);
v_target_2065_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4_spec__5___redArg(v_target_2058_, v_es_2062_);
v___x_2066_ = lean_unsigned_to_nat(1u);
v___x_2067_ = lean_nat_add(v_i_2056_, v___x_2066_);
lean_dec(v_i_2056_);
v_i_2056_ = v___x_2067_;
v_source_2057_ = v_source_2064_;
v_target_2058_ = v_target_2065_;
goto _start;
}
}
else
{
size_t v___x_2069_; lean_object* v___x_2070_; 
v___x_2069_ = lean_usize_of_nat(v_i_2056_);
lean_dec(v_i_2056_);
v___x_2070_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg___usize(v___x_2069_, v_source_2057_, v_target_2058_);
return v___x_2070_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_2071_, lean_object* v_source_2072_, lean_object* v_target_2073_){
_start:
{
size_t v_i_boxed_2074_; lean_object* v_res_2075_; 
v_i_boxed_2074_ = lean_unbox_usize(v_i_2071_);
lean_dec(v_i_2071_);
v_res_2075_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_2074_, v_source_2072_, v_target_2073_);
return v_res_2075_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3___redArg(lean_object* v_data_2076_){
_start:
{
lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v_nbuckets_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
v___x_2077_ = lean_array_get_size(v_data_2076_);
v___x_2078_ = lean_unsigned_to_nat(2u);
v_nbuckets_2079_ = lean_nat_mul(v___x_2077_, v___x_2078_);
v___x_2080_ = lean_unsigned_to_nat(0u);
v___x_2081_ = lean_box(0);
v___x_2082_ = lean_mk_array(v_nbuckets_2079_, v___x_2081_);
v___x_2083_ = lean_array_propagate_mark(v_data_2076_, v___x_2082_);
v___x_2084_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg(v___x_2080_, v_data_2076_, v___x_2083_);
return v___x_2084_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__4___redArg(lean_object* v_a_2085_, lean_object* v_b_2086_, lean_object* v_x_2087_){
_start:
{
if (lean_obj_tag(v_x_2087_) == 0)
{
lean_dec(v_b_2086_);
lean_dec_ref(v_a_2085_);
return v_x_2087_;
}
else
{
lean_object* v_key_2088_; lean_object* v_value_2089_; lean_object* v_tail_2090_; lean_object* v___x_2092_; uint8_t v_isShared_2093_; uint8_t v_isSharedCheck_2102_; 
v_key_2088_ = lean_ctor_get(v_x_2087_, 0);
v_value_2089_ = lean_ctor_get(v_x_2087_, 1);
v_tail_2090_ = lean_ctor_get(v_x_2087_, 2);
v_isSharedCheck_2102_ = !lean_is_exclusive(v_x_2087_);
if (v_isSharedCheck_2102_ == 0)
{
v___x_2092_ = v_x_2087_;
v_isShared_2093_ = v_isSharedCheck_2102_;
goto v_resetjp_2091_;
}
else
{
lean_inc(v_tail_2090_);
lean_inc(v_value_2089_);
lean_inc(v_key_2088_);
lean_dec(v_x_2087_);
v___x_2092_ = lean_box(0);
v_isShared_2093_ = v_isSharedCheck_2102_;
goto v_resetjp_2091_;
}
v_resetjp_2091_:
{
uint8_t v___x_2094_; 
v___x_2094_ = l_Lean_Parser_instBEqParserCacheKey_beq(v_key_2088_, v_a_2085_);
if (v___x_2094_ == 0)
{
lean_object* v___x_2095_; lean_object* v___x_2097_; 
v___x_2095_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__4___redArg(v_a_2085_, v_b_2086_, v_tail_2090_);
if (v_isShared_2093_ == 0)
{
lean_ctor_set(v___x_2092_, 2, v___x_2095_);
v___x_2097_ = v___x_2092_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v_key_2088_);
lean_ctor_set(v_reuseFailAlloc_2098_, 1, v_value_2089_);
lean_ctor_set(v_reuseFailAlloc_2098_, 2, v___x_2095_);
v___x_2097_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2096_;
}
v_reusejp_2096_:
{
return v___x_2097_;
}
}
else
{
lean_object* v___x_2100_; 
lean_dec(v_value_2089_);
lean_dec(v_key_2088_);
if (v_isShared_2093_ == 0)
{
lean_ctor_set(v___x_2092_, 1, v_b_2086_);
lean_ctor_set(v___x_2092_, 0, v_a_2085_);
v___x_2100_ = v___x_2092_;
goto v_reusejp_2099_;
}
else
{
lean_object* v_reuseFailAlloc_2101_; 
v_reuseFailAlloc_2101_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2101_, 0, v_a_2085_);
lean_ctor_set(v_reuseFailAlloc_2101_, 1, v_b_2086_);
lean_ctor_set(v_reuseFailAlloc_2101_, 2, v_tail_2090_);
v___x_2100_ = v_reuseFailAlloc_2101_;
goto v_reusejp_2099_;
}
v_reusejp_2099_:
{
return v___x_2100_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1___redArg(lean_object* v_m_2103_, lean_object* v_a_2104_, lean_object* v_b_2105_){
_start:
{
lean_object* v_size_2106_; lean_object* v_buckets_2107_; lean_object* v___x_2109_; uint8_t v_isShared_2110_; uint8_t v_isSharedCheck_2157_; 
v_size_2106_ = lean_ctor_get(v_m_2103_, 0);
v_buckets_2107_ = lean_ctor_get(v_m_2103_, 1);
v_isSharedCheck_2157_ = !lean_is_exclusive(v_m_2103_);
if (v_isSharedCheck_2157_ == 0)
{
v___x_2109_ = v_m_2103_;
v_isShared_2110_ = v_isSharedCheck_2157_;
goto v_resetjp_2108_;
}
else
{
lean_inc(v_buckets_2107_);
lean_inc(v_size_2106_);
lean_dec(v_m_2103_);
v___x_2109_ = lean_box(0);
v_isShared_2110_ = v_isSharedCheck_2157_;
goto v_resetjp_2108_;
}
v_resetjp_2108_:
{
lean_object* v_parserName_2111_; lean_object* v_pos_2112_; lean_object* v___x_2113_; uint64_t v___x_2114_; uint64_t v___y_2116_; 
v_parserName_2111_ = lean_ctor_get(v_a_2104_, 1);
v_pos_2112_ = lean_ctor_get(v_a_2104_, 2);
v___x_2113_ = lean_array_get_size(v_buckets_2107_);
v___x_2114_ = l_String_instHashableRaw_hash(v_pos_2112_);
if (lean_obj_tag(v_parserName_2111_) == 0)
{
uint64_t v___x_2155_; 
v___x_2155_ = 1723ULL;
v___y_2116_ = v___x_2155_;
goto v___jp_2115_;
}
else
{
uint64_t v_hash_2156_; 
v_hash_2156_ = lean_ctor_get_uint64(v_parserName_2111_, sizeof(void*)*2);
v___y_2116_ = v_hash_2156_;
goto v___jp_2115_;
}
v___jp_2115_:
{
uint64_t v___x_2117_; uint64_t v___x_2118_; uint64_t v___x_2119_; uint64_t v_fold_2120_; uint64_t v___x_2121_; uint64_t v___x_2122_; uint64_t v___x_2123_; size_t v___x_2124_; size_t v___x_2125_; size_t v___x_2126_; size_t v___x_2127_; size_t v___x_2128_; lean_object* v_bkt_2129_; uint8_t v___x_2130_; 
v___x_2117_ = lean_uint64_mix_hash(v___x_2114_, v___y_2116_);
v___x_2118_ = 32ULL;
v___x_2119_ = lean_uint64_shift_right(v___x_2117_, v___x_2118_);
v_fold_2120_ = lean_uint64_xor(v___x_2117_, v___x_2119_);
v___x_2121_ = 16ULL;
v___x_2122_ = lean_uint64_shift_right(v_fold_2120_, v___x_2121_);
v___x_2123_ = lean_uint64_xor(v_fold_2120_, v___x_2122_);
v___x_2124_ = lean_uint64_to_usize(v___x_2123_);
v___x_2125_ = lean_usize_of_nat(v___x_2113_);
v___x_2126_ = ((size_t)1ULL);
v___x_2127_ = lean_usize_sub(v___x_2125_, v___x_2126_);
v___x_2128_ = lean_usize_land(v___x_2124_, v___x_2127_);
v_bkt_2129_ = lean_array_uget_borrowed(v_buckets_2107_, v___x_2128_);
v___x_2130_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___redArg(v_a_2104_, v_bkt_2129_);
if (v___x_2130_ == 0)
{
lean_object* v___x_2131_; lean_object* v_size_x27_2132_; lean_object* v___x_2133_; lean_object* v_buckets_x27_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; uint8_t v___x_2140_; 
v___x_2131_ = lean_unsigned_to_nat(1u);
v_size_x27_2132_ = lean_nat_add(v_size_2106_, v___x_2131_);
lean_dec(v_size_2106_);
lean_inc(v_bkt_2129_);
v___x_2133_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2133_, 0, v_a_2104_);
lean_ctor_set(v___x_2133_, 1, v_b_2105_);
lean_ctor_set(v___x_2133_, 2, v_bkt_2129_);
v_buckets_x27_2134_ = lean_array_uset(v_buckets_2107_, v___x_2128_, v___x_2133_);
v___x_2135_ = lean_unsigned_to_nat(4u);
v___x_2136_ = lean_nat_mul(v_size_x27_2132_, v___x_2135_);
v___x_2137_ = lean_unsigned_to_nat(3u);
v___x_2138_ = lean_nat_div(v___x_2136_, v___x_2137_);
lean_dec(v___x_2136_);
v___x_2139_ = lean_array_get_size(v_buckets_x27_2134_);
v___x_2140_ = lean_nat_dec_le(v___x_2138_, v___x_2139_);
lean_dec(v___x_2138_);
if (v___x_2140_ == 0)
{
lean_object* v_val_2141_; lean_object* v___x_2143_; 
v_val_2141_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3___redArg(v_buckets_x27_2134_);
if (v_isShared_2110_ == 0)
{
lean_ctor_set(v___x_2109_, 1, v_val_2141_);
lean_ctor_set(v___x_2109_, 0, v_size_x27_2132_);
v___x_2143_ = v___x_2109_;
goto v_reusejp_2142_;
}
else
{
lean_object* v_reuseFailAlloc_2144_; 
v_reuseFailAlloc_2144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2144_, 0, v_size_x27_2132_);
lean_ctor_set(v_reuseFailAlloc_2144_, 1, v_val_2141_);
v___x_2143_ = v_reuseFailAlloc_2144_;
goto v_reusejp_2142_;
}
v_reusejp_2142_:
{
return v___x_2143_;
}
}
else
{
lean_object* v___x_2146_; 
if (v_isShared_2110_ == 0)
{
lean_ctor_set(v___x_2109_, 1, v_buckets_x27_2134_);
lean_ctor_set(v___x_2109_, 0, v_size_x27_2132_);
v___x_2146_ = v___x_2109_;
goto v_reusejp_2145_;
}
else
{
lean_object* v_reuseFailAlloc_2147_; 
v_reuseFailAlloc_2147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2147_, 0, v_size_x27_2132_);
lean_ctor_set(v_reuseFailAlloc_2147_, 1, v_buckets_x27_2134_);
v___x_2146_ = v_reuseFailAlloc_2147_;
goto v_reusejp_2145_;
}
v_reusejp_2145_:
{
return v___x_2146_;
}
}
}
else
{
lean_object* v___x_2148_; lean_object* v_buckets_x27_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2153_; 
lean_inc(v_bkt_2129_);
v___x_2148_ = lean_box(0);
v_buckets_x27_2149_ = lean_array_uset(v_buckets_2107_, v___x_2128_, v___x_2148_);
v___x_2150_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__4___redArg(v_a_2104_, v_b_2105_, v_bkt_2129_);
v___x_2151_ = lean_array_uset(v_buckets_x27_2149_, v___x_2128_, v___x_2150_);
if (v_isShared_2110_ == 0)
{
lean_ctor_set(v___x_2109_, 1, v___x_2151_);
v___x_2153_ = v___x_2109_;
goto v_reusejp_2152_;
}
else
{
lean_object* v_reuseFailAlloc_2154_; 
v_reuseFailAlloc_2154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2154_, 0, v_size_2106_);
lean_ctor_set(v_reuseFailAlloc_2154_, 1, v___x_2151_);
v___x_2153_ = v_reuseFailAlloc_2154_;
goto v_reusejp_2152_;
}
v_reusejp_2152_:
{
return v___x_2153_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___redArg(lean_object* v_a_2158_, lean_object* v_x_2159_){
_start:
{
if (lean_obj_tag(v_x_2159_) == 0)
{
lean_object* v___x_2160_; 
v___x_2160_ = lean_box(0);
return v___x_2160_;
}
else
{
lean_object* v_key_2161_; lean_object* v_value_2162_; lean_object* v_tail_2163_; uint8_t v___x_2164_; 
v_key_2161_ = lean_ctor_get(v_x_2159_, 0);
v_value_2162_ = lean_ctor_get(v_x_2159_, 1);
v_tail_2163_ = lean_ctor_get(v_x_2159_, 2);
v___x_2164_ = l_Lean_Parser_instBEqParserCacheKey_beq(v_key_2161_, v_a_2158_);
if (v___x_2164_ == 0)
{
v_x_2159_ = v_tail_2163_;
goto _start;
}
else
{
lean_object* v___x_2166_; 
lean_inc(v_value_2162_);
v___x_2166_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2166_, 0, v_value_2162_);
return v___x_2166_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___redArg___boxed(lean_object* v_a_2167_, lean_object* v_x_2168_){
_start:
{
lean_object* v_res_2169_; 
v_res_2169_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___redArg(v_a_2167_, v_x_2168_);
lean_dec(v_x_2168_);
lean_dec_ref(v_a_2167_);
return v_res_2169_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___redArg(lean_object* v_m_2170_, lean_object* v_a_2171_){
_start:
{
lean_object* v_buckets_2172_; lean_object* v_parserName_2173_; lean_object* v_pos_2174_; lean_object* v___x_2175_; uint64_t v___x_2176_; uint64_t v___y_2178_; 
v_buckets_2172_ = lean_ctor_get(v_m_2170_, 1);
v_parserName_2173_ = lean_ctor_get(v_a_2171_, 1);
v_pos_2174_ = lean_ctor_get(v_a_2171_, 2);
v___x_2175_ = lean_array_get_size(v_buckets_2172_);
v___x_2176_ = l_String_instHashableRaw_hash(v_pos_2174_);
if (lean_obj_tag(v_parserName_2173_) == 0)
{
uint64_t v___x_2193_; 
v___x_2193_ = 1723ULL;
v___y_2178_ = v___x_2193_;
goto v___jp_2177_;
}
else
{
uint64_t v_hash_2194_; 
v_hash_2194_ = lean_ctor_get_uint64(v_parserName_2173_, sizeof(void*)*2);
v___y_2178_ = v_hash_2194_;
goto v___jp_2177_;
}
v___jp_2177_:
{
uint64_t v___x_2179_; uint64_t v___x_2180_; uint64_t v___x_2181_; uint64_t v_fold_2182_; uint64_t v___x_2183_; uint64_t v___x_2184_; uint64_t v___x_2185_; size_t v___x_2186_; size_t v___x_2187_; size_t v___x_2188_; size_t v___x_2189_; size_t v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; 
v___x_2179_ = lean_uint64_mix_hash(v___x_2176_, v___y_2178_);
v___x_2180_ = 32ULL;
v___x_2181_ = lean_uint64_shift_right(v___x_2179_, v___x_2180_);
v_fold_2182_ = lean_uint64_xor(v___x_2179_, v___x_2181_);
v___x_2183_ = 16ULL;
v___x_2184_ = lean_uint64_shift_right(v_fold_2182_, v___x_2183_);
v___x_2185_ = lean_uint64_xor(v_fold_2182_, v___x_2184_);
v___x_2186_ = lean_uint64_to_usize(v___x_2185_);
v___x_2187_ = lean_usize_of_nat(v___x_2175_);
v___x_2188_ = ((size_t)1ULL);
v___x_2189_ = lean_usize_sub(v___x_2187_, v___x_2188_);
v___x_2190_ = lean_usize_land(v___x_2186_, v___x_2189_);
v___x_2191_ = lean_array_uget_borrowed(v_buckets_2172_, v___x_2190_);
v___x_2192_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___redArg(v_a_2171_, v___x_2191_);
return v___x_2192_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___redArg___boxed(lean_object* v_m_2195_, lean_object* v_a_2196_){
_start:
{
lean_object* v_res_2197_; 
v_res_2197_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___redArg(v_m_2195_, v_a_2196_);
lean_dec_ref(v_a_2196_);
lean_dec_ref(v_m_2195_);
return v_res_2197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withCacheFn(lean_object* v_parserName_2198_, lean_object* v_p_2199_, lean_object* v_c_2200_, lean_object* v_s_2201_){
_start:
{
lean_object* v_cache_2202_; lean_object* v_toCacheableParserContext_2203_; lean_object* v_stxStack_2204_; lean_object* v_pos_2205_; lean_object* v_recoveredErrors_2206_; lean_object* v___x_2208_; uint8_t v_isShared_2209_; uint8_t v_isSharedCheck_2255_; 
v_cache_2202_ = lean_ctor_get(v_s_2201_, 3);
lean_inc_ref(v_cache_2202_);
v_toCacheableParserContext_2203_ = lean_ctor_get(v_c_2200_, 2);
v_stxStack_2204_ = lean_ctor_get(v_s_2201_, 0);
v_pos_2205_ = lean_ctor_get(v_s_2201_, 2);
v_recoveredErrors_2206_ = lean_ctor_get(v_s_2201_, 5);
v_isSharedCheck_2255_ = !lean_is_exclusive(v_s_2201_);
if (v_isSharedCheck_2255_ == 0)
{
lean_object* v_unused_2256_; lean_object* v_unused_2257_; lean_object* v_unused_2258_; 
v_unused_2256_ = lean_ctor_get(v_s_2201_, 4);
lean_dec(v_unused_2256_);
v_unused_2257_ = lean_ctor_get(v_s_2201_, 3);
lean_dec(v_unused_2257_);
v_unused_2258_ = lean_ctor_get(v_s_2201_, 1);
lean_dec(v_unused_2258_);
v___x_2208_ = v_s_2201_;
v_isShared_2209_ = v_isSharedCheck_2255_;
goto v_resetjp_2207_;
}
else
{
lean_inc(v_recoveredErrors_2206_);
lean_inc(v_pos_2205_);
lean_inc(v_stxStack_2204_);
lean_dec(v_s_2201_);
v___x_2208_ = lean_box(0);
v_isShared_2209_ = v_isSharedCheck_2255_;
goto v_resetjp_2207_;
}
v_resetjp_2207_:
{
lean_object* v_parserCache_2210_; lean_object* v_key_2211_; lean_object* v___x_2212_; 
v_parserCache_2210_ = lean_ctor_get(v_cache_2202_, 1);
lean_inc(v_pos_2205_);
lean_inc_ref(v_toCacheableParserContext_2203_);
v_key_2211_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_key_2211_, 0, v_toCacheableParserContext_2203_);
lean_ctor_set(v_key_2211_, 1, v_parserName_2198_);
lean_ctor_set(v_key_2211_, 2, v_pos_2205_);
v___x_2212_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___redArg(v_parserCache_2210_, v_key_2211_);
if (lean_obj_tag(v___x_2212_) == 1)
{
lean_object* v_val_2213_; lean_object* v_stx_2214_; lean_object* v_lhsPrec_2215_; lean_object* v_newPos_2216_; lean_object* v_errorMsg_2217_; lean_object* v___x_2218_; lean_object* v___x_2220_; 
lean_dec_ref_known(v_key_2211_, 3);
lean_dec(v_pos_2205_);
lean_dec_ref(v_c_2200_);
lean_dec_ref(v_p_2199_);
v_val_2213_ = lean_ctor_get(v___x_2212_, 0);
lean_inc(v_val_2213_);
lean_dec_ref_known(v___x_2212_, 1);
v_stx_2214_ = lean_ctor_get(v_val_2213_, 0);
lean_inc(v_stx_2214_);
v_lhsPrec_2215_ = lean_ctor_get(v_val_2213_, 1);
lean_inc(v_lhsPrec_2215_);
v_newPos_2216_ = lean_ctor_get(v_val_2213_, 2);
lean_inc(v_newPos_2216_);
v_errorMsg_2217_ = lean_ctor_get(v_val_2213_, 3);
lean_inc(v_errorMsg_2217_);
lean_dec(v_val_2213_);
v___x_2218_ = l_Lean_Parser_SyntaxStack_push(v_stxStack_2204_, v_stx_2214_);
if (v_isShared_2209_ == 0)
{
lean_ctor_set(v___x_2208_, 4, v_errorMsg_2217_);
lean_ctor_set(v___x_2208_, 2, v_newPos_2216_);
lean_ctor_set(v___x_2208_, 1, v_lhsPrec_2215_);
lean_ctor_set(v___x_2208_, 0, v___x_2218_);
v___x_2220_ = v___x_2208_;
goto v_reusejp_2219_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v___x_2218_);
lean_ctor_set(v_reuseFailAlloc_2221_, 1, v_lhsPrec_2215_);
lean_ctor_set(v_reuseFailAlloc_2221_, 2, v_newPos_2216_);
lean_ctor_set(v_reuseFailAlloc_2221_, 3, v_cache_2202_);
lean_ctor_set(v_reuseFailAlloc_2221_, 4, v_errorMsg_2217_);
lean_ctor_set(v_reuseFailAlloc_2221_, 5, v_recoveredErrors_2206_);
v___x_2220_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2219_;
}
v_reusejp_2219_:
{
return v___x_2220_;
}
}
else
{
lean_object* v_raw_2222_; lean_object* v_initStackSz_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2227_; 
lean_dec(v___x_2212_);
v_raw_2222_ = lean_ctor_get(v_stxStack_2204_, 0);
v_initStackSz_2223_ = lean_array_get_size(v_raw_2222_);
v___x_2224_ = lean_unsigned_to_nat(0u);
v___x_2225_ = lean_box(0);
if (v_isShared_2209_ == 0)
{
lean_ctor_set(v___x_2208_, 4, v___x_2225_);
lean_ctor_set(v___x_2208_, 1, v___x_2224_);
v___x_2227_ = v___x_2208_;
goto v_reusejp_2226_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v_stxStack_2204_);
lean_ctor_set(v_reuseFailAlloc_2254_, 1, v___x_2224_);
lean_ctor_set(v_reuseFailAlloc_2254_, 2, v_pos_2205_);
lean_ctor_set(v_reuseFailAlloc_2254_, 3, v_cache_2202_);
lean_ctor_set(v_reuseFailAlloc_2254_, 4, v___x_2225_);
lean_ctor_set(v_reuseFailAlloc_2254_, 5, v_recoveredErrors_2206_);
v___x_2227_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2226_;
}
v_reusejp_2226_:
{
lean_object* v_s_2228_; lean_object* v_cache_2229_; lean_object* v_stxStack_2230_; lean_object* v_lhsPrec_2231_; lean_object* v_pos_2232_; lean_object* v_errorMsg_2233_; lean_object* v_recoveredErrors_2234_; lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2253_; 
v_s_2228_ = l___private_Lean_Parser_Types_0__Lean_Parser_withStackDrop(v_initStackSz_2223_, v_p_2199_, v_c_2200_, v___x_2227_);
v_cache_2229_ = lean_ctor_get(v_s_2228_, 3);
v_stxStack_2230_ = lean_ctor_get(v_s_2228_, 0);
v_lhsPrec_2231_ = lean_ctor_get(v_s_2228_, 1);
v_pos_2232_ = lean_ctor_get(v_s_2228_, 2);
v_errorMsg_2233_ = lean_ctor_get(v_s_2228_, 4);
v_recoveredErrors_2234_ = lean_ctor_get(v_s_2228_, 5);
v_isSharedCheck_2253_ = !lean_is_exclusive(v_s_2228_);
if (v_isSharedCheck_2253_ == 0)
{
v___x_2236_ = v_s_2228_;
v_isShared_2237_ = v_isSharedCheck_2253_;
goto v_resetjp_2235_;
}
else
{
lean_inc(v_recoveredErrors_2234_);
lean_inc(v_errorMsg_2233_);
lean_inc(v_cache_2229_);
lean_inc(v_pos_2232_);
lean_inc(v_lhsPrec_2231_);
lean_inc(v_stxStack_2230_);
lean_dec(v_s_2228_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2253_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
lean_object* v_tokenCache_2238_; lean_object* v_parserCache_2239_; lean_object* v___x_2241_; uint8_t v_isShared_2242_; uint8_t v_isSharedCheck_2252_; 
v_tokenCache_2238_ = lean_ctor_get(v_cache_2229_, 0);
v_parserCache_2239_ = lean_ctor_get(v_cache_2229_, 1);
v_isSharedCheck_2252_ = !lean_is_exclusive(v_cache_2229_);
if (v_isSharedCheck_2252_ == 0)
{
v___x_2241_ = v_cache_2229_;
v_isShared_2242_ = v_isSharedCheck_2252_;
goto v_resetjp_2240_;
}
else
{
lean_inc(v_parserCache_2239_);
lean_inc(v_tokenCache_2238_);
lean_dec(v_cache_2229_);
v___x_2241_ = lean_box(0);
v_isShared_2242_ = v_isSharedCheck_2252_;
goto v_resetjp_2240_;
}
v_resetjp_2240_:
{
lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2247_; 
v___x_2243_ = l_Lean_Parser_SyntaxStack_back(v_stxStack_2230_);
lean_inc(v_errorMsg_2233_);
lean_inc(v_pos_2232_);
lean_inc(v_lhsPrec_2231_);
v___x_2244_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2244_, 0, v___x_2243_);
lean_ctor_set(v___x_2244_, 1, v_lhsPrec_2231_);
lean_ctor_set(v___x_2244_, 2, v_pos_2232_);
lean_ctor_set(v___x_2244_, 3, v_errorMsg_2233_);
v___x_2245_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1___redArg(v_parserCache_2239_, v_key_2211_, v___x_2244_);
if (v_isShared_2242_ == 0)
{
lean_ctor_set(v___x_2241_, 1, v___x_2245_);
v___x_2247_ = v___x_2241_;
goto v_reusejp_2246_;
}
else
{
lean_object* v_reuseFailAlloc_2251_; 
v_reuseFailAlloc_2251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2251_, 0, v_tokenCache_2238_);
lean_ctor_set(v_reuseFailAlloc_2251_, 1, v___x_2245_);
v___x_2247_ = v_reuseFailAlloc_2251_;
goto v_reusejp_2246_;
}
v_reusejp_2246_:
{
lean_object* v___x_2249_; 
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 3, v___x_2247_);
v___x_2249_ = v___x_2236_;
goto v_reusejp_2248_;
}
else
{
lean_object* v_reuseFailAlloc_2250_; 
v_reuseFailAlloc_2250_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2250_, 0, v_stxStack_2230_);
lean_ctor_set(v_reuseFailAlloc_2250_, 1, v_lhsPrec_2231_);
lean_ctor_set(v_reuseFailAlloc_2250_, 2, v_pos_2232_);
lean_ctor_set(v_reuseFailAlloc_2250_, 3, v___x_2247_);
lean_ctor_set(v_reuseFailAlloc_2250_, 4, v_errorMsg_2233_);
lean_ctor_set(v_reuseFailAlloc_2250_, 5, v_recoveredErrors_2234_);
v___x_2249_ = v_reuseFailAlloc_2250_;
goto v_reusejp_2248_;
}
v_reusejp_2248_:
{
return v___x_2249_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0(lean_object* v_00_u03b2_2259_, lean_object* v_m_2260_, lean_object* v_a_2261_){
_start:
{
lean_object* v___x_2262_; 
v___x_2262_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___redArg(v_m_2260_, v_a_2261_);
return v___x_2262_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0___boxed(lean_object* v_00_u03b2_2263_, lean_object* v_m_2264_, lean_object* v_a_2265_){
_start:
{
lean_object* v_res_2266_; 
v_res_2266_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0(v_00_u03b2_2263_, v_m_2264_, v_a_2265_);
lean_dec_ref(v_a_2265_);
lean_dec_ref(v_m_2264_);
return v_res_2266_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1(lean_object* v_00_u03b2_2267_, lean_object* v_m_2268_, lean_object* v_a_2269_, lean_object* v_b_2270_){
_start:
{
lean_object* v___x_2271_; 
v___x_2271_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1___redArg(v_m_2268_, v_a_2269_, v_b_2270_);
return v___x_2271_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0(lean_object* v_00_u03b2_2272_, lean_object* v_a_2273_, lean_object* v_x_2274_){
_start:
{
lean_object* v___x_2275_; 
v___x_2275_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___redArg(v_a_2273_, v_x_2274_);
return v___x_2275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2276_, lean_object* v_a_2277_, lean_object* v_x_2278_){
_start:
{
lean_object* v_res_2279_; 
v_res_2279_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Parser_withCacheFn_spec__0_spec__0(v_00_u03b2_2276_, v_a_2277_, v_x_2278_);
lean_dec(v_x_2278_);
lean_dec_ref(v_a_2277_);
return v_res_2279_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2(lean_object* v_00_u03b2_2280_, lean_object* v_a_2281_, lean_object* v_x_2282_){
_start:
{
uint8_t v___x_2283_; 
v___x_2283_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___redArg(v_a_2281_, v_x_2282_);
return v___x_2283_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2284_, lean_object* v_a_2285_, lean_object* v_x_2286_){
_start:
{
uint8_t v_res_2287_; lean_object* v_r_2288_; 
v_res_2287_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__2(v_00_u03b2_2284_, v_a_2285_, v_x_2286_);
lean_dec(v_x_2286_);
lean_dec_ref(v_a_2285_);
v_r_2288_ = lean_box(v_res_2287_);
return v_r_2288_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3(lean_object* v_00_u03b2_2289_, lean_object* v_data_2290_){
_start:
{
lean_object* v___x_2291_; 
v___x_2291_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3___redArg(v_data_2290_);
return v___x_2291_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__4(lean_object* v_00_u03b2_2292_, lean_object* v_a_2293_, lean_object* v_b_2294_, lean_object* v_x_2295_){
_start:
{
lean_object* v___x_2296_; 
v___x_2296_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__4___redArg(v_a_2293_, v_b_2294_, v_x_2295_);
return v___x_2296_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_2297_, lean_object* v_i_2298_, lean_object* v_source_2299_, lean_object* v_target_2300_){
_start:
{
lean_object* v___x_2301_; 
v___x_2301_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4___redArg(v_i_2298_, v_source_2299_, v_target_2300_);
return v___x_2301_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4_spec__5(lean_object* v_00_u03b2_2302_, lean_object* v_x_2303_, lean_object* v_x_2304_){
_start:
{
lean_object* v___x_2305_; 
v___x_2305_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Parser_withCacheFn_spec__1_spec__3_spec__4_spec__5___redArg(v_x_2303_, v_x_2304_);
return v___x_2305_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_withCache(lean_object* v_parserName_2306_, lean_object* v_p_2307_){
_start:
{
lean_object* v_info_2308_; lean_object* v_fn_2309_; lean_object* v___x_2311_; uint8_t v_isShared_2312_; uint8_t v_isSharedCheck_2317_; 
v_info_2308_ = lean_ctor_get(v_p_2307_, 0);
v_fn_2309_ = lean_ctor_get(v_p_2307_, 1);
v_isSharedCheck_2317_ = !lean_is_exclusive(v_p_2307_);
if (v_isSharedCheck_2317_ == 0)
{
v___x_2311_ = v_p_2307_;
v_isShared_2312_ = v_isSharedCheck_2317_;
goto v_resetjp_2310_;
}
else
{
lean_inc(v_fn_2309_);
lean_inc(v_info_2308_);
lean_dec(v_p_2307_);
v___x_2311_ = lean_box(0);
v_isShared_2312_ = v_isSharedCheck_2317_;
goto v_resetjp_2310_;
}
v_resetjp_2310_:
{
lean_object* v___x_2313_; lean_object* v___x_2315_; 
v___x_2313_ = lean_alloc_closure((void*)(l_Lean_Parser_withCacheFn), 4, 2);
lean_closure_set(v___x_2313_, 0, v_parserName_2306_);
lean_closure_set(v___x_2313_, 1, v_fn_2309_);
if (v_isShared_2312_ == 0)
{
lean_ctor_set(v___x_2311_, 1, v___x_2313_);
v___x_2315_ = v___x_2311_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2316_; 
v_reuseFailAlloc_2316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2316_, 0, v_info_2308_);
lean_ctor_set(v_reuseFailAlloc_2316_, 1, v___x_2313_);
v___x_2315_ = v_reuseFailAlloc_2316_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
return v___x_2315_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1(){
_start:
{
lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; 
v___x_2325_ = ((lean_object*)(l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__1));
v___x_2326_ = ((lean_object*)(l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___closed__2));
v___x_2327_ = l_Lean_addBuiltinDocString(v___x_2325_, v___x_2326_);
return v___x_2327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1___boxed(lean_object* v_a_2328_){
_start:
{
lean_object* v_res_2329_; 
v_res_2329_ = l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1();
return v_res_2329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Parser_ParserFn_run(lean_object* v_p_2337_, lean_object* v_ictx_2338_, lean_object* v_pmctx_2339_, lean_object* v_tokens_2340_, lean_object* v_s_2341_){
_start:
{
lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; 
v___x_2342_ = ((lean_object*)(l_Lean_Parser_ParserFn_run___closed__1));
v___x_2343_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2343_, 0, v_ictx_2338_);
lean_ctor_set(v___x_2343_, 1, v_pmctx_2339_);
lean_ctor_set(v___x_2343_, 2, v___x_2342_);
lean_ctor_set(v___x_2343_, 3, v_tokens_2340_);
v___x_2344_ = lean_apply_2(v_p_2337_, v___x_2343_, v_s_2341_);
return v___x_2344_;
}
}
lean_object* runtime_initialize_Lean_Data_Trie(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Extension(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_OrderInstances(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Parser_Types(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Trie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Parser_maxPrec = _init_l_Lean_Parser_maxPrec();
lean_mark_persistent(l_Lean_Parser_maxPrec);
l_Lean_Parser_argPrec = _init_l_Lean_Parser_argPrec();
lean_mark_persistent(l_Lean_Parser_argPrec);
l_Lean_Parser_leadPrec = _init_l_Lean_Parser_leadPrec();
lean_mark_persistent(l_Lean_Parser_leadPrec);
l_Lean_Parser_minPrec = _init_l_Lean_Parser_minPrec();
lean_mark_persistent(l_Lean_Parser_minPrec);
l_Lean_Parser_instInhabitedInputContext = _init_l_Lean_Parser_instInhabitedInputContext();
lean_mark_persistent(l_Lean_Parser_instInhabitedInputContext);
l_Lean_Parser_instInhabitedFirstTokens_default = _init_l_Lean_Parser_instInhabitedFirstTokens_default();
lean_mark_persistent(l_Lean_Parser_instInhabitedFirstTokens_default);
l_Lean_Parser_instInhabitedFirstTokens = _init_l_Lean_Parser_instInhabitedFirstTokens();
lean_mark_persistent(l_Lean_Parser_instInhabitedFirstTokens);
res = l___private_Lean_Parser_Types_0__Lean_Parser_withCache___regBuiltin_Lean_Parser_withCache_docString__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Parser_Types(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_Parser_InputContext_endPos__valid___autoParam = _init_l_Lean_Parser_InputContext_endPos__valid___autoParam();
lean_mark_persistent(l_Lean_Parser_InputContext_endPos__valid___autoParam);
l_Lean_Parser_InputContext_mk___auto__1 = _init_l_Lean_Parser_InputContext_mk___auto__1();
lean_mark_persistent(l_Lean_Parser_InputContext_mk___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Trie(uint8_t builtin);
lean_object* initialize_Lean_DocString_Extension(uint8_t builtin);
lean_object* initialize_Init_Data_String_OrderInstances(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Parser_Types(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Trie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_OrderInstances(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Parser_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Parser_Types(builtin);
}
#ifdef __cplusplus
}
#endif
