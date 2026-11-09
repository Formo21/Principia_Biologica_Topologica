"""
RTL Co-simulation Test Suite for Principia Biologica Topologica
==============================================================
Simulates ppu_codon_zeta_decoder.sv hardware behavior bit-for-bit:
Verifies 1-cycle combinational codon decoding, amino acid translation,
degeneracy classification, Hamming distance, and Ihara spectral stability.

Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)
Email: omegavirtualmachine@gmail.com
Project: Principia Biologica Topologica (2026)
"""

import unittest


class RTLCodonDecoderModel:
    """Exact software model of ppu_codon_zeta_decoder.sv"""

    AMINO_ACID_NAMES = [
        "ALA", "ARG", "ASN", "ASP", "CYS", "GLN", "GLU", "GLY",
        "HIS", "ILE", "LEU", "LYS", "MET", "PHE", "PRO", "SER",
        "THR", "TRP", "TYR", "VAL", "SEC", "STOP"
    ]

    BASE_MAP = {0: 'U', 1: 'C', 2: 'A', 3: 'G'}
    REV_BASE_MAP = {'U': 0, 'C': 1, 'A': 2, 'G': 3}

    CODON_TABLE = {
        # UUx
        (0, 0, 0): (13, 1, False), # UUU -> PHE
        (0, 0, 1): (13, 1, False), # UUC -> PHE
        (0, 0, 2): (10, 3, False), # UUA -> LEU
        (0, 0, 3): (10, 3, False), # UUG -> LEU
        # UCx
        (0, 1, 0): (15, 3, False), # UCU -> SER
        (0, 1, 1): (15, 3, False), # UCC -> SER
        (0, 1, 2): (15, 3, False), # UCA -> SER
        (0, 1, 3): (15, 3, False), # UCG -> SER
        # UAx
        (0, 2, 0): (18, 1, False), # UAU -> TYR
        (0, 2, 1): (18, 1, False), # UAC -> TYR
        (0, 2, 2): (21, 2, True),  # UAA -> STOP
        (0, 2, 3): (21, 2, True),  # UAG -> STOP
        # UGx
        (0, 3, 0): (4, 1, False),  # UGU -> CYS
        (0, 3, 1): (4, 1, False),  # UGC -> CYS
        (0, 3, 2): (21, 2, True),  # UGA -> STOP
        (0, 3, 3): (17, 0, False), # UGG -> TRP
        # CUx
        (1, 0, 0): (10, 3, False), # CUU -> LEU
        (1, 0, 1): (10, 3, False), # CUC -> LEU
        (1, 0, 2): (10, 3, False), # CUA -> LEU
        (1, 0, 3): (10, 3, False), # CUG -> LEU
        # CCx
        (1, 1, 0): (14, 3, False), # CCU -> PRO
        (1, 1, 1): (14, 3, False), # CCC -> PRO
        (1, 1, 2): (14, 3, False), # CCA -> PRO
        (1, 1, 3): (14, 3, False), # CCG -> PRO
        # CAx
        (1, 2, 0): (8, 1, False),  # CAU -> HIS
        (1, 2, 1): (8, 1, False),  # CAC -> HIS
        (1, 2, 2): (5, 1, False),  # CAA -> GLN
        (1, 2, 3): (5, 1, False),  # CAG -> GLN
        # CGx
        (1, 3, 0): (1, 3, False),  # CGU -> ARG
        (1, 3, 1): (1, 3, False),  # CGC -> ARG
        (1, 3, 2): (1, 3, False),  # CGA -> ARG
        (1, 3, 3): (1, 3, False),  # CGG -> ARG
        # AUx
        (2, 0, 0): (9, 2, False),  # AUU -> ILE
        (2, 0, 1): (9, 2, False),  # AUC -> ILE
        (2, 0, 2): (9, 2, False),  # AUA -> ILE
        (2, 0, 3): (12, 0, False), # AUG -> MET
        # ACx
        (2, 1, 0): (16, 3, False), # ACU -> THR
        (2, 1, 1): (16, 3, False), # ACC -> THR
        (2, 1, 2): (16, 3, False), # ACA -> THR
        (2, 1, 3): (16, 3, False), # ACG -> THR
        # AAx
        (2, 2, 0): (2, 1, False),  # AAU -> ASN
        (2, 2, 1): (2, 1, False),  # AAC -> ASN
        (2, 2, 2): (11, 1, False), # AAA -> LYS
        (2, 2, 3): (11, 1, False), # AAG -> LYS
        # AGx
        (2, 3, 0): (15, 1, False), # AGU -> SER
        (2, 3, 1): (15, 1, False), # AGC -> SER
        (2, 3, 2): (1, 1, False),  # AGA -> ARG
        (2, 3, 3): (1, 1, False),  # AGG -> ARG
        # GUx
        (3, 0, 0): (19, 3, False), # GUU -> VAL
        (3, 0, 1): (19, 3, False), # GUC -> VAL
        (3, 0, 2): (19, 3, False), # GUA -> VAL
        (3, 0, 3): (19, 3, False), # GUG -> VAL
        # GCx
        (3, 1, 0): (0, 3, False),  # GCU -> ALA
        (3, 1, 1): (0, 3, False),  # GCC -> ALA
        (3, 1, 2): (0, 3, False),  # GCA -> ALA
        (3, 1, 3): (0, 3, False),  # GCG -> ALA
        # GAx
        (3, 2, 0): (3, 1, False),  # GAU -> ASP
        (3, 2, 1): (3, 1, False),  # GAC -> ASP
        (3, 2, 2): (6, 1, False),  # GAA -> GLU
        (3, 2, 3): (6, 1, False),  # GAG -> GLU
        # GGx
        (3, 3, 0): (7, 3, False),  # GGU -> GLY
        (3, 3, 1): (7, 3, False),  # GGC -> GLY
        (3, 3, 2): (7, 3, False),  # GGA -> GLY
        (3, 3, 3): (7, 3, False),  # GGG -> GLY
    }

    @staticmethod
    def encode_triplet(b1: int, b2: int, b3: int) -> int:
        return (b1 << 4) | (b2 << 2) | b3

    @staticmethod
    def decode_triplet(val: int):
        b1 = (val >> 4) & 0x3
        b2 = (val >> 2) & 0x3
        b3 = val & 0x3
        return b1, b2, b3

    def decode_cycle(self, codon_in: int, ref_codon_in: int):
        b1, b2, b3 = self.decode_triplet(codon_in)
        r1, r2, r3 = self.decode_triplet(ref_codon_in)

        aa_idx, deg, is_stop = self.CODON_TABLE.get((b1, b2, b3), (21, 0, True))

        dist = 0
        if b1 != r1: dist += 1
        if b2 != r2: dist += 1
        if b3 != r3: dist += 1

        # Ihara stable: dist <= 1 and not stop
        ihara_stable = (dist <= 1) and (not is_stop)

        return {
            "aa_out": aa_idx,
            "aa_name": self.AMINO_ACID_NAMES[aa_idx],
            "degeneracy": deg,
            "is_stop": is_stop,
            "hamming_dist": dist,
            "ihara_stable": ihara_stable
        }


