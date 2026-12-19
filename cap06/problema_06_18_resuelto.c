/*
 * Problema 6.18 (resuelto) - página 85
 *
 * Enunciado:
 *   Un número perfecto es un entero positivo, que es igual a la suma de todos los enteros positivos
 *   (excluido el mismo) que son divisores del número. El primer número perfecto es 6, ya que los
 *   divisores de 6 son 1, 2, 3 y 1 + 2 + 3 = 6. Escribir un programa que lea un número entero
 *   positivo n y decida si es perfecto.
 *
 * Análisis del problema (libro):
 *     Se lee el número n en un bucle validando la entrada. Posteriormente en un bucle for, prueba todos los posibles candidatos
 *     a divisores menores que n (basta con empezar en 1 y avanzar de uno en uno hasta llegar a n-1. Podría mejorarse el bucle
 *     llegando sólo a la raíz cuadrada de n). Estos divisores se van acumulando en un acumulador, para al final del bucle com-
 *     probar la condición de perfecto y dar el mensaje correspondiente.
 */

#include <stdio.h>
int main()
{
    int i, n, resto, acu; /* n: número; i: posible divisor; resto: n % i; acu: suma de divisores */
    do
    {
        printf("valor de n > 0\n");
        scanf("%d", &n);
    } while (n <= 0);
    acu = 0;
    // acu contendrá en todo momento la suma de todos lo divisores
    // conocidos de n menores que i
    for (i = 1; i < n; i++)
    {
        resto = n % i;
        if (resto == 0)
            acu += i; /* nuevo divisor*/
    }
    if (n == acu)
        printf(" el numero %d es perfecto\n", n);
    else
        printf(" el numero %d no es perfecto \n", n);
    return 0;
}
