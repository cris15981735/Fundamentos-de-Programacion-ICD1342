/*
 * Problema 6.16 (resuelto) - página 83
 *
 * Enunciado:
 *   Escriba un programa que escriba los valores de la función seno(2x)-x para los valores de x igual
 *   a 0, 0.5,1.0,......9.5,10.
 *
 * Análisis del problema (libro):
 *   Se define la constante simbólica m como 10 y una "función en línea" f(x) (también llamada una
 *   macro con argumentos). El bucle se realiza 21 veces; en cada iteración el valor de x se
 *   incrementa en 0.5, se calcula el valor de la función y se escriben los resultados.
 */

#include <math.h>

#include <stdio.h>
#define M 10
#define f(x) sin(2 * x) - x /* OBSERVACIÓN: la macro no protege con paréntesis ni x ni el resultado; funciona aquí porque se llama con una variable simple */
int main()
{
    double x; /* x: punto donde se evalúa f */
    for (x = 0.0; x <= M; x += 0.5) /* CORRECCIÓN: el libro incrementaba "i" (no existe) */
        printf("%f = %f\n", x, f(x)); /* CORRECCIÓN: faltaban un %f y el paréntesis de cierre */
    return 0;
}
