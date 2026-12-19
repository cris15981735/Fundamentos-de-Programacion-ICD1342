/*
 * Problema 12.9 (resuelto) - página 200
 *
 * Enunciado:
 *   El prototipo de una función es
 *
 *   La función tiene como propósito mostrar por pantalla la matriz. El primer argumento se
 *   corresponde con una matriz entera, el segundo y tercero es el número de filas y columnas de la
 *   matriz. Escriba la implementación de la función aplicando la aritmética de punteros.
 *
 *   Código del enunciado: ver el programa más abajo.
 */

#include <stdio.h> /* AÑADIDO */

void escribe_mat(int **t, int nf, int nc);

void escribe_mat(int **t, int nf, int nc)
{
    int f, c; /* f: fila; c: columna */
    for (f = 0; f < nf; f++)
        for (c = 0; c < nc; c++) /* CORRECCIÓN: "c<nc, c++" (coma por punto y coma) */
            printf("Elemento de la fila %d y columna %d: %d\n", f, c, *((int *)t + f * nc + c)); /* CORRECCIÓN: con int** la aritmética salta punteros, no enteros; se trata t como int* (la matriz está en memoria de forma lineal) */
}

/* AÑADIDO: main de prueba con una matriz 2x3 */
int main(void)
{
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}}; /* a: matriz de prueba */
    escribe_mat((int **)a, 2, 3);
    return 0;
}
