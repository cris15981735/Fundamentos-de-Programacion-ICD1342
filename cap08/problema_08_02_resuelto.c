/*
 * Problema 8.2 (resuelto) - página 126
 *
 * Enunciado:
 *   Escriba una función que calcule la potaneicia an recursivamente, siendo n positivo.
 *
 * Análisis del problema (libro):
 *   La potencia de an es 1 si n = 0 y es a * nn-1 en otro caso.
 */
#include <stdio.h> /* AÑADIDO: para el main de prueba */

float potencia(float a, int n)
{
    if (n <= 0)
        return (1);
    else
        return (a * potencia(a, n - 1));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    printf("2^10 = %f\n", potencia(2, 10));
    printf("1.5^3 = %f\n", potencia(1.5f, 3));
    return 0;
}
