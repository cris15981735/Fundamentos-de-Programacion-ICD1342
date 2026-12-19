/*
 * Problema 13.6 (resuelto) - página 215
 *
 * Enunciado:
 *   Dada la declaración del array de punteros:
 *
 *   escriba las sentencias del código fuente para leer N líneas de caracteres y asignar cada línea a
 *   un elemento del array.
 *
 *   Código del enunciado:
 *     #define N 4
 *     char *linea[N];
 *
 *
 * Análisis del problema (libro):
 *   La forma más eficiente de manejar un texto formado por líneas, que son cadenas de texto, es
 *   declarar un puntero doble a carácter para que apunte a un array de punteros a carácter, los
 *   cuales serán los que contengan la dirección de comienzo de cada línea del texto. Hay que
 *   recordar que se necesita un array que funcione como buffer temporal para leer cada línea y así
 *   poder calcular la longitud que tienen, con lo que se sabe cuánta memoria se va a utilizar para
 *   cada línea y no reservar más que para los caracteres de la cadena leída más uno para el carácter
 *   fin de cadena: '\0'.
 */
#include <stdio.h>
#include <stdlib.h> /* AÑADIDO: malloc */
#include <string.h> /* AÑADIDO: strlen, strcpy */

#define N 4 /* DEPENDENCIA: declaración del enunciado */

/* AÑADIDO: main que contiene las sentencias del libro */
int main(void)
{
    char *linea[N] = {NULL}; /* linea: array de N punteros a cadena (DEPENDENCIA: enunciado) */
    int i; /* i: número de línea */
    char temp[80]; /* temp: buffer de lectura */
    for (i = 0; i < N; i++)
    {
        printf("\n Introduzca la siguiente línea: ");
        if (fgets(temp, sizeof temp, stdin) == NULL)
            break; /* CAMBIO: gets() no existe en C11 */
        temp[strcspn(temp, "\n")] = '\0';
        linea[i] = (char *)malloc(strlen(temp) + 1);
        strcpy(linea[i], temp);
    }
    for (i = 0; i < N && linea[i] != NULL; i++) /* AÑADIDO: comprobación */
        printf("%d: %s\n", i, linea[i]);
    return 0;
}
