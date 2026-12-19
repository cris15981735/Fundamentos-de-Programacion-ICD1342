/*
 * Problema 4.12 (resuelto) - página 49
 *
 * Enunciado:
 *   Construir un programa para obtener la hipotenusa y los ángulos agudos de un triángulo rectángulo
 *   a partir de las longitudes de losa catetos.
 *
 * Análisis del problema (libro):
 *     Se calcula la hipotenusa por la fórmula del teorema de Pitágoras, y se obtiene el ángulo mediante la función inversa del seno
 *     que es asin(). Además se convierte el valor devuelto por la función arco seno a grados (la función arco seno da su resulta-
 *     do en radianes).
 */

#include <stdio.h>
#include <math.h>
int main()
{
    const float pi = 3.141592;
    float cateto1, cateto2, hipotenusa, angulo; /* catetos leídos; hipotenusa; angulo: ángulo opuesto a cateto1 en grados */
    puts("Introduce el valor de los catetos");
    scanf("%f %f", &cateto1, &cateto2);
    if ((cateto1 <= 0) || (cateto2 <= 0))
        printf(" no solucion\n");
    else
    {
        hipotenusa = sqrt(cateto1 * cateto1 + cateto2 * cateto2);
        angulo = 180 / pi * asin(cateto1 / hipotenusa); /* ángulo en grados */
        printf("la solucion es\n");
        printf("hipotenusa = %f \n", hipotenusa);
        printf("       angulo = %f º\n", angulo);
        printf(" otro angulo = %f º\n", 90 - angulo);
    }
    return 0;
}
