/*
 * Problema 6.19 (resuelto) - página 85
 *
 * Enunciado:
 *   El valor de ex se puede aproximar por la suma
 *            x2       x3           xn
 *   1+x+ + +...+
 *            2!       3!           n!
 *   Escribir un programa que tome un valor de x como entrada y visualice la suma para cada uno de
 *   los valores de 1 a 100.
 *
 * Análisis del problema (libro):
 *   El problema se resuelve teniendo en cuenta que para calcular el valor de la serie, basta con ir
 *   acumulando los sucesivos valores del término, y que cada término de la serie se obtiene del
 *   inmediatamente anterior, multiplicando por x y dividiendo por
 *
 *   i, siendo i un contador que indica el número de término que se está sumando. Por ejemplo x3/3!=
 *   x2/2!*(x/3). El término cero es 1, el término 1 es x, y así sucesivamente.
 */

#include <stdio.h>
int main()
{
    int i; /* i: número del término */
    float x, t, e; /* x: exponente; t: término x^i/i!; e: suma parcial de e^x */
    printf("valor de x \n");
    scanf("%f", &x);
    e = 1;
    t = 1;
    // se han inicializado el valor de e y del término t
    printf(" distintos valores \n");
    for (i = 1; i <= 100; i++)
    {
        t *= x / i;
        // se recalculó el nuevo término
        e += t;
        // se recalculó la nueva suma
        printf(" i= %d , e= %f \n", i, e);
    }
    return 0;
}
