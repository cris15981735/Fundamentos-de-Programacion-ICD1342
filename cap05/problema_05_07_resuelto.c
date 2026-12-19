/*
 * Problema 5.7 (resuelto) - página 60
 *
 * Enunciado:
 *   Escribir una sentencia if-else que clasifique un entero x en una de las siguientes categorías y
 *   escriba un mensaje adecuado:
 *
 *   x < 0 o bien 0 ≤ x ≤ 100 o bien x > 100
 */

#include <stdio.h>
int main()
{
    int x = 10; /* x: valor de prueba fijado por el libro */
    if (x < 0)
        printf("%d es negativo\n", x);
    else if (x <= 100)
        printf("0 <= x = %d <= 100\n", x);
    else
        printf("x = %d > 100\n", x);
    return 0;
}
