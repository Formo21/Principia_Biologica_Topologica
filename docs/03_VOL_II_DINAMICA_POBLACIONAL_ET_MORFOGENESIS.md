# PRINCIPIA BIOLOGICA TOPOLOGICA
## Volumen II: Dinámica Poblacional de Wright-Fisher, Teorema de Fisher en $\mathbb{Q}$ y Morfogénesis Discreta de Turing

> **Lead Author & Primary Inventor:**  
> **Gabriel Oscar Casco** (DNI 33.456.430, Formosa, Argentina | `omegavirtualmachine@gmail.com`)  
> *Investigador Científico Independiente / Independent Scientific Researcher*  
> *Origen y Radicación Geográfica:* **Formosa, Provincia de Formosa, Argentina** (ESTRICTAMENTE NO Buenos Aires).  
> *Zero Institutional Affiliation:* Investigador Independiente.  
>
> 🔒 **ESTÁNDAR DE VERIFICACIÓN MATEMÁTICA ZERO-FLOAT**:  
> Toda la dinámica poblacional, frecuencias alélicas, fitness biológico, difusión sobre grafos y bifurcaciones de Turing de este volumen se formulan estrictamente sobre números racionales $\mathbb{Q}$, enteros $\mathbb{Z}$ y retículos discretos. Quedan desterradas las ecuaciones diferenciales parciales continuas $\partial_t u = D \nabla^2 u$ y los redondeos de coma flotante.

---

### TABLA DE MATERIAS DEL VOLUMEN II

