// ============================================================================
// Principia Biologica Topologica - Hardware RTL Module
// Core: PPU Phylogenetic Ultrametric & Kleiber Allometry Engine
// Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)
// Email: omegavirtualmachine@gmail.com
// ============================================================================
// Zero-drift discrete hardware logic for computing p-adic phylogenetic
// distances between species and verifying the strict ultrametric triangle inequality:
//   d(A, C) <= max(d(A, B), d(B, C))
// Also computes exact rational Kleiber allometric exponent alpha = 3/4.
// ============================================================================

`timescale 1ns / 1ps

module ppu_phylogenetic_ultrametric_engine (
    input  logic        clk,
    input  logic        rst_n,
    // Species A hierarchy: [Order, Family, Genus, Species]
    input  logic [7:0]  a_ord, a_fam, a_gen, a_sp,
    // Species B hierarchy
    input  logic [7:0]  b_ord, b_fam, b_gen, b_sp,
    // Species C hierarchy
    input  logic [7:0]  c_ord, c_fam, c_gen, c_sp,
    output logic [3:0]  dist_ab,
    output logic [3:0]  dist_bc,
    output logic [3:0]  dist_ac,
    output logic        ultrametric_ok,
    output logic [3:0]  kleiber_num,      // 3
    output logic [3:0]  kleiber_den       // 4
);

    // Compute ultrametric hierarchical distance between two species:
    // 0: Identical species
    // 1: Same Genus, different Species
    // 2: Same Family, different Genus
    // 3: Same Order, different Family
    // 4: Different Order
    function automatic logic [3:0] calc_dist(
        input logic [7:0] o1, f1, g1, s1,
        input logic [7:0] o2, f2, g2, s2
    );
        if (o1 != o2) return 4'd4;
        if (f1 != f2) return 4'd3;
        if (g1 != g2) return 4'd2;
        if (s1 != s2) return 4'd1;
        return 4'd0;
    endfunction

    logic [3:0] d_ab_comb, d_bc_comb, d_ac_comb;
    logic       ultra_comb;

    always_comb begin
        d_ab_comb = calc_dist(a_ord, a_fam, a_gen, a_sp, b_ord, b_fam, b_gen, b_sp);
        d_bc_comb = calc_dist(b_ord, b_fam, b_gen, b_sp, c_ord, c_fam, c_gen, c_sp);
        d_ac_comb = calc_dist(a_ord, a_fam, a_gen, a_sp, c_ord, c_fam, c_gen, c_sp);

        // Ultrametric inequality: in every triangle, the two largest distances must be equal
        // Equivalent to: d(x, z) <= max(d(x, y), d(y, z)) for all permutations
        ultra_comb = (d_ac_comb <= (d_ab_comb > d_bc_comb ? d_ab_comb : d_bc_comb)) &&
                     (d_ab_comb <= (d_ac_comb > d_bc_comb ? d_ac_comb : d_bc_comb)) &&
                     (d_bc_comb <= (d_ab_comb > d_ac_comb ? d_ab_comb : d_ac_comb));
    end

    // Sequential output register
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            dist_ab        <= 4'd0;
            dist_bc        <= 4'd0;
            dist_ac        <= 4'd0;
            ultrametric_ok <= 1'b0;
            kleiber_num    <= 4'd0;
            kleiber_den    <= 4'd0;
        end else begin
            dist_ab        <= d_ab_comb;
            dist_bc        <= d_bc_comb;
            dist_ac        <= d_ac_comb;
            ultrametric_ok <= ultra_comb;
            kleiber_num    <= 4'd3;
            kleiber_den    <= 4'd4;
        end
    end

endmodule
