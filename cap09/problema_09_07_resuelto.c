/*
 * Problema 9.7 (resuelto) - página 143
 *
 * Enunciado:
 *   Escriba un programa C que intercambie el valor de la fila i con la fila j, de una matriz
 *   cuadrada de orden 7.
 *
 * Análisis del problema (libro):
 *   El programa que se presenta, sólo muestra el segmento de código que se encarga de intercambiar
 *   la fila i con la fila j.
 */

#include <stdio.h>
#define filas 5
int main(void) /* CAMBIO: void main -> int main */
{
    int i, j, k, aux; /* i, j: filas a intercambiar; k: columna; aux: auxiliar */
    int M[filas][filas]; /* M: matriz cuadrada */
    /* AÑADIDO: el libro solo da el segmento de intercambio. Se rellena la matriz y se fijan i y j
   * para que el programa sea ejecutable; se escribe la matriz resultante.
   * OBSERVACIÓN: el enunciado habla de orden 7, pero el código del libro define filas = 5. */
    for (i = 0; i < filas; i++)
        for (k = 0; k < filas; k++)
            M[i][k] = 10 * i + k;
    i = 1;
    j = 3;
    // intercambio de fila i con fila j
    for (k = 0; k < filas; k++)
    {
        aux = M[i][k];
        M[i][k] = M[j][k];
        M[j][k] = aux;
    }
    /* AÑADIDO: escritura del resultado */
    for (k = 0; k < filas; k++)
    {
        int c; /* c: columna */
        for (c = 0; c < filas; c++)
            printf("%4d", M[k][c]);
        printf("\n");
    }
    return 0;
}
