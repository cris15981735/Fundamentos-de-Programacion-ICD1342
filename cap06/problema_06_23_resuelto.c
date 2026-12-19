/*
 * Problema 6.23 (resuelto) - página 88
 *
 * Enunciado:
 *   Calcular la suma de los términos de la serie: 1/2 + 2/22 + 3/23 + ... + n/2n.
 *
 * Análisis del problema (libro):
 *   Para realizar la suma de la serie, basta con acumular en una variable s los distintos valores de
 *   los términos t = i/2i. Previamente se lee del el valor del número de términos n validando la
 *   entrada, y posteriormente se realiza la acumulación mediante un bucle for.
 */

#include <stdio.h>
#include <math.h>
int main()
{
    int i, n; /* n: número de términos; i: contador */
    float t, s; /* t: término i/2^i; s: suma */
    do
    {
        printf("valor de n \n");
        scanf("%d", &n);
    } while (n <= 0);
    s = 1;
    for (i = 1; i <= n; i++)
    {
        t = (float)i / pow(2, i); /* CORRECCIÓN: "float( i )" es sintaxis de C++, en C es (float)i */
        // Se obliga a que el cociente sea real.
        s += t;
    }
    printf(" valor de la suma = %f\n", s);
    return 0;
}
