/*
 * Problema 7.16 (resuelto) - página 111
 *
 * Enunciado:
 *   Dado un número real p entre cero, un número entero n positivo, y otro número entero i
 *   comprendido entre o y n, se sabe que si un suceso tiene probabilidad de que ocurra p, y el
 *   experimento aleatorio se repite n veces, la probabilidad de que el suceso ocurra i veces viene
 *   dado por la función binomial de parámetros n , p e i dada por la siguiente fórmula.
 *
 *                                                                             i            n-i
 *
 *     Escriba un programa que lea los valores de p, n e i, y calcule el valor dado por la función binomial.
 *
 *   Código del enunciado:
 *     Probabilidad (X = i) =    ni  p (1 - p)
 *
 * Análisis del problema (libro):
 *     El problema usa la función factorial, combinatorio, potencia, y además la binomial programada de acuerdo con la
 *     fórmula.
 */

#include <stdio.h> /* CAMBIO: cabecera estándar con <> */
float factorial(int x);
float combinatorio(int m, int n);
float potencia(float a, int n);
float binomial(float p, int i, int n);

int main(void) /* CAMBIO: void main -> int main */
{

    int n, i; /* n: número de pruebas; i: número de éxitos */
    float p; /* p: probabilidad de éxito */
    do
    {
        printf(" dame porbabilidad p y valor de n ");
        scanf("%f %i", &p, &n);
    } while ((p <= 0) || (p >= 1) || (n <= 0));
    do
    {
        printf(" dame valor de i entre 0 y el valor de n \n");
        scanf("%i", &i);
    } while ((i < 0) || (i > n));
    printf("%8f\n", binomial(p, i, n));
}

float factorial(int x)
{
    float i, f;
    f = 1;
    for (i = 1; i <= x; i++)
        f = f * i;
    return (f);
}

float combinatorio(int m, int n)
{
    float x; /* x: número combinatorio */
    x = factorial(m) / (factorial(n) * factorial(m - n));
    return (x);
}

float potencia(float a, int n)
{
    float i, f;
    f = 1.0;
    for (i = 1; i <= n; i++)
        f = f * a;
    return (f);
}

float binomial(float p, int i, int n)
{
    return (combinatorio(n, i) * potencia(p, i) * potencia(1 - p, n - i));
}
