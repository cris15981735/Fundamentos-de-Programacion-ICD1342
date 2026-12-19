/*
 * Problema 6.24 (resuelto) - página 89
 *
 * Enunciado:
 *   Encontrar un número natural n más pequeño tal que la suma de los n primeros números naturales
 *   exceda el valor de una cantidad introducida por el teclado máximo.
 *
 * Análisis del problema (libro):
 *     En primer lugar se lee el valor de la cantidad introducida por teclado máximo validando la entrada; a continuación, se acu-
 *     mula la serie dada por los distintos números naturales, hasta que se exceda el valor introducido. Esto se realiza mediante
 *     un bucle for cuya salida viene dada precisamente por el valor s >= máximo.
 */

#include <stdio.h>
int main()
{
    int n; /* n: número de términos sumados */
    float s, maximo; /* s: suma 1+2+...+n; maximo: tope */
    do
    {
        printf("valor maximo n \n");
        scanf("%f", &maximo);
    } while (maximo <= 0);
    s = 0;
    for (n = 0; s < maximo;)
    {
        n++;
        s += n;
    }
    printf(" valor de la suma = %6.2f\n", s);
    printf(" valor del numero de terminos = %d\n", n);
    return 0;
}
