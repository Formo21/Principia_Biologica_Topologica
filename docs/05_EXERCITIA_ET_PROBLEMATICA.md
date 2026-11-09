# 📖 EXERCITIA ET PROBLEMATICA: BIOLOGICA DISCRETA EN $\mathbb{Q}$ ET $\mathbb{Z}$
## Cuaderno Pedagógico de Problemas Resueltos Paso a Paso (Sin Punto Flotante ni Deriva)

> **Autor Principal e Inventor:** **Gabriel Oscar Casco** (DNI 33.456.430, Formosa, Argentina | `omegavirtualmachine@gmail.com`)  
> *Investigador Científico Independiente*  
> **Estándar:** OSVC Level A3 Deterministic Microkernel — Aritmética Racional Exacta

---

Este cuaderno pedagógico contiene **10 problemas resueltos de biofísica proteica, topología del ADN, código genético, dinámica evolutiva, morfogénesis y cladística ultramétrica**, fundamentados exclusivamente en **números enteros $\mathbb{Z}$, racionales $\mathbb{Q}$ y campos finitos $\mathbb{F}_2$**.

---

### 🧬 Problema 1: Cálculo del Conductor de Frobenius $g(p, q)$ y Tiempo de Plegamiento
**Enunciado:** Dadas las restricciones geométricas angulares discretas de Ramachandran aproximadas por los primos coprimos $p = 3$ y $q = 5$, calcular el conductor diofántico de Frobenius $g(p, q)$ que define el umbral a partir del cual todos los estados conformacionales están bloqueados por fase, reduciendo el tiempo de plegamiento de Levinthal de exponencial a lineal $\mathcal{O}(N)$.

**Solución Paso a Paso:**
1. Fórmula analítica exacta de Sylvester-Frobenius para dos enteros coprimos:
   $$g(p, q) = 2pq - p - q$$
   *(con el mayor entero no representable siendo $pq - p - q$)*.
2. Evaluamos para $p = 3$ y $q = 5$:
   $$g(3, 5) = 2(3)(5) - 3 - 5 = 30 - 8 = 22$$
3. Todo residuo conformacional con número de combinaciones angulares discretas mayor que $22$ cae inevitablemente en la cuenca de atracción homológica del sumidero.
**Respuesta:** $g(3, 5) = 22 \in \mathbb{Z}$.

---

### 🧬 Problema 2: Invariante Topológico de Călugăreanu en Plásmidos de ADN
**Enunciado:** Una molécula de ADN plasmídico bicatenario covalentemente cerrada tiene un número de enlace $\text{Lk} = 200$. Si la torsión intrínseca de los pares de bases es $\text{Tw} = 195$, calcular el número de retorcimiento espacial (*writhe*) $\text{Wr}$.

**Solución Paso a Paso:**
1. Teorema de Călugăreanu-White-Fuller:
   $$\text{Lk} = \text{Tw} + \text{Wr}$$
2. Despejamos el retorcimiento en $\mathbb{Z}$:
   $$\text{Wr} = \text{Lk} - \text{Tw} = 200 - 195 = +5$$
3. Al ser $\text{Wr} > 0$, el plásmido presenta superenrollamiento positivo con exactamente 5 nudos topológicos dextrógiros.
**Respuesta:** $\text{Wr} = +5 \in \mathbb{Z}$.

---

### 🧬 Problema 3: Métrica de Hamming Discreta en el Código Genético
**Enunciado:** Sean los codones expresados en el alfabeto cuaternario $\mathbb{Z}_4 = \{\text{U}:0, \text{C}:1, \text{A}:2, \text{G}:3\}$:
- Codón 1: $\text{AUG} = (2, 0, 3)$
- Codón 2: $\text{ACG} = (2, 1, 3)$
- Codón 3: $\text{UCG} = (0, 1, 3)$
Calcular las distancias de Hamming $d_H(\text{AUG}, \text{ACG})$ y $d_H(\text{AUG}, \text{UCG})$.

