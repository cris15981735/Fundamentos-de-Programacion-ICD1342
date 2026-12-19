/*
 * Problema 5.16 (resuelto) - página 65
 *
 * Enunciado:
 *   Escriba un programa que determine el mayor de 5 números leídos del teclado.
 *
 * Análisis del problema (libro):
 *   El programa lee un numero real Mayor. Posteriormente, lee en una iteración otros cuatro números
 *   quedándose en cada una de ellas en la variable Mayor con el número mayor leído hasta el momento.
 */

#include <stdio.h>
int main(void) /* CAMBIO: void main -> int main */
{
    float x, Mayor; /* x: número leído; Mayor: máximo hasta el momento */
    int i; /* i: contador de los números 2 a 5 */
    printf(" dame numero\n");
    scanf("%f", &Mayor);
    for (i = 2; i <= 5; i++)
    {
        printf(" dame numero\n");
        scanf("%f", &x);
        if (Mayor < x)
            Mayor = x;
    }
    printf(" el mayor es %f\n", Mayor);
}
