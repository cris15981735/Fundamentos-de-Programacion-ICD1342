/*
 * Problema 5.12 (resuelto) - página 63
 *
 * Enunciado:
 *   Escribir y comprobar un programa que resuelva la ecuación cuadrática (ax2 + bx + c = 0).
 *
 * Análisis del problema (libro):
 *   Para resolver el problema se ha tenido en cuenta que:
 *
 *   1. Si a <> 0 se presentan tres casos: el primero con dos soluciones dada por la fórmula que da
 *   la solución de la ecuación
 *      de segundo grado cuando el discriminante es positivo. El segundo con una solución dada por la fórmula cundo el discri-
 *      minante es cero. El tercero con dos soluciones complejas, dada por la fórmula cuando el discriminante es negativo.
 *   2. Si a = 0 se presentan a su vez otros tres casos: el primero es cuando b <>0 cuya solución
 *   -c/b. El segundo es cuan-
 *      do b = 0 y c = 0, que es evidentemente una identidad. El tercero cuando b = 0 y c <> 0 que no puede tener solu-
 *      ción.
 */

/*
 * RECONSTRUIDA: SOLUCIÓN PROPIA, NO ES EL CÓDIGO DEL LIBRO.
 * El libro remite a su página web para la codificación (página 63). Esta versión se escribió
 * a partir del enunciado y del análisis del libro.
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double a, b, c; /* coeficientes de a*x^2 + b*x + c = 0 */
    double d;       /* discriminante b^2 - 4ac */
    printf("Introduzca a, b y c: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3)
        return 1;
    if (a != 0)
    {
        d = b * b - 4 * a * c;
        if (d > 0) /* dos raíces reales distintas */
            printf("x1 = %g  x2 = %g\n", (-b + sqrt(d)) / (2 * a), (-b - sqrt(d)) / (2 * a));
        else if (d == 0) /* una raíz real doble */
            printf("x = %g (raíz doble)\n", -b / (2 * a));
        else /* dos raíces complejas conjugadas */
        {
            double re = -b / (2 * a);           /* parte real */
            double im = sqrt(-d) / (2 * fabs(a)); /* parte imaginaria */
            printf("x1 = %g + %gi  x2 = %g - %gi\n", re, im, re, im);
        }
    }
    else if (b != 0) /* ecuación de primer grado */
        printf("x = %g\n", -c / b);
    else if (c == 0)
        printf("Identidad: cualquier x es solución\n");
    else
        printf("La ecuación no tiene solución\n");
    return 0;
}
