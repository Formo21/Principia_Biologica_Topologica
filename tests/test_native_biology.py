"""
Unit Test Suite for Principia Biologica Topologica
==================================================
Verifies genetic code functor, Frobenius phase sinks (Levinthal resolution in O(N)),
Călugăreanu DNA knot invariant (Lk = Wr + Tw), 2.0 rad connectome branching,
and Heart-Brain enantiomorphic attractor duality.

Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)
Email: omegavirtualmachine@gmail.com
Project: Principia Biologica Topologica (2026)
"""

import unittest
import sys
import os
from fractions import Fraction

sys.path.insert(0, os.path.abspath(os.path.join(os.path.dirname(__file__), '..', 'src')))

from native_discrete_biology import (
    GeneticCodeEngine,
    FrobeniusFoldingEngine,
    CalugareanuDNAKnotEngine,
    ConnectomeBranchingEngine,
    HeartBrainEnantiomorphicDuality,
    DiscretePopulationEngine,
    DiscreteTuringMorphogenesisEngine,
    DiscretePhylogeneticsEngine
)


class TestNativeBiology(unittest.TestCase):

    def test_genetic_code_functor(self):
        """Verify completeness and determinism of the 64-codon genetic code."""
        props = GeneticCodeEngine.verify_properties()
        self.assertTrue(props["is_standard_code"])
        self.assertEqual(props["total_codons"], 64)
        self.assertEqual(props["unique_amino_acids_count"], 20)
        self.assertEqual(props["num_stops"], 3)

        # Translation check
        self.assertEqual(GeneticCodeEngine.translate("AUG"), "Met")
        self.assertEqual(GeneticCodeEngine.translate("UAA"), "Stop")
        self.assertEqual(GeneticCodeEngine.translate("UGG"), "Trp")
        self.assertEqual(GeneticCodeEngine.translate("GCU"), "Ala")

    def test_frobenius_phase_sink_levinthal_resolution(self):
        """Verify Frobenius phase sink g(p,q) = 2pq - p - q and linear time O(N) folding."""
        sink = FrobeniusFoldingEngine.calculate_frobenius_sink(p=3, q=5)
        # g(3, 5) = 2*15 - 3 - 5 = 30 - 8 = 22
        self.assertEqual(sink["frobenius_sink_bound"], 22)
        self.assertEqual(sink["gap_count"], 15)

        # Fold chain of 500 residues: strictly 500 steps, O(N) linear time
        fold = FrobeniusFoldingEngine.fold_chain_linear_time(sequence_length=500, p=3, q=5)
        self.assertTrue(fold["levinthal_resolved"])
        self.assertEqual(fold["total_folding_steps"], 500)
        self.assertEqual(fold["complexity"], "O(N)")

    def test_calugareanu_dna_knots(self):
        """Verify Călugăreanu topological invariant Lk = Wr + Tw in Z and topoisomerase."""
        # Wr = 3/2, Tw = 17/2 -> Lk = 20/2 = 10 in Z
        res = CalugareanuDNAKnotEngine.verify_linking_number(
            writhing=Fraction(3, 2),
            twisting=Fraction(17, 2)
        )
        self.assertTrue(res["is_integer_lk"])
        self.assertEqual(res["integer_lk_val"], 10)

        # Topoisomerase I step: 10 - 1 = 9
        lk_topo1 = CalugareanuDNAKnotEngine.topoisomerase_step(10, enzyme_type=1)
        self.assertEqual(lk_topo1, 9)

        # Topoisomerase II step: 10 - 2 = 8
        lk_topo2 = CalugareanuDNAKnotEngine.topoisomerase_step(10, enzyme_type=2)
        self.assertEqual(lk_topo2, 8)

    def test_connectome_branching_angle(self):
        """Verify 2.0 rad universal branching angle maximizing Ramanujan Cheeger gap."""
        # Optimal branching 2.0 rad = 200/100
        optimal = ConnectomeBranchingEngine.verify_branching_angle(Fraction(2, 1))
        self.assertTrue(optimal["is_optimal_ramanujan"])
        self.assertTrue(optimal["cheeger_conductance_maximized"])

        # Boundary test: 2.02 rad is within tolerance [1.95, 2.05]
        within_bounds = ConnectomeBranchingEngine.verify_branching_angle(Fraction(202, 100))
        self.assertTrue(within_bounds["is_optimal_ramanujan"])

        # Out of bounds test: 1.5 rad fails Ramanujan expander criterion
        out_bounds = ConnectomeBranchingEngine.verify_branching_angle(Fraction(15, 10))
        self.assertFalse(out_bounds["is_optimal_ramanujan"])

    def test_heart_brain_enantiomorphic_duality(self):
        """Verify PT chiral duality between cardiac and brain paroxysmal attractors."""
        # Conjugate phases summing to 1 Turn: e.g. 3/8 and 5/8
        dual = HeartBrainEnantiomorphicDuality.verify_enantiomorphic_symmetry(
            cardiac_rr_phase=Fraction(3, 8),
            brain_eeg_phase=Fraction(5, 8)
        )
        self.assertTrue(dual["is_chiral_dual"])
        self.assertEqual(dual["phase_sum"], Fraction(1, 1))

    def test_fisher_fundamental_theorem_and_turing_morphogenesis(self):
        """Verify Volume II Fisher's fundamental theorem in Q and discrete Turing morphogenesis."""
        # Genotype fitnesses W = [1, 2, 3] with freqs p = [1/4, 1/2, 1/4]
        # W_bar = 1/4(1) + 1/2(2) + 1/4(3) = 1/4 + 1 + 3/4 = 2 in Q.
        # Var(W) = 1/4(1-2)^2 + 1/2(2-2)^2 + 1/4(3-2)^2 = 1/4(1) + 0 + 1/4(1) = 1/2 in Q.
        # Delta W = (1/2) / 2 = 1/4 > 0.
        fisher = DiscretePopulationEngine.fisher_mean_fitness_delta(
            p_freqs=[Fraction(1, 4), Fraction(1, 2), Fraction(1, 4)],
            w_fitness=[Fraction(1, 1), Fraction(2, 1), Fraction(3, 1)]
        )
        self.assertEqual(fisher["w_bar"], Fraction(2, 1))
        self.assertEqual(fisher["var_w"], Fraction(1, 2))
        self.assertEqual(fisher["delta_w"], Fraction(1, 4))
        self.assertTrue(fisher["is_non_decreasing"])

        # Wright-Fisher selection step: p = 1/2, w11 = 2, w12 = 1, w22 = 0
        # p* = (2 * 1/4 + 1 * 1/4) / (2 * 1/4 + 2 * 1 * 1/4 + 0) = (3/4) / (4/4) = 3/4.
        p_next = DiscretePopulationEngine.wright_fisher_selection_step(
            Fraction(1, 2),
            Fraction(2, 1),
            Fraction(1, 1),
            Fraction(0, 1)
        )
        self.assertEqual(p_next, Fraction(3, 4))

        # Discrete Turing Morphogenesis on 4-cell ring:
        # Initial perturbation: u = [10, 12, 10, 8], v = [5, 5, 5, 5]
        turing = DiscreteTuringMorphogenesisEngine.turing_step(
            u=[10, 12, 10, 8],
            v=[5, 5, 5, 5],
            d_u=1,
            d_v=4
        )
        self.assertTrue(turing["mass_conserved"])
        self.assertTrue(turing["pattern_formed"])
        # Sum of laplacian components is strictly 0
        self.assertEqual(sum(turing["lap_u"]), 0)
        self.assertEqual(sum(turing["lap_v"]), 0)

    def test_phylogenetics_and_kleiber_scaling(self):
        """Verify Volume III p-adic taxonomic tree distance, ultrametric inequality, and Kleiber scaling in Q."""
        # Species A (Human): Primates(1), Hominidae(1), Homo(1), sapiens(1) -> (1, 1, 1, 1)
        # Species B (Chimpanzee): Primates(1), Hominidae(1), Pan(2), troglodytes(1) -> (1, 1, 2, 1)
        # Species C (Mouse): Rodentia(2), Muridae(1), Mus(1), musculus(1) -> (2, 1, 1, 1)
        sp_human = (1, 1, 1, 1)
        sp_chimp = (1, 1, 2, 1)
        sp_mouse = (2, 1, 1, 1)

        # Distances: d(Human, Chimp) = 2 (same family, diff genus)
        # d(Human, Mouse) = 4 (diff order)
        # d(Chimp, Mouse) = 4 (diff order)
        res = DiscretePhylogeneticsEngine.verify_ultrametric_triangle(sp_human, sp_chimp, sp_mouse)
        self.assertEqual(res["dist_ab"], 2)
        self.assertEqual(res["dist_bc"], 4)
        self.assertEqual(res["dist_ac"], 4)
        self.assertTrue(res["is_ultrametric"])

        # Kleiber exponent 3/4
        self.assertEqual(DiscretePhylogeneticsEngine.kleiber_allometric_exponent(), Fraction(3, 4))

        # Epigenetic silencing: unmethylated -> 100, methylated -> 0
        self.assertEqual(DiscretePhylogeneticsEngine.epigenetic_cpg_silencing([0, 0, 0], 100), 100)
        self.assertEqual(DiscretePhylogeneticsEngine.epigenetic_cpg_silencing([0, 1, 0], 100), 0)


if __name__ == "__main__":
    unittest.main()
