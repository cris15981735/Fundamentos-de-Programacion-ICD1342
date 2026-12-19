/*
 * Problema 8.8 (resuelto) - página 129
 *
 * Enunciado:
 *   Realizar una función recursiva que calcule el producto de números naturales.
 *
 * Análisis del problema (libro):
 *   El producto x*y si x e y son números naturales se define recursivamente de la siguiente forma:
 *
 *   x * 0 = 0 si y == 0 x * y = x * ( y - 1) + x si y > 0
 */

#include <stdio.h>
#include <stdlib.h>

int producto(int x, int y)
{
    if (y == 0)
        return (0);
    else
        return (producto(x, y - 1) + x);
}

int main()
{
    int x, y; /* x, y: factores no negativos */
    do
    {
        printf("dame x e y >= 0\n");
        scanf("%d %d", &x, &y);
    } while (x < 0 || y < 0);
    printf("el producto de %d por %d es:%d\n", x, y, producto(x, y));
    return 0;
}
