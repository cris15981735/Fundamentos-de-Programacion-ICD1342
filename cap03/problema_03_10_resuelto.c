/*
 * Problema 3.10 (resuelto) - página 34
 *
 * Enunciado:
 *   Escriba un programa C que lea las iniciales de su nombre y primer apellido y las escriba en
 *   pantalla seguidas de un punto.
 *
 * Análisis del problema (libro):
 *   Se declaran dos variables de tipo char una para leer la inicial del nombre y otra para leer la
 *   inicial del primer apellido.
 */

#include <stdio.h>
int main()
{
    char n, a; /* n: inicial del nombre; a: inicial del apellido */
    printf("Introduzca la incial de su nombre y su apellido: ");
    scanf("%c %c", &n, &a);
    printf("Hola, %c . %c .\n", n, a);
    return 0;
}
