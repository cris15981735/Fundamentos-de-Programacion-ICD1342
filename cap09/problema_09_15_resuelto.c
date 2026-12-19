/*
 * Problema 9.15 (resuelto) - página 152
 *
 * Enunciado:
 *   Escriba tres funciones en C que calculen la suma de dos matrices, la resta de dos matrices y el
 *   producto de dos matrices.
 *
 * Análisis del problema (libro):
 *   Las tres funciones tienen como parámetro una variable entera y las matrices a, b, c. En la
 *   matriz c se devuelve el resultado de la operación:
 *     Suma      c(i, j) = a(i, j) + b(i, j)
 *     Resta     c(i, j) = a(i, j) - b(i, j)
 *     Producto  c(i, j) = suma en k de a(i, k) * b(k, j)
 */

#include <stdio.h>
#include <stdlib.h>
#define max 11
void suma(int n, float a[][max], float b[][max], float c[][max]);
void resta(int n, float a[][max], float b[][max], float c[][max]);
void produc(int n, float a[][max], float b[][max], float c[][max]);

void resta(int n, float a[][max], float b[][max], float c[][max])
{
    int i, j;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            c[i][j] = a[i][j] - b[i][j];
}

void suma(int n, float a[][max], float b[][max], float c[][max])
{
    int i, j;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            c[i][j] = a[i][j] + b[i][j];
}

void produc(int n, float a[][max], float b[][max], float c[][max])
{
    int i, j, k; /* i, j: posición en c; k: índice de la suma */
    float acu; /* acu: acumulador del producto */
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
        {
            acu = 0;
            for (k = 0; k < n; k++)
                acu += a[i][k] * b[k][j];
            c[i][j] = acu;
        }
}

/* AÑADIDO: main de prueba con matrices 2x2 */
int main(void)
{
    float a[max][max] = {{1, 2}, {3, 4}}, b[max][max] = {{5, 6}, {7, 8}}, c[max][max]; /* a, b: datos; c: resultado */
    int i, j; /* i, j: índices para escribir */
    suma(2, a, b, c);
    printf("suma: %g %g / %g %g\n", c[0][0], c[0][1], c[1][0], c[1][1]);
    resta(2, a, b, c);
    printf("resta: %g %g / %g %g\n", c[0][0], c[0][1], c[1][0], c[1][1]);
    produc(2, a, b, c);
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            printf("producto[%d][%d] = %g\n", i, j, c[i][j]);
    return 0;
}
