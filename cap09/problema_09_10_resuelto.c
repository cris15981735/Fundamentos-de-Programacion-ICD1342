/*
 * Problema 9.10 (resuelto) - página 144
 *
 * Enunciado:
 *   Escriba funciones C que usando las definiciones del ejercicio 9.8 se encargue de asignar a un
 *   vector otro vector, que escriba, el mayor y menor elemento de un vector así como sus posiciones,
 *   que decida si un vector es simétrico, antisimético, y mayoritario.
 *
 * Análisis del problema (libro):
 *     La solución se plantea mediante la programación de las siguientes funciones:
 *
 *     • asigna. Recibe como parámetro un vector a y devuelve un vector b que es una copia del vector a.
 *     • mayormenor. Se encarga de escribir el mayor y menor elemento del vector así como las posiciones en que se encuentra.
 *     • simétrico. Decide si un vector es simétrico. (Un vector de n datos se dice que es simétrico si el contenido de la posición
 *       i_ésima coincide con el que ocupa la posición n-i_ésima, siempre que el número de elementos que almacene el vector
 *       sea n).
 *     • antisimétrico. Decide si un vector es antisimétrico. (Un vector de n datos se dice que es antisimétrico si el contenido
 *       de la posición i_ésima coincide con el que ocupa la posición n-i_ ésima cambiada de signo, siempre que el número de ele-
 *       mentos que almacene el vector sea n).
 *     • Mayoritario. Decide si un vector es mayoritario. (Un vector de n datos se dice que es mayoritario, si existe un elemen-
 *       to almacenado en el vector que se repite más de n/2 veces).
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 144). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

#define max 11 /* longitud máxima, como en el ejercicio 9.8 */

void asigna(int n, float a[max], float b[max])
{
    int i; /* índice */
    for (i = 0; i < n; i++)
        b[i] = a[i];
}

void mayormenor(int n, float a[max])
{
    int i, pmay = 0, pmen = 0; /* i: índice; pmay, pmen: posiciones del mayor y menor */
    for (i = 1; i < n; i++)
    {
        if (a[i] > a[pmay])
            pmay = i;
        if (a[i] < a[pmen])
            pmen = i;
    }
    printf("mayor %g en la posición %d, menor %g en la posición %d\n", a[pmay], pmay, a[pmen], pmen);
}

/* simetrico(): a[i] == a[n-1-i] para todo i */
int simetrico(int n, float a[max])
{
    int i; /* índice */
    for (i = 0; i < n / 2; i++)
        if (a[i] != a[n - 1 - i])
            return 0;
    return 1;
}

/* antisimetrico(): a[i] == -a[n-1-i] para todo i (el central debe ser 0) */
int antisimetrico(int n, float a[max])
{
    int i; /* índice */
    for (i = 0; i <= n / 2 && i < n; i++)
        if (a[i] != -a[n - 1 - i])
            return 0;
    return 1;
}

/* mayoritario(): algún elemento aparece más de n/2 veces */
int mayoritario(int n, float a[max])
{
    int i, j, cont; /* i, j: índices; cont: apariciones de a[i] */
    for (i = 0; i < n; i++)
    {
        cont = 0;
        for (j = 0; j < n; j++)
            if (a[j] == a[i])
                cont++;
        if (cont > n / 2)
            return 1;
    }
    return 0;
}

int main(void)
{
    float a[max] = {1, 2, 3, 2, 1}, b[max], c[max] = {-2, 1, 0, -1, 2}, d[max] = {4, 4, 1, 4, 2}; /* datos de prueba */
    int n = 5;                                                                                       /* dimensión */
    asigna(n, a, b);
    mayormenor(n, b);
    printf("a simétrico: %d  c antisimétrico: %d  d mayoritario: %d  a mayoritario: %d\n",
           simetrico(n, a), antisimetrico(n, c), mayoritario(n, d), mayoritario(n, a));
    return 0;
}
