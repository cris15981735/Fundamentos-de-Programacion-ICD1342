/*
 * Problema 4.19 (resuelto) - página 52
 *
 * Enunciado:
 *   Disñar un programa que permita convertir una medida dada en pies a sus equivalentes en: a)
 *   yardas, b) pulgadas, c) centímetros y d) metros (1 pie = 12 pulgadas, 1 yarda = 3 pies, 1
 *   pulgada = 2.54 cm. 1 m = 100 cm). Leer el número de pies e imprimir el número de yardas, pies,
 *   pulgadas, centímetros y metros.
 *
 * Análisis del problema (libro):
 *     El programa leerá el número de pies y realizará las transformaciones correspondientes de acuerdo con las equivalencias.
 */

#include <stdio.h>
int main()
{
    float pies, pulgadas, yardas, metros, centimetros; /* pies: dato; el resto, sus equivalencias */
    puts(" introduzca pies\n");
    scanf("%f", &pies);
    pulgadas = pies * 12;
    yardas = pies / 3;
    centimetros = pulgadas * 2.54; /* CORRECCIÓN: identificador con tilde en el libro */
    metros = centimetros / 100; /* CORRECCIÓN: identificador con tilde en el libro */
    printf(" pies %f \n", pies);
    printf(" pulgadas %f\n", pulgadas);
    printf(" yardas %f\n", yardas);
    printf(" centimetros %f\n", centimetros);
    printf(" metros %f\n", metros);
    return 0;
}
