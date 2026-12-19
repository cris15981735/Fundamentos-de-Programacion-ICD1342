/*
 * Problema 7.1 (resuelto) - página 101
 *
 * Enunciado:
 *   La función factorial se define de la siguiente forma. Factorial(n) = 1 si n=0, y factorial(n) =
 *   n* factorial(n-1) si n>0. Escriba la función factorial, y un programa que la llame para
 *   distintos valores de n.
 *
 * Análisis del problema (libro):
 *   La función factorial, se programa no recursivamente, usando un bucle ascendente, inicializando
 *   un acumulador a 1 y multiplicando en cada iteración el acumulador por la variable de control del
 *   bucle.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
float factorial(int x);

int main(void) /* CAMBIO: void main -> int main */
{
    float x, y, i; /* x, y: extremos del intervalo; i: número cuyo factorial se escribe */
    printf(" dame dos números ");
    scanf("%f%f", &x, &y);
    for (i = x; i <= y; i++)
    {
        printf("%8.0f %s %8.0f\n", i, "factorial", factorial(i)); /* CORRECCIÓN: sobraba una "}" */
    }
}
float factorial(int x)
{
    float i, f; /* i: contador; f: acumulador del producto */
    f = 1.0;
    for (i = 1; i <= x; i++)
        f = f * i;
    return (f);
}
