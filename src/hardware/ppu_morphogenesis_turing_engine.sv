// ============================================================================
// Principia Biologica Topologica - Hardware RTL Module
// Core: PPU Discrete Turing Morphogenesis & Graph Laplacian Engine
// Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)
// Email: omegavirtualmachine@gmail.com
// ============================================================================
// Implements 1-cycle reaction-diffusion on a discrete 4-cell circular graph:
//   Laplacian: (L u)_i = u_{i-1} + u_{i+1} - 2*u_i
//   Inhibitor lateral diffusion ratio d_v / d_u = 4 (via shift << 2)
// ============================================================================

`timescale 1ns / 1ps

module ppu_morphogenesis_turing_engine #(
    parameter int WIDTH = 16
)(
    input  logic              clk,
    input  logic              rst_n,
    input  logic signed [WIDTH-1:0] u0_in,
    input  logic signed [WIDTH-1:0] u1_in,
    input  logic signed [WIDTH-1:0] u2_in,
    input  logic signed [WIDTH-1:0] u3_in,
    input  logic signed [WIDTH-1:0] v0_in,
    input  logic signed [WIDTH-1:0] v1_in,
    input  logic signed [WIDTH-1:0] v2_in,
    input  logic signed [WIDTH-1:0] v3_in,
    output logic signed [WIDTH-1:0] u0_out,
    output logic signed [WIDTH-1:0] u1_out,
    output logic signed [WIDTH-1:0] u2_out,
    output logic signed [WIDTH-1:0] u3_out,
    output logic signed [WIDTH-1:0] v0_out,
    output logic signed [WIDTH-1:0] v1_out,
    output logic signed [WIDTH-1:0] v2_out,
    output logic signed [WIDTH-1:0] v3_out,
    output logic              pattern_formed
);

    // Discrete 1D ring Laplacian for activator u
    logic signed [WIDTH-1:0] lap_u0, lap_u1, lap_u2, lap_u3;
    // Discrete 1D ring Laplacian for inhibitor v
    logic signed [WIDTH-1:0] lap_v0, lap_v1, lap_v2, lap_v3;

    always_comb begin
        lap_u0 = u3_in + u1_in - (u0_in <<< 1);
        lap_u1 = u0_in + u2_in - (u1_in <<< 1);
        lap_u2 = u1_in + u3_in - (u2_in <<< 1);
        lap_u3 = u2_in + u0_in - (u3_in <<< 1);

        lap_v0 = v3_in + v1_in - (v0_in <<< 1);
        lap_v1 = v0_in + v2_in - (v1_in <<< 1);
        lap_v2 = v1_in + v3_in - (v2_in <<< 1);
        lap_v3 = v2_in + v0_in - (v3_in <<< 1);
    end

    // Reaction-diffusion 1-step update:
    // u' = u + lap_u
    // v' = v + (lap_v <<< 2)  [Fast inhibitor diffusion 4x]
    logic signed [WIDTH-1:0] u0_next, u1_next, u2_next, u3_next;
    logic signed [WIDTH-1:0] v0_next, v1_next, v2_next, v3_next;

    always_comb begin
        u0_next = u0_in + lap_u0;
        u1_next = u1_in + lap_u1;
        u2_next = u2_in + lap_u2;
        u3_next = u3_in + lap_u3;

        v0_next = v0_in + (lap_v0 <<< 2);
        v1_next = v1_in + (lap_v1 <<< 2);
        v2_next = v2_in + (lap_v2 <<< 2);
        v3_next = v3_in + (lap_v3 <<< 2);
    end

    // Sequential output registration
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            u0_out <= '0; u1_out <= '0; u2_out <= '0; u3_out <= '0;
            v0_out <= '0; v1_out <= '0; v2_out <= '0; v3_out <= '0;
            pattern_formed <= 1'b0;
        end else begin
            u0_out <= u0_next; u1_out <= u1_next; u2_out <= u2_next; u3_out <= u3_next;
            v0_out <= v0_next; v1_out <= v1_next; v2_out <= v2_next; v3_out <= v3_next;
            // Pattern formed when spatial symmetry is broken
            pattern_formed <= (u0_next != u1_next) || (u1_next != u2_next);
        end
    end

endmodule
