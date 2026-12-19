/*
 * Problema 9.6 (resuelto) - página 142
 *
 * Enunciado:
 *   Escriba un programa que lea una matriz cuadrada la presente en pantalla, y presente la suma de
 *   todos los números que no están en la diagonal principal.
 *
 * Análisis del problema (libro):
 *   El problema se resuelve en un solo programa principal. Dos bucles for anidados leen la matriz,
 *   otros dos bucles anidados la escriben, y otros dos bucles anidados se encargan de realizar la
 *   suma de los elementos que no están en la diagonal principal, que son aquellos que cumplen la
 *   condición i<>j.
 */

#include <stdio.h>
#define filas 5
int main(void) /* CAMBIO: void main -> int main */
{
    int i, j, suma;
    int M[filas][filas]; /* M: matriz 5x5; suma: suma de los elementos fuera de la diagonal */
    // lectura por filas
    for (i = 0; i < filas; i++)
        for (j = 0; j < filas; j++)
            scanf("%d", &M[i][j]); /* CORRECCIÓN: faltaba "&" */
    // escritura por filas
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < filas; j++)
            printf("%5d", M[i][j]);
        printf("\n");
    }
    suma = 0;   // realización de la suma
    for (i = 0; i < filas; i++)
        for (j = 0; j < filas; j++)
            if (!(i == j))
                suma += M[i][j];
    printf(" suma %d \n", suma); /* CORRECCIÓN: "&d" por "%d" */
}
