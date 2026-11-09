// Lean compiler output
// Module: PrincipiaBiologica.PopulationTuring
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
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
static lean_once_cell_t lp_principia__biologica_PrincipiaBiologica_laplacian__4cell___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_principia__biologica_PrincipiaBiologica_laplacian__4cell___closed__0;
LEAN_EXPORT lean_object* lp_principia__biologica_PrincipiaBiologica_laplacian__4cell(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_principia__biologica_PrincipiaBiologica_laplacian__4cell___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_lp_principia__biologica_PrincipiaBiologica_laplacian__4cell___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; 
v___x_1_ = lean_unsigned_to_nat(2u);
v___x_2_ = lean_nat_to_int(v___x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* lp_principia__biologica_PrincipiaBiologica_laplacian__4cell(lean_object* v_u0_3_, lean_object* v_u1_4_, lean_object* v_u2_5_, lean_object* v_u3_6_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v_l0_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v_l1_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v_l2_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v_l3_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_7_ = lean_int_add(v_u3_6_, v_u1_4_);
v___x_8_ = lean_obj_once(&lp_principia__biologica_PrincipiaBiologica_laplacian__4cell___closed__0, &lp_principia__biologica_PrincipiaBiologica_laplacian__4cell___closed__0_once, _init_lp_principia__biologica_PrincipiaBiologica_laplacian__4cell___closed__0);
v___x_9_ = lean_int_mul(v___x_8_, v_u0_3_);
v_l0_10_ = lean_int_sub(v___x_7_, v___x_9_);
lean_dec(v___x_9_);
lean_dec(v___x_7_);
v___x_11_ = lean_int_add(v_u0_3_, v_u2_5_);
v___x_12_ = lean_int_mul(v___x_8_, v_u1_4_);
v_l1_13_ = lean_int_sub(v___x_11_, v___x_12_);
lean_dec(v___x_12_);
lean_dec(v___x_11_);
v___x_14_ = lean_int_add(v_u1_4_, v_u3_6_);
v___x_15_ = lean_int_mul(v___x_8_, v_u2_5_);
v_l2_16_ = lean_int_sub(v___x_14_, v___x_15_);
lean_dec(v___x_15_);
lean_dec(v___x_14_);
v___x_17_ = lean_int_add(v_u2_5_, v_u0_3_);
v___x_18_ = lean_int_mul(v___x_8_, v_u3_6_);
v_l3_19_ = lean_int_sub(v___x_17_, v___x_18_);
lean_dec(v___x_18_);
lean_dec(v___x_17_);
v___x_20_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_20_, 0, v_l2_16_);
lean_ctor_set(v___x_20_, 1, v_l3_19_);
v___x_21_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_21_, 0, v_l1_13_);
lean_ctor_set(v___x_21_, 1, v___x_20_);
v___x_22_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_22_, 0, v_l0_10_);
lean_ctor_set(v___x_22_, 1, v___x_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* lp_principia__biologica_PrincipiaBiologica_laplacian__4cell___boxed(lean_object* v_u0_23_, lean_object* v_u1_24_, lean_object* v_u2_25_, lean_object* v_u3_26_){
_start:
{
lean_object* v_res_27_; 
v_res_27_ = lp_principia__biologica_PrincipiaBiologica_laplacian__4cell(v_u0_23_, v_u1_24_, v_u2_25_, v_u3_26_);
lean_dec(v_u3_26_);
lean_dec(v_u2_25_);
lean_dec(v_u1_24_);
lean_dec(v_u0_23_);
return v_res_27_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_principia__biologica_PrincipiaBiologica_Axioms(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_principia__biologica_PrincipiaBiologica_PopulationTuring(uint8_t builtin) {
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