**Solución Paso a Paso:**
1. La distancia de Hamming cuenta el número de posiciones donde difieren los nucleótidos:
   $$d_H(\mathbf{c}_1, \mathbf{c}_2) = \sum_{i=1}^3 [c_{1,i} \ne c_{2,i}]$$
2. Entre $\text{AUG}$ y $\text{ACG}$:
   - Pos 1: $2 = 2 \implies 0$
   - Pos 2: $0 \ne 1 \implies 1$
   - Pos 3: $3 = 3 \implies 0$
   $$d_H(\text{AUG}, \text{ACG}) = 1 \quad \text{[Transición a distancia 1: Mutación puntual accesible]}$$
3. Entre $\text{AUG}$ y $\text{UCG}$:
   - Pos 1: $2 \ne 0 \implies 1$
   - Pos 2: $0 \ne 1 \implies 1$
   - Pos 3: $3 = 3 \implies 0$
   $$d_H(\text{AUG}, \text{UCG}) = 2 \quad \text{[Doble mutación: Barrera espectral prohibida en 1 paso]}$$
**Respuesta:** $d_H(\text{AUG}, \text{ACG}) = 1$; $d_H(\text{AUG}, \text{UCG}) = 2$.

---

### 🧬 Problema 4: Traducción Genética y Detección de Parada en Silicio
**Enunciado:** Analizar el triplete de codones de entrada $[(2,0,3), (0,0,0), (0,2,2)]$ que corresponde a $\text{AUG}-\text{UUU}-\text{UAA}$. Indicar los aminoácidos resultantes y el ciclo donde la ALU de la PPU v12 dispara la señal de parada de traducción.

**Solución Paso a Paso:**
1. Codón 1: $\text{AUG}$ (código 6-bit $0b100011 = 35$) $\longrightarrow$ Metionina ($\text{Met}$ / Inicio). `is_stop = 0`.
2. Codón 2: $\text{UUU}$ (código 6-bit $0b000000 = 0$) $\longrightarrow$ Fenilalanina ($\text{Phe}$). `is_stop = 0`.
3. Codón 3: $\text{UAA}$ (código 6-bit $0b001010 = 10$) $\longrightarrow$ Ocre (`Stop`).
4. En el ciclo 3, el circuito combinacional de la PPU conmuta `is_stop <= 1'b1` e `is_unitary_conserved <= 1'b0`.
**Respuesta:** Péptido sintetizado: $\text{Met}-\text{Phe}$, traducción finalizada en ciclo 3.

---

### 🧬 Problema 5: Barrera Espectral de Ihara en Grafos de Mutación
**Enunciado:** La condición de estabilidad espectral de Ramanujan-Ihara para un grafo de codones con grado de valencia $q = 2$ exige que la variable espectral $u$ cumpla $|u| < 1/\sqrt{q} = 1/\sqrt{2}$. Demostrar si un autovalor de perturbación mutacional con $u = 3/5$ se encuentra confinado dentro de la región estable.

**Solución Paso a Paso:**
1. Trabajamos en el dominio racional $\mathbb{Q}$ elevando al cuadrado para evitar números irracionales:
   $$|u| < \frac{1}{\sqrt{2}} \iff u^2 < \frac{1}{2}$$
2. Calculamos $u^2$ para $u = \frac{3}{5}$:
   $$u^2 = \left(\frac{3}{5}\right)^2 = \frac{9}{25}$$
3. Comparamos las fracciones racionales:
   $$\frac{9}{25} \quad \text{vs} \quad \frac{1}{2} \iff 9 \times 2 \quad \text{vs} \quad 25 \times 1 \iff 18 < 25$$
4. Como $18 < 25$, se cumple $\frac{9}{25} < \frac{1}{2}$, por lo que $u = 3/5$ está estrictamente confinado dentro del radio de Ramanujan.
**Respuesta:** Perturbación estable, error de copia genético confinado.

---

