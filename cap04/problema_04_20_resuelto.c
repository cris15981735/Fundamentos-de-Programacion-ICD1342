/*
 * Problema 4.20 (resuelto) - página 53
 *
 * Enunciado:
 *   Escriba un programa que lea cuatro números enteros y nos calcule su media.
 *
 * Análisis del problema (libro):
 *   Se leerán los cuatro números enteros y se calculará la media en una variable de tipo real,
 *   obligando a que el cociente sea un número real.
 */

#include <stdio.h>
int main()
{
    int n1, n2, n3, n4; /* n1..n4: números leídos */
    float media; /* media: promedio real (se divide entre 4.0 para no truncar) */
    puts(" introduzca los cuatro números\n");
    scanf("%d %d %d %d", &n1, &n2, &n3, &n4);
    media = (n1 + n2 + n3 + n4) / 4.0;
    printf(" la media es %f \n", media); /* CORRECCIÓN: el libro escribía "pmedia" */
    return 0;
}
