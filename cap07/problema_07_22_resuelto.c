/*
 * Problema 7.22 (resuelto) - página 118
 *
 * Enunciado:
 *   La descomposición en base 2 de todo número, permite en particular que todo número en el
 *   intervalo (0,1), se pueda escribir como límite de la serie
 *                                                                    n
 *                                                                        1
 *                                                                    Σ±—
 *                                                                    i=1 2i
 *
 *      donde la elección del signo sg(i) depende del número que se trate.
 *        El signo del primer término es siempre positivo. Una vez calculado los signos de los n primeros, para calcular el signo
 *      del siguiente término se emplea el esquema: signo es positivo sg(n+1)=+1 si se cumple:
 *                                                                n
 *                                                                         1
 *                                                               Σ sg(i) —
 *                                                               i=1     2i
 *                                                           2                 >x
 *      en caso contrario, sg(n+1)= -1.
 *        Escriba un programa que calcule el logaritmo en base dos de un número x>0 con un error absoluto menor o igual que
 *      épsilon ( x y épsilon son datos).
 *
 * Análisis del problema (libro):
 *      Si x está en el intervalo (0,1) entonces log2(x) = -log2(1/x). Si x es mayor que 2 entonces es obvio que log2(x) = 1
 *      + log2(x/2).
 *      Por tanto para programar la función log2() basta con tener en cuenta las propiedades anteriores. El problema se resuelve
 *      escribiendo las siguientes funciones:
 *
 *      • Alog2 que calcula el logaritmo en base 2 de cualquier x, y que llamará a las funciones alog01, alog12, o bien alog1i.
 *      • Alog12 se programa teniendo en cuenta el desarrollo de la serie en el intervalo [1,2].
 *      • La función signo determina en el propio avance del desarrollo de la suma.
 *      • La función Alog01, se programa, de acuerdo con la propiedad del intervalo (0,1). Llamará, o bien a la función alog12,
 *        o bien a la función alog1i, dependiendo de que 1/x sea menor, o igual que dos, o bien sea estrictamente mayor.
 *      • La función alog2i, se programa de acuerdo con la propiedad de los números estrictamente mayores que dos.
 *
 *      El programa principal lee la cota de error, y llama a la función alog2 para varios valores de prueba. Se muestra el resulta-
 *      do obtenido de la función alog2 y con la función de librería log().
 */

#include <math.h>
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: exit, atoi */

float alog2(float x, float eps);
float alog01(float x, float eps);
float alog12(float x, float eps);
float alog2i(float x, float eps);

int main(void) /* CAMBIO: void main -> int main */
{
    float x, eps; /* x: dato; eps: cota de error */
    do
    {
        printf(" dame cota de error positiva ");
        scanf("%f", &eps);
    } while (eps <= 0);
    printf("    dato log2 máquina \n");
    for (x = 0.01; x <= 1.06; x += 0.05)
    {
        printf("%6.3f %10.6f", x, alog2(x, eps));
        printf("%10.6f\n", log(x) / log(2));
    }
}

float alog2(float x, float eps)
{
    float valor; /* valor: logaritmo calculado */
    if (x <= 0)
    {
        printf(" error logaritmo negativo ");
        exit(1);
    }
    else if (x < 1)
        valor = alog01(x, eps);
    else if (x <= 2)
        valor = alog12(x, eps);
    else
        valor = alog2i(x, eps);
    return valor;
}

float alog01(float x, float eps)
{
    if ((1 / x) > 2.0)
        return (-alog2i(1 / x, eps));
    else
        return (-alog12(1 / x, eps));
}

float alog12(float x, float eps)
{
    float term = 1.0, suma = 1.0; /* term: paso de la bisección; suma: aproximación de log2(x) */
    float l2 = log(2.0); /* CORRECCIÓN: l2 no estaba declarada. l2: logaritmo neperiano de 2 */
    while (fabs(term) > eps)
    {
        term = term / 2;

        if (exp(l2 * suma) <= x)
            suma += term;
        else
            suma -= term;
    }
    return (suma);
}

float alog2i(float x, float eps)
{
    float acu = 0; /* acu: parte entera del logaritmo */
    while (x > 2)
    {
        x = x / 2;
        acu = acu + 1;
    }
    acu = acu + alog12(x, eps);
    return (acu);
}
