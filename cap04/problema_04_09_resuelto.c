/*
 * Problema 4.9 (resuelto) - página 47
 *
 * Enunciado:
 *   Un sistema de ecuaciones lineales ax + by = c dx + ey = f se puede resolver con las siguientes
 *   fórmulas :
 *          ce - bf           af - cd
 *   x= y=
 *          ae - bd           ae - bd
 *
 *   Diseñar un programa que lea dos conjuntos de coeficientes (a, b, c, d, e, f) y visualice los
 *   valores de x e y.
 */

#include <stdio.h>
int main()
{
    float a, b, c, d, e, f, denominador, x, y; /* a..f: coeficientes de ax+by=c y dx+ey=f; denominador: determinante; x, y: solución */
    puts("Introduce el valor de a de b y de c");
    scanf("%f %f %f", &a, &b, &c);
    puts("Introduce el valor de d de e y de f");
    scanf("%f %f %f", &d, &e, &f);
    denominador = a * e - b * d;
    if (denominador == 0)
        printf(" no solucion\n");
    else
    {
        x = (c * e - b * f) / denominador;
        y = (a * f - c * d) / denominador;
        printf("la solucion es\n");
        printf("%f %f \n", x, y);
    }
    return 0;
}
