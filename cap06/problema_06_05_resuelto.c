/*
 * Problema 6.5 (resuelto) - página 77
 *
 * Enunciado:
 *   Diseñar un programa que lea un límite máximo entero positivo, una base entera positiva, y
 *   visualice todas las potencias de la base, menores que el valor especificado en límite máximo.
 *
 * Análisis del problema (libro):
 *   Se implementan tres bucles. Un primer bucle do-while, valida la entrada del límite entero
 *   positivo. Un segundo bucle do-while, valida la entrada de la base entera positiva. Un tercer
 *   bucle controlado por un for escribe las distintas potencias.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    int max_limit, base, pot; /* max_limit: tope de las potencias; base; pot: potencia actual */
    do
    {
        printf(" introduzca numero positivo ");
        scanf("%d", &max_limit);
    } while (max_limit < 0);
    do
    {
        printf(" introduzca base positiva ");
        scanf("%d", &base);
    } while (base < 0);
    printf("sucesivas potencias de %d \n", base);
    for (pot = 1; pot <= max_limit; pot *= base)
        printf("%d \n", pot);
}
