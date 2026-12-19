/*
 * Problema 10.5 (resuelto) - página 165
 *
 * Enunciado:
 *   Escriba una función que realice la ordenación interna de un vector de n elementos, por el método
 *   de ordenación de burbuja.
 *
 * Análisis del problema (libro):
 *     La ordenación por burbuja se basa en comparar elementos contiguos del vector e intercambiar sus valores si están desorde-
 *     nados. Si el vector tiene los elementos a[0], a[1],....,a[n-1]. El método comienza comparando a[0] con a[1]; si
 *     están desordenados, se intercambian entre sí. A continuación se compara a[1] con a[2]. Se continua comparando a[2]
 *     con a[3], intercambiándolos si están desordenados,... hasta comparar a[n-2] con a[n-1] intercambiándolos si están
 *     desordenadoS. Estas operaciones constituyen la primera pasada a través de la lista. Al terminar esta pasada el elemento
 *     mayor está en la parte superior de la lista. El proceso descrito se repite durante n-1 pasadas teniendo en cuenta que en la
 *     pasada i el se ha colocado el elemento mayor de las posiciones 0,.....,n-i en la posición n-i. De esta forma cuando i
 *     toma el valor n-1, el vector está ordenado.
 */

#include <stdio.h> /* AÑADIDO: printf para el main de prueba */
#define max 20 /* DEPENDENCIA: el libro supone una constante max "previamente declarada" */

void burbuja(int n, float a[max])
{
    int i, j;
    float aux; /* i: pasada; j: índice de comparación; aux: intercambio */
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1])
            {
                aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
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
    burbuja(6, a);
    escribe(6, a);
    return 0;
}
