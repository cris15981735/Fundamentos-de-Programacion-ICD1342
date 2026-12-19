/*
 * Problema 10.6 (resuelto) - página 165
 *
 * Enunciado:
 *   Escriba una función que realice la ordenación interna de un vector de n elementos, por el método
 *   de ordenación de selección.
 *
 * Análisis del problema (libro):
 *     Se basa en el siguiente invariante "seleccionar en cada pasada el elemento más pequeño y colocarlo en la posición que le
 *     corresponde". De esta forma en una primera pasada, encuentra el menor de todos los elementos y lo coloca en la posición
 *     primera del vector (la cero). En la segunda pasada encuentra el siguiente elemento más pequeño (el segundo elemento más
 *     pequeño) y lo coloca en la posición número 2 (la uno). Y así continúa hasta que coloca los n-1 elementos más pequeños
 *     quedando por tanto el vector ordenado.
 */

#include <stdio.h> /* AÑADIDO: printf para el main de prueba */
#define max 20 /* DEPENDENCIA: el libro supone una constante max "previamente declarada" */

/* OBSERVACIÓN: el libro escribe "selecion" (con una sola c); se conserva el nombre */
void selecion(int n, float a[max])
{
    int i, j, k;
    float aux; /* i: posición a rellenar; k: posición del mínimo; aux: intercambio */
    for (i = 0; i < n - 1; i++)

    {
        k = i;
        for (j = i + 1; j < n; j++)
            if (a[j] < a[k])
                k = j;
        aux = a[k];
        a[k] = a[i];
        a[i] = aux;
    }
}

/* AÑADIDO: escribe los n primeros elementos de a */
void escribe(int n, float a[max])
{
    int i; /* i: índice */
    for (i = 0; i < n; i++)
        printf("%g ", a[i]);
    printf("\n");
}

/* AÑADIDO: main de prueba */
int main(void)
{
    float a[max] = {5, 2, 9, 1, 7, 3}; /* a: vector desordenado de prueba */
    escribe(6, a);
    selecion(6, a);
    escribe(6, a);
    return 0;
}
