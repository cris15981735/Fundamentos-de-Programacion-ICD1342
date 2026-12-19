/*
 * Problema 5.9 (resuelto) - página 62
 *
 * Enunciado:
 *   Escribir un programa que determine si un año es bisiesto. Un año es bisiesto si es múltiplo de 4
 *   (por ejemplo 1984). Sin embargo, los años múltiplos de 100 sólo son bisiestos cuando a la vez
 *   son múltiples de 400 (por ejemplo, 1800 no es bisiesto, mientras que 2000 sí lo es).
 *
 * Análisis del problema (libro):
 *   Se diseña una función bisiesto() que decide si un número entero positivo representa a un año
 *   bisiesto.
 */

#include <stdio.h>
int bisiesto(int x);

int main()
{
    int x; /* x: año leído */
    puts(" introduzca año entero \n");
    scanf(" %d", &x);
    if (bisiesto(x))
        printf("%d es bisiesto\n", x);
    else
        printf(" %d no es un año bisiesto \n", x);
    return 0;
}

int bisiesto(int x)
{
    if (x % 400 == 0)
        return 1;
    else if (x % 100 == 0)
        return 0;
    else
        return (x % 4 == 0);
}
