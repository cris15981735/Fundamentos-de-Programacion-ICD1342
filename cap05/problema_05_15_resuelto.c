/*
 * Problema 5.15 (resuelto) - página 64
 *
 * Enunciado:
 *   Codificar un programa que escriba la calificación correspondiente a una nota, de acuerdo con el
 *   siguiente criterio:
 *
 *   0 a < 5.0 Suspenso 5 a < 6.5 Aprobado 6.5 a < 8.5 Notable 8.5 a < 10 Sobresaliente 10 Matrícula
 *   de honor
 *
 * Análisis del problema (libro):
 *   El programa lee la nota en una variable real, y mediante if anidados escribirá el resultado
 *   pedido.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    float nota; /* nota: calificación de 0 a 10 */
    printf(" dame nota\n");
    scanf("%f", &nota);
    if ((nota < 0.0) || (nota > 10))

        printf(" error en nota ");
    else if (nota < 5.0)
        printf("Suspenso");
    else if (nota < 6.5)
        printf("Aprobado");
    else if (nota < 8.5)
        printf("Notable");
    else if (nota < 10)
        printf("Sobresaliente");
    else
        printf("Matricula de Honor");
}
