/*
 * Problema 7.10 (resuelto) - página 107
 *
 * Enunciado:
 *   Escriba una función que decida si un número es perfecto.
 *
 * Análisis del problema (libro):
 *   Se programa la función perfecto, de tal manera que sólo se suman los posibles divisores del
 *   número n que recibe como parámetro comprendido entre 1 y n - 1. Esta función es de tipo lógico,
 *   y por lo tanto devuelve el valor de la expresión acu==n.
 */
#include <stdio.h> /* AÑADIDO: necesario para el main de prueba */

int perfecto(int n)
{
    int i, acu; /* i: posible divisor; acu: suma de divisores propios */
    acu = 0;
    for (i = 1; i < n; i++)
        if (n % i == 0)
            acu += i;
    return (acu == n);
}

/* AÑADIDO: main de prueba: muestra los perfectos menores que 10000 (6, 28, 496, 8128). */
int main(void)
{
    int n; /* n: número que se comprueba */
    for (n = 1; n < 10000; n++)
        if (perfecto(n))
            printf("%d es perfecto\n", n);
    return 0;
}