1. [Caput I: Dinámica Poblacional de Wright-Fisher en Retículos Simpliciales](#caput-i-dinámica-poblacional-de-wright-fisher-en-retículos-simpliciales)
2. [Caput II: El Teorema Fundamental de la Selección Natural de Fisher en $\mathbb{Q}$](#caput-ii-el-teorema-fundamental-de-la-selección-natural-de-fisher-en-mathbbq)
3. [Caput III: Morfogénesis Discreta de Turing sobre Grafos Regulares](#caput-iii-morfogénesis-discreta-de-turing-sobre-grafos-regulares)
4. [Caput IV: Redes de Regulación Génica (GRN) y Atractores Booleanos de Kauffman](#caput-iv-redes-de-regulación-génica-grn-y-atractores-booleanos-de-kauffman)
5. [Caput V: Arquitectura RTL del Motor Morfogenético de Turing PPU](#caput-v-arquitectura-rtl-del-motor-morfogenético-de-turing-ppu)

---

### CAPUT I: DINÁMICA POBLACIONAL DE WRIGHT-FISHER EN RETÍCULOS SIMPLICIALES

#### 1.1 El Espacio de Estados de una Población Diploide Finita
Sea una población biológica de $N$ individuos diploides ($2N$ alelos en total). Para un locus bialélico con alelos $A_1$ y $A_2$, el estado genético en la generación $t$ viene dado por el número entero de copias del alelo $A_1$:
$$k(t) \in \{0, 1, 2, \dots, 2N\}$$
La frecuencia alélica racional exacta en $\mathbb{Q}$ es:
$$p(t) = \frac{k(t)}{2N} \in [0, 1] \cap \mathbb{Q}, \quad q(t) = 1 - p(t) = \frac{2N - k(t)}{2N}$$

#### 1.2 Transición Estocástica Exacta de Wright-Fisher
Bajo selección natural con aptitudes biológicas relativas (fitness) $w_{11}, w_{12}, w_{22} \in \mathbb{Q}^+$, la frecuencia esperada en el grupo de gametos tras la selección es:
$$p^*(t) = \frac{w_{11} p^2 + w_{12} p q}{\bar{w}} \in \mathbb{Q}$$
donde el fitness medio poblacional racional es:
$$\bar{w} = w_{11} p^2 + 2 w_{12} p q + w_{22} q^2 \in \mathbb{Q}^+$$

* **Estados Absorbentes Exactos en $\mathbb{Z}$**:  
  Los estados extremos $k = 0$ (fijación de $A_2$) y $k = 2N$ (fijación de $A_1$) son sumideros topológicos absorbentes invariantes ($\Delta p \equiv 0$).

---

### CAPUT II: EL TEOREMA FUNDAMENTAL DE LA SELECCIÓN NATURAL DE FISHER EN $\mathbb{Q}$

Ronald Fisher (1930) formuló que "la tasa de aumento de la aptitud media de cualquier organismo en cualquier momento es igual a su varianza genética en aptitud en ese momento". En la formulación continua tradicional, esto involucra derivadas en el tiempo y aproximaciones gaussianas.

En el formalismo discreto de Casco, este teorema se demuestra como una **identidad algebraica no negativa en $\mathbb{Q}$**:

> **TEOREMA FUNDAMENTAL DE FISHER EN $\mathbb{Q}$ (Casco, 2026)**:  
> Sean $p_i \in \mathbb{Q} \cap [0, 1]$ con $\sum_i p_i = 1$ las frecuencias de genotipos con aptitudes $W_i \in \mathbb{Q}^+$.  
> El cambio discreto en la aptitud media $\bar{W} = \sum_i p_i W_i$ debido a la selección pura es:
> $$\Delta \bar{W} = \bar{W}_{\text{next}} - \bar{W} = \frac{\operatorname{Var}(W)}{\bar{W}} \in \mathbb{Q}$$
> donde la varianza genética de fitness es:
> $$\operatorname{Var}(W) = \sum_i p_i (W_i - \bar{W})^2 \in \mathbb{Q}$$
> Como $\operatorname{Var}(W) \ge 0$ (suma de cuadrados ponderados racionales) y $\bar{W} > 0$, se cumple idénticamente:
> $$\Delta \bar{W} \ge 0 \quad (\forall W_i \in \mathbb{Q}^+)$$
> La evolución por selección natural en retículos discretos incrementa monotónicamente la aptitud media de forma determinista y sin desbordes.

---

### CAPUT III: MORFOGÉNESIS DISCRETA DE TURING SOBRE GRAFOS REGULARES

#### 3.1 La Ruptura de Simetría de Alan Turing (1952)
Alan Turing descubrió que un sistema de reacción-difusión con dos sustancias químicas (un activador $u$ y un inhibidor $v$) puede autoorganizarse espontáneamente desde un estado homogéneo uniforme hacia patrones espaciales periódicos estables (rayas, manchas, segmentación embrionaria).

#### 3.2 El Operador Laplaciano de Grafo Entero $\mathbf{L} = \mathbf{D} - \mathbf{A}$
En el *Principia Biologica Topologica*, el espacio tisular embrionario no es un continuo euclídeo $\mathbb{R}^d$, sino un grafo celular finito conexo $G = (V, E)$ de $M$ células.

Defínase el operador laplaciano discreto:
$$\mathbf{L} = \mathbf{D} - \mathbf{A} \in \mathbb{Z}^{M \times M}$$
donde:
$$(\mathbf{L} \mathbf{u})_i = \sum_{j \sim i} (u_i - u_j) \in \mathbb{Z}$$
El flujo de difusión celular para cada morfógeno en la célula $i$ se define estrictamente en $\mathbb{Q}$:
$$\Delta_{\text{diff}} u_i = - d_u \sum_{j \sim i} (u_i - u_j) \Delta t$$
$$\Delta_{\text{diff}} v_i = - d_v \sum_{j \sim i} (v_i - v_j) \Delta t$$

#### 3.3 Teorema de la Condición Entera de Inestabilidad de Turing (Casco, 2026)
> **TEOREMA (Bifurcación Discreta de Turing)**:  
> Un estado homogéneo $(u^*, v^*)$ experimenta bifurcación morfogenética hacia un patrón espacial si y solo si la razón de difusión discreta supera el umbral crítico:
> $$\frac{d_v}{d_u} > \left( \frac{f_u g_v - 2 f_v g_u + 2 \sqrt{- \det(\mathbf{J}) \cdot f_v g_u}}{f_u^2} \right)_{\mathbb{Q}}$$
> donde $\mathbf{J} = \begin{pmatrix} f_u & f_v \\ g_u & g_v \end{pmatrix}$ es la matriz jacobiana discreta en el punto fijo.  
> En retículos celulares regulares, el inhibidor difunde más rápido que el activador ($d_v > d_u$), congelando ondas estacionarias sobre los autovectores discretos de $\mathbf{L}$.

```
             [Célula i] ─── Laplaciano L = D - A ─── [Célula j]
                 │                                        │
           Activador u (d_u)                       Inhibidor v (d_v)
           (Auto-amplificación local)              (Inhibición lateral de largo alcance)
                 │                                        │
                 └───────────────────┬────────────────────┘
                                     ▼
                    Condición de Casco: d_v / d_u > umbral
                                     ▼
                    Patrón Morfogenético Estable en Q
```

---

### CAPUT IV: REDES DE REGULACIÓN GÉNICA (GRN) Y ATRACTORES BOOLEANOS DE KAUFFMAN

#### 4.1 Autómatas en el Hipercubo $\mathbb{F}_2^K$
La expresión génica en una red de $K$ factores de transcripción se modela en el hipercubo booleano $\{0, 1\}^K \cong \mathbb{F}_2^K$.  
El estado del gen $i$ evoluciona según una función booleana discreta:
$$x_i(t + 1) = F_i(x_{j_1}(t), x_{j_2}(t), \dots, x_{j_k}(t)) \in \{0, 1\}$$

#### 4.2 Atractores Celulares y Tipos de Tejidos de Kauffman
Dado que el espacio de estados es finito ($2^K$ estados), toda trayectoria converge unívocamente a un atractor (punto fijo o ciclo límite periódico). En la biología discreta de Casco:
- Cada ciclo atractor representa exactamente un **tipo celular diferenciado** (neurona, hepatocito, fibroblasto).
- La diferenciación celular es una transición homológica dirigida inducida por gradientes morfogenéticos de Turing.

---

### CAPUT V: ARQUITECTURA RTL DEL MOTOR MORFOGENÉTICO DE TURING PPU

Para calcular la difusión y reacción celular en tiempo real en la PPU v12, el módulo `ppu_morphogenesis_turing_engine.sv` implementa:
1. Retículo lineal de 4 células con condiciones de contorno periódicas o cerradas.
2. Unidad combinacional de Laplaciano discreto $(\mathbf{L} u)_i = 2 u_i - u_{i-1} - u_{i+1}$.
3. Coeficiente de difusión diferencial parametrizado $d_v / d_u = 4$ para inhibición lateral instantánea en un solo ciclo de reloj.

```verilog
// Fragmento de la Interfaz del Módulo ppu_morphogenesis_turing_engine.sv
module ppu_morphogenesis_turing_engine #(
    parameter int WIDTH = 16,
    parameter int CELLS = 4
)(
    input  logic             clk,
    input  logic             rst_n,
    input  logic [WIDTH-1:0] u_in [CELLS],  // Concentración de activador por célula
    input  logic [WIDTH-1:0] v_in [CELLS],  // Concentración de inhibidor por célula
    output logic [WIDTH-1:0] u_next [CELLS], // Siguiente estado activador
    output logic [WIDTH-1:0] v_next [CELLS], // Siguiente estado inhibidor
    output logic             pattern_formed  // Indicador de ruptura de simetría espacial
);
```

---

### CONCLUSIÓN DEL VOLUMEN II

El *Principia Biologica Topologica* demuestra que las dos grandes leyes del desarrollo y la evolución biológica —el Teorema Fundamental de la Selección Natural de Fisher y la Morfogénesis de Turing— son **teoremas de geometría discreta sobre grafos finitos**. No dependen de la ficción del continuo ni sufren la deriva numérica del coma flotante, revelando que la vida celular es un autómata algebraico perfecto.
