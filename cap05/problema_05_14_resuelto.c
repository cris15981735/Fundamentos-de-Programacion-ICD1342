/*
 * Problema 5.14 (resuelto) - página 64
 *
 * Enunciado:
 *   Escribir un programa que lea tres enteros y emita un mensaje que indique si están o no en orden
 *   numérico.
 *
 * Solución del libro:
 *
 *   Se leen los tres datos y se comprueba la condición con una sentencia de selección doble.
 *
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    float x, y, z; /* x, y, z: datos que se comprueba si están en orden creciente */
    printf(" dame tres datos\n");
    scanf("%f %f %f", &x, &y, &z);
    if ((x <= y) && (y <= z))
        printf(" ordenados ");
    else
        printf("no ordenados");
}
