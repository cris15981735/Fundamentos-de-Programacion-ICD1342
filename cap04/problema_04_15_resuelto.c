/*
 * Problema 4.15 (resuelto) - página 50
 *
 * Enunciado:
 *   Escribir un programa C que lea dos números y visualice el mayor.
 */

#include <stdio.h>
int main()
{
    int x, y, Mayor; /* x, y: datos; Mayor: el mayor de los dos */
    puts(" introduzca dos numeros\n");
    scanf("%d %d", &x, &y);
    Mayor = x;
    if (x < y)
        Mayor = y;

    printf(" el mayor es %d\n", Mayor); /* CAMBIO: sangría corregida (no pertenece al if) */
    return 0;
}
