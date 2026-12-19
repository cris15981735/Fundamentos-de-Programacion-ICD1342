/*
 * Problema 6.14 (resuelto) - página 82
 *
 * Enunciado:
 *   Escriba un algoritmo que lea dos números enteros positivos y calcule el mínimo común múltiplo de
 *   los dos números.
 *
 * Análisis del problema (libro):
 *   Una forma sencilla de resolver el problema es tener en cuenta que siempre el producto de dos
 *   números positivos cualesquiera coincide con el producto del máximo común divisor por el mínimo
 *   común múltiplo. Entonces, modificando el problema 6.13, se puede obtener el mínimo común
 *   múltiplo. Otra manera también sencilla de resolverlo, es tomar el mínimo común múltiplo como el
 *   mayor de los dos números, y mediante un bucle que itere mientras que los números dados no
 *   dividan al mínimo común múltiplo hacer incrementar en una unidad el mínimo común múltiplo.
 */

#include <stdio.h>
int main()
{
    int n, m, mcm; /* n, m: datos; mcm: candidato a mínimo común múltiplo */
    do
    {
        printf("valor de n >0\n");
        scanf("%d", &n);
    } while (n <= 0);
    do

    {
        printf("valor de m > 0\n");
        scanf("%d", &m);
    } while (m <= 0);
    if (n < m)
        mcm = m;
    else
        mcm = n;
    while ((mcm % m != 0) || (mcm % n != 0))
        mcm++;
    printf(" el minimo comun multiplo es %3d\n", mcm);
    return 0;
}