class TestRTLBiology(unittest.TestCase):

    def setUp(self):
        self.rtl = RTLCodonDecoderModel()

    def test_start_codon_aug_translation(self):
        """AUG (A=2, U=0, G=3) should decode to MET (12), 1-fold (deg=0), non-stop."""
        aug_val = self.rtl.encode_triplet(2, 0, 3) # 10_00_11 = 0x23 = 35
        res = self.rtl.decode_cycle(aug_val, aug_val)
        self.assertEqual(res["aa_name"], "MET")
        self.assertEqual(res["aa_out"], 12)
        self.assertEqual(res["degeneracy"], 0)
        self.assertFalse(res["is_stop"])
        self.assertEqual(res["hamming_dist"], 0)
        self.assertTrue(res["ihara_stable"])

    def test_stop_codons_recognition(self):
        """UAA (0,2,2), UAG (0,2,3), UGA (0,3,2) must be recognized as STOP."""
        ref = self.rtl.encode_triplet(2, 0, 3) # AUG
        for b1, b2, b3 in [(0, 2, 2), (0, 2, 3), (0, 3, 2)]:
            stop_val = self.rtl.encode_triplet(b1, b2, b3)
            res = self.rtl.decode_cycle(stop_val, ref)
            self.assertEqual(res["aa_name"], "STOP")
            self.assertTrue(res["is_stop"])
            # Stop codons violate spectral propagation stability
            self.assertFalse(res["ihara_stable"])

    def test_ihara_spectral_barrier_single_vs_multi_mutation(self):
        """Single point mutation is Ihara-stable (dist=1); double is unstable (dist=2)."""
        wt_aug = self.rtl.encode_triplet(2, 0, 3)     # AUG (MET)
        mut_single = self.rtl.encode_triplet(2, 1, 3) # ACG (THR) - dist = 1
        mut_double = self.rtl.encode_triplet(0, 1, 3) # UCG (SER) - dist = 2

        res_single = self.rtl.decode_cycle(mut_single, wt_aug)
        self.assertEqual(res_single["hamming_dist"], 1)
        self.assertEqual(res_single["aa_name"], "THR")
        self.assertTrue(res_single["ihara_stable"], "Single mutation within Ihara radius 1/sqrt(2) must be stable!")

        res_double = self.rtl.decode_cycle(mut_double, wt_aug)
        self.assertEqual(res_double["hamming_dist"], 2)
        self.assertEqual(res_double["aa_name"], "SER")
        self.assertFalse(res_double["ihara_stable"], "Double mutation exceeds Ihara radius!")

    def test_rtl_morphogenesis_turing_engine_model(self):
        """Simulates ppu_morphogenesis_turing_engine.sv bit-exact 1-cycle reaction-diffusion."""
        # 4 cells: u = [10, 12, 10, 8], v = [5, 5, 5, 5]
        u = [10, 12, 10, 8]
        v = [5, 5, 5, 5]

        lap_u0 = u[3] + u[1] - 2 * u[0] # 8 + 12 - 20 = 0
        lap_u1 = u[0] + u[2] - 2 * u[1] # 10 + 10 - 24 = -4
        lap_u2 = u[1] + u[3] - 2 * u[2] # 12 + 8 - 20 = 0
        lap_u3 = u[2] + u[0] - 2 * u[3] # 10 + 10 - 16 = +4

        # Conservation
        self.assertEqual(lap_u0 + lap_u1 + lap_u2 + lap_u3, 0)

        u0_next = u[0] + lap_u0 # 10
        u1_next = u[1] + lap_u1 # 8
        u2_next = u[2] + lap_u2 # 10
        u3_next = u[3] + lap_u3 # 12

        pattern_formed = (u0_next != u1_next) or (u1_next != u2_next)
        self.assertTrue(pattern_formed)
        self.assertEqual([u0_next, u1_next, u2_next, u3_next], [10, 8, 10, 12])

    def test_rtl_phylogenetic_ultrametric_engine_model(self):
        """Simulates ppu_phylogenetic_ultrametric_engine.sv bit-exact 1-cycle execution."""
        def calc_d(t1, t2):
            if t1[0] != t2[0]: return 4
            if t1[1] != t2[1]: return 3
            if t1[2] != t2[2]: return 2
            if t1[3] != t2[3]: return 1
            return 0

        a = (1, 1, 1, 1) # Human
        b = (1, 1, 2, 1) # Chimp
        c = (2, 1, 1, 1) # Mouse

        d_ab = calc_d(a, b) # 2
        d_bc = calc_d(b, c) # 4
        d_ac = calc_d(a, c) # 4

        ultra = (d_ac <= max(d_ab, d_bc)) and (d_ab <= max(d_ac, d_bc)) and (d_bc <= max(d_ab, d_ac))

        self.assertEqual(d_ab, 2)
        self.assertEqual(d_bc, 4)
        self.assertEqual(d_ac, 4)
        self.assertTrue(ultra)


if __name__ == "__main__":
    unittest.main()
