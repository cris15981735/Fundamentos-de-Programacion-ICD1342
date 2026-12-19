/*
 * Problema 8.13 (resuelto) - página 134
 *
 * Enunciado:
 *   Escriba una función recursiva que calcule el máximo de un vector de enteros.
 *
 * Análisis del problema (libro):
 *   Suponiendo que el vector tenga al menos dos elementos, el elemento mayor se puede calcular
 *   recursivamente, usando la función max()que devuelva el mayor de dos enteros que reciba como
 *   parámetros. Posterioremente se puede definir la función maxarray() que calcula el máximo del
 *   array recursivamente con el siguiente planteamiento:
 *
 *   Caso trivial : n == 1, solución trivial max(a[0],a[1]) Caso general: n > 1, maxarray =
 *   max(maxarray(a,n-1),a[n])
 */
#include <stdio.h> /* AÑADIDO: para el main de prueba */

int max(int x, int y)
{
    if (x < y)
        return y;
    else
        return x;
}

/* OBSERVACIÓN: n es el índice del último elemento, no el tamaño */
int maxarray(int a[], int n)
{
    if (n == 1)
        return (max(a[0], a[1]));
    else
        return (max(maxarray(a, n - 1), a[n]));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    int a[6] = {3, 9, 2, 7, 5, 1}; /* a: vector de prueba; maxarray recibe el último índice (5) */
    printf("máximo = %d\n", maxarray(a, 5));
    return 0;
}
