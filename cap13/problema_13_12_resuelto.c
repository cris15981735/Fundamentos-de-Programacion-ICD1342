/*
 * Problema 13.12 (resuelto) - página 220
 *
 * Enunciado:
 *   Se tiene una matriz de 20x20 elementos enteros. En la matriz hay un elemento repetido muchas
 *   veces. Se quiere generar otra matriz de 20 filas y que en cada fila estén sólo los elementos no
 *   repetidos. Escribir un programa que tenga como entrada la matriz de 20x20, genere la matriz
 *   dinámica solicitada y se muestre en pantalla.
 *
 * Análisis del problema (libro):
 *   Suponiendo que el elemento repetido es mayoritario, es decir, aparece en más de la mitad de
 *   posiciones de cada fila, lo primero es averiguar cuál es y después dejar en las filas de la
 *   nueva matriz sólo los otros elementos.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 220). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>

#define N 20 /* dimensión de la matriz de entrada */

/* mayoritario(): elemento que aparece más de n/2 veces en v (se supone que existe, como dice el análisis) */
int mayoritario(const int v[], int n)
{
    int cand = v[0], cont = 0, i; /* candidato, contador y índice (algoritmo de votación) */
    for (i = 0; i < n; i++)
    {
        if (cont == 0)
            cand = v[i];
        cont += (v[i] == cand) ? 1 : -1;
    }
    return cand;
}

int main(void)
{
    int m[N][N]; /* matriz de entrada */
    int *fila[N]; /* matriz dinámica: cada fila tiene solo los no repetidos */
    int largo[N]; /* elementos de cada fila dinámica */
    int i, j, k, rep; /* índices y elemento repetido de la fila */

    /* Datos de prueba: el 7 ocupa más de la mitad de cada fila */
    srand(1);
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            m[i][j] = (rand() % 10 < 6) ? 7 : rand() % 100;

    for (i = 0; i < N; i++)
    {
        rep = mayoritario(m[i], N);
        largo[i] = 0;
        for (j = 0; j < N; j++)
            if (m[i][j] != rep)
                largo[i]++;
        fila[i] = malloc((largo[i] > 0 ? largo[i] : 1) * sizeof(int));
        if (fila[i] == NULL)
        {
            puts("Sin memoria");
            return 1;
        }
        for (j = 0, k = 0; j < N; j++)
            if (m[i][j] != rep)
                fila[i][k++] = m[i][j];
    }
    for (i = 0; i < N; i++)
    {
        printf("fila %2d:", i);
        for (k = 0; k < largo[i]; k++)
            printf(" %d", fila[i][k]);
        printf("\n");
        free(fila[i]);
    }
    return 0;
}
