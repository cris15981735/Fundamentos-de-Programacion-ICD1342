/*
 * Problema 6.6 (resuelto) - página 77
 *
 * Enunciado:
 *   ¿Qué hace el siguiente bucle while? Reescribirlo con sentencias for y do-while.
 *
 *   Código del enunciado:
 *     num = 10;
 *     while (num <= 100)
 *     {
 *       printf("%d \n", num);
 *       num += 10;
 *     }
 *
 *
 * Análisis del problema (libro):
 *   El programa anterior escribe en pantalla los siguientes números 10, 20, 30, 40, 50, 60, 70, 80,
 *   90, 100. En el siguiente programa se han escrito las sentencias equivalentes al while anterior
 *   con un bucle for, y con un bucle do while en un mismo programa.
 */

#include <stdio.h>
int main()
{
    int num = 10; /* num: valor que se escribe (10, 20, ..., 100) */
    while (num <= 100)
    {
        printf("%d \n", num);
        num += 10;
    }
    // con bucle for
    for (num = 10; num <= 100; num += 10)
        printf("%d \n", num);
    // con bucle do while
    num = 10;
    do
    {
        printf("%d \n", num);
        num += 10;
    } while (num <= 100);
    return 0;
}
