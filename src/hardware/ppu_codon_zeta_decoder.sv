// ============================================================================
// Principia Biologica Topologica - Hardware RTL Module
// Core: PPU Codon-Zeta Single-Cycle Translation & Mutation Barrier Decoder
// Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)
// Email: omegavirtualmachine@gmail.com
// ============================================================================
// Zero-drift discrete hardware logic. Translates 6-bit genetic codons into
// 5-bit canonical amino acid indices, calculates Hamming distance to reference,
// evaluates stop codons, and flags Ihara mutational boundary conditions.
//
// Nucleotide Gray encoding:
//   2'b00 : U (Uracil / Thymine)
//   2'b01 : C (Cytosine)
//   2'b10 : A (Adenine)
//   2'b11 : G (Guanine)
//
// Amino Acid Enum (0..20 canonical, 21 STOP):
//   0: ALA, 1: ARG, 2: ASN, 3: ASP, 4: CYS, 5: GLN, 6: GLU, 7: GLY,
//   8: HIS, 9: ILE, 10: LEU, 11: LYS, 12: MET, 13: PHE, 14: PRO,
//   15: SER, 16: THR, 17: TRP, 18: TYR, 19: VAL, 20: SEC, 21: STOP
// ============================================================================

`timescale 1ns / 1ps

module ppu_codon_zeta_decoder (
    input  logic        clk,
    input  logic        rst_n,
    input  logic [5:0]  codon_in,        // 6-bit input codon (3 bases x 2 bits)
    input  logic [5:0]  ref_codon_in,    // 6-bit reference wild-type codon
    output logic [4:0]  aa_out,          // Amino acid index (0..21)
    output logic [1:0]  degeneracy_out,  // 0: 1-fold, 1: 2-fold, 2: 3-fold, 3: >=4-fold
    output logic        is_stop_out,     // 1 if STOP codon (UAA, UAG, UGA)
    output logic [2:0]  hamming_dist,    // Hamming distance in {0, 1, 2, 3}
    output logic        ihara_stable     // 1 if mutation preserves spectral radius (|u| < 1/sqrt(2))
);

    // Combinational translation logic
    logic [4:0] aa_comb;
    logic [1:0] deg_comb;
    logic       stop_comb;

    // Decode 6-bit codon
    always_comb begin
        case (codon_in)
            // UUx family
            6'b00_00_00: begin aa_comb = 5'd13; deg_comb = 2'd1; stop_comb = 1'b0; end // UUU -> PHE
            6'b00_00_01: begin aa_comb = 5'd13; deg_comb = 2'd1; stop_comb = 1'b0; end // UUC -> PHE
            6'b00_00_10: begin aa_comb = 5'd10; deg_comb = 2'd3; stop_comb = 1'b0; end // UUA -> LEU
            6'b00_00_11: begin aa_comb = 5'd10; deg_comb = 2'd3; stop_comb = 1'b0; end // UUG -> LEU

            // UCx family (SER - 4-fold)
            6'b00_01_00: begin aa_comb = 5'd15; deg_comb = 2'd3; stop_comb = 1'b0; end // UCU -> SER
            6'b00_01_01: begin aa_comb = 5'd15; deg_comb = 2'd3; stop_comb = 1'b0; end // UCC -> SER
            6'b00_01_10: begin aa_comb = 5'd15; deg_comb = 2'd3; stop_comb = 1'b0; end // UCA -> SER
            6'b00_01_11: begin aa_comb = 5'd15; deg_comb = 2'd3; stop_comb = 1'b0; end // UCG -> SER

            // UAx family
            6'b00_10_00: begin aa_comb = 5'd18; deg_comb = 2'd1; stop_comb = 1'b0; end // UAU -> TYR
            6'b00_10_01: begin aa_comb = 5'd18; deg_comb = 2'd1; stop_comb = 1'b0; end // UAC -> TYR
            6'b00_10_10: begin aa_comb = 5'd21; deg_comb = 2'd2; stop_comb = 1'b1; end // UAA -> STOP
            6'b00_10_11: begin aa_comb = 5'd21; deg_comb = 2'd2; stop_comb = 1'b1; end // UAG -> STOP

            // UGx family
            6'b00_11_00: begin aa_comb = 5'd4;  deg_comb = 2'd1; stop_comb = 1'b0; end // UGU -> CYS
            6'b00_11_01: begin aa_comb = 5'd4;  deg_comb = 2'd1; stop_comb = 1'b0; end // UGC -> CYS
            6'b00_11_10: begin aa_comb = 5'd21; deg_comb = 2'd2; stop_comb = 1'b1; end // UGA -> STOP
            6'b00_11_11: begin aa_comb = 5'd17; deg_comb = 2'd0; stop_comb = 1'b0; end // UGG -> TRP (singular)

            // CUx family (LEU - 4-fold)
            6'b01_00_00: begin aa_comb = 5'd10; deg_comb = 2'd3; stop_comb = 1'b0; end // CUU -> LEU
            6'b01_00_01: begin aa_comb = 5'd10; deg_comb = 2'd3; stop_comb = 1'b0; end // CUC -> LEU
            6'b01_00_10: begin aa_comb = 5'd10; deg_comb = 2'd3; stop_comb = 1'b0; end // CUA -> LEU
            6'b01_00_11: begin aa_comb = 5'd10; deg_comb = 2'd3; stop_comb = 1'b0; end // CUG -> LEU

            // CCx family (PRO - 4-fold)
            6'b01_01_00: begin aa_comb = 5'd14; deg_comb = 2'd3; stop_comb = 1'b0; end // CCU -> PRO
            6'b01_01_01: begin aa_comb = 5'd14; deg_comb = 2'd3; stop_comb = 1'b0; end // CCC -> PRO
            6'b01_01_10: begin aa_comb = 5'd14; deg_comb = 2'd3; stop_comb = 1'b0; end // CCA -> PRO
            6'b01_01_11: begin aa_comb = 5'd14; deg_comb = 2'd3; stop_comb = 1'b0; end // CCG -> PRO

            // CAx family
            6'b01_10_00: begin aa_comb = 5'd8;  deg_comb = 2'd1; stop_comb = 1'b0; end // CAU -> HIS
            6'b01_10_01: begin aa_comb = 5'd8;  deg_comb = 2'd1; stop_comb = 1'b0; end // CAC -> HIS
            6'b01_10_10: begin aa_comb = 5'd5;  deg_comb = 2'd1; stop_comb = 1'b0; end // CAA -> GLN
            6'b01_10_11: begin aa_comb = 5'd5;  deg_comb = 2'd1; stop_comb = 1'b0; end // CAG -> GLN

            // CGx family (ARG - 4-fold)
            6'b01_11_00: begin aa_comb = 5'd1;  deg_comb = 2'd3; stop_comb = 1'b0; end // CGU -> ARG
            6'b01_11_01: begin aa_comb = 5'd1;  deg_comb = 2'd3; stop_comb = 1'b0; end // CGC -> ARG
            6'b01_11_10: begin aa_comb = 5'd1;  deg_comb = 2'd3; stop_comb = 1'b0; end // CGA -> ARG
            6'b01_11_11: begin aa_comb = 5'd1;  deg_comb = 2'd3; stop_comb = 1'b0; end // CGG -> ARG

            // AUx family
            6'b10_00_00: begin aa_comb = 5'd9;  deg_comb = 2'd2; stop_comb = 1'b0; end // AUU -> ILE
            6'b10_00_01: begin aa_comb = 5'd9;  deg_comb = 2'd2; stop_comb = 1'b0; end // AUC -> ILE
            6'b10_00_10: begin aa_comb = 5'd9;  deg_comb = 2'd2; stop_comb = 1'b0; end // AUA -> ILE
            6'b10_00_11: begin aa_comb = 5'd12; deg_comb = 2'd0; stop_comb = 1'b0; end // AUG -> MET (singular / START)

            // ACx family (THR - 4-fold)
            6'b10_01_00: begin aa_comb = 5'd16; deg_comb = 2'd3; stop_comb = 1'b0; end // ACU -> THR
            6'b10_01_01: begin aa_comb = 5'd16; deg_comb = 2'd3; stop_comb = 1'b0; end // ACC -> THR
            6'b10_01_10: begin aa_comb = 5'd16; deg_comb = 2'd3; stop_comb = 1'b0; end // ACA -> THR
            6'b10_01_11: begin aa_comb = 5'd16; deg_comb = 2'd3; stop_comb = 1'b0; end // ACG -> THR

            // AAx family
            6'b10_10_00: begin aa_comb = 5'd2;  deg_comb = 2'd1; stop_comb = 1'b0; end // AAU -> ASN
            6'b10_10_01: begin aa_comb = 5'd2;  deg_comb = 2'd1; stop_comb = 1'b0; end // AAC -> ASN
            6'b10_10_10: begin aa_comb = 5'd11; deg_comb = 2'd1; stop_comb = 1'b0; end // AAA -> LYS
            6'b10_10_11: begin aa_comb = 5'd11; deg_comb = 2'd1; stop_comb = 1'b0; end // AAG -> LYS

            // AGx family
            6'b10_11_00: begin aa_comb = 5'd15; deg_comb = 2'd1; stop_comb = 1'b0; end // AGU -> SER
            6'b10_11_01: begin aa_comb = 5'd15; deg_comb = 2'd1; stop_comb = 1'b0; end // AGC -> SER
            6'b10_11_10: begin aa_comb = 5'd1;  deg_comb = 2'd1; stop_comb = 1'b0; end // AGA -> ARG
            6'b10_11_11: begin aa_comb = 5'd1;  deg_comb = 2'd1; stop_comb = 1'b0; end // AGG -> ARG

            // GUx family (VAL - 4-fold)
            6'b11_00_00: begin aa_comb = 5'd19; deg_comb = 2'd3; stop_comb = 1'b0; end // GUU -> VAL
            6'b11_00_01: begin aa_comb = 5'd19; deg_comb = 2'd3; stop_comb = 1'b0; end // GUC -> VAL
            6'b11_00_10: begin aa_comb = 5'd19; deg_comb = 2'd3; stop_comb = 1'b0; end // GUA -> VAL
            6'b11_00_11: begin aa_comb = 5'd19; deg_comb = 2'd3; stop_comb = 1'b0; end // GUG -> VAL

            // GCx family (ALA - 4-fold)
            6'b11_01_00: begin aa_comb = 5'd0;  deg_comb = 2'd3; stop_comb = 1'b0; end // GCU -> ALA
            6'b11_01_01: begin aa_comb = 5'd0;  deg_comb = 2'd3; stop_comb = 1'b0; end // GCC -> ALA
            6'b11_01_10: begin aa_comb = 5'd0;  deg_comb = 2'd3; stop_comb = 1'b0; end // GCA -> ALA
            6'b11_01_11: begin aa_comb = 5'd0;  deg_comb = 2'd3; stop_comb = 1'b0; end // GCG -> ALA

            // GAx family
            6'b11_10_00: begin aa_comb = 5'd3;  deg_comb = 2'd1; stop_comb = 1'b0; end // GAU -> ASP
            6'b11_10_01: begin aa_comb = 5'd3;  deg_comb = 2'd1; stop_comb = 1'b0; end // GAC -> ASP
            6'b11_10_10: begin aa_comb = 5'd6;  deg_comb = 2'd1; stop_comb = 1'b0; end // GAA -> GLU
            6'b11_10_11: begin aa_comb = 5'd6;  deg_comb = 2'd1; stop_comb = 1'b0; end // GAG -> GLU

            // GGx family (GLY - 4-fold)
            6'b11_11_00: begin aa_comb = 5'd7;  deg_comb = 2'd3; stop_comb = 1'b0; end // GGU -> GLY
            6'b11_11_01: begin aa_comb = 5'd7;  deg_comb = 2'd3; stop_comb = 1'b0; end // GGC -> GLY
            6'b11_11_10: begin aa_comb = 5'd7;  deg_comb = 2'd3; stop_comb = 1'b0; end // GGA -> GLY
            6'b11_11_11: begin aa_comb = 5'd7;  deg_comb = 2'd3; stop_comb = 1'b0; end // GGG -> GLY

            default:     begin aa_comb = 5'd21; deg_comb = 2'd0; stop_comb = 1'b1; end
        endcase
    end

    // Hamming distance computation across 3 base positions (each 2 bits)
    logic [2:0] dist_comb;
    always_comb begin
        dist_comb = 3'd0;
        if (codon_in[5:4] != ref_codon_in[5:4]) dist_comb = dist_comb + 3'd1;
        if (codon_in[3:2] != ref_codon_in[3:2]) dist_comb = dist_comb + 3'd1;
        if (codon_in[1:0] != ref_codon_in[1:0]) dist_comb = dist_comb + 3'd1;
    end

    // Ihara mutational spectral barrier:
    // Distance <= 1 is topologically stable against catastrophe (within radius 1/sqrt(2))
    logic ihara_comb;
    assign ihara_comb = (dist_comb <= 3'd1) && (!stop_comb);

    // Register outputs on positive clock edge
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            aa_out         <= 5'd0;
            degeneracy_out <= 2'd0;
            is_stop_out    <= 1'b0;
            hamming_dist   <= 3'd0;
            ihara_stable   <= 1'b0;
        end else begin
            aa_out         <= aa_comb;
            degeneracy_out <= deg_comb;
            is_stop_out    <= stop_comb;
            hamming_dist   <= dist_comb;
            ihara_stable   <= ihara_comb;
        end
    end

endmodule
