/*
 * Problema 8.1 (resuelto) - página 125
 *
 * Enunciado:
 *   Escriba una función recursiva para calcular el factorial de un número entero positivo.
 *
 * Análisis del problema (libro):
 *   Si n es un numero positivo se sabe que 0!=1 y si n>0 entonces se tiene que n! = n*(n-1)!. La
 *   función factorial codifica el algoritmos recursivamente .
 */
#include <stdio.h> /* AÑADIDO: para el main de prueba */

int factorial(int n)
{
    int aux; /* aux: resultado parcial */

    if (n <= 1)
        aux = 1;
    else
        aux = n * factorial(n - 1);
    return (aux);
}

/* AÑADIDO: main de prueba (el libro solo da la(s) función(es)). */
int main(void)
{
    int n; /* n: valor de prueba */
    for (n = 0; n <= 10; n++)
        printf("%d! = %d\n", n, factorial(n));
    return 0;
}
