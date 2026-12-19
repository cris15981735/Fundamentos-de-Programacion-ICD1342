/*
 * Problema 3.1 (resuelto) - página 31
 *
 * Enunciado:
 *   ¿Cual es la salida del siguiente programa?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   esto es una prueba
 *   Escribimos de nuevo.
 *   sale la cadena.
 *   cadena.
 *
 * Verificación: compilado y ejecutado; la salida coincide con la del libro.
 */

#include <stdio.h>
#define prueba "esto es una prueba"
int main()
{
    char cadena[21] = "sale la cadena."; /* cadena: texto de hasta 20 caracteres más el '\0' */
    puts(prueba);
    puts("Escribimos de nuevo.");
    puts(cadena);
    puts(&cadena[8]);
    return 0;
}
