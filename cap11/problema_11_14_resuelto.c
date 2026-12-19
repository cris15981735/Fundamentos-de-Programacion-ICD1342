/*
 * Problema 11.14 (resuelto) - página 185
 *
 * Enunciado:
 *   Escribir un programa que permita hacer las operaciones de suma, resta y multiplicación de
 *   números complejos. El tipo complejo ha de definirse como una estructura.
 *
 * Análisis del problema (libro):
 *   Un número complejo está formado por dos números reales, uno de los cuales se denomina parte real
 *   y el otro parte imaginaria. La forma normal de representar en matemáticas un número complejo es
 *   la siguiente: real + i * imaginario. Donde el símbolo i se denomina «unidad imaginaria» y
 *   simboliza la raíz cuadrada de -1. Debido a su naturaleza compuesta, un número complejo se
 *   representa de forma natural por una estructura con dos campos de tipo real que contendrán la
 *   parte real y la imaginaria del número concreto. Las funciones que siguen, traducen las
 *   operaciones matemáticas tal y como se definen en la aritmética de números complejos.
 */

#include <stdio.h> /* AÑADIDO */

struct complejo /* número complejo: r parte real, i parte imaginaria */
{
    float r;
    float i;
};
struct complejo suma(struct complejo a, struct complejo b)
{
    struct complejo c;
    c.r = a.r + b.r;
    c.i = a.i + b.i;
    return c;
}
struct complejo resta(struct complejo a, struct complejo b)
{
    struct complejo c;
    c.r = a.r - b.r;
    c.i = a.i - b.i;
    return c;
}
struct complejo multiplicacion(struct complejo a, struct complejo b)
{
    struct complejo c;
    c.r = a.r * b.r - a.i * b.i;
    c.i = a.r * b.i + a.i * b.r;
    return c;
}

/* AÑADIDO: main de prueba con a = 1 + 2i y b = 3 - i */
int main(void)
{
    struct complejo a = {1, 2}, b = {3, -1}, c; /* a, b: datos; c: resultado */
    c = suma(a, b);
    printf("suma = %g + %gi\n", c.r, c.i);
    c = resta(a, b);
    printf("resta = %g + %gi\n", c.r, c.i);
    c = multiplicacion(a, b);
    printf("producto = %g + %gi\n", c.r, c.i);
    return 0;
}
