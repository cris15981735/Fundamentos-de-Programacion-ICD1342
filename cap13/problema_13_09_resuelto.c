/*
 * Problema 13.9 (resuelto) - página 217
 *
 * Enunciado:
 *   ¿Qué diferencias existen entre las siguientes declaraciones?:
 *
 *   Código del enunciado:
 *     char *c[15];
 *     char **c;
 *     char c[15][12];
 *
 *
 * Análisis del problema (libro):
 *   Es un array de 15 punteros a datos de tipo char o cadenas de caracteres, pero estos punteros
 *   están sin inicializar: no apuntan a ninguna posición de memoria válida.
 *
 *   Es una variable que puede contener la dirección de un puntero a datos de tipo char o cadenas de
 *   caracteres. Tampoco está inicializado, por lo cual no apunta a ningún puntero válido a char.
 *
 *   Es una matriz de caracteres con 15 filas y 12 columnas. Tiene espacio de memoria ya reservado
 *   para 15 * 12 caracteres.
 */
#include <stdio.h>

/* AÑADIDO: las tres declaraciones del libro usan el mismo nombre c; se colocan en bloques
 * distintos para que compilen y se muestra cuánto ocupa cada una. */
int main(void)
{
    {
        char *c[15]; /* array de 15 punteros a char, sin inicializar */
        printf("char *c[15]: %zu bytes\n", sizeof c);
    }
    {
        char **c; /* puntero a puntero a char, sin inicializar */
        printf("char **c: %zu bytes\n", sizeof c);
    }
    {
        char c[15][12]; /* matriz de 15 x 12 caracteres, con memoria reservada */
        printf("char c[15][12]: %zu bytes\n", sizeof c);
    }
    return 0;
}