### 🧬 Problema 6: Teorema Fundamental de la Selección Natural de Fisher en $\mathbb{Q}$
**Enunciado:** Una población diploide posee dos genotipos $A_1$ y $A_2$ con frecuencias alélicas $p = 2/3$ y $q = 1/3$. Sus eficiencias biológicas relativas son $W_1 = 2$ y $W_2 = 1$. Calcular la aptitud biológica media $\bar{W}$, la varianza genotípica $\operatorname{Var}(W)$ y el incremento en aptitud $\Delta \bar{W}$ en $\mathbb{Q}$.

**Solución Paso a Paso:**
1. Aptitud media $\bar{W}$:
   $$\bar{W} = p W_1 + q W_2 = \frac{2}{3}(2) + \frac{1}{3}(1) = \frac{4}{3} + \frac{1}{3} = \frac{5}{3}$$
2. Varianza de la aptitud $\operatorname{Var}(W) = \mathbb{E}[W^2] - \bar{W}^2$:
   $$\mathbb{E}[W^2] = p W_1^2 + q W_2^2 = \frac{2}{3}(4) + \frac{1}{3}(1) = \frac{8}{3} + \frac{1}{3} = \frac{9}{3} = 3$$
   $$\operatorname{Var}(W) = 3 - \left(\frac{5}{3}\right)^2 = 3 - \frac{25}{9} = \frac{27 - 25}{9} = \frac{2}{9}$$
3. Teorema de Fisher:
   $$\Delta \bar{W} = \frac{\operatorname{Var}(W)}{\bar{W}} = \frac{2/9}{5/3} = \frac{2}{9} \times \frac{3}{5} = \frac{6}{45} = \frac{2}{15} \in \mathbb{Q}$$
4. Como $\frac{2}{15} > 0$, la aptitud media de la población aumenta monótonamente sin oscilaciones espurias.
**Respuesta:** $\Delta \bar{W} = \frac{2}{15} > 0$.

---

### 🧬 Problema 7: Paso Discreto de Reacción-Difusión de Turing
**Enunciado:** En un anillo de 4 células embrionarias con vector morfogenético de concentración $\mathbf{u} = (10, 20, 10, 20)^T$, calcular el operador Laplaciano discreto $\mathbf{L} \mathbf{u}$ y comprobar la conservación de masa $\sum (\mathbf{L} \mathbf{u})_i = 0$.

**Solución Paso a Paso:**
1. Matriz Laplaciana de grafo cíclico $C_4$:
   $$\mathbf{L} = \begin{pmatrix} -2 & 1 & 0 & 1 \\ 1 & -2 & 1 & 0 \\ 0 & 1 & -2 & 1 \\ 1 & 0 & 1 & -2 \end{pmatrix}$$
2. Evaluamos componente a componente:
   - $(\mathbf{L} \mathbf{u})_1 = -2(10) + 20 + 20 = -20 + 40 = +20$
   - $(\mathbf{L} \mathbf{u})_2 = 10 - 2(20) + 10 = 20 - 40 = -20$
   - $(\mathbf{L} \mathbf{u})_3 = 20 - 2(10) + 20 = -20 + 40 = +20$
   - $(\mathbf{L} \mathbf{u})_4 = 10 - 2(20) + 10 = 20 - 40 = -20$
3. Vector de difusión: $\mathbf{L} \mathbf{u} = (+20, -20, +20, -20)^T$.
4. Suma total de flujo de difusión:
   $$\sum_{i=1}^4 (\mathbf{L} \mathbf{u})_i = 20 - 20 + 20 - 20 = 0 \quad \text{[CONSERVACIÓN DE MASA SATISFECHA]}$$
**Respuesta:** Flujo nulo total, el patrón espacial emerge conservando exactamente el número de moléculas de morfógeno.

---

