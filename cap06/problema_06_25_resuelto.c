/*
 * Problema 6.25 (resuelto) - página 90
 *
 * Enunciado:
 *   Escriba un programa que lea un número entero positivo y calcule su factorial, mediante un for,
 *   un while y mediante un dowhile.
 *
 * Análisis del problema (libro):
 *     Primeramente se lee el valor del número n1, mediante una sentencia do-while validando el dato para posteriormente escri-
 *     bir los tres bucles, con sus correspondientes inicializaciones.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 90). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>

int main(void)
{
    int n1, i;              /* n1: número leído; i: contador de los bucles */
    unsigned long long fac; /* factorial (cabe hasta 20!) */
    do /* lee y valida el dato */
    {
        printf("Introduzca un entero positivo (máximo 20): ");
        if (scanf("%d", &n1) != 1)
            return 1;
    } while (n1 < 1 || n1 > 20);

    /* con for */
    for (fac = 1, i = 2; i <= n1; i++)
        fac *= i;
    printf("for:      %d! = %llu\n", n1, fac);

    /* con while */
    fac = 1;
    i = 2;
    while (i <= n1)
    {
        fac *= i;
        i++;
    }
    printf("while:    %d! = %llu\n", n1, fac);

    /* con do-while */
    fac = 1;
    i = 1;
    do
    {
        fac *= i;
        i++;
    } while (i <= n1);
    printf("do-while: %d! = %llu\n", n1, fac);
    return 0;
}
