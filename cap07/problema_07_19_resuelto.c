/*
 * Problema 7.19 (resuelto) - página 115
 *
 * Enunciado:
 *   La función seno viene definida mediante el siguiente desarrollo en serie.
 *                                                             n
 *                                                                      x2i + 1
 *                                                   sen(x) = Σ (-1)i ———-
 *                                                            i=0     (2i + 1)!
 *
 *   Escriba una función que reciba como parámetro el valor de x así como una cota de error, ycalcule
 *   el seno de x con un error menor que la cota que se le pase.
 *
 * Análisis del problema (libro):
 *   Las fórmula que calcula los valores de sen (x) puede obtenerse de la siguiente forma:
 *
 *   sen(x)= t1+t3+t5+t7+t9+........
 *
 *   donde
 *                                                                     x·x
 *                                                   t1 = x y ti = - ———- ti - 2
 *                                                                   i(i - 1)
 *   La función seno se programa teniendo en cuenta las fórmulas anteriores, y además la parada se
 *   realiza, cuando se han sumado, como máximo 10 términos (i=20), o el siguiente término a sumarse
 *   tiene un valor absoluto menor que una cota de error que se le pasa como parámetro. El programa
 *   principal lee los valores de valor1, valor2, incremento, y cota de error y llame a la función
 *   coseno de biblioteca y la compare con el valor calculado mediante la función programada, para
 *   los valores:
 *
 *   valor1, valor1+incremento, valor1+ 2*incremento,...
 *
 *   hasta que se sobrepase el valor2.
 */

#include <math.h>
#include <stdio.h>
float seno(float x, float error);

int main(void) /* CAMBIO: void main -> int main */
{
    float error, valor1, valor2, inc, x; /* valor1..valor2: intervalo; inc: paso; error: cota del término */
    do
    {
        printf(" dame valor1 valor2 inc error positivo ");
        scanf(" %f %f %f %f", &valor1, &valor2, &inc, &error);
    } while ((valor1 > valor2) || (inc < 0) || (error < 0));
    for (x = valor1; x <= valor2; x += inc)
        printf(" %f    %f   %f     \n", x, sin(x), seno(x, error));
}

float seno(float x, float error)
{
    float term, suma, xx; /* term: término de Taylor; suma: aproximación; xx: x*x */
    int i; /* i: exponente del término. CAMBIO: se quita la variable ii, declarada y no usada */
    suma = x;
    i = 1;
    term = x;
    xx = x * x;
    while (fabs(term) > error && i < 20)
    {
        i += 2;
        term = -term * xx / (i * (i - 1));
        suma = suma + term;
    }
    return (suma);
}
