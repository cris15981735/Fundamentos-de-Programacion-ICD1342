/*
 * Problema 6.9 (resuelto) - página 79
 *
 * Enunciado:
 *   Escriba un programa que lea un número n1, y escriba la tabla de multiplicar del número.
 *
 * Análisis del problema (libro):
 *   Se lee el número y mediante un bucle for y se itera 10 veces escribiendo los resultados.
 */

#include <stdio.h>
int main()
{
    int n1, n2; /* n1: número cuya tabla se escribe; n2: multiplicador 1..10 */
    printf("introduzca numero \n");
    scanf("%d", &n1);
    printf(" tabla de multiplicar del %d \n", n1);
    for (n2 = 1; n2 <= 10; n2++)
        printf(" %d X %d = %d\n", n1, n2, n1 * n2);
    return 0;
}
