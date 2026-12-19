/*
 * Problema 6.15 (resuelto) - página 83
 *
 * Enunciado:
 *   Escribir un programa que lea el radio de una esfera y visualice su área y su volumen.
 *
 * Análisis del problema (libro):
 *   Teniendo en cuenta que las fórmulas que dan el área y volumen de una esfera son: a = 4πr2, v =
 *   4/3πr3 para resolver el problema sólo se tiene que leer el radio (positivo), validarlo en un
 *   bucle y aplicar las fórmulas anteriores para obtener el área y el volumen.
 */

#include <stdio.h>
int main()
{
    float r, a, v, pi = 3.141592; /* r: radio; a: área; v: volumen */
    do
    {
        printf("valor del radio > 0\n");
        scanf("%f", &r);
    } while (r <= 0);
    // fin entrada de datos
    a = 4 * pi * r * r;
    v = 4.0 / 3 * pi * r * r * r;
    // calculado el área y el volumen
    printf("el area y volumen de la esfera de radio r=%f es:\n", r);
    printf("area = %f \n volumen = %f \n", a, v);
    return 0;
}
