/-
  Principia Biologica Topologica
  Formal Codon Translation and Ihara Spectral Barrier in Lean 4
  Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)
  Email: omegavirtualmachine@gmail.com
-/

import PrincipiaBiologica.Axioms

namespace PrincipiaBiologica

/-- Standard Genetic Code Translation Function in Lean 4 -/
def translate_codon (c : Codon) : AminoAcid :=
  match c.base1, c.base2, c.base3 with
  -- UUx
  | .U, .U, .U => .Phe
  | .U, .U, .C => .Phe
  | .U, .U, .A => .Leu
  | .U, .U, .G => .Leu
  -- UCx (Serine 4-fold)
  | .U, .C, .U => .Ser
  | .U, .C, .C => .Ser
  | .U, .C, .A => .Ser
  | .U, .C, .G => .Ser
  -- UAx
  | .U, .A, .U => .Tyr
  | .U, .A, .C => .Tyr
  | .U, .A, .A => .Stop
  | .U, .A, .G => .Stop
  -- UGx
  | .U, .G, .U => .Cys
  | .U, .G, .C => .Cys
  | .U, .G, .A => .Stop
  | .U, .G, .G => .Trp
  -- CUx (Leucine 4-fold)
  | .C, .U, .U => .Leu
  | .C, .U, .C => .Leu
  | .C, .U, .A => .Leu
  | .C, .U, .G => .Leu
  -- CCx (Proline 4-fold)
  | .C, .C, .U => .Pro
  | .C, .C, .C => .Pro
  | .C, .C, .A => .Pro
  | .C, .C, .G => .Pro
  -- CAx
  | .C, .A, .U => .His
  | .C, .A, .C => .His
  | .C, .A, .A => .Gln
  | .C, .A, .G => .Gln
  -- CGx (Arginine 4-fold)
  | .C, .G, .U => .Arg
  | .C, .G, .C => .Arg
  | .C, .G, .A => .Arg
  | .C, .G, .G => .Arg
  -- AUx
  | .A, .U, .U => .Ile
  | .A, .U, .C => .Ile
  | .A, .U, .A => .Ile
  | .A, .U, .G => .Met  -- START / Methionine
  -- ACx (Threonine 4-fold)
  | .A, .C, .U => .Thr
  | .A, .C, .C => .Thr
  | .A, .C, .A => .Thr
  | .A, .C, .G => .Thr
  -- AAx
  | .A, .A, .U => .Asn
  | .A, .A, .C => .Asn
  | .A, .A, .A => .Lys
  | .A, .A, .G => .Lys
  -- AGx
  | .A, .G, .U => .Ser
  | .A, .G, .C => .Ser
  | .A, .G, .A => .Arg
  | .A, .G, .G => .Arg
  -- GUx (Valine 4-fold)
  | .G, .U, .U => .Val
  | .G, .U, .C => .Val
  | .G, .U, .A => .Val
  | .G, .U, .G => .Val
  -- GCx (Alanine 4-fold)
  | .G, .C, .U => .Ala
  | .G, .C, .C => .Ala
  | .G, .C, .A => .Ala
  | .G, .C, .G => .Ala
  -- GAx
  | .G, .A, .U => .Asp
  | .G, .A, .C => .Asp
  | .G, .A, .A => .Glu
  | .G, .A, .G => .Glu
  -- GGx (Glycine 4-fold)
  | .G, .G, .U => .Gly
  | .G, .G, .C => .Gly
  | .G, .G, .A => .Gly
  | .G, .G, .G => .Gly

/-- Theorem: AUG is the canonical initiator Met codon -/
theorem aug_initiator_met :
  translate_codon ⟨.A, .U, .G⟩ = .Met := rfl

/-- Theorem: UAA, UAG, UGA are canonical STOP codons -/
theorem stop_codons_verification :
  translate_codon ⟨.U, .A, .A⟩ = .Stop ∧
  translate_codon ⟨.U, .A, .G⟩ = .Stop ∧
  translate_codon ⟨.U, .G, .A⟩ = .Stop := by
  refine ⟨rfl, rfl, rfl⟩

/-- Ihara Mutational Stability Condition: Distance ≤ 1 and non-stop -/
def is_ihara_stable (c_ref c_mut : Codon) : Prop :=
  codon_hamming_distance c_ref c_mut ≤ 1 ∧
  translate_codon c_mut ≠ .Stop

/-- Theorem: Single point transition AUG -> ACG is Ihara stable -/
theorem aug_to_acg_mutation_stable :
  is_ihara_stable ⟨.A, .U, .G⟩ ⟨.A, .C, .G⟩ := by
  dsimp [is_ihara_stable, codon_hamming_distance, nucleotide_distance, translate_codon]
  constructor
  · decide
  · intro h
    contradiction

/-- Theorem: Double mutation AUG -> UCG violates single-edge Ihara neighborhood -/
theorem aug_to_ucg_not_single_edge :
  codon_hamming_distance ⟨.A, .U, .G⟩ ⟨.U, .C, .G⟩ = 2 := rfl

end PrincipiaBiologica
