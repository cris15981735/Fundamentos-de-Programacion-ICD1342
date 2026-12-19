/*
 * Problema 6.22 (resuelto) - página 88
 *
 * Enunciado:
 *   Calcular la suma de la serie 1/1 +1/2 + ... + 1/n donde n es un número que se introduce por
 *   teclado.
 *
 * Análisis del problema (libro):
 *   Para realizar la suma de la serie, basta con acumular en una variable s los distintos valores de
 *   los términos t = 1/i. Previamente se lee del el valor del número de términos n validando la
 *   entrada y posteriormente con un bucle for controlado por la variable i se va realizando la
 *   correspondiente acumulación.
 */

#include <stdio.h>
int main()
{
    int i, n; /* n: número de términos; i: contador */
    float t, s; /* t: término 1/i; s: suma */
    do
    {
        printf("valor de n \n");
        scanf("%d", &n);
    } while (n <= 0);
    s = 1;
    for (i = 1; i <= n; i++)
    {
        t = 1.0 / i;
        // para obligar a que la división sea real se pone 1.0
        s += t;
    }
    printf(" valor de la suma = %f\n", s);
    return 0;
}
