// Lean compiler output
// Module: PrincipiaBiologica.CladisticsKleiber
// Imports: public import Init public meta import Init public import PrincipiaBiologica.Axioms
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
uint8_t l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(lean_object*, lean_object*);
static const lean_ctor_object lp_principia__biologica_PrincipiaBiologica_kleiber__exponent__ratio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1)),((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* lp_principia__biologica_PrincipiaBiologica_kleiber__exponent__ratio___closed__0 = (const lean_object*)&lp_principia__biologica_PrincipiaBiologica_kleiber__exponent__ratio___closed__0_value;
LEAN_EXPORT const lean_object* lp_principia__biologica_PrincipiaBiologica_kleiber__exponent__ratio = (const lean_object*)&lp_principia__biologica_PrincipiaBiologica_kleiber__exponent__ratio___closed__0_value;
LEAN_EXPORT uint8_t lp_principia__biologica_PrincipiaBiologica_is__epigenetically__silenced(lean_object*);
LEAN_EXPORT lean_object* lp_principia__biologica_PrincipiaBiologica_is__epigenetically__silenced___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_principia__biologica_PrincipiaBiologica_is__epigenetically__silenced(lean_object* v_cpg__marks_5_){
_start:
{
lean_object* v___x_6_; uint8_t v___x_7_; 
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = l_List_elem___at___00Lean_Meta_Occurrences_contains_spec__0(v___x_6_, v_cpg__marks_5_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* lp_principia__biologica_PrincipiaBiologica_is__epigenetically__silenced___boxed(lean_object* v_cpg__marks_8_){
_start:
{
uint8_t v_res_9_; lean_object* v_r_10_; 
v_res_9_ = lp_principia__biologica_PrincipiaBiologica_is__epigenetically__silenced(v_cpg__marks_8_);
lean_dec(v_cpg__marks_8_);
v_r_10_ = lean_box(v_res_9_);
return v_r_10_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_principia__biologica_PrincipiaBiologica_Axioms(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_principia__biologica_PrincipiaBiologica_CladisticsKleiber(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_principia__biologica_PrincipiaBiologica_Axioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
