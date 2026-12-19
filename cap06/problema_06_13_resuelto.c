/*
 * Problema 6.13 (resuelto) - página 81
 *
 * Enunciado:
 *   Implementar el algoritmo de Euclides que encuentra el máximo común divisor de dos números
 *   enteros y positivos.
 *
 * Análisis del problema (libro):
 *   El algoritmo transforma un par de enteros positivos (n, m) en una par (n1, m1), dividiendo
 *   repetidamente el entero mayor por el menor y reemplazando el mayor por el menor y el menor por
 *   el resto. Cuando el resto es 0, el número más pequeño distinto de cero de la pareja será el
 *   máximo común divisor de la pareja original.
 *      La codificación que se realiza, lee primeramente los números enteros n y m, validando la entrada. Posteriormente median-
 *   te otro bucle se efectúan las correspondientes transformaciones para obtener el máximo común
 *   divisor.
 */

#include <stdio.h>
int main()
{
    int r, n, m; /* n, m: datos; r: resto en el algoritmo de Euclides */
    do
    {
        printf("valor de n >0\n");
        scanf("%d", &n);
    } while (n <= 0);
    do
    {
        printf("valor de m >0\n");
        scanf("%d", &m);
    } while (m <= 0);
    /* no es necesario comenzar en n con el mayor, ya que el
                                  algoritmo de Euclides lo primero que hace es intercambiar
                                  valores */
    printf(" el maximo comum divisor entre %3d y %3d\n", n, m);
    r = n % m;
    while (r != 0)
    {
        n = m;
        m = r;
        r = n % m;
    }
    printf(" es %3d\n", m);
    return 0;
}
