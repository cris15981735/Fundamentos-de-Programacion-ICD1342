/*
 * Problema 4.11 (resuelto) - página 48
 *
 * Enunciado:
 *   Calcular el área de un triángulo mediante la fórmula :
 *
 *   Área = 
 *           (p*(p - a)*(p - b)(p - c))
 *
 *   donde p es el semiperímetro, p = (a + b + c)/2, y a, b, c los tres lados del triángulo.
 *
 * Análisis del problema (libro):
 *   Para que el triángulo exista debe cumplirse que los lados sean todos positivos, y además que la
 *   suma de dos lados cualesquiera sea mayor que el otro lado. El programa que se codifica comprueba
 *   que los datos leídos cumplen las condiciones.
 */

#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c, p, area; /* a, b, c: lados; p: semiperímetro; area: fórmula de Herón */
    puts("Introduce el valor de los tres lados");
    scanf("%f %f %f", &a, &b, &c);
    if ((a <= 0) || (b <= 0) || (c <= 0) ||
        ((a + b) < c) || ((a + c) < b) || ((b + c) < a))
        printf(" no solucion\n");
    else
    {
        p = (a + b + c) / 2;
        area = pow(p * (p - a) * (p - b) * (p - c), 0.5);
        printf("la solucion es\n");
        printf("area = %f \n", area);
    }
    return 0;
}
