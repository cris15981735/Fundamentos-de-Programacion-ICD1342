/*
 * Problema 13.13 (resuelto) - página 220
 *
 * Enunciado:
 *   Escribir un programa para generar una matriz simétrica con números aleatorios de 1 a 9. El
 *   usuario introduce el tamaño de cada dimensión de la matriz y el programa reserva memoria libre
 *   para el tamaño requerido.
 *
 * Análisis del problema (libro):
 *   Una matriz simétrica es una matriz en la cual los elementos que son simétricos respecto al eje
 *   son los mismos. Por tanto, solamente hay que generar la mitad de la matriz y asignar lo mismo a
 *   los dos elementos simétricos que intercambian sus
 *
 *   posiciones de fila por columna y al revés. Como se está haciendo en todos los ejercicios, en vez
 *   de utilizar los operadores corchetes para acceder a los elementos de la matriz bidimensional, se
 *   realiza la misma operación que hace el compilador, es decir, calcular dónde comienza cada fila a
 *   partir del puntero al comienzo del array y el tamaño de cada columna y después situar la
 *   dirección del elemento en la fila usando su número de columna.
 */
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: malloc, rand */
#include <time.h> /* AÑADIDO: time */

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    int **simetrica, n, i, j; /* simetrica: matriz dinámica n x n; i, j: índices */
    srand((unsigned)time(NULL)); /* CAMBIO: randomize() no es estándar */
    printf("Introduzca la dimensión de la matriz simétrica: ");
    scanf("%d", &n);
    simetrica = (int **)malloc(n * sizeof(int *));
    for (i = 0; i < n; i++)
        simetrica[i] = (int *)malloc(n * sizeof(int));
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            *(simetrica[i] + j) =
                *(simetrica[j] + i) = rand() % 10; /* OBSERVACIÓN: da valores de 0 a 9, no de 1 a 9 como pide el enunciado */
    for (i = 0; i < n; i++)
        *(simetrica[i] + i) = 0;
    /* AÑADIDO: se muestra la matriz para comprobar que es simétrica */
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            printf("%2d", simetrica[i][j]);
        printf("\n");
    }
}
