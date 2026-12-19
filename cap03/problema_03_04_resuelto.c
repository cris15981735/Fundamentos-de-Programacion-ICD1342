/*
 * Problema 3.4 (resuelto) - página 32
 *
 * Enunciado:
 *   ¿ Cual es la salida del siguiente programa?.
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   Esto es un ejemplo
 *   de declaracion de constante.
 *   Salta dos lineas
 *
 *   y tambien un
 *   ejemplo
 *   de uso de la funcion puts.
 *
 * Verificación: compilado y ejecutado; la salida coincide con la del libro.
 */

#include <stdio.h>
#define Constante "de declaracion de constante."
int main(void)
{
    char Salida[21] = "Esto es un ejemplo"; /* Salida: cadena a mostrar con puts() */
    puts(Salida);
    puts(Constante);
    puts("Salta dos lineas\n");
    puts("y tambien un");
    puts(&Salida[11]);
    puts("de uso de la funcion puts.");
    return 0;
}
