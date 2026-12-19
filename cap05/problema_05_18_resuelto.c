/*
 * Problema 5.18 (resuelto) - página 66
 *
 * Enunciado:
 *   ¿Qué salida producirá el siguiente código, cuando se empotra en un programa completo?
 *
 *   int x = 2;
 *   puts("Arranque");
 *   if ( x <= 3)
 *   if ( x != 0)
 *      puts("Hola desde el segundo if");
 *   else
 *      puts("Hola desde el else.");
 *   puts("Fin\nArranque de nuevo");
 *   if ( x > 3) if ( x != 0)
 *      puts("Hola desde el segundo if.");
 *   else
 *      puts("Hola desde el else.");
 *   puts("De nuevo fin");
 *
 *   Código del enunciado: ver el programa más abajo.
 *
 * Solución del libro:
 *
 *   Arranque
 *   Hola desde el segundo if
 *   Fin
 *   Arranque de nuevo
 *   De nuevo fin
 *
 * Verificación: compilado y ejecutado; la salida coincide con la del libro.
 */
#include <stdio.h>

/* AÑADIDO: main que empotra el fragmento del libro (con x = 2, como indica el propio código). */
int main(void)
{
    int x = 2; /* x: valor que evalúan los if del fragmento */
    puts("Arranque");
    if (x <= 3)
    { /* CAMBIO: llaves que hacen explícito que el else pertenece al if más cercano (así lo interpreta C) */
        if (x != 0)
            puts("Hola desde el segundo if");
        else
            puts("Hola desde el else.");
    }
    puts("Fin\nArranque de nuevo");
    if (x > 3)
    { /* CAMBIO: ídem */
        if (x != 0)
            puts("Hola desde el segundo if.");
        else
            puts("Hola desde el else.");
    }
    puts("De nuevo fin");
    return 0;
}
