/*
 * Problema 3.5 (resuelto) - página 32
 *
 * Enunciado:
 *   ¿Cuál es la salida del siguiente programa?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   Juan Sin Miedo Sin Miedo
 *   Juan Sin Miedo
 *   Sin Miedo
 *
 * Verificación: compilado y ejecutado; la salida coincide con la del libro.
 */

#include <stdio.h>
int main()
{
    char pax[] = "Juan Sin Miedo"; /* pax: el tamaño lo calcula el compilador según el literal */
    printf("%s %s\n", pax, &pax[4]);
    puts(pax);
    puts(&pax[4]);
    return 0;
}
