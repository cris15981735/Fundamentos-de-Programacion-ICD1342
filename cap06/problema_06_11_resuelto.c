/*
 * Problema 6.11 (resuelto) - página 80
 *
 * Enunciado:
 *   Diseñar e implementar un programa que solicite a su usuario un valor no negativo n y visualice
 *   la siguiente salida:
 *
 *   1 2 3 ........ n-1 n 1 2 3 ........ n-1 ... ... ... ... 1 2 3 1 2 1
 *
 * Análisis del problema (libro):
 *   Un primer bucle debe validar la entrada del dato n. Para escribir la tabla anterior se
 *   implementan dos bucles anidados.
 */

#include <stdio.h>
int main()
{
    int i, j, n; /* n: número de filas; i: fila; j: columna */
    do
    {
        printf("valor de n >0\n");
        scanf("%d", &n);
    } while (n <= 0);
    // termina la lectura de n
    for (i = n; i >= 1; i--)   // para cada una de las filas descendentemente
    {
        for (j = 1; j <= i; j++)
            // para cada una de las columnas

            printf("%2d", j);
        printf("\n");   // salta de línea
    }
    return 0;
}