### 🧬 Problema 8: Cladística Ultramétrica $p$-ádica en Árboles Filogenéticos
**Enunciado:** Dadas las distancias genéticas discretas entre tres taxones:
- $d(\text{Humano}, \text{Chimpancé}) = 1$
- $d(\text{Chimpancé}, \text{Ratón}) = 3$
- $d(\text{Humano}, \text{Ratón}) = 3$
Demostrar que satisfacen rigurosamente la desigualdad ultramétrica de clados disjuntos.

**Solución Paso a Paso:**
1. Condición ultramétrica estricta: Para cualquier terna $(x, y, z)$:
   $$d(x, z) \le \max\big(d(x, y),\, d(y, z)\big)$$
2. Verificamos las 3 permutaciones:
   - $d(\text{H}, \text{R}) = 3 \le \max(d(\text{H}, \text{Ch}), d(\text{Ch}, \text{R})) = \max(1, 3) = 3$ $\checkmark$
   - $d(\text{Ch}, \text{R}) = 3 \le \max(d(\text{Ch}, \text{H}), d(\text{H}, \text{R})) = \max(1, 3) = 3$ $\checkmark$
   - $d(\text{H}, \text{Ch}) = 1 \le \max(d(\text{H}, \text{R}), d(\text{R}, \text{Ch})) = \max(3, 3) = 3$ $\checkmark$
3. Como en todo triángulo ultramétrico los dos lados mayores son exactamente iguales ($3 = 3$), el árbol linneano es estrictamente ultramétrico en $\mathbb{Q}_p$.
**Respuesta:** Desigualdad satisfecha en todas las ramas; clados no solapantes.

---

### 🧬 Problema 9: Escala Alométrica de Kleiber ($3/4$) en $\mathbb{Q}$
**Enunciado:** Un mamífero modelo $A$ tiene una masa de $1\,\text{kg}$ y una tasa metabólica basal de $70\,\text{kcal/día}$. Utilizando la ley de Kleiber analítica de Casco derivada de la relación de dimensiones fractal $3/(3+1) = 3/4$, calcular la tasa metabólica del mamífero $B$ con masa $16\,\text{kg}$.

**Solución Paso a Paso:**
1. Fórmula de escala:
   $$B = B_0 \left(\frac{M}{M_0}\right)^{3/4}$$
2. Relación de masas:
   $$\frac{M}{M_0} = \frac{16}{1} = 16 = 2^4$$
3. Evaluamos la potencia fraccionaria exactamente en números racionales enteros:
   $$16^{3/4} = (2^4)^{3/4} = 2^{4 \times \frac{3}{4}} = 2^3 = 8 \in \mathbb{N}$$
4. Tasa metabólica calculada:
   $$B = 70 \times 8 = 560\,\text{kcal/día}$$
**Respuesta:** $B = 560\,\text{kcal/día}$ (sin aproximaciones decimales).

---

### 🧬 Problema 10: Silenciamiento Epigenético Booleano en $\mathbb{F}_2^M$
**Enunciado:** Un promotor génico contiene 3 islas CpG de control representadas por el vector booleano $\mathbf{c} = (1, 1, 1) \in \mathbb{F}_2^3$. Si una célula tumoral adquiere el patrón de metilación $\mathbf{m} = (0, 1, 0)$, determinar si el gen supresor de tumores se encuentra activo o silenciado.

**Solución Paso a Paso:**
1. El operador de silenciamiento génico booleano se define como:
   $$\text{Silenciado}(\mathbf{m}) = \begin{cases} 1 (\text{Verdadero}) & \text{si } \exists i \text{ tal que } m_i = 1 \\ 0 (\text{Falso}) & \text{si } \mathbf{m} = \mathbf{0} \end{cases}$$
2. Vector de entrada: $\mathbf{m} = (0, 1, 0)$.
3. Como la posición 2 posee $m_2 = 1$, la proteína de unión a metil-CpG (MeCP2) recluta el complejo histona desacetilasa, compactando la cromatina a heterocromatina.
4. Por lo tanto, $\text{Silenciado}(\mathbf{m}) = 1$.
**Respuesta:** Gen completamente silenciado por la marca en la isla 2.
