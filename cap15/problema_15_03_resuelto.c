/*
 * Problema 15.3 (resuelto) - página 249
 *
 * Enunciado:
 *   Se tiene un archivo de caracteres de nombre «SALAS.DAT». Escribir un programa para crear el
 *   archivo «SALAS.BIN» con el contenido del primer archivo pero en modo binario.
 *
 * Análisis del problema (libro):
 *     Observar que la diferencia externa al usar un archivo binario y otro de texto está solamente en el argumento que indica el
 *     modo de apertura, porque las operaciones de lectura y escritura se ocupan de leer o escribir la misma variable según el dife-
 *     rente formato: en el archivo de texto byte a byte convirtiéndolo a y de su código ASCII y en el archivo binario se vuelva de
 *     y a la memoria sin realizar ninguna transformación.
 */

#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    FILE *pft, *pfb;
    char linea[80]; /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
    if ((pft = fopen("SALAS.DAT", "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    if ((pfb = fopen("SALAS.BIN", "wb")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pft))
    {
        fgets(linea, 80, pft);
        fwrite(linea, strlen(linea) + 1, 1, pfb);
    }
    fclose(pft);
    fclose(pfb);
}
