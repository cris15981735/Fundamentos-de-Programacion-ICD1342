/*
 * Problema 8.5 (resuelto) - página 127
 *
 * Enunciado:
 *   Escriba una función recursiva que calcule los valores de la función funcionx definida de la
 *   siguiente forma: funcionx(0) = 0, funcionx(1) = 1 funcionx(2) = 2 funcionx(n) = funcionx(n-3)+
 *   2*funcionx(n-2)+funcionx(n-1) si n > 2.
 *
 * Análisis del problema (libro):
 *   La función funcionx está definida recursivamente por lo que su codificación sigue exactamente el
 *   esquema indicado. Los primeros valores de esta función son;. 0, 1, 2, 4, 9, 19, 41,...
 */
#include <stdio.h> /* AÑADIDO: para el main de prueba */

int funcionx(int n)
{
    if (n <= 2)
        return (n);
    else
        return (funcionx(n - 3) + 2 * funcionx(n - 2) + funcionx(n - 1));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    int n; /* n: término de la sucesión */
    for (n = 0; n <= 10; n++)
        printf("funcionx(%d) = %d\n", n, funcionx(n));
    return 0;
}
