/*
 * Problema 6.27 (resuelto) - página 90
 *
 * Enunciado:
 *   Calcular todos los números de tres cifras tales que la suma de los cuadrados de las cifras es
 *   igual al valor del número.
 *
 * Análisis del problema (libro):
 *   La solución se plantea mediante un bucle que recorre todos los números de tres cifras. En cada
 *   iteración del bucle se calcula cada una de las cifras del número y se comprueba la condición en
 *   cuyo caso se escribe. Si el número i =c3c2c1 entonces la condición indicada es i =c1*c1+ c2*c2+
 *   c3*c3. Para calcular las cifras basta con usar el cociente y la división entera.
 */

#include <stdio.h>
int main()
{
    int c1, c2, c3, i, x; /* c1, c2, c3: cifras de unidades, decenas y centenas; i: número; x: copia de trabajo */
    printf(" lista de numeros que cumplen la condicion\n");
    for (i = 100; i <= 999; i++)
    {
        x = i;
        c1 = x % 10;
        x = x / 10;
        c2 = x % 10;
        x = x / 10;
        c3 = x;
        // ya se han calculado las tres cifras
        if (c1 * c1 + c2 * c2 + c3 * c3 == i)
            printf(" numero %d\n", i);
    }
    return 0;
}
