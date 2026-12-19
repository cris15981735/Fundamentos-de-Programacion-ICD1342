/*
 * Problema 13.1 (resuelto) - página 214
 *
 * Enunciado:
 *   Encuentre los errores en las siguientes declaraciones y sentencias.
 *
 *   int n, *p;
 *   char** dob= "Cadena de dos punteros";
 *
 *   Código del enunciado:
 *     p = n*malloc(sizeof(int));
 *
 *
 * Análisis del problema (libro):
 *   Una cadena de caracteres se almacena en C como un array de caracteres de tipo char, por lo que
 *   puede ser accedido por un puntero a char, pero no como un puntero doble:
 *
 *   char* dob= "Cadena de dos punteros";
 *
 *   La función malloc devuelve un puntero a la zona de memoria reservada en tiempo de ejecución, por
 *   lo cual no tiene sentido hacer una operación de multiplicación con la dirección que devuelve. El
 *   resultado sería válido sintácticamente, pero no daría como resultado una dirección de memoria
 *   que se pudiera utilizar. Produciría un error grave de violación de acceso a memoria. Habría que
 *   hacerlo así:
 *
 *   p = malloc (sizeof (int));
 */
#include <stdlib.h>

/* AÑADIDO: main que contiene la versión correcta propuesta por el libro */
int main(void)
{
    int *p; /* p: puntero a un entero reservado dinámicamente */
    p = malloc(sizeof(int));
    free(p); /* AÑADIDO: se libera la memoria */
    return 0;
}
