/*
 * Problema 8.12 (resuelto) - página 133
 *
 * Enunciado:
 *   Escriba una función recursiva que calcule la función de Ackermann definida de la siguiente
 *   forma: A(m, n) = n + 1 si m = 0 A(m, n) = A (m- 1, 1) si n = 0 A(m, n) = A(m - 1, A(m, n - 1))
 *   si m > 0, y n > 0
 *
 * Análisis del problema (libro):
 *     La función recursiva queda perfectamente definida en el propio problema por lo que su codificación en C se realiza exac-
 *     tamente igual que la propia definición. En la codificación se incluye un programa principal con sucesivas llamadas a la fun-
 *     ción Akerman.
 *
 * Codificación:
 *     Ejecución
 */

#include <stdio.h>
double akerman(int m, int n)
{
    if (m == 0)
        return n + 1;
    else if (n == 0)
        return (akerman(m - 1, 1));
    else
        return (akerman(m - 1, akerman(m, n - 1)));
}

int main()
{
    long a; /* a: valor de Ackermann */

    int i, j; /* i: fila (m); j: columna (n) */
    char sig;
    for (i = 1; i <= 3; i++)
    {
        printf(" fila %d :", i);
        for (j = 1; j <= 8; j++)
        {
            a = akerman(i, j);
            printf(" %ld ", a);   /* CAMBIO: %ld porque a es long */
        }
        printf("\n");
    }
    puts("\nPresione una tecla para continuar . . . ");
    scanf("%c", &sig);
    return 0;
}
