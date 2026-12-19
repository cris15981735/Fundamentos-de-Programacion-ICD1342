/*
 * Problema 9.14 (resuelto) - página 150
 *
 * Enunciado:
 *   Implementar un programa que permita visualizar el triángulo de Pascal
 *
 *                                                                   1
 *                                                               1       1
 *                                                           1       2       1
 *                                                       1    1  3       3
 *                                                    1 4 6 4 1
 *                                                  1 5 10 10 5 1
 *
 *   En el triángulo de Pascal cada número es la suma de los dos números situados encima de él. Este
 *   problema se debe resolver utilizando primeramente un array bidimensional y posteriormente uno de
 *   una sola dimensión.
 *
 * Análisis del problema (libro):
 *   Se declaran dos array uno bidimensional a y otro unidimensional. La solución se estructura de la
 *   siguiente forma:
 *   • Un módulo pascalbi tiene como parámetros el array bidimensional y una variable entera y calcula el triángulo de Pascal
 *     de orden n.
 *   • Un módulo escribebi tiene como parámetros el array bidimensional y una variable entera y escribe el triángulo de pas-
 *     cal de orden n.
 *   • Un módulo pascaluni tiene como parámetros el array unidimensional y una variable entera , calcula y escribe el triángulo de
 *     Pascal de orden n. En este módulo el bucle j se hace descendente para no "pisar" los valores anteriormente calculados.
 *
 * Codificación:
 *                                                                     calcula el tringulo de Pascal
 */

#include <stdio.h>
#define max 11
void pascalbi(int n, int a[][max]); /* "intn" en el PDF: falta un espacio */
void escribebi(int n, int a[][max]);
void pascaluni(int n, int aa[max]);

int main()
{

    int n, a[max][max], aa[max]; /* n: orden; a: triángulo en matriz; aa: una fila (versión con vector) */
    do
    {
        printf("introduzca valor de n <= %d   \n", max);
        scanf(" %d", &n);
    } while ((n <= 0) || (n > max));
    pascalbi(n, a);
    escribebi(n, a);
    pascaluni(n, aa);
    return 0;
}
void pascalbi(int n, int a[][max])

{
    int i, j;
    for (i = 0; i < n; i++)
        for (j = 0; j <= i; j++)
            if (j == 0 || j == i)
                a[i][j] = 1;
            else
                a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
}

void escribebi(int n, int a[][max])
// escribe   el triangulo de Pascal
{
    int i, j;
    printf(" Triangulo de Pascal de orden %d\n", n);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= i; j++)
            printf("%4d", a[i][j]);
        printf(" \n");
    }
}

void pascaluni(int n, int aa[max])
{
    int i, j;
    printf(" Triangulo de Pascal de orden %d\n", n);
    for (i = 0; i < n; i++)
    {
        for (j = i; j >= 0; j--) /* "> =" y "—" en el PDF: artefactos tipográficos */
            if (i == j || j == 0)
                aa[j] = 1;
            else
                aa[j] = aa[j] + aa[j - 1];
        for (j = 0; j <= i; j++)
            printf("%4d", aa[j]);
        printf("\n");
    }
}
