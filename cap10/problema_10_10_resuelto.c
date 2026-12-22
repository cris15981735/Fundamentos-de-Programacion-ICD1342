/*
 * Problema 10.10 (resuelto) - página 168
 *
 * Enunciado:
 *   Escriba dos funciones que realicen la ordenación interna de un vector de n elementos, por los
 *   método de ordenación de inserción.
 *
 * Análisis del problema (libro):
 *   Se basa en realizar un total de n-1 iteraciones sobre un vector que almacene n datos. En la
 *   iteración número i, se cumple antes de empezar que el vector se encuentra ordenado desde las
 *   posiciones 0,1,...., i-2., y al final de la pasada el vector queda ordenado hasta la posición
 *   número i-1. Para realizarlo, el método realiza una búsqueda secuencial o binaria (dos métodos
 *   distintos) de la posición k donde debe colocarse el elemento que ocupa en el vector la posición
 *   i-1. Posteriormente intercambia los contenidos de las posiciones k, e i-1. En la codificación
 *   que se presenta hay que tener en cuenta que si i comienza por cero entonces el número de
 *   iteraciones es siempre uno más. Se codifica el método de ordenación por inserción lineal y
 *   binaria.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 168). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

/* insercionLineal(): en cada pasada busca secuencialmente, hacia atrás, el lugar
   del elemento a[i] dentro de la parte ya ordenada a[0..i-1] y lo inserta allí. */
void insercionLineal(int a[], int n)
{
    int i, k; /* i: elemento a insertar; k: posición donde se desplaza */
    int x; /* valor que se inserta */
    for (i = 1; i < n; i++)
    {
        x = a[i];
        for (k = i; k > 0 && a[k - 1] > x; k--)
            a[k] = a[k - 1];
        a[k] = x;
    }
}

/* insercionBinaria(): igual, pero la posición se busca con búsqueda binaria. */
void insercionBinaria(int a[], int n)
{
    int i, j; /* i: elemento a insertar; j: para desplazar */
    int izq, der, centro; /* límites de la búsqueda binaria */
    int x; /* valor que se inserta */
    for (i = 1; i < n; i++)
    {
        x = a[i];
        izq = 0;
        der = i - 1;
        while (izq <= der)
        {
            centro = (izq + der) / 2;
            if (a[centro] > x)
                der = centro - 1;
            else
                izq = centro + 1;
        }
        for (j = i; j > izq; j--) /* izq es la posición donde va x */
            a[j] = a[j - 1];
        a[izq] = x;
    }
}

void escribe(int a[], int n)
{
    int i; /* índice */
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

int main(void)
{
    int a[] = {8, 3, 9, 1, 5, 3, 7}, b[] = {8, 3, 9, 1, 5, 3, 7}; /* datos de prueba */
    int n = 7; /* cantidad de datos */
    insercionLineal(a, n);
    insercionBinaria(b, n);
    printf("lineal:  ");
    escribe(a, n);
    printf("binaria: ");
    escribe(b, n);
    return 0;
}
