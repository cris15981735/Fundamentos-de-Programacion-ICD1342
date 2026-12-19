/*
 * Problema 4.16 (resuelto) - página 51
 *
 * Enunciado:
 *   Escribir un programa en el que se introducen como datos de entrada la longitud del perímetro de
 *   un terreno, expresada con tres números enteros que representan hectómetros, decámetros y metros
 *   respectivamente. Se ha de escribir, con un rótulo representativo, la longitud en decímetros.
 *
 * Análisis del problema (libro):
 *     El programa que se codifica lee los hectómetros, decámetros y metros y realiza las conversiones correspondientes.
 */

#include <stdio.h>
int main()
{
    int hectometros, decametros, metros, decimetros; /* datos de entrada y resultado en decímetros */
    printf("Introduzca hectometros, decametros y metros ");
    scanf("%d %d %d", &hectometros, &decametros, &metros);
    decimetros = ((hectometros * 10 + decametros) * 10 + metros) * 10; /* CORRECCIÓN: el libro usaba identificadores con tilde (decímetros, hectómetros) */
    printf(" numero de decimetros es %d \n", decimetros);
    return 0;
}
