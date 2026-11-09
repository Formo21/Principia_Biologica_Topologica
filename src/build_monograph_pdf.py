"""
Principia Biologica Topologica: Master PDF Monograph Builder
Compiles the comprehensive treatise into a formal publication-grade PDF using ReportLab.

Author: Gabriel Oscar Casco (Independent Researcher, Formosa, Argentina)
Email: omegavirtualmachine@gmail.com
"""

import os
import sys
from reportlab.lib.pagesizes import letter
from reportlab.lib import colors
from reportlab.lib.styles import getSampleStyleSheet, ParagraphStyle
from reportlab.platypus import (
    SimpleDocTemplate, Paragraph, Spacer, Table, TableStyle, PageBreak, HRFlowable
)
from reportlab.pdfgen import canvas

class NumberedCanvas(canvas.Canvas):
    def __init__(self, *args, **kwargs):
        super(NumberedCanvas, self).__init__(*args, **kwargs)
        self._saved_page_states = []

    def showPage(self):
        self._saved_page_states.append(dict(self.__dict__))
        self._startPage()

    def save(self):
        num_pages = len(self._saved_page_states)
        for state in self._saved_page_states:
            self.__dict__.update(state)
            self.draw_page_number(num_pages)
            super(NumberedCanvas, self).showPage()
        super(NumberedCanvas, self).save()

    def draw_page_number(self, page_count):
        if self._pageNumber > 1:
            self.saveState()
            self.setFont("Helvetica", 9)
            self.setFillColor(colors.HexColor("#64748B"))
            # Header
            self.drawString(54, 11 * 72 - 36, "PRINCIPIA BIOLOGICA TOPOLOGICA — GABRIEL OSCAR CASCO")
            self.setStrokeColor(colors.HexColor("#CBD5E1"))
            self.setLineWidth(0.5)
            self.line(54, 11 * 72 - 42, 8.5 * 72 - 54, 11 * 72 - 42)
            # Footer
            page_text = f"Página {self._pageNumber} de {page_count}"
            self.drawRightString(8.5 * 72 - 54, 36, page_text)
            self.drawString(54, 36, "Formosa, Argentina — 2026")
            self.line(54, 48, 8.5 * 72 - 54, 48)
            self.restoreState()

