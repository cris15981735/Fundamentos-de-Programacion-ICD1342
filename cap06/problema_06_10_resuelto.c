/*
 * Problema 6.10 (resuelto) - página 80
 *
 * Enunciado:
 *   Escriba un programa que escriba la tabla de multiplicar del 1, 2,....,9.
 *
 * Análisis del problema (libro):
 *   Se hace de una manera análoga al ejercicio anterior, pero ahora anidando dos bucles for, y sin
 *   leer ningún dato.
 */

#include <stdio.h>
int main()
{
    int n1, n2; /* n1: tabla actual (1..9); n2: multiplicador 1..10 */
    char ch; /* ch: carácter leído para hacer una pausa entre tablas */
    for (n1 = 1; n1 <= 9; n1++)
    {
        printf(" tabla de multiplicar del %d \n", n1);
        for (n2 = 1; n2 <= 10; n2++)
            printf(" %d X %d = %d\n", n1, n2, n1 * n2);
        scanf("%c", &ch);
    }
    return 0;
}
