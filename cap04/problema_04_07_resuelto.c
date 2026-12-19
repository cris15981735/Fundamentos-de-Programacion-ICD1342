/*
 * Problema 4.7 (resuelto) - página 46
 *
 * Enunciado:
 *   Realizar un programa que solicite al usuario la longitud y anchura de una habitación y a
 *   continuación visualice su superficie con cuatro decimales.
 */

#include <stdio.h>
int main()
{
    float x, y; /* x: longitud; y: anchura de la habitación */
    printf(" dame la longitud de la habitacion\n");
    scanf("%f", &x);
    printf(" dame la anchurade la habitacion\n");
    scanf("%f", &y);
    printf("su superficie es %10.4f", x * y);
    return 0;
}
