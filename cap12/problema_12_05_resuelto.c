/*
 * Problema 12.5 (resuelto) - página 198
 *
 * Enunciado:
 *   En el siguiente código se accede a los elementos de una matriz. Acceder a los mismos elementos
 *   con aritmética de punteros.
 *
 *       . . .
 *
 *   Código del enunciado:
 *     #define N 4
 *     #define M 5
 *     int f,c;
 *     double mt[N][M];
 *     for (f = 0; f<N; f++)
 *     {
 *         for (c = 0; c<M; c++)
 *              printf("%lf ", mt[f][c]);
 *         printf("\n");
 *     }
 *
 *
 * Análisis del problema (libro):
 *   Se define un puntero que apunte a la primera posición de la matriz y se calcula la posición de
 *   memoria donde se van encontrando cada uno de los elementos de la matriz, a base de sumar la
 *   longitud de las filas desde el comienzo de la matriz y los elementos desde el comienzo de la
 *   fila donde está situado el elemento al que se desea acceder. Si un elemento está en la fila 5,
 *   habrá que saltar 5 filas enteras de elementos del tipo de la matriz, para situarse al comienzo
 *   de su fila en la memoria. Recordar que en C los arrays siempre se numeran desde 0. Si el
 *   elemento que se busca está en la columna 3, hay que calcular tres posiciones desde el comienzo
 *   de su fila calculado antes. Así se llega a la dirección donde se encuentra el elemento buscado.
 *   Para hacer estos cálculos es imprescindible conocer el número de columnas de la matriz, que es
 *   igual al tamaño de cada fila. Sin este dato sería imposible reconstruir la estructura de la
 *   matriz, partiendo sólo del espacio que ocupa en la memoria, ya que éste es puramente lineal. Una
 *   vez que se tiene dicha dirección se accede a su contenido. Esta expresión es la misma que
 *   sustituye el compilador de C, cuando compila la indirección que representan los operadores
 *   corchetes de los arrays.
 *
 * Codificación:
 *       . . .
 *   Otra opción podría haber sido hacer que el puntero recorra la matriz, sabiendo que la matriz
 *   está almacenada en memoria fila a fila de forma lineal.
 *
 *       . . .
 */
#include <stdio.h> /* AÑADIDO */
#define N 4
#define M 5

/* AÑADIDO: cada versión del libro se envuelve en una función para poder compilarlas juntas */
void version1(double mt[N][M])
{
    int f, c; /* f: fila; c: columna */
    double *pmt = &mt[0][0]; /* CORRECCIÓN: el libro escribía "*pmt=mt" (tipos incompatibles); pmt apunta al primer elemento */
    for (f = 0; f < N; f++)
    {
        for (c = 0; c < M; c++)
            printf("%lf ", *(pmt + f * M + c)); /* posición = fila * columnas + columna */
        printf("\n");
    }
}

/* Otra opción: el puntero recorre la matriz, que está almacenada fila a fila */
void version2(double mt[N][M])
{
    int f, c; /* f: fila; c: columna */
    double *pmt = &mt[0][0]; /* CORRECCIÓN: ídem */
    for (f = 0; f < N; f++)
    {
        for (c = 0; c < M; c++)
            printf("%lf ", *pmt++);
        printf("\n");
    }
}

/* AÑADIDO: main de prueba; el libro no da valores a la matriz */
int main(void)
{
    double mt[N][M]; /* mt: matriz de prueba, mt[f][c] = 10*f + c */
    int f, c;
    for (f = 0; f < N; f++)
        for (c = 0; c < M; c++)
            mt[f][c] = 10 * f + c;
    version1(mt);
    printf("\n");
    version2(mt);
    return 0;
}
