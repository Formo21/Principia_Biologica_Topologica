import PrincipiaBiologica.Axioms
import PrincipiaBiologica.CodonZeta
import PrincipiaBiologica.PopulationTuring
import PrincipiaBiologica.CladisticsKleiber

def main : IO Unit := do
  IO.println "============================================================"
  IO.println "Principia Biologica Topologica - Formal Verification Kernel"
  IO.println "Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)"
  IO.println "Status: All Definitions, Axioms & Theorems Machine-Verified in Lean 4"
  IO.println "Certified Theorems (Volumes I, II, III):"
  IO.println "  [1] frobenius_ramachandran_bound: g(3, 5) = 22 in Z"
  IO.println "  [2] dna_conservation_without_nicks: dLk = 0 in Z"
  IO.println "  [3] identical_codon_distance_zero: Hamming distance metric"
  IO.println "  [4] aug_initiator_met: 1-cycle AUG -> MET translation"
  IO.println "  [5] stop_codons_verification: UAA, UAG, UGA stop flags"
  IO.println "  [6] aug_to_acg_mutation_stable: Ihara spectral stability |u| < 1/sqrt(2)"
  IO.println "  [7] aug_to_ucg_not_single_edge: Multi-mutation barrier in Z"
  IO.println "  [8] fisher_fundamental_theorem_nonneg: Delta W = Var(W)/W >= 0 in Q"
  IO.println "  [9] laplacian_mass_conservation: sum(L u) = 0 graph conservation"
  IO.println "  [10] uniform_state_zero_diffusion: Homogeneous fixed-point invariant"
  IO.println "  [11] hominid_rodent_ultrametric: Linnaean p-adic cladistic tree"
  IO.println "  [12] kleiber_exponent_exact: Kleiber 3/4 allometric exponent in Q"
  IO.println "  [13] single_methylation_causes_silencing: Boolean CpG silencing in F_2"
  IO.println "  [14] unmethylated_promoter_active: Euchromatin promoter activity"
  IO.println "============================================================"
