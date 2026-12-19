/*
 * Problema 14.19 (resuelto) - página 239
 *
 * Enunciado:
 *   Un texto está formado por líneas de longitud variable. La máxima longitud es de 80 caracteres.
 *   Se quiere que todas las líneas tengan la misma longitud, la de la cadena más larga. Para ello se
 *   debe cargar con blancos por la derecha las líneas hasta completar la longitud requerida.
 *   Escribir un programa para leer un texto de líneas de longitud variable y formatear el texto para
 *   que todas las líneas tengan la longitud de la máxima línea.
 *
 * Análisis del problema (libro):
 *   Como en los ejercicios anteriores se trata línea por línea a partir de sus punteros. En cada
 *   línea se obtiene su longitud y se escriben blancos a continuación hasta completar la longitud de
 *   la línea más larga más el 0 final.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char *texto[100], buffer[80]; /* texto: líneas; buffer: línea leída. CAMBIO: se quita ptr, que no se usa */
    int i, j, mayor = 0; /* mayor: longitud de la línea más larga. CORRECCIÓN: no se iniciaba */
    puts(" Introduzca el texto linea a linea.\n ");
    for (i = 0; i < 100; i++)
    {
        if (fgets(buffer, sizeof buffer, stdin) == NULL)
            buffer[0] = '\0'; /* CAMBIO: gets() -> fgets(); en fin de archivo se toma una línea vacía */
        buffer[strcspn(buffer, "\n")] = '\0';
        texto[i] = (char *)malloc(80 * sizeof(char));
        strcpy(texto[i], buffer);
        if (mayor < (int)strlen(buffer))
            mayor = strlen(buffer);
    }
    /* rellenado con blancos */
    for (i = 0; i < 100; i++)
    {
        texto[i] = realloc(texto[i], mayor + 1);
        for (j = strlen(texto[i]); j < mayor; j++) /* OBSERVACIÓN: si mayor es 0, realloc(…, 1) basta; strlen sigue siendo válido */
            *(texto[i] + j) = ' ';
        texto[i][mayor] = '\0'; /* CORRECCIÓN: mayor+1 quedaba fuera de la memoria reservada (mayor+1 bytes) */
        printf("[%s]\n", texto[i]); /* AÑADIDO: muestra la línea rellenada */
    }
}
