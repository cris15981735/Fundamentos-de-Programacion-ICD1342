/*
 * Problema 14.1 (resuelto) - página 231
 *
 * Enunciado:
 *   Se quiere leer del dispositivo estándar de entrada los n códigos de asignaturas de la carrera de
 *   Sociología. Escribe un segmento de código para realizar este proceso.
 *
 * Análisis del problema (libro):
 *     Suponer que el número N de asignaturas está definido en una macro de la siguiente manera:
 *
 *     Cada asignatura tiene un código de cinco caracteres alfanuméricos, por lo cual se guardan en una cadena de caracteres.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

#define N 10

/* AÑADIDO: main que contiene el segmento del libro */
int main(void)
{
    int i; /* i: número de asignatura */
    char asignatura[N][20], codigo[N][6]; /* nombre y código de cada asignatura */
    for (i = 0; i < N; i++) /* CORRECCIÓN: el libro escribía i <= N (se salía del array) */
    {
        printf("\n\tEscriba el nombre de la asignatura: ");
        if (fgets(asignatura[i], sizeof asignatura[i], stdin) == NULL)
            asignatura[i][0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
        asignatura[i][strcspn(asignatura[i], "\n")] = '\0';
        printf("\n\tEscriba el código de la asignatura: ");
        if (fgets(codigo[i], sizeof codigo[i], stdin) == NULL)
            codigo[i][0] = '\0';
        codigo[i][strcspn(codigo[i], "\n")] = '\0';
    }
    printf("\nPrimera asignatura: %s (%s)\n", asignatura[0], codigo[0]);
    return 0;
}
