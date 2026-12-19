/*
 * Problema 9.5 (resuelto) - página 142
 *
 * Enunciado:
 *   Escriba un programa que lea por filas una matriz de orden 3 por 4 ( tres filas y cuatro
 *   columnas) y la escriba por columnas.
 *
 * Análisis del problema (libro):
 *   Se definen las constantes filas y columnas. En primer lugar, mediante dos bucles anidados, se
 *   lee la matriz por filas y posteriormente se escribe por columnas mediante otros dos bucles
 *   anidados.
 */

#include <stdio.h>
#define filas 3
#define columnas 4
int main(void) /* CAMBIO: void main -> int main */
{
    int i, j;
    int M[filas][columnas]; /* M: matriz 3x4; i: fila; j: columna */
    // lectura por filas
    for (i = 0; i < filas; i++)
        for (j = 0; j < columnas; j++)
            scanf("%d", &M[i][j]); /* CORRECCIÓN: faltaba "&" */
    // escritura por columnas
    for (j = 0; j < columnas; j++)
    {
        for (i = 0; i < filas; i++)
            printf("%5d", M[i][j]);
        printf("\n");
    }
}
