/*
 * Problema 7.21 (resuelto) - página 117
 *
 * Enunciado:
 *   La función coseno viene definida mediante el siguiente desarrollo en serie.
 *                                                             n
 *                                                                      x2i
 *                                                    cos(x) = Σ (-1)i ——
 *                                                             i=0     (2i)!
 *
 *   Escribe una función que reciba como parámetro el valor de x así como una cota de error, y
 *   calcule el coseno de x con un error menor que la cota que se le pase. Compare el valor obtenido,
 *   por la función de biblioteca y la programada.
 *
 * Análisis del problema (libro):
 *   Las fórmula que calcula los valores de cos(x) puede obtenerse de la siguiente forma:
 *
 *   cos(x)= t0+t2+t4+t6+t8+...
 *
 *                           x·x
 *   donde t0 = 1 y ti = - ———- ti - 2
 *                         i(i - 1)
 *   La función coseno se programa teniendo en cuenta las fórmulas anteriores, y además la parada se
 *   realiza, cuando se han sumado, como máximo 20 términos (i=20), o el siguiente término a sumarse
 *   tiene un valor absoluto menor que una cota de error que se le pasa como parámetro. El programa
 *   principal lee los valores de valor1, valor2, incremento , y cota de error y llame a la función
 *   coseno de biblioteca y la compare con el valor calculado mediante la función programada, para
 *   los valores:
 *
 *   valor1, valor1+ incremento, valor1+ 2*incremento ,...
 *
 *   hasta que se sobrepase el valor2.
 */

#include <math.h>
#include <stdio.h>
float coseno(float x, float error);

int main(void) /* CAMBIO: void main -> int main */
{
    float error, valor1, valor2, inc, x; /* valor1..valor2: intervalo; inc: paso; error: cota del término */
    do
    {
        printf(" dame valor1 valor2 inc error positivo ");
        scanf(" %f %f %f %f", &valor1, &valor2, &inc, &error);
    } while ((valor1 > valor2) || (inc < 0) || (error < 0));
    for (x = valor1; x <= valor2; x += inc)
        printf(" %f    %f   %f     \n", x, cos(x), coseno(x, error));
}

float coseno(float x, float error)

{
    float term, suma, xx; /* term: término de Taylor; suma: aproximación; xx: x*x */
    int i; /* i: exponente del término. CAMBIO: se quita la variable ii, declarada y no usada */
    suma = 1.0;
    i = 0;
    term = 1.0;
    xx = x * x;
    while (fabs(term) > error && i < 20)
    {
        i += 2;
        term = -term * xx / (i * (i - 1));
        suma = suma + term;
    }
    return (suma);
}
