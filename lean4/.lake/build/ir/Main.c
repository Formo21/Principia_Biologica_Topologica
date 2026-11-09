// Lean compiler output
// Module: Main
// Imports: public import Init public meta import Init public import PrincipiaBiologica.Axioms public import PrincipiaBiologica.CodonZeta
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
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
LEAN_EXPORT lean_object* lp_principia__biologica_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_principia__biologica_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_principia__biologica_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_principia__biologica_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_principia__biologica_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "============================================================"};
static const lean_object* lp_principia__biologica_main___closed__0 = (const lean_object*)&lp_principia__biologica_main___closed__0_value;
static const lean_string_object lp_principia__biologica_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "Principia Biologica Topologica - Formal Verification Kernel"};
static const lean_object* lp_principia__biologica_main___closed__1 = (const lean_object*)&lp_principia__biologica_main___closed__1_value;
static const lean_string_object lp_principia__biologica_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = "Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)"};
static const lean_object* lp_principia__biologica_main___closed__2 = (const lean_object*)&lp_principia__biologica_main___closed__2_value;
static const lean_string_object lp_principia__biologica_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "Status: All Definitions, Axioms & Theorems Machine-Verified in Lean 4"};
static const lean_object* lp_principia__biologica_main___closed__3 = (const lean_object*)&lp_principia__biologica_main___closed__3_value;
static const lean_string_object lp_principia__biologica_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Certified Theorems:"};
static const lean_object* lp_principia__biologica_main___closed__4 = (const lean_object*)&lp_principia__biologica_main___closed__4_value;
static const lean_string_object lp_principia__biologica_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "  [1] frobenius_ramachandran_bound: g(3, 5) = 22 in Z"};
static const lean_object* lp_principia__biologica_main___closed__5 = (const lean_object*)&lp_principia__biologica_main___closed__5_value;
static const lean_string_object lp_principia__biologica_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "  [2] dna_conservation_without_nicks: dLk = 0 in Z"};
static const lean_object* lp_principia__biologica_main___closed__6 = (const lean_object*)&lp_principia__biologica_main___closed__6_value;
static const lean_string_object lp_principia__biologica_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "  [3] identical_codon_distance_zero: Hamming distance metric"};
static const lean_object* lp_principia__biologica_main___closed__7 = (const lean_object*)&lp_principia__biologica_main___closed__7_value;
static const lean_string_object lp_principia__biologica_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "  [4] aug_initiator_met: 1-cycle AUG -> MET translation"};
static const lean_object* lp_principia__biologica_main___closed__8 = (const lean_object*)&lp_principia__biologica_main___closed__8_value;
static const lean_string_object lp_principia__biologica_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "  [5] stop_codons_verification: UAA, UAG, UGA stop flags"};
static const lean_object* lp_principia__biologica_main___closed__9 = (const lean_object*)&lp_principia__biologica_main___closed__9_value;
static const lean_string_object lp_principia__biologica_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "  [6] aug_to_acg_mutation_stable: Ihara spectral stability |u| < 1/sqrt(2)"};
static const lean_object* lp_principia__biologica_main___closed__10 = (const lean_object*)&lp_principia__biologica_main___closed__10_value;
static const lean_string_object lp_principia__biologica_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "  [7] aug_to_ucg_not_single_edge: Multi-mutation barrier in Z"};
static const lean_object* lp_principia__biologica_main___closed__11 = (const lean_object*)&lp_principia__biologica_main___closed__11_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_principia__biologica_main___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_principia__biologica_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_1_){
_start:
{
lean_object* v___x_3_; lean_object* v_putStr_4_; lean_object* v___x_5_; 
v___x_3_ = lean_get_stdout();
v_putStr_4_ = lean_ctor_get(v___x_3_, 4);
lean_inc_ref(v_putStr_4_);
lean_dec_ref(v___x_3_);
v___x_5_ = lean_apply_2(v_putStr_4_, v_s_1_, lean_box(0));
return v___x_5_;
}
}
LEAN_EXPORT lean_object* lp_principia__biologica_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = lp_principia__biologica_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* lp_principia__biologica_IO_println___at___00main_spec__0(lean_object* v_s_9_){
_start:
{
uint32_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = 10;
v___x_12_ = lean_string_push(v_s_9_, v___x_11_);
v___x_13_ = lp_principia__biologica_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* lp_principia__biologica_IO_println___at___00main_spec__0___boxed(lean_object* v_s_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lp_principia__biologica_IO_println___at___00main_spec__0(v_s_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_30_ = ((lean_object*)(lp_principia__biologica_main___closed__0));
v___x_31_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_30_);
if (lean_obj_tag(v___x_31_) == 0)
{
lean_object* v___x_32_; lean_object* v___x_33_; 
lean_dec_ref_known(v___x_31_, 1);
v___x_32_ = ((lean_object*)(lp_principia__biologica_main___closed__1));
v___x_33_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_32_);
if (lean_obj_tag(v___x_33_) == 0)
{
lean_object* v___x_34_; lean_object* v___x_35_; 
lean_dec_ref_known(v___x_33_, 1);
v___x_34_ = ((lean_object*)(lp_principia__biologica_main___closed__2));
v___x_35_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_34_);
if (lean_obj_tag(v___x_35_) == 0)
{
lean_object* v___x_36_; lean_object* v___x_37_; 
lean_dec_ref_known(v___x_35_, 1);
v___x_36_ = ((lean_object*)(lp_principia__biologica_main___closed__3));
v___x_37_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_36_);
if (lean_obj_tag(v___x_37_) == 0)
{
lean_object* v___x_38_; lean_object* v___x_39_; 
lean_dec_ref_known(v___x_37_, 1);
v___x_38_ = ((lean_object*)(lp_principia__biologica_main___closed__4));
v___x_39_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_38_);
if (lean_obj_tag(v___x_39_) == 0)
{
lean_object* v___x_40_; lean_object* v___x_41_; 
lean_dec_ref_known(v___x_39_, 1);
v___x_40_ = ((lean_object*)(lp_principia__biologica_main___closed__5));
v___x_41_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_40_);
if (lean_obj_tag(v___x_41_) == 0)
{
lean_object* v___x_42_; lean_object* v___x_43_; 
lean_dec_ref_known(v___x_41_, 1);
v___x_42_ = ((lean_object*)(lp_principia__biologica_main___closed__6));
v___x_43_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_42_);
if (lean_obj_tag(v___x_43_) == 0)
{
lean_object* v___x_44_; lean_object* v___x_45_; 
lean_dec_ref_known(v___x_43_, 1);
v___x_44_ = ((lean_object*)(lp_principia__biologica_main___closed__7));
v___x_45_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_44_);
if (lean_obj_tag(v___x_45_) == 0)
{
lean_object* v___x_46_; lean_object* v___x_47_; 
lean_dec_ref_known(v___x_45_, 1);
v___x_46_ = ((lean_object*)(lp_principia__biologica_main___closed__8));
v___x_47_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_46_);
if (lean_obj_tag(v___x_47_) == 0)
{
lean_object* v___x_48_; lean_object* v___x_49_; 
lean_dec_ref_known(v___x_47_, 1);
v___x_48_ = ((lean_object*)(lp_principia__biologica_main___closed__9));
v___x_49_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_48_);
if (lean_obj_tag(v___x_49_) == 0)
{
lean_object* v___x_50_; lean_object* v___x_51_; 
lean_dec_ref_known(v___x_49_, 1);
v___x_50_ = ((lean_object*)(lp_principia__biologica_main___closed__10));
v___x_51_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_50_);
if (lean_obj_tag(v___x_51_) == 0)
{
lean_object* v___x_52_; lean_object* v___x_53_; 
lean_dec_ref_known(v___x_51_, 1);
v___x_52_ = ((lean_object*)(lp_principia__biologica_main___closed__11));
v___x_53_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_52_);
if (lean_obj_tag(v___x_53_) == 0)
{
lean_object* v___x_54_; 
lean_dec_ref_known(v___x_53_, 1);
v___x_54_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_30_);
return v___x_54_;
}
else
{
return v___x_53_;
}
}
else
{
return v___x_51_;
}
}
else
{
return v___x_49_;
}
}
else
{
return v___x_47_;
}
}
else
{
return v___x_45_;
}
}
else
{
return v___x_43_;
}
}
else
{
return v___x_41_;
}
}
else
{
return v___x_39_;
}
}
else
{
return v___x_37_;
}
}
else
{
return v___x_35_;
}
}
else
{
return v___x_33_;
}
}
else
{
return v___x_31_;
}
}
}
LEAN_EXPORT lean_object* lp_principia__biologica_main___boxed(lean_object* v_a_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = _lean_main();
return v_res_56_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_principia__biologica_PrincipiaBiologica_Axioms(uint8_t builtin);
lean_object* initialize_principia__biologica_PrincipiaBiologica_CodonZeta(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_principia__biologica_Main(uint8_t builtin) {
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
res = initialize_principia__biologica_PrincipiaBiologica_CodonZeta(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    return _lean_main();
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = initialize_principia__biologica_Main(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = 0;
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
