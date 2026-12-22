/*
 * Problema 13.15 (resuelto) - página 222
 *
 * Enunciado:
 *   Una malla de números enteros representa imágenes, cada entero expresa la intensidad luminosa de
 *   un punto. Un punto es un elemento «ruido» cuando su valor se diferencia en dos o más unidades
 *   del valor medio de los ocho puntos que le rodean. Escribir un programa que tenga como entrada
 *   las dimensiones de la malla, reserve memoria dinámicamente para una matriz en la que se lean los
 *   valores de la malla. En una función que reciba una malla, devuelva otra malla de las mismas
 *   dimensiones donde los elementos «ruido» tengan el valor 1 y los que no lo son valor 0. Todos los
 *   puntos que se encuentran en el contorno de la malla no tienen «ruido».
 *
 * Análisis del problema (libro):
 *   En este caso la malla se diseña como un arreglo (array) bidimensional de filas y columnas, en
 *   vez de, como en otros casos, definir primero un array de punteros que contendrán la dirección de
 *   las filas.
 *       En la entrada de datos desde la línea de órdenes hacia el argumento argv de la función main, hay que recordar siempre
 *   que los argumentos se almacenan como cadenas de caracteres a las que apuntan los punteros del
 *   array direccionado por argv; por tanto, si un argumento es numérico, ha de ser convertido a
 *   entero antes de ser asignado a una variable entera o real.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 222). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <stdlib.h>

/* ruido(): devuelve una malla nueva con 1 donde el punto es ruido y 0 donde no.
   La malla se guarda como un arreglo de filas*columnas enteros: m[i*col + j]. */
int *ruido(const int *m, int fil, int col)
{
    int *r = calloc((size_t)fil * col, sizeof(int)); /* resultado; el contorno queda en 0 */
    int i, j, di, dj; /* índices */
    if (r == NULL)
        return NULL;
    for (i = 1; i < fil - 1; i++)
        for (j = 1; j < col - 1; j++)
        {
            double media = 0; /* media de los ocho vecinos */
            for (di = -1; di <= 1; di++)
                for (dj = -1; dj <= 1; dj++)
                    if (di != 0 || dj != 0)
                        media += m[(i + di) * col + (j + dj)];
            media /= 8;
            if (m[i * col + j] - media >= 2 || media - m[i * col + j] >= 2)
                r[i * col + j] = 1;
        }
    return r;
}

/* Uso: programa filas columnas  (las dimensiones llegan por la línea de órdenes) */
int main(int argc, char *argv[])
{
    int fil, col, i, j; /* dimensiones e índices */
    int *m, *r; /* malla leída y malla de ruido */
    if (argc < 3)
    {
        printf("Uso: %s filas columnas\n", argv[0]);
        return 1;
    }
    fil = atoi(argv[1]); /* los argumentos son cadenas: se convierten a entero */
    col = atoi(argv[2]);
    if (fil <= 0 || col <= 0)
        return 1;
    m = malloc((size_t)fil * col * sizeof(int));
    if (m == NULL)
        return 1;
    printf("Introduzca los %d valores de la malla:\n", fil * col);
    for (i = 0; i < fil * col; i++)
        if (scanf("%d", &m[i]) != 1)
            m[i] = 0;
    r = ruido(m, fil, col);
    if (r == NULL)
    {
        free(m);
        return 1;
    }
    for (i = 0; i < fil; i++)
    {
        for (j = 0; j < col; j++)
            printf("%d ", r[i * col + j]);
        printf("\n");
    }
    free(m);
    free(r);
    return 0;
}
