/*
 * Problema 10.12 (resuelto) - página 169
 *
 * Enunciado:
 *   Escriba una función recursiva que implemente el método de ordenación rápida Quick_ Sort que
 *   ordene un array de n elementos.
 *
 * Análisis del problema (libro):
 *   El algoritmo de ordenación rápida divide el array a en dos subarrays (sublistas). Se selecciona
 *   un elemento específico del array a[centro] llamado pivote y se divide el array original en dos
 *   subarrays, de tal manera que los elementos menores o iguales que a[centro] se colocan en la
 *   parte izquierda y los mayores o iguales en la parte derecha. Posteriormente se ordenan la parte
 *   izquierda y la derecha mediante dos llamadas recursivas.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 169). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

/* quicksort(): ordena a[primero..ultimo] tomando como pivote el elemento central */
void quicksort(int a[], int primero, int ultimo)
{
    int i = primero, j = ultimo; /* índices que recorren desde los extremos */
    int pivote = a[(primero + ultimo) / 2]; /* a[centro] */
    int aux; /* para intercambiar */
    do
    {
        while (a[i] < pivote)
            i++;
        while (a[j] > pivote)
            j--;
        if (i <= j)
        {
            aux = a[i];
            a[i] = a[j];
            a[j] = aux;
            i++;
            j--;
        }
    } while (i <= j);
    if (primero < j) /* ordena la sublista izquierda */
        quicksort(a, primero, j);
    if (i < ultimo) /* ordena la sublista derecha */
        quicksort(a, i, ultimo);
}

int main(void)
{
    int a[] = {25, 8, 41, 3, 17, 8, 60, 1, 33}; /* datos de prueba */
    int n = 9, k; /* n: cantidad; k: índice */
    quicksort(a, 0, n - 1);
    for (k = 0; k < n; k++)
        printf("%d ", a[k]);
    printf("\n");
    return 0;
}
