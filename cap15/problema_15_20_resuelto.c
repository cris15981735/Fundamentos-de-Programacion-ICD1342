/*
 * Problema 15.20 (resuelto) - página 264
 *
 * Enunciado:
 *   Un archivo de texto consta en cada línea de dos cadenas de enteros separadas por el operador +,
 *   o -,. Se quiere formar un archivo binario con los resultados de la operación que se encuentra en
 *   el archivo de texto.
 *
 * Análisis del problema (libro):
 *   Como de antemano se conoce el formato de las líneas que componen el fichero de texto y además es
 *   necesario hacer una conversión de caracteres a enteros, se puede utilizar la función fscanf( )
 *   para realizar ambas tareas: la lectura y la conversión, tras proporcionarles el formato concreto
 *   que va a encontrar en cada línea que lea.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(void) /* CAMBIO: main sin tipo -> int main */
{
    char linea[80]; /* linea: línea leída */
    FILE *pf, *pfr; /* pf: texto de entrada; pfr: resultados binarios */
    int res, val1, val2; /* val1, val2: operandos; res: resultado */

    if ((pf = fopen("VALORES.TXT", "rt")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    if ((pfr = fopen("RESULT.DAT", "wb")) == NULL)
    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fgets(linea, 80, pf); /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
        if (strchr(linea, '+'))
        {
            fscanf(pf, "%d+%d\n", &val1, &val2); /* OBSERVACIÓN: vuelve a leer del archivo (la línea siguiente) en vez de analizar la ya leída; habría que usar sscanf(linea, ...) */
            res = val1 + val2;
            fwrite(&res, sizeof(int), 1, pfr);
        }
        if (strchr(linea, '-'))
        {
            fscanf(pf, "%d-%d\n", &val1, &val2); /* OBSERVACIÓN: ídem */
            res = val1 - val2;
            fwrite(&res, sizeof(int), 1, pfr);
        }
    }
    fclose(pf);
    fclose(pfr);
}
