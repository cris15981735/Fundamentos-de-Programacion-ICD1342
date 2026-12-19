/*
 * Problema 4.13 (resuelto) - página 49
 *
 * Enunciado:
 *   La fuerza de atracción entre dos masas, m1 y m2 separadas por una distancia d, está dada por la
 *   fórmula:
 *          G* m1 *m2
 *   F=
 *              d2
 *   donde G es la constante de gravitación universal, G = 6.673.x 10-8 cm3/g. seg2
 *
 *   Escriba un programa que lea la masa de dos cuerpos y la distancia entre ellos y a continuación
 *   obtenga la fuerza gravitacional entre ella. La salida debe ser en dinas; un dina es igual a gr.
 *   cm/seg2.
 *
 * Análisis del problema (libro):
 *   Simplemente hay que leer las dos masas y aplicar la fórmula correspondiente.
 *
 *   Codificaión.
 */

#include <stdio.h>
#include <math.h>
int main()
{
    const float G = 6.673e-8; /* G: constante de gravitación (unidades CGS) */

    float masa1, masa2, distancia, fuerza; /* masa1, masa2 en gramos; distancia en cm; fuerza en dinas */
    puts(" dame la masa de los dos cuerpos en gramos\n");
    scanf("%f %f", &masa1, &masa2);
    puts(" dame la distancia entre ellos en centimetros\n");
    scanf("%f", &distancia);
    if ((masa1 <= 0) || (masa2 <= 0) || (distancia <= 0))
        printf(" no solucion\n");
    else
    {
        fuerza = G * masa1 * masa2 / (distancia * distancia);
        printf("la solucion es\n");
        printf("Fuerza en dinas = %f \n", fuerza);
    }
    return 0;
}
