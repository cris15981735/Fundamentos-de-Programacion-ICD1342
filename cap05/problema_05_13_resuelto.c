/*
 * Problema 5.13 (resuelto) - página 63
 *
 * Enunciado:
 *   Escriba una sentencia que escriba menor, si el valor de la variable dato es menor que cero, y
 *   mayor, si el valor de dato es mayor que cero.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    float x; /* x: dato a clasificar */
    printf(" dame dato\n");
    scanf("%f", &x);
    if (x < 0)
        printf(" menor que cero ");
    if (x > 0)
        printf("mayor que cero");
}
