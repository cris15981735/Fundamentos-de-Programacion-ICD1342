/*
 * Problema 6.8 (resuelto) - página 79
 *
 * Enunciado:
 *   Diseñe un algoritmo que sume los 20 primeros números impares.
 *
 * Análisis del problema (libro):
 *   Se necesita un acumulador suma que será donde se sumen los respectivos números impares. Para
 *   calcular los 20 primeros números impares basta con recorrer mediante un bucle for los números
 *   del 0 al 19 y si i es la variable que lo controla, el correspondiente número impar es 2 * i + 1.
 */

#include <stdio.h>
int main()
{
    int i, suma = 0; /* i: contador 0..19; suma: acumulador de impares */
    for (i = 0; i <= 19; i++) /* CORRECCIÓN: el libro comparaba "n <= 19" (n no existe) */
        suma += 2 * i + 1;
    printf("La suma de los 20 primeros números impares: %d", suma);
    return 0;
}
