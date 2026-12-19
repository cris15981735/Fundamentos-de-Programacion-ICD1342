/*
 * Problema 15.11 (resuelto) - página 254
 *
 * Enunciado:
 *   Escribir un programa que escriba por pantalla las líneas de texto de un archivo, numerando cada
 *   línea del mismo.
 */
#include <stdio.h> /* AÑADIDO: cabeceras que el libro omite */
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) /* CAMBIO: main sin tipo -> int main */
{
    FILE *pf;
    char nombre[14], linea[80]; /* nombre: archivo; linea: línea leída */ /* CORRECCIÓN: el libro usa "línea" (con tilde) como identificador; se escribe "linea" en todo el archivo */
    int i = 1; /* i: número de línea. CORRECCIÓN: no se iniciaba */
    if (argc != 2)
    {
        printf("Uso: programa archivo.\n");
        exit(1);
    }
    strcpy(nombre, argv[1]);
    if ((pf = fopen(nombre, "rt")) == NULL)

    {
        puts("Error de apertura ");
        exit(1);
    }
    while (!feof(pf)) /* OBSERVACIÓN: con while (!feof(...)) la última lectura falla y se procesa dos veces la última línea o registro */
    {
        fgets(linea, 80, pf);
        printf("%+4d : %s\n", i++, linea); /* CORRECCIÓN: faltaba la coma */
    }
    fclose(pf);
}
