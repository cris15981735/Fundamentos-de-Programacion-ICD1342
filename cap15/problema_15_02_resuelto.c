/*
 * Problema 15.2 (resuelto) - página 249
 *
 * Enunciado:
 *   Señale los errores del siguiente programa:
 *
 *   Código del enunciado (con los errores que se piden; no compila):
 *     #include <stdio.h>
 *     int main( )
 *     {
 *         FILE* pf;
 *         pf = fopen("almacen.dat");
 *         fputs("Datos de los alma-cenes TIESO", pf);
 *         fclose(pf);
 *         return 0;
 *     }
 *
 * Análisis del problema (libro):
 *   La función fopen( ) carece de segundo argumento para indicar el modo de apertura del archivo.
 *   Tampoco se comprueba que el fichero se haya podido abrir sin errores, según el valor devuelto
 *   por la función fopen( ).
 */

/* AÑADIDO: main vacío; el problema es teórico y la respuesta del libro está en el comentario. */
int main(void)
{
    return 0;
}
