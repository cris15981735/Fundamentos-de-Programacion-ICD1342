/*
 * Problema 10.11 (resuelto) - página 168
 *
 * Enunciado:
 *   Escriba una función que realice la ordenación interna de un vector de n elementos, por los
 *   método de ordenación Shell.
 *
 * Análisis del problema (libro):
 *   Se divide el vector original (n elementos) en n/2 listas de dos elementos con un intervalo entre
 *   los elementos de cada lista de n/2 y se clasifica cada lista por separado. Se divide
 *   posteriormente el vector en n/4 listas de cuatro elementos con un intervalo o salto de n/4 y, de
 *   nuevo, se clasifica cada lista por separado. Se repite el proceso dividiendo en grupos n/8,
 *   n/16, ....(esta secuencia puede cambiarse) hasta que, en un último paso, se clasifica la lista
 *   de n elementos. La clasificación de cada una de las listas puede hacerse por cualquier método en
 *   este caso se hará por el método de inserción lineal.
 */

#include <stdio.h> /* AÑADIDO: printf para el main de prueba */
#define max 20 /* DEPENDENCIA: el libro supone una constante max "previamente declarada" */

void shell(int n, float a[max])
{
    int i, j, k, salto; /* salto: distancia entre elementos comparados; j, k: pareja comparada */

    float aux; /* aux: intercambio */
    salto = n / 2;
    while (salto > 0)
    {
        for (i = salto; i < n; i++)
        {
            j = i - salto;
            while (j >= 0)
            {
                k = j + salto;
                if (a[j] <= a[k])
                    j = -1;
                else
                {
                    aux = a[j];
                    a[j] = a[k];
                    a[k] = aux;
                    j = j - salto;
                }
            }
        }
        salto = salto / 2;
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
    shell(6, a);
    escribe(6, a);
    return 0;
}
