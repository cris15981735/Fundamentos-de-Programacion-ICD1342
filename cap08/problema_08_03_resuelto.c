/*
 * Problema 8.3 (resuelto) - página 126
 *
 * Enunciado:
 *   Escriba una función que dado un número entero positivo n calcule el número de fibonacci
 *   asociado.
 *
 * Análisis del problema (libro):
 *   Los números de fibonacci son 0, 1, 1 , 2, 3, 5, 8, 13, ... donde para n=0 fibonacci(0)=0, para
 *   n=1 fibonacci(1)=1, y si n>1 tenemos que fibonacci(n) = fibonacci(n - 1) + fibonacci(n - 2).
 */
#include <stdio.h> /* AÑADIDO: para el main de prueba */

int fibonacci(int n)
{
    if (n <= 1)
        return (n);
    else
        return (fibonacci(n - 1) + fibonacci(n - 2));
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    int n; /* n: posición en la sucesión */
    for (n = 0; n <= 15; n++)
        printf("fibonacci(%d) = %d\n", n, fibonacci(n));
    return 0;
}
