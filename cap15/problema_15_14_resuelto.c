/*
 * Problema 15.14 (resuelto) - página 257
 *
 * Enunciado:
 *   Se quiere obtener una estadística de un archivo de caracteres. Escribir un programa para contar
 *   el número de palabras de que consta un archivo, así como una estadística de cada longitud de
 *   palabra.
 *
 * Análisis del problema (libro):
 *   La tabla longitudes tiene en cada uno de sus elementos el número de palabras con una longitud
 *   igual a su lugar en la tabla. La variable numpalabras contiene el número total de palabras en el
 *   archivo.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    int longitudes[20] = {0}, numpalabras = 0; /* longitudes[k]: palabras de longitud k; numpalabras: total. CORRECCIÓN: no se iniciaban */
    int i, longpal = 0; /* CORRECCIÓN: i y longpal se usaban sin declarar. longpal: longitud de la palabra actual */
    char linea[80]; /* linea: línea leída */ /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
    FILE *pf;
    if ((pf = fopen("PRUEBA.DAT", "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fgets(linea, 80, pf);
        for (i = 0; i < 80 && linea[i]; i++) /* CORRECCIÓN: con || se salía del array */
        {
            if (linea[i] == ' ') /* OBSERVACIÓN: la última palabra de cada línea (seguida de '\\n') no se cuenta */
            {
                numpalabras++;
                longitudes[longpal]++;
                longpal = 0;
            }
            else
                longpal++;
        }
    }
    fclose(pf);
    printf("Número de palabras y %d", numpalabras); /* OBSERVACIÓN: errata en los mensajes ("y %d"); se conserva */
    for (i = 0; i < 20; i++)
        printf("Aparecen y %d palabras de longitud y %d", longitudes[i], i);
}
