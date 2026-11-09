"""
Generates the monolithic PRINCIPIA_BIOLOGICA_TOPOLOGICA_OMNIBUS.md
unifying prolegomena, definitions, axioms, volumes, and bibliographies.

Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)
Email: omegavirtualmachine@gmail.com
"""

import os

def build_omnibus():
    base_dir = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
    docs_dir = os.path.join(base_dir, "docs")
    refs_dir = os.path.join(base_dir, "references")
    output_path = os.path.join(docs_dir, "PRINCIPIA_BIOLOGICA_TOPOLOGICA_OMNIBUS.md")

    sections = [
        os.path.join(docs_dir, "00_PROLEGOMENA_AND_PREFACE.md"),
        os.path.join(docs_dir, "01_DEFINITIONES_ET_AXIOMATA.md"),
        os.path.join(docs_dir, "02_VOL_I_ARITMETICA_CODONICA_IHARA.md"),
        os.path.join(docs_dir, "03_VOL_II_DINAMICA_POBLACIONAL_ET_MORFOGENESIS.md"),
        os.path.join(docs_dir, "04_VOL_III_CLADISTICA_PADICA_ET_ALOMETRIA.md"),
        os.path.join(docs_dir, "05_EXERCITIA_ET_PROBLEMATICA.md"),
        os.path.join(docs_dir, "07_PEDAGOGIA_RADICALIS_BIOLOGICA.md"),
        os.path.join(refs_dir, "BIBLIOGRAPHY.md")
    ]

    omnibus_content = []
    omnibus_content.append("# 📜 PRINCIPIA BIOLOGICA TOPOLOGICA: EDICIÓN MONOGRÁFICA OMNIBUS")
    omnibus_content.append("> **Tratado Maestro de Biología Finitaria, Sumideros de Fase de Frobenius y Topología Molecular**  ")
    omnibus_content.append("> **Autor e Investigador:** **Gabriel Oscar Casco** (*Investigador Científico Independiente, Formosa, Argentina*)  ")
    omnibus_content.append("> **Contacto:** `omegavirtualmachine@gmail.com` | **Año de Edición:** 2026\n")
    omnibus_content.append("---\n")

    for sec in sections:
        if os.path.exists(sec):
            with open(sec, "r", encoding="utf-8") as f:
                content = f.read()
            omnibus_content.append(content)
            omnibus_content.append("\n\n---\n\n")
        else:
            print(f"Warning: file not found: {sec}")

    with open(output_path, "w", encoding="utf-8") as f:
        f.write("\n".join(omnibus_content))

    print(f"Master Omnibus Markdown successfully generated at: {output_path}")

if __name__ == "__main__":
    build_omnibus()
