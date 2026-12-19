/*
 * Problema 7.18 (resuelto) - página 114
 *
 * Enunciado (enunciado reescrito: las fórmulas del PDF se extraen desordenadas; se reescriben sin cambiar datos):
 *   La ley de probabilidad de que ocurra el suceso r veces de la distribución de Poisson de media m
 *   viene dada por:
 *
 *       P(X = r) = (m^r / r!) * e^(-m)
 *
 *   Escriba un programa que calcule mediante un menú el valor de:
 *   a) El suceso ocurra exactamente r veces.
 *   b) El suceso ocurra a lo sumo r veces.
 *   c) El suceso ocurra por lo menos r veces.
 *
 * Análisis del problema (libro):
 *   Se programa una función menú que elige entre las tres opciones. Se programa una función Poisson
 *   que calcula P(X = r) = (m^r / r!) * e^(-m) y la suma
 *       P(X <= r) = suma desde i = 0 hasta r de (m^i / i!) * e^(-m)
 *   que resuelven el apartado a y el b.
 *   Para resolver el apartado c basta con observar que:
 *       P(X >= r) = 1 + P(X = r) - P(X <= r)
 *   El programa principal, lee los valores de r, el valor de la media m y llama al menú.
 */
/* TODO: la codificación del libro está en su página web y no se incluye en el PDF (página 114). */

int main(void)
{
    return 0;
}