def build_pdf(output_pdf_path: str):
    doc = SimpleDocTemplate(
        output_pdf_path,
        pagesize=letter,
        leftMargin=54,
        rightMargin=54,
        topMargin=54,
        bottomMargin=54
    )

    styles = getSampleStyleSheet()

    # Custom styles
    title_style = ParagraphStyle(
        'CoverTitle', parent=styles['Title'],
        fontName='Helvetica-Bold', fontSize=26, leading=32,
        textColor=colors.HexColor("#0F172A"), alignment=1, spaceAfter=15
    )
    subtitle_style = ParagraphStyle(
        'CoverSubtitle', parent=styles['Normal'],
        fontName='Helvetica', fontSize=13, leading=18,
        textColor=colors.HexColor("#334155"), alignment=1, spaceAfter=25
    )
    author_style = ParagraphStyle(
        'CoverAuthor', parent=styles['Normal'],
        fontName='Helvetica-Bold', fontSize=11, leading=16,
        textColor=colors.HexColor("#1E293B"), alignment=1, spaceAfter=8
    )
    h1_style = ParagraphStyle(
        'Heading1_Custom', parent=styles['Heading1'],
        fontName='Helvetica-Bold', fontSize=16, leading=20,
        textColor=colors.HexColor("#1E3A8A"), spaceBefore=16, spaceAfter=8, keepWithNext=True
    )
    h2_style = ParagraphStyle(
        'Heading2_Custom', parent=styles['Heading2'],
        fontName='Helvetica-Bold', fontSize=12, leading=16,
        textColor=colors.HexColor("#0F766E"), spaceBefore=12, spaceAfter=6, keepWithNext=True
    )
    body_style = ParagraphStyle(
        'Body_Custom', parent=styles['Normal'],
        fontName='Helvetica', fontSize=9.5, leading=14,
        textColor=colors.HexColor("#1E293B"), spaceAfter=8
    )
    code_style = ParagraphStyle(
        'Code_Custom', parent=styles['Code'],
        fontName='Courier', fontSize=8.5, leading=11,
        textColor=colors.HexColor("#0F172A"),
        backColor=colors.HexColor("#F1F5F9"),
        borderPadding=6, spaceAfter=8
    )

    story = []

    # Cover Page
    story.append(Spacer(1, 40))
    story.append(Paragraph("PRINCIPIA BIOLOGICA TOPOLOGICA", title_style))
    story.append(Paragraph("De Rebus Biologicis Finitariis, Codicibus Ihara et Exsertionibus Frobenius", subtitle_style))
    story.append(HRFlowable(width="100%", thickness=2, color=colors.HexColor("#0284C7"), spaceAfter=25))

    story.append(Paragraph("<b>Autor e Investigador Principal:</b> Gabriel Oscar Casco", author_style))
    story.append(Paragraph("<b>DNI:</b> 33.456.430 | <b>Radicación Geográfica:</b> Formosa, Argentina", body_style))
    story.append(Paragraph("<b>Filiación:</b> Investigador Científico Independiente (Zero Institutional Affiliation)", body_style))
    story.append(Paragraph("<b>Email:</b> omegavirtualmachine@gmail.com | <b>Año:</b> 2026", body_style))
    story.append(Spacer(1, 20))

    abstract_text = (
        "<b>RESUMEN EJECUTIVO:</b> El presente tratado formaliza la unificación de la biología molecular, "
        "el plegamiento de proteínas, la topología del ADN y la neurofisiología de redes conectómicas "
        "sobre una estricta base aritmética y topológica discreta (ℤ, ℚ, 𝔽_p). Se demuestra la resolución "
        "de la paradoja de Levinthal mediante sumideros de fase de Frobenius g(p, q) = 2pq - p - q, la estabilidad "
        "mutacional del código genético como barrera espectral de la función zeta de Ihara en grafos regulares "
        "(radio crítico |u| < 1/√2), la conservación topológica de Călugăreanu-White-Fuller Lk = Tw + Wr ∈ ℤ, "
        "y el invariante universal de bifurcación de 2.0 radianes en el conectoma de Drosophila y mamíferos. "
        "Todos los axiomas y lemas cuentan con verificación formal en Lean 4 y aceleración de silicio en SystemVerilog."
    )
    story.append(Paragraph(abstract_text, body_style))
    story.append(Spacer(1, 20))

    # Architecture Overview Table
    summary_data = [
        ["Dimensión del Tratado", "Formalismo Matemático Exacto", "Estado de Verificación"],
        ["Álgebra del Código Genético", "Hipercubo ℤ_4³ / Simetría Klein 𝕍_4", "Verificado en Lean 4 (1-Ciclo)"],
        ["Estabilidad de Mutación", "Zeta de Ihara: Radio Crítico u_c = 1/√2", "Verificado en Python & RTL"],
        ["Plegamiento de Proteínas", "Sumideros de Fase Diofánticos 2pq - p - q", "Formalizado en Lean 4 / Z3"],
        ["Topología de ADN cccDNA", "Călugăreanu-White-Fuller: Lk = Tw + Wr ∈ ℤ", "Conservación Invariante en ℤ"],
        ["Conectómica Funcional", "Bifurcación Geodésica de Casco: 2.0 rad", "Falsado en FlyEM Male CNS"],
        ["Neuro-Cardiología No Lineal", "Dualidad Enantiomórfica PT Corazón-Cerebro", "Takens Discreto χ_PEA en ℚ"],
        ["Acelerador de Silicio", "Módulo RTL ppu_codon_zeta_decoder.sv", "Co-simulado Bit-Exacto"]
    ]
    t = Table(summary_data, colWidths=[150, 200, 150])
    t.setStyle(TableStyle([
        ('BACKGROUND', (0,0), (-1,0), colors.HexColor("#0284C7")),
        ('TEXTCOLOR', (0,0), (-1,0), colors.white),
        ('FONTNAME', (0,0), (-1,0), 'Helvetica-Bold'),
        ('FONTSIZE', (0,0), (-1,0), 9),
        ('BOTTOMPADDING', (0,0), (-1,0), 6),
        ('GRID', (0,0), (-1,-1), 0.5, colors.HexColor("#CBD5E1")),
        ('FONTNAME', (0,1), (-1,-1), 'Helvetica'),
        ('FONTSIZE', (0,1), (-1,-1), 8.5),
        ('VALIGN', (0,0), (-1,-1), 'MIDDLE'),
        ('ROWBACKGROUNDS', (0,1), (-1,-1), [colors.white, colors.HexColor("#F8FAFC")])
    ]))
    story.append(t)

    story.append(PageBreak())

    # Section 1: Axiomas
    story.append(Paragraph("PARS PRIMA: DEFINITIONES ET AXIOMATA", h1_style))
    story.append(HRFlowable(width="100%", thickness=1, color=colors.HexColor("#CBD5E1"), spaceAfter=10))
    story.append(Paragraph(
        "<b>Definitio I (Alfabeto Nucleotídico Discreto):</b> El conjunto canónico de 4 bases se identifica unívocamente "
        "con el anillo ℤ_4: U = 0, C = 1, A = 2, G = 3. Las transiciones conservan la paridad y las transversiones invierten el bit más significativo.",
        body_style
    ))
    story.append(Paragraph(
        "<b>LEX I (Axioma de los Sumideros de Frobenius de Casco):</b> Para modos torsionales coprimos (p, q), "
        "el mayor estado angular libre de atractor es el número de Frobenius g(p, q) = 2pq - p - q. Toda energía "
        "superior colapsa unívocamente en tiempo lineal O(N) en el estado nativo de mínima energía de red.",
        body_style
    ))
    story.append(Paragraph(
        "<b>LEX II (Axioma de Conservación Topológica de Călugăreanu):</b> En cualquier dúplex de ADN cerrado "
        "covalentemente, el número de enlace Lk es un invariante estricto en ℤ tal que Lk = Tw + Wr, donde Tw y Wr son "
        "magnitudes racionales sobre ℚ cuya suma es un entero idéntico.",
        body_style
    ))
    story.append(Paragraph(
        "<b>LEX III (Axioma de Bifurcación Geodésica de Casco):</b> La ramificación de conductos axónicos y dendríticos "
        "satisface el ángulo óptimo de 2.0 radianes (aprox. 114.59°), minimizando la reflexión de impedancia homológica.",
        body_style
    ))

    story.append(Spacer(1, 15))

    # Section 2: Volumen I
    story.append(Paragraph("PARS SECUNDA: VOLUMEN I — ARITMÉTICA CODÓNICA Y DUALIDAD IHARA", h1_style))
    story.append(HRFlowable(width="100%", thickness=1, color=colors.HexColor("#CBD5E1"), spaceAfter=10))
    story.append(Paragraph(
        "El código genético canónico estructura los 64 tripletes en 20 aminoácidos y 3 señales de parada bajo la acción "
        "del grupo de Klein 𝕍_4 ≅ ℤ_2 × ℤ_2. La función zeta de Ihara en el grafo regular de codones (k = 9 vecinos) "
        "demuestra que las poblaciones biológicas son ultra-estables frente a mutaciones simples (distancia de Hamming d_H = 1), "
        "confinadas rigurosamente dentro del disco analítico de convergencia |u| < 1/√8.",
        body_style
    ))

    story.append(Spacer(1, 15))

    # Section 3: Pedagogía Radicalis
    story.append(Paragraph("PARS TERTIA: PEDAGOGIA RADICALIS (MÉTODO OLIVER BYRNE)", h1_style))
    story.append(HRFlowable(width="100%", thickness=1, color=colors.HexColor("#CBD5E1"), spaceAfter=10))
    story.append(Paragraph(
        "En consonancia con el estilo visual de Oliver Byrne (1847), los conceptos biológicos se exponen mediante "
        "cuatro colores fundamentales: Rojo (Adenina / Hebra Watson), Azul (Uracilo / Hebra Crick), Amarillo (Guanina / Twist), "
        "y Negro (Citosina / Linking Number). Cada principio biológico se experimenta como una construcción modular sin flotantes.",
        body_style
    ))

    doc.build(story, canvasmaker=NumberedCanvas)
    print(f"Master Monograph PDF successfully compiled to: {output_pdf_path}")

if __name__ == "__main__":
    base_dir = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
    out_pdf = os.path.join(base_dir, "Principia_Biologica_Topologica_Master_Draft.pdf")
    build_pdf(out_pdf)
