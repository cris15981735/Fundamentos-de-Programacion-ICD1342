/*
 * Problema 3.12 (resuelto) - página 34
 *
 * Enunciado:
 *   Escriba un programa que lea la base y la altura de un cilindro y las presente en pantalla.
 */

#include <stdio.h>

int main()
{
    float base, altura;   /* base, altura: medidas leídas del cilindro */
    printf("Introduzca base: ");
    scanf("%f",&base);
    printf("Introduzca altura\n");
    scanf("%f",&altura);
    printf("Base leída %f\n", base);
    printf("Altura leída %f ", altura);
    return 0;
  }
