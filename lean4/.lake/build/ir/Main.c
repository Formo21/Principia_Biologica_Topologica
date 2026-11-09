// Lean compiler output
// Module: Main
// Imports: public import Init public meta import Init public import PrincipiaBiologica.Axioms public import PrincipiaBiologica.CodonZeta public import PrincipiaBiologica.PopulationTuring public import PrincipiaBiologica.CladisticsKleiber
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
static const lean_string_object lp_principia__biologica_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Certified Theorems (Volumes I, II, III):"};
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
static const lean_string_object lp_principia__biologica_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "  [8] fisher_fundamental_theorem_nonneg: Delta W = Var(W)/W >= 0 in Q"};
static const lean_object* lp_principia__biologica_main___closed__12 = (const lean_object*)&lp_principia__biologica_main___closed__12_value;
static const lean_string_object lp_principia__biologica_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "  [9] laplacian_mass_conservation: sum(L u) = 0 graph conservation"};
static const lean_object* lp_principia__biologica_main___closed__13 = (const lean_object*)&lp_principia__biologica_main___closed__13_value;
static const lean_string_object lp_principia__biologica_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "  [10] uniform_state_zero_diffusion: Homogeneous fixed-point invariant"};
static const lean_object* lp_principia__biologica_main___closed__14 = (const lean_object*)&lp_principia__biologica_main___closed__14_value;
static const lean_string_object lp_principia__biologica_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "  [11] hominid_rodent_ultrametric: Linnaean p-adic cladistic tree"};
static const lean_object* lp_principia__biologica_main___closed__15 = (const lean_object*)&lp_principia__biologica_main___closed__15_value;
static const lean_string_object lp_principia__biologica_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "  [12] kleiber_exponent_exact: Kleiber 3/4 allometric exponent in Q"};
static const lean_object* lp_principia__biologica_main___closed__16 = (const lean_object*)&lp_principia__biologica_main___closed__16_value;
static const lean_string_object lp_principia__biologica_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = "  [13] single_methylation_causes_silencing: Boolean CpG silencing in F_2"};
static const lean_object* lp_principia__biologica_main___closed__17 = (const lean_object*)&lp_principia__biologica_main___closed__17_value;
static const lean_string_object lp_principia__biologica_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "  [14] unmethylated_promoter_active: Euchromatin promoter activity"};
static const lean_object* lp_principia__biologica_main___closed__18 = (const lean_object*)&lp_principia__biologica_main___closed__18_value;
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
lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_37_ = ((lean_object*)(lp_principia__biologica_main___closed__0));
v___x_38_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_37_);
if (lean_obj_tag(v___x_38_) == 0)
{
lean_object* v___x_39_; lean_object* v___x_40_; 
lean_dec_ref_known(v___x_38_, 1);
v___x_39_ = ((lean_object*)(lp_principia__biologica_main___closed__1));
v___x_40_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_39_);
if (lean_obj_tag(v___x_40_) == 0)
{
lean_object* v___x_41_; lean_object* v___x_42_; 
lean_dec_ref_known(v___x_40_, 1);
v___x_41_ = ((lean_object*)(lp_principia__biologica_main___closed__2));
v___x_42_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_41_);
if (lean_obj_tag(v___x_42_) == 0)
{
lean_object* v___x_43_; lean_object* v___x_44_; 
lean_dec_ref_known(v___x_42_, 1);
v___x_43_ = ((lean_object*)(lp_principia__biologica_main___closed__3));
v___x_44_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_43_);
if (lean_obj_tag(v___x_44_) == 0)
{
lean_object* v___x_45_; lean_object* v___x_46_; 
lean_dec_ref_known(v___x_44_, 1);
v___x_45_ = ((lean_object*)(lp_principia__biologica_main___closed__4));
v___x_46_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_45_);
if (lean_obj_tag(v___x_46_) == 0)
{
lean_object* v___x_47_; lean_object* v___x_48_; 
lean_dec_ref_known(v___x_46_, 1);
v___x_47_ = ((lean_object*)(lp_principia__biologica_main___closed__5));
v___x_48_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_47_);
if (lean_obj_tag(v___x_48_) == 0)
{
lean_object* v___x_49_; lean_object* v___x_50_; 
lean_dec_ref_known(v___x_48_, 1);
v___x_49_ = ((lean_object*)(lp_principia__biologica_main___closed__6));
v___x_50_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_49_);
if (lean_obj_tag(v___x_50_) == 0)
{
lean_object* v___x_51_; lean_object* v___x_52_; 
lean_dec_ref_known(v___x_50_, 1);
v___x_51_ = ((lean_object*)(lp_principia__biologica_main___closed__7));
v___x_52_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_51_);
if (lean_obj_tag(v___x_52_) == 0)
{
lean_object* v___x_53_; lean_object* v___x_54_; 
lean_dec_ref_known(v___x_52_, 1);
v___x_53_ = ((lean_object*)(lp_principia__biologica_main___closed__8));
v___x_54_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_53_);
if (lean_obj_tag(v___x_54_) == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; 
lean_dec_ref_known(v___x_54_, 1);
v___x_55_ = ((lean_object*)(lp_principia__biologica_main___closed__9));
v___x_56_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_55_);
if (lean_obj_tag(v___x_56_) == 0)
{
lean_object* v___x_57_; lean_object* v___x_58_; 
lean_dec_ref_known(v___x_56_, 1);
v___x_57_ = ((lean_object*)(lp_principia__biologica_main___closed__10));
v___x_58_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_57_);
if (lean_obj_tag(v___x_58_) == 0)
{
lean_object* v___x_59_; lean_object* v___x_60_; 
lean_dec_ref_known(v___x_58_, 1);
v___x_59_ = ((lean_object*)(lp_principia__biologica_main___closed__11));
v___x_60_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_59_);
if (lean_obj_tag(v___x_60_) == 0)
{
lean_object* v___x_61_; lean_object* v___x_62_; 
lean_dec_ref_known(v___x_60_, 1);
v___x_61_ = ((lean_object*)(lp_principia__biologica_main___closed__12));
v___x_62_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_61_);
if (lean_obj_tag(v___x_62_) == 0)
{
lean_object* v___x_63_; lean_object* v___x_64_; 
lean_dec_ref_known(v___x_62_, 1);
v___x_63_ = ((lean_object*)(lp_principia__biologica_main___closed__13));
v___x_64_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_63_);
if (lean_obj_tag(v___x_64_) == 0)
{
lean_object* v___x_65_; lean_object* v___x_66_; 
lean_dec_ref_known(v___x_64_, 1);
v___x_65_ = ((lean_object*)(lp_principia__biologica_main___closed__14));
v___x_66_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_65_);
if (lean_obj_tag(v___x_66_) == 0)
{
lean_object* v___x_67_; lean_object* v___x_68_; 
lean_dec_ref_known(v___x_66_, 1);
v___x_67_ = ((lean_object*)(lp_principia__biologica_main___closed__15));
v___x_68_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_67_);
if (lean_obj_tag(v___x_68_) == 0)
{
lean_object* v___x_69_; lean_object* v___x_70_; 
lean_dec_ref_known(v___x_68_, 1);
v___x_69_ = ((lean_object*)(lp_principia__biologica_main___closed__16));
v___x_70_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_69_);
if (lean_obj_tag(v___x_70_) == 0)
{
lean_object* v___x_71_; lean_object* v___x_72_; 
lean_dec_ref_known(v___x_70_, 1);
v___x_71_ = ((lean_object*)(lp_principia__biologica_main___closed__17));
v___x_72_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_71_);
if (lean_obj_tag(v___x_72_) == 0)
{
lean_object* v___x_73_; lean_object* v___x_74_; 
lean_dec_ref_known(v___x_72_, 1);
v___x_73_ = ((lean_object*)(lp_principia__biologica_main___closed__18));
v___x_74_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_73_);
if (lean_obj_tag(v___x_74_) == 0)
{
lean_object* v___x_75_; 
lean_dec_ref_known(v___x_74_, 1);
v___x_75_ = lp_principia__biologica_IO_println___at___00main_spec__0(v___x_37_);
return v___x_75_;
}
else
{
return v___x_74_;
}
}
else
{
return v___x_72_;
}
}
else
{
return v___x_70_;
}
}
else
{
return v___x_68_;
}
}
else
{
return v___x_66_;
}
}
else
{
return v___x_64_;
}
}
else
{
return v___x_62_;
}
}
else
{
return v___x_60_;
}
}
else
{
return v___x_58_;
}
}
else
{
return v___x_56_;
}
}
else
{
return v___x_54_;
}
}
else
{
return v___x_52_;
}
}
else
{
return v___x_50_;
}
}
else
{
return v___x_48_;
}
}
else
{
return v___x_46_;
}
}
else
{
return v___x_44_;
}
}
else
{
return v___x_42_;
}
}
else
{
return v___x_40_;
}
}
else
{
return v___x_38_;
}
}
}
LEAN_EXPORT lean_object* lp_principia__biologica_main___boxed(lean_object* v_a_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = _lean_main();
return v_res_77_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_principia__biologica_PrincipiaBiologica_Axioms(uint8_t builtin);
lean_object* initialize_principia__biologica_PrincipiaBiologica_CodonZeta(uint8_t builtin);
lean_object* initialize_principia__biologica_PrincipiaBiologica_PopulationTuring(uint8_t builtin);
lean_object* initialize_principia__biologica_PrincipiaBiologica_CladisticsKleiber(uint8_t builtin);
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
res = initialize_principia__biologica_PrincipiaBiologica_PopulationTuring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_principia__biologica_PrincipiaBiologica_CladisticsKleiber(builtin);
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
